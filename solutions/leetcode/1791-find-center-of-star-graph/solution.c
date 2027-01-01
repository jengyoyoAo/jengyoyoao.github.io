int findCenter(int **edges, int edgesSize, int *edgesColSize) {
    (void)edgesSize;
    (void)edgesColSize;

    int p = edges[0][0];
    return (p == edges[1][0] || p == edges[1][1]) ? p : edges[0][1];
}
