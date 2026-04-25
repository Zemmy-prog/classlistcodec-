class List {
    public:
        virtual ~List() {}
        virtual void addhead(int data) = 0;
        virtual void addtail(int data) = 0;
        virtual int remove(int pos) = 0;
        virtual void print() = 0;
};