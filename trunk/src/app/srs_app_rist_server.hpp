// RIST Server Management Header
#ifndef SRS_APP_RIST_SERVER_HPP
#define SRS_APP_RIST_SERVER_HPP

namespace srs {

class RISTServer {
public:
    RISTServer();
    ~RISTServer();

    void start();
    void stop();
    void configure();
};

} // namespace srs

#endif // SRS_APP_RIST_SERVER_HPP