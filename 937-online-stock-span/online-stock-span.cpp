class StockSpanner {
public:
    int dcnt;
    stack<pair<int, int>> st; // price,idx
    StockSpanner() { dcnt = 0; }

    int next(int price) {
        dcnt++;
        while (!st.empty() && st.top().first <= price)
            st.pop();
        int span = st.empty() ? dcnt : (dcnt - st.top().second);
        st.push({price, dcnt});
        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */