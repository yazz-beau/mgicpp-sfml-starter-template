#include <SFML/Graphics.hpp>
#include "Game.h"
#include <iostream>

// NEED PASSPORT BORDER//

Game::Game(sf::RenderWindow& game_window): window(game_window)
{
	srand(time(NULL)); //seeds random number generator with the current time
}

Game::~Game()
{
	delete character;
	delete passport;
	delete day;
}

// We call this once after the game class is instantiated
bool Game::init()
{
	//////   M E N U   //////

	start_menu = true;

	textDetail(menu_text, sf::Color::Black, 70);
	textPosition(menu_text, 350, 100);

	textDetail(play_option, sf::Color::Black, 30);
	textPosition(play_option, 100, 300);

	textDetail(quit_option, sf::Color::Black, 30);
	textPosition(quit_option, 850, 300);

	textDetail(instruct_, sf::Color::Black, 30);
	textPosition(instruct_, 400, 300);

	menu_background.setScale({ 1.5,0.9 });

	/////////  M A I N   G A M E ///////

	//   T E X T   //

	textDetail(score_, sf::Color::White, 25);
	textPosition(score_, 150, 00);

	textDetail(lives_, sf::Color::White, 25);
	textPosition(lives_, 300, 0);

	textDetail(level_, sf::Color::White, 25);
	textPosition(level_, 0, 0);

	//   L A Y O U T   //


	behind_char.setPosition({ 4,5 });
	behind_char.setScale({ 0.4,0.50 });

	frame.setPosition({ 0,0 });
	frame.setScale({ 0.4,0.5 });

	counter.setPosition({ 0,-200 });
	counter.setScale({ 0.4,1.2 });

	desktop.setPosition({ 400,0 });
	desktop.setScale({ 1,1 });

	//  T E X T U R E S  +  S P R I T E  //

	_animals.get()->resize(8);
	_animals.get()->at(0).loadFromFile("../Data/Images/critcros/Char1.png");
	_animals.get()->at(1).loadFromFile("../Data/Images/critcros/Char2.png");
	_animals.get()->at(2).loadFromFile("../Data/Images/critcros/Char3.png");
	_animals.get()->at(3).loadFromFile("../Data/Images/critcros/Char4.png");
	_animals.get()->at(4).loadFromFile("../Data/Images/critcros/Char5.png");
	_animals.get()->at(5).loadFromFile("../Data/Images/critcros/Char6.png");
	_animals.get()->at(6).loadFromFile("../Data/Images/critcros/Char7.PNG");
	_animals.get()->at(7).loadFromFile("../Data/Images/critcros/Char8.PNG");

	_passports.get()->resize(9);
	_passports.get()->at(0).loadFromFile("../Data/Images/critcros/Char1_passport.png");
	_passports.get()->at(1).loadFromFile("../Data/Images/critcros/Char2_passport.png");
	_passports.get()->at(2).loadFromFile("../Data/Images/critcros/Char3_passport.png");
	_passports.get()->at(3).loadFromFile("../Data/Images/critcros/Char4_passport.png");
	_passports.get()->at(4).loadFromFile("../Data/Images/critcros/Char5_passport.png");
	_passports.get()->at(5).loadFromFile("../Data/Images/critcros/Char6_passport.png");
	_passports.get()->at(6).loadFromFile("../Data/Images/critcros/Char7_passport.png");
	_passports.get()->at(7).loadFromFile("../Data/Images/critcros/Char8_passport.png");
	_passports.get()->at(8).loadFromFile("../Data/Images/critcros/passport_closed.png");

	_sky.get()->resize(10);
	_sky.get()->at(0).loadFromFile("../Data/Images/critcros/sky1.png");
	_sky.get()->at(1).loadFromFile("../Data/Images/critcros/sky2.png");
	_sky.get()->at(2).loadFromFile("../Data/Images/critcros/sky3.png");
	_sky.get()->at(3).loadFromFile("../Data/Images/critcros/sky4.png");
	_sky.get()->at(4).loadFromFile("../Data/Images/critcros/sky5.png");
	_sky.get()->at(5).loadFromFile("../Data/Images/critcros/sky6.png");
	_sky.get()->at(6).loadFromFile("../Data/Images/critcros/sky7.png");
	_sky.get()->at(7).loadFromFile("../Data/Images/critcros/sky8.png");
	_sky.get()->at(8).loadFromFile("../Data/Images/critcros/sky9.png");
	_sky.get()->at(9).loadFromFile("../Data/Images/critcros/sky10.png");
	

	/*sky[0].loadFromFile("../Data/Images/critcros/sky1.png");
	sky[1].loadFromFile("../Data/Images/critcros/sky2.png");
	sky[2].loadFromFile("../Data/Images/critcros/sky3.png");
	sky[3].loadFromFile("../Data/Images/critcros/sky4.png");
	sky[4].loadFromFile("../Data/Images/critcros/sky5.png");
	sky[5].loadFromFile("../Data/Images/critcros/sky6.png");
	sky[6].loadFromFile("../Data/Images/critcros/sky7.png");
	sky[7].loadFromFile("../Data/Images/critcros/sky8.png");
	sky[8].loadFromFile("../Data/Images/critcros/sky9.png");
	sky[9].loadFromFile("../Data/Images/critcros/sky10.png");*/

	/*animals[1].loadFromFile("../Data/Images/Critter Crossing/elephant.png");
	animals[1].loadFromFile("../Data/Images/Critter Crossing/moose.png");
	animals[2].loadFromFile("../Data/Images/Critter Crossing/penguin.png");

	passports[0].loadFromFile("../Data/Images/Critter Crossing/elephant passport.png");
	passports[1].loadFromFile("../Data/Images/Critter Crossing/moose passport.png");
	passports[2].loadFromFile("../Data/Images/Critter Crossing/penguin passport.png");*/

	character = new sf::Sprite(_animals.get()->at(0));
    passport = new sf::Sprite(_passports.get()->at(0));
	day = new sf::Sprite(_sky.get()->at(0));

	newAnimal();

	day->setTexture(_sky.get()->at(day_index));
	/*character->setTexture(animals[animal_index]);
	passport->setTexture(_passports.get()->at(passport_index));*/


	/*character->setPosition(sf::Vector2f(window.getSize().x / 12, window.getSize().y / 12));

	passport->setTexture(passports[passport_index], true);
	passport->setScale({ 0.6, 0.6 });
	passport->setPosition(sf::Vector2f(window.getSize().x / 2, window.getSize().y / 3));*/

	/*character->setPosition({ 500.f,500.f });*/

	// M O U S E   M O V E //

	/*sf::Sprite* dragged = nullptr;
	sf::Vector2f drag_offset;*/

	// R E J E C T   A N D   A C C E P T //

	accept_stamp.setPosition({ 800.f,300.f });
	reject_stamp.setPosition({ 800.f,500.f });

	// W I N   &   L O S E //

	textDetail(win_text, sf::Color::Black, 50);
	textPosition(win_text, 450, 100);

	textDetail(lose_text, sf::Color::Black, 50);
	textPosition(lose_text, 450, 100);

	textDetail(shift_over, sf::Color::Black, 70);
	textPosition(shift_over, 380, 100);

	textDetail(level_up, sf::Color::Blue, 40);
	textPosition(level_up, 250, 270);

	textDetail(press_ent, sf::Color::Blue, 30);
	textPosition(press_ent, 280, 400);

	textDetail(quit_early, sf::Color::Blue, 30);
	textPosition(quit_early, 350, 500);

	textDetail(menu_option, sf::Color::Blue, 50);
	textPosition(menu_option, 350, 400);

	textDetail(instruct_menu, sf::Color::Black, 50);
	textPosition(instruct_menu, 400, 100);

	textDetail(instructions, sf::Color::Black, 25);
	textPosition(instructions, 300, 300);

	textDetail(inst_leave, sf::Color::Black, 25);
	textPosition(inst_leave, 300, 600);

	/*std::string names[6] = { "Dan", "Yaz", "Elis", "Ruari", "Dylan", "Jack" };
	std::string nation[3] = { "Kuroslavia", "Glondor", "Arastan"};
	std::string dofb[30] = { "26","27","28","29","30","31","32","33","34","35","36","37","38","39","40","41","42","43","44","45","46","47","48","49","50","51","52","53","54","55" };*/

	passport_writing();

	return true;
}

//Update runs after event polling and before rendering
//use it for everything that needs to update between frames
void Game::update(float dt)
{
	passport_size();
	dragSprite(dragged);
	score_.setString("Score: " + std::to_string(score));
	lives_.setString("Lives: " + std::to_string(lives));
	level_.setString("Level: " + std::to_string(level));
	level_up.setString("You have progressed to day " + std::to_string(level) + "/3" );

	if (accept == true)
	{
		accept_ink.setPosition(passport->getPosition() + accept_stamp_offset);
	}

	if (reject == true)
	{
		reject_ink.setPosition(passport->getPosition() + reject_stamp_offset);
	}

	if (lives == 2)
	{
		textDetail(lives_, sf::Color::Yellow, 25);
		textPosition(lives_, 300, 0);
	}

	if (lives == 1)
	{
		textDetail(lives_, sf::Color::Red, 25);
		textPosition(lives_, 300, 0);
	}
}

// Runs after update, use it to tell the window what to draw this frame
void Game::render()
{
	//window.display();

	if (start_menu)
	{
		window.draw(menu_background);
		window.draw(menu_text);
		window.draw(play_option);
		window.draw(quit_option);
		window.draw(instruct_);

		return;
	}

	if (in_game)
	{
		window.draw(background);
		window.draw(behind_char);
		window.draw(*character);
		window.draw(frame);
		window.draw(counter);
		window.draw(desktop);
		window.draw(*day);
	/*	window.draw(not_allowed_expire);*/
		window.draw(not_allowed_name);
		window.draw(not_allowed_nation);
		window.draw(banned_text);
		window.draw(*passport);

		if (bigpp == true)
		{
			window.draw(pass_name);
			window.draw(pass_dofb);
			window.draw(pass_nation);
			window.draw(pass_expire);
		}

		window.draw(score_);
		window.draw(lives_);
		window.draw(level_);

		if (accept == true && bigpp == true)
		{
			window.draw(accept_ink);
		}

		if (reject == true && bigpp == true)
		{
			window.draw(reject_ink);
		}

		if (aRwindowOpen == true)
		{
			window.draw(accept_stamp);
			window.draw(reject_stamp);
		}


	/*	if (level == 2)
		{
			window.draw(not_allowed_nation);
		}

		if (level == 3)
		{
			window.draw(not_allowed_nation);
			window.draw(not_allowed_expire);
		}*/

		return;
	}

	if (instruct == true)
	{
		window.draw(menu_background);
		window.draw(instructions);
		window.draw(instruct_menu);
		window.draw(inst_leave);

		return;
	}

	if (progress == true)
	{
		window.draw(menu_background);
		window.draw(level_up);
		window.draw(press_ent);
		window.draw(shift_over);
		window.draw(quit_early);

		return;
	}

	if (win == true)
	{
		window.draw(menu_background);
		window.draw(menu_option);
		window.draw(win_text);

		return;
	}

	if (lose == true)
	{
		window.draw(menu_background);
		window.draw(menu_option);
		window.draw(lose_text);

		return;
	}

}

//Called by event polling when a MouseButtonPressed event is found
void Game::mouseButtonPressed(const sf::Event::MouseButtonPressed* event)
{
	sf::Vector2i position = event->position;

	if (event->button == sf::Mouse::Button::Left)
	{
		sf::Vector2i position = event->position;
		sf::Vector2f mouse_positionf = static_cast<sf::Vector2f>(position);

		/*switch (clickLeft)*/

		if (aRwindowOpen == true && accept_stamp.getGlobalBounds().contains(mouse_positionf))
		{
			if (accept_stamp.getGlobalBounds().findIntersection(passport->getGlobalBounds()))
			{
				accept = true;
				stamped = true;
				reject = false;

				std::cout << "accept_stamped,";

				std::optional<sf::FloatRect> stamp_pos = accept_stamp.getGlobalBounds().findIntersection(passport->getGlobalBounds());

				if (stamp_pos.has_value())
				{
					accept_stamp_offset = stamp_pos->position - passport->getPosition();
					accept_ink.setPosition(passport->getPosition() + accept_stamp_offset);

				}
			}
			else
			{
				std::cout << "accept_stamped_attempted,";
			}
		}

		if (aRwindowOpen == true && reject_stamp.getGlobalBounds().contains(mouse_positionf))
		{
			if (reject_stamp.getGlobalBounds().findIntersection(passport->getGlobalBounds()))
			{
				reject = true;
				stamped = true;
				accept = false;

				std::cout << "reject_stamped,";

				// can use auto? ask dont understand fully
				std::optional<sf::FloatRect> stamp_pos = reject_stamp.getGlobalBounds().findIntersection(passport->getGlobalBounds());

				if (stamp_pos.has_value())
				{
					reject_stamp_offset = stamp_pos->position - passport->getPosition();
					reject_ink.setPosition(passport->getPosition() + reject_stamp_offset);

				}

			}
			else
			{
				std::cout << "reject_stamped_attempt,";
			}
		}

		else if (passport->getGlobalBounds().contains(mouse_positionf))
		{
			dragged = passport;

			drag_offset = mouse_positionf - passport->getPosition();
		}

		/*if (stamped == true && character->getGlobalBounds().findIntersection(passport->getGlobalBounds()))
		{
			acceptRejectPoints();
			stamped = false;
		}*/




		/*switch (menu)
		{

			if (start_menu == true)
			{
		case PLAY:
		{
			if (play_option.getGlobalBounds().contains(mouse_positionf))
			{
				textDetail(play_option, sf::Color::Blue, 30);
				textDetail(instruct_, sf::Color::Black, 30);
				textDetail(quit_option, sf::Color::Black, 30);
			}
		}
		case QUIT:
		{
			if (quit_option.getGlobalBounds().contains(mouse_positionf))
			{
				textDetail(quit_option, sf::Color::Blue, 30);
				textDetail(play_option, sf::Color::Black, 30);
				textDetail(instruct_, sf::Color::Black, 30);
			}
		}
		case INST:
		{
			if (instruct_.getGlobalBounds().contains(mouse_positionf))
			{
				textDetail(instruct_, sf::Color::Blue, 30);
				textDetail(play_option, sf::Color::Black, 30);
				textDetail(quit_option, sf::Color::Black, 30);
			}
		}
			}
		}*/
	}


		if (event->button == sf::Mouse::Button::Right)
		{
			if (aRwindowOpen == false)
			{
				aRwindowOpen = true;
				return;
			}

			if (aRwindowOpen == true)
			{
				aRwindowOpen = false;
				return;
			}
		}

		// Don't need to extract position to a variable like this, this is just to show you it's a Vector2i


		passport_size();

			}
	

		/*if (event->scancode == sf::Keyboard::Scancode::Right)
		{
			menu = INST;

			textDetail(instruct_, sf::Color::Blue, 30);
			textDetail(play_option, sf::Color::Black, 30);
		}
		if (event->scancode == sf::Keyboard::Scancode::Left)
		{
			menu = QUIT;
			textDetail(quit_option, sf::Color::Blue, 30);
			textDetail(play_option, sf::Color::Black, 30);

		}
		if (event->scancode == sf::Keyboard::Scancode::Enter)
		{
			in_game = true;
			start_menu = false;
		}*/


		//} 		break;
		//case QUIT:
		//{

		//	if (start_menu == true)
		//	{
		//		if (event->scancode == sf::Keyboard::Scancode::Right)
		//		{
		//			menu = PLAY;
		//			textDetail(play_option, sf::Color::Blue, 30);
		//			textDetail(quit_option, sf::Color::Black, 30);

		//		}
		//		if (event->scancode == sf::Keyboard::Scancode::Left)
		//		{
		//			menu = INST;
		//			textDetail(instruct_, sf::Color::Blue, 30);
		//			textDetail(quit_option, sf::Color::Black, 30);

		//		}
		//		if (event->scancode == sf::Keyboard::Scancode::Enter)
		//		{
		//			window.close();
		//		}
		//	}
		//} 		break;
		//case INST:
		//{

		//	if (start_menu == true)
		//	{
		//		if (event->scancode == sf::Keyboard::Scancode::Right)
		//		{
		//			menu = QUIT;
		//			textDetail(quit_option, sf::Color::Blue, 30);
		//			textDetail(instruct_, sf::Color::Black, 30);

		//		}
		//		if (event->scancode == sf::Keyboard::Scancode::Left)
		//		{
		//			menu = PLAY;
		//			textDetail(play_option, sf::Color::Blue, 30);
		//			textDetail(instruct_, sf::Color::Black, 30);

		//		}
		//		if (event->scancode == sf::Keyboard::Scancode::Enter)
		//		{
		//			start_menu = false;
		//			instruct = true;
		//		}
		//		break;
		//	}
		//}

		//if (start_menu == true && play_option.getGlobalBounds().contains(mouse_positionf))
		//{

		//}

		//if (start_menu == true && quit_option.getGlobalBounds().contains(mouse_positionf))
		//{

		//}

		//if (start_menu == true && instruct_.getGlobalBounds().contains(mouse_positionf))
		//{

		//}



//Called by event polling when a MouseButtonReleased event is found
void Game::mouseButtonReleased(const sf::Event::MouseButtonReleased* event)
{
	//Works the same as MouseButtonPressed
	if (event->button == sf::Mouse::Button::Left)
	{
		if (stamped == true && character->getGlobalBounds().findIntersection(passport->getGlobalBounds()))
		{
			acceptRejectPoints();
			stamped = false;
		}

		dragged = nullptr;
	}
	
}

// Called by event polling when a KeyPressed event is found
void Game::keyPressed(const sf::Event::KeyPressed* event)
{


	if (instruct == true)
	{
		if (event->scancode == sf::Keyboard::Scancode::Enter)
		{
			instruct = false;
			start_menu = true;

			return;
		}
	}

	switch (menu)
	{
	case PLAY:
	{
		if (start_menu == true)
		{
			if (event->scancode == sf::Keyboard::Scancode::Right)
			{
				menu = INST;

				textDetail(instruct_, sf::Color::Blue, 30);
				textDetail(play_option, sf::Color::Black, 30);
			}
			if (event->scancode == sf::Keyboard::Scancode::Left)
			{
				menu = QUIT;
				textDetail(quit_option, sf::Color::Blue, 30);
				textDetail(play_option, sf::Color::Black, 30);

			}
			if (event->scancode == sf::Keyboard::Scancode::Enter)
			{
				in_game = true;
				start_menu = false;
			}
		}

	} 		break;
	case QUIT:
	{

		if (start_menu == true)
		{
			if (event->scancode == sf::Keyboard::Scancode::Right)
			{
				menu = PLAY;
				textDetail(play_option, sf::Color::Blue, 30);
				textDetail(quit_option, sf::Color::Black, 30);

			}
			if (event->scancode == sf::Keyboard::Scancode::Left)
			{
				menu = INST;
				textDetail(instruct_, sf::Color::Blue, 30);
				textDetail(quit_option, sf::Color::Black, 30);

			}
			if (event->scancode == sf::Keyboard::Scancode::Enter)
			{
				window.close();
			}
		}
	} 		break;
	case INST:
	{

		if (start_menu == true)
		{
			if (event->scancode == sf::Keyboard::Scancode::Right)
			{
				menu = QUIT;
				textDetail(quit_option, sf::Color::Blue, 30);
				textDetail(instruct_, sf::Color::Black, 30);

			}
			if (event->scancode == sf::Keyboard::Scancode::Left)
			{
				menu = PLAY;
				textDetail(play_option, sf::Color::Blue, 30);
				textDetail(instruct_, sf::Color::Black, 30);

			}
			if (event->scancode == sf::Keyboard::Scancode::Enter)
			{
				start_menu = false;
				instruct = true;
			}
			break;
		}
	}
	}
	// You can tell which button was pressed by the scancode to SFML's definitions of keyboard keys
	if (event->scancode == sf::Keyboard::Scancode::Escape)
	{
		window.close();
	}


	if (progress == true)
	{
		if (event->scancode == sf::Keyboard::Scancode::Enter)
		{
			progress = false;
		    in_game = true;

			lives = 3;
			day_index = -1;

			newAnimal();
		}

		if (event->scancode == sf::Keyboard::Scancode::X)
		{
			progress = false;

			start_menu == true;

		}
	}

	if (win == true)
	{		if (event->scancode == sf::Keyboard::Scancode::Enter)
		{
			win = false;
			reset_game();
			start_menu = true;
		}
	}

	if (lose == true)
	{
		if (event->scancode == sf::Keyboard::Scancode::Enter)
		{
			lose = false;
			reset_game();
			start_menu = true;
		}
			
	}

}

// Called by event polling when a KeyReleased event is found
void Game::keyReleased(const sf::Event::KeyReleased* event)
{
	// Works the same way as KeyPressed
	if (event->scancode == sf::Keyboard::Scancode::W)
	{
		// W was released
	}

}

void Game::textDetail(sf::Text& text, sf::Color color, int charsize)
{
	text.setFillColor(sf::Color(color));
	text.setCharacterSize(charsize);
}

void Game::textPosition(sf::Text& text, float x, float y)
{
	text.setPosition({ x, y });
}

void Game::newAnimal()
{
	animal_index = rand() % 8;

	if (rand() % 2 == 0)
	{
		passport_index = animal_index;
	}
	else
	{
		passport_index = rand() % 8;
	}

	day_index = day_index + 1;

	passport_writing();

	character->setTexture(_animals.get()->at(animal_index), true);
	/*character->setScale({ 1.5, 1.5 });
	character->setPosition(sf::Vector2f(window.getSize().x / 12, window.getSize().y / 12));*/

	passport->setTexture(_passports.get()->at(passport_index), true);
	/*passport->setScale({ 0.6, 0.6 });
	passport->setPosition(sf::Vector2f(window.getSize().x / 2, window.getSize().y / 3));*/

	day->setTexture(_sky.get()->at(day_index), true);

	character->setScale({ 0.4, 0.4 });
	passport->setScale({ 0.3, 0.3 });
	day->setScale({ 0.7, 0.6 });

	character->setPosition({ 5.f,50.f });
	passport->setPosition({ 30.f,300.f });
	day->setPosition({ 400.f,0.f });
}

void Game::dragSprite(sf::Sprite* sprite)
{
	if (sprite != nullptr)
	{   //i=int f=float
		sf::Vector2i mouse_position = sf::Mouse::getPosition(window);
		sf::Vector2f mouse_positionf = static_cast<sf::Vector2f>(mouse_position);

		sf::Vector2f drag_position = mouse_positionf - drag_offset;
		sprite->setPosition({ drag_position.x, drag_position.y });

		//passport stays on screen
		sf::FloatRect pass_bound = sprite->getGlobalBounds();

		//left bound
		if (drag_position.x < -50)
		{
			drag_position.x = -50;
		}
		//top bound
		if (drag_position.y < -20)
		{
			drag_position.y = -20;
		}
		//right bound
		if (drag_position.x + pass_bound.size.x > 1170)
		{
			drag_position.x = 1170 - pass_bound.size.x;
			/*drag_position.x = window.getSize().x - pass_bound.size.x;*/
		}
		//bottom bound
		if (drag_position.y + pass_bound.size.y > 740)
		{
			drag_position.y = 740 - pass_bound.size.y;
			/*drag_position.y = window.getSize().y - pass_bound.size.y;*/
		}

		sprite->setPosition(drag_position);

		if (drag_position.y < 300)
		{
			bigpp = true;
			passport->setTexture(_passports.get()->at(passport_index), true);
			passport->setScale({ 0.5, 0.5 });

			reject_ink.setScale({ 1,1 });
			accept_ink.setScale({ 1,1 });
		}
	    else if (drag_position.y > 300)
		{
			bigpp = false;
			passport->setTexture(_passports.get()->at(8), true);
			passport->setScale({ 0.2, 0.2 });
		}

		if (stamped == true)
		{
			//passport looks open when dragged so you can see stamp
			bigpp = true;
			passport->setTexture(_passports.get()->at(passport_index), true);
			passport->setScale({ 0.5, 0.5 });

			drag_offset = mouse_positionf - passport->getPosition();
		}

		pass_name.setPosition({sprite->getPosition().x + 230, sprite->getPosition().y + 303});
		pass_dofb.setPosition({ sprite->getPosition().x + 230, sprite->getPosition().y + 348 });
		pass_nation.setPosition({sprite->getPosition().x + 230, sprite->getPosition().y + 392});
		pass_expire.setPosition({ sprite->getPosition().x + 110, sprite->getPosition().y + 425 });
	}
}

void Game::acceptRejectPoints()
{
	if (banned == true)
	{
	    if (accept == true)
	    {
		   lives = lives - 1;
		   std::cout << "Wrong";
	    }
		if (reject == true)
		{
			score = score + 1;
			std::cout << "Correct";
		}
	}
	else if (banned == false)
	{
		if (animal_index == passport_index && accept == true)
		{
			score = score + 1;
			std::cout << "Correct";
		}
		else if (accept == true)
		{
			lives = lives - 1;
			std::cout << "Wrong";
		}

		if (animal_index == passport_index && reject == true)
		{
			lives = lives - 1;
			std::cout << "Wrong";
		}
		else if (reject == true)
		{
			score = score + 1;
			std::cout << "Correct";
		}
	}
	

	if (lives == 0)
	{
		lose = true;
		in_game = false;
		reset_game();
		return;
	}

	if (day_index >= 9)
	{
		if (level >= 3)
		{
			win = true;
			in_game = false;
			reset_game();
			return;
		}

		level++;
		progress = true;
		in_game = false;
		banned = false;
		accept = false;
		reject = false;

		reset_round();

		return;
	}

	accept = false;
	reject = false;
	banned = false;

	newAnimal();
}

//void Game::winloseConditions()
//{
//	/*switch (winLose)
//	{
//	case DAYS:
//	{
//		if()
//	}
//	case WIN:
//	{
//		if (score == 10)
//		{
//			win = true;
//
//		}
//		if (event->scancode == sf::Keyboard::Scancode::Enter)
//		{
//			window.close();
//		}
//		break;
//	}
//	}*/
//}

void Game::reset_game()
{
	std::cout << "Resetting game \n";
	if (win == true || lose == true)
	{
		score = 0;
		lives = 3;
		day_index = 0;
		level = 1;
	}

}

void Game::reset_round()
{
	std::cout << "Resetting round \n";
	if (progress == true)
	{
		lives = 3;
		day_index = 0;
		passport_writing();
	}
}

void Game::passport_size()
{

	if (desktop.getGlobalBounds().findIntersection(passport->getGlobalBounds()))
	{
		bigpp = true; 
        passport->setTexture(_passports.get()->at(passport_index), true);
		passport->setScale({ 0.5, 0.5 });

		reject_ink.setScale({ 1,1 });
		accept_ink.setScale({ 1,1 });
	}
	if (counter.getGlobalBounds().findIntersection(passport->getGlobalBounds()))
	{
		bigpp = false;
		passport->setTexture(_passports.get()->at(8), true);
		passport->setScale({ 0.2, 0.2 });
	}
}

void Game::passport_writing()
{
	std::string names[25] = { "Dan Shush", "Dylan Ayres", "Elis Barden", "Ruari Smiles", "Jack Bradshaw", "Leopold Dipps", "Ron Pickles", "Reggie T Filbin", "Trevor Rovert", "Brian Glump", "Theb Ible", "Steph Legs", "Reymond Mystery", "Peter Mud", "Taylor Taxley", "Franki Wayne", "Brad Stable", "Nick Trilli", "Lacy Lane", "Hugh Dongle", "Peorge Pie", "Cecile Pharp", "Kimmy Limbly", "Scrooge McGruffin", "Cletus Klank", };
	std::string dofb[45] = { "26","27","28","29","30","31","32","33","34","35","36","37","38","39","40",
		                     "41","42","43","44","45","46","47","48","49","50","51","52","53","54","55",
	                         "56","57","58","59","60","61","62","63","64","65","66","67","68","69","70"};
	std::string nation[6] = { "AU", "UK", "CH", "NL", "MY", "HK"};
	std::string expiry[7] = { "2024", "2025", "2026", "2027", "2028", "2029", "2030"};

	int name_rand = rand() % 25;
	int dofb_rand = rand() % 30;
	int nation_rand = rand() % 6;
	int expiry_rand = rand() % 7;

	pass_name.setString("Name: " + names[name_rand]);
	pass_dofb.setString("Age: " + dofb[dofb_rand]);
	pass_nation.setString("Nationality: " + nation[nation_rand]);
	pass_expire.setString("Expiry: " + expiry[expiry_rand]);

	textDetail(pass_name, sf::Color::Black, 20);
	textDetail(pass_dofb, sf::Color::Black, 20);
	textDetail(pass_nation, sf::Color::Black, 20);
	textDetail(pass_expire, sf::Color::Black, 20);

	//  N O T   A L L O W E D  //

	banned = false;

	if (progress == true || start_menu == true)
	{
		name_nota = rand() % 25;
		nation_nota = rand() % 6;

		not_allowed_name.setString("Anyone called: " + names[name_nota]);
		not_allowed_nation.setString("Anyone from: " + nation[nation_nota]);
		/*not_allowed_expire.setString("Date of expiry must match or be higher than " + expiry[1]);*/

		textDetail(not_allowed_name, sf::Color::Black, 20);
		textDetail(not_allowed_nation, sf::Color::Black, 20);

		textPosition(not_allowed_name, 400, 190);
		textPosition(not_allowed_nation, 400, 220);
	}

	if (name_nota == name_rand)
	{
		banned = true;
	}

	if (nation_nota == nation_rand)
	{
		banned = true;
	}

	//not_allowed_name.setString("Name: " + names[name_nota]);
	//not_allowed_nation.setString("Nationality: " + nation[nation_nota]);
	/*not_allowed_expire.setString("Date of expiry must match or be higher than " + expiry[1]);*/

	textDetail(not_allowed_name, sf::Color::Black, 20);
	textDetail(not_allowed_nation, sf::Color::Black, 20);
	textDetail(banned_text, sf::Color::Black, 20);
	textPosition(banned_text, 400, 160);
	textPosition(not_allowed_name, 400, 190);
	textPosition(not_allowed_nation, 400, 220);

	/*textDetail(not_allowed_expire, sf::Color::Black, 20);*/
	/*textPosition(not_allowed_expire, 400, 250);*/

	/*if (expiry[expiry_rand] < expiry[1])
	{
		banned = true;
	}*/

	/*if (lives == 2)
	{
		
	}*/

}



