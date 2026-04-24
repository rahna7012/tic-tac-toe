class BoardGames
{
    public: 
        virtual void play() = 0; // Pure virtual function to be implemented by derived classes
        virtual ~BoardGames() {} // Virtual destructor for proper cleanup       
};
