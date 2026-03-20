#pragma once
#include "const.h"

class CServrer : public std::enable_shared_from_this<CServrer>
{
public:
	CServrer(boost::asio::io_context& ioc, unsigned short& port);
	void Start();
private:
	tcp::acceptor _acceptor;
	net::io_context& _ioc;
};

