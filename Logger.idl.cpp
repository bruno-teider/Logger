module Logger {
    enum Severidade {
        DEBUG,
        WARNING,
        ERROR,
        CRITICAL
    };
    
    struct LogEntry {
        Severidade severidade;
        string endereco;
        unsigned short pid;
        long long hora;
        string mensagem;
    };
    
    exception HandleError {
        string motivo;
    };
    
    interface Logger {
        attribute boolean verbose;
        
        void log(in LogEntry entry) 
            raises (HandleError);
    };
};