#include "LoginScene.h"
#include "SimpleAudioEngine.h"
#include "ui/CocosGUI.h"
#include "HelloWorldScene.h"

USING_NS_CC;

Scene* LoginScene::createLoginScene()
{
    return LoginScene::create();
}

// Print useful error message instead of segfaulting when files are not there.
static void problemLoading(const char* filename)
{
    printf("Error while loading: %s\n", filename);
    printf("Depending on how you compiled you might have to add 'Resources/' in front of filenames in HelloWorldScene.cpp\n");
}

// on "init" you need to initialize your instance
bool LoginScene::init()
{
   
    if (!Scene::init())
    {
        return false;
    }

    auto visibleSize = Director::getInstance()->getVisibleSize();
    Vec2 origin = Director::getInstance()->getVisibleOrigin();

    Size wnsize = getContentSize();
    auto spriteback= Sprite::create("HelloWorld.png");
    if (spriteback == nullptr)
    {
        problemLoading("'HelloWorld.png'");
    }
    else
    {
        // position the sprite on the center of the screen
        spriteback->setPosition(Vec2(wnsize.width / 2 , wnsize.height / 2 ));

        // add the sprite as a child to this layer
        this->addChild(spriteback, 0);
    }

    auto spriteLoginback = Sprite::create("menu.jpg");
    if (spriteLoginback == nullptr)
    {
        problemLoading("'menu.jpg'");
    }
    else
    {
        // position the sprite on the center of the screen
        spriteLoginback->setPosition(Vec2(wnsize.width / 2, wnsize.height / 2));

        // add the sprite as a child to this layer
        this->addChild(spriteLoginback, 0);
    }
    //auto menuItemImageEnter = MenuItemImage::create();

    auto closeItem = MenuItemImage::create(
        "CloseNormal.png",
        "CloseSelected.png",
        CC_CALLBACK_1(LoginScene::ExitGame, this));
    float x = origin.x + visibleSize.width - closeItem->getContentSize().width / 2;
    float y = origin.y + closeItem->getContentSize().height / 2;
    closeItem->setPosition(Vec2(x, y));

    auto enterItem = MenuItemImage::create(
        "CloseNormal.png",
        "CloseSelected.png",
        CC_CALLBACK_1(LoginScene::EnterGame, this));
    float a = origin.x + closeItem->getContentSize().width / 2;
    float b = origin.y + closeItem->getContentSize().height / 2;
    enterItem->setPosition(Vec2(a, b));

    auto menu = Menu::create(closeItem, enterItem,NULL);
    menu->setPosition(Vec2::ZERO);
    this->addChild(menu, 1);

    return true;
}

void LoginScene::EnterGame(Ref* pSender)
{
    //Close the cocos2d-x game scene and quit the application
    auto scene = HelloWorld::createScene();
    Director::getInstance()->replaceScene(scene);

    /*To navigate back to native iOS screen(if present) without quitting the application  ,do not use Director::getInstance()->end() as given above,instead trigger a custom event created in RootViewController.mm as below*/

    //EventCustom customEndEvent("game_scene_close_event");
    //_eventDispatcher->dispatchEvent(&customEndEvent);


}

void LoginScene::ExitGame(Ref* pSender)
{
    //Close the cocos2d-x game scene and quit the application
    Director::getInstance()->end();

    /*To navigate back to native iOS screen(if present) without quitting the application  ,do not use Director::getInstance()->end() as given above,instead trigger a custom event created in RootViewController.mm as below*/

    //EventCustom customEndEvent("game_scene_close_event");
    //_eventDispatcher->dispatchEvent(&customEndEvent);


}
