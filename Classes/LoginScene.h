#ifndef CLOGIN_SCENE_H
#define CLOGIN_SCENE_H

#include "cocos2d.h"

class LoginScene : public cocos2d::Scene
{
public:
    static cocos2d::Scene* createLoginScene();

    virtual bool init();

    // a selector callback
    void ExitGame(cocos2d::Ref* pSender);
    void EnterGame(cocos2d::Ref* pSender);

    // implement the "static create()" method manually
    CREATE_FUNC(LoginScene);
};

#endif // !CLOGIN_SCENE_H

