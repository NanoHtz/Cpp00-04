#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <iostream>
# include <string>

class Contact
{
	private:
		std::string _name;
		std::string _last_name;
		std::string _nickname;
		std::string _secret;
		std::string _phone;

	public:
		Contact();
		~Contact();
		void setContact();
		void viewContact();
		std::string getFirstName();
		std::string getLastName();
		std::string getNickname();
};

#endif
