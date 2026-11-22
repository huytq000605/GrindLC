class Solution:
    def findSubtreeSizes(self, parent: List[int], s: str) -> List[int]:
        n = len(parent)
        tree = [[] for _ in range(n)]
        for u, p in enumerate(parent):
            if p == -1: continue
            tree[p].append(u)
        vs = dict()
        new_parent = [parent[i] for i in range(n)]
        def dfs(u):
            old = None
            if s[u] in vs:
                old = vs[s[u]]
                new_parent[u] = old
            vs[s[u]] = u
            for v in tree[u]:
                dfs(v)
            if old == None:
                vs.pop(s[u])
            else:
                vs[s[u]] = old
        dfs(0)
        new_tree = [[] for _ in range(n)]
        for u, p in enumerate(new_parent):
            if p == -1: continue
            new_tree[p].append(u)
        result = [0 for _ in range(n)]
        def dfs2(u):
            r = 1
            for v in new_tree[u]:
                r += dfs2(v)
            result[u] = r
            return r
        dfs2(0)
        return result
