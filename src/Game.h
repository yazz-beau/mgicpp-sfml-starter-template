
#ifndef SFML_GAME_H
#define SFML_GAME_H

#include <SFML/Graphics.hpp>

enum menu_select {PLAY, QUIT, INST};
enum win_lose {DAYS, WIN, LOSE};

class Game
{
 public:
  Game(sf::RenderWindow& window);
  ~Game();
  bool init();
  void update(float dt);
  void render();
  void mouseButtonPressed(const sf::Event::MouseButtonPressed* event);
  void mouseButtonReleased(const sf::Event::MouseButtonReleased* event);
  void keyPressed(const sf::Event::KeyPressed* event);
  void keyReleased(const sf::Event::KeyReleased* event);
  void textPosition(sf::Text& text, float x, float y);
  void textDetail(sf::Text& text, sf::Color color, int charsize);
  void newAnimal();
  void dragSprite(sf::Sprite* sprite);
  void acceptRejectPoints();
 /* void winloseConditions();*/
  void reset_game();
  void reset_round();
  void passport_size();
  void passport_writing();

 private:
  sf::RenderWindow& window;

  sf::Font font{ "../Data/Fonts/open-sans/OpenSans-SemiboldItalic.ttf" };

  //   M E N U   //

  menu_select menu = PLAY;
  sf::Text menu_text{ font, "CROSSING" };
  sf::Text play_option{ font, "PLAY" };
  sf::Text quit_option{ font, "QUIT" };
  sf::Text instruct_{ font, "INSTRUCTIONS" };

  sf::Text instruct_menu{ font, "INSTRUCTIONS" };
  sf::Text instructions{ font, "           Left click passports to drag them"             "\n" 
	                           "            Right click to bring up stamps"               "\n" 
	                           "             Complete 3 night shifts to win"              "\n" 
	                           "       Make sure everyone matches their passports"        "\n"
	                           "Passports with banned characteristics must be rejected" "\n"
	                           "You can see your lives, score and level in the top left" "\n" 
	                           "                         Good Luck!" };
  sf::Text inst_leave{ font, "press 'enter' to return to Menu" };

  //  T E X T U R E S  +  S P R I T E  //

  sf::Texture background_texture {"../Data/Images/WhackaMole Worksheet/background.png"};
  sf::Sprite background = sf::Sprite(background_texture);

  sf::Texture menu_background_texture{ "../Data/Images/kenney_physicspack/PNG/Backgrounds/blue_land.png" };
  sf::Sprite menu_background = sf::Sprite(menu_background_texture);

  sf::Texture behind_char_texture{ "../Data/Images/critcros/background.png" };
  sf::Sprite behind_char = sf::Sprite(behind_char_texture);

  sf::Texture frame_texture{ "../Data/Images/critcros/frame.png" };
  sf::Sprite frame = sf::Sprite(frame_texture);

  sf::Texture counter_texture{ "../Data/Images/critcros/counter.png" };
  sf::Sprite counter = sf::Sprite(counter_texture);

  sf::Texture desktop_texture{ "../Data/Images/critcros/desktop.png" };
  sf::Sprite desktop = sf::Sprite(desktop_texture);

  sf::Texture accept_texture{ "../Data/Images/Critter Crossing/accept button.png" };
  sf::Sprite accept_stamp = sf::Sprite(accept_texture);

  sf::Texture reject_texture{ "../Data/Images/Critter Crossing/reject button.png" };
  sf::Sprite reject_stamp = sf::Sprite(reject_texture);

  sf::Texture accept_ink_texture{ "../Data/Images/Critter Crossing/accept.png" };
  sf::Sprite accept_ink = sf::Sprite(accept_ink_texture);

  sf::Texture reject_ink_texture{ "../Data/Images/Critter Crossing/reject.png" };
  sf::Sprite reject_ink = sf::Sprite(reject_ink_texture);

  //     A R R A Y     //

  sf::Sprite* character;
  sf::Sprite* passport;
  sf::Sprite* day;

  //sf::Texture* animals = new sf::Texture[8];
  std::unique_ptr<std::vector<sf::Texture>> _animals = std::make_unique<std::vector<sf::Texture>>();
  //sf::Texture* passports = new sf::Texture[6];
  std::unique_ptr<std::vector<sf::Texture>> _passports = std::make_unique<std::vector<sf::Texture>>();
  /*sf::Texture* sky = new sf::Texture[10];*/
  std::unique_ptr<std::vector<sf::Texture>> _sky = std::make_unique<std::vector<sf::Texture>>();

  //   S T A T E S   //

  bool start_menu = true;
  bool in_game = false;
  bool in_menu = false;
  bool progress = false;
  bool instruct = false;
  bool aRwindowOpen = false;
  bool accept = false;
  bool reject = false;
  bool stamped = false;
  bool bigpp = false;

  int animal_index;
  int passport_index = 0;
  int day_index = -1;
  int level = 1;
  sf::Text level_{ font, "Level: " + std::to_string(level) };
  sf::Text level_up{ font, "You have progressed to day " + std::to_string(level) + "/3"};
  sf::Text press_ent{ font, "press 'enter' to continue to next shift" };
  sf::Text quit_early{ font, "press 'X' to quit to menu" };
  sf::Text shift_over{ font, "Shift Over!"};

  int score = 0;
  sf::Text score_ {font, "Score: " + std::to_string(score)};

  int lives = 3;
  sf::Text lives_{ font, "Lives: " + std::to_string(lives)};

  // P A S S P O R T   M O V E //

  sf::Sprite* dragged = nullptr;
  sf::Vector2f drag_offset;

  sf::Vector2f reject_stamp_offset;
  sf::Vector2f accept_stamp_offset;

  // W I N   &   L O S E //

  enum win_lose winLose = DAYS;
  bool win = false;
  bool lose = false;

  sf::Text lose_text{ font, "YOU LOST" };
  sf::Text win_text{ font, "YOU WIN" };
  sf::Text menu_option { font, "RETURN TO MENU" };

  // P A S S P O R T    I N F O //

  sf::Text pass_name{ font, "Names:"};
  sf::Text pass_dofb{ font, "Age:" };
  sf::Text pass_nation{ font, "Nationality:" };
  sf::Text pass_expire{ font, "Expiry: " };

  //  N O T   A L L O W E D  //

  sf::Text banned_text{ font, "DO NOT ALLOW IN:" };
  sf::Text not_allowed_name{ font, "Anyone called: " };
  sf::Text not_allowed_nation{ font, "Anyone from: " };
  sf::Text not_allowed_expire{ font, "Expiry: " };

  bool banned = false;
  
  int name_nota = 25;
  int nation_nota = 10;

};

#endif // SFML_GAME_H
