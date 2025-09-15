/*
  ==============================================================================

    player.h
    Created: 15 Sep 2025 3:47:53pm
    Author:  MayTigerStation

  ==============================================================================
*/

#pragma once

// write a simple Player class that creates a rectangle that can be moved with the arrow keys
#include <JuceHeader.h>
#include "MainComponent.h"

class Player
{
public:
	Player()
    {
        //setSize(50, 50);
        //setTopLeftPosition(375, 275); // center of 800x600 window
        //setWantsKeyboardFocus(true);
        //addKeyListener(this);
		this->x = 375;
		this->y = 275;
		this->speed = 1;
    }

    ~Player()
    {
		//removeKeyListener(this);
    }

    void paint(juce::Graphics& g)
    {
        g.setColour(juce::Colours::cyan);
		g.fillRect(x, y, 50, 50);
    }

	bool keyPressed(const int key)
    {
        if (key == juce::KeyPress::upKey)
            move(0, -10);
        else if (key == juce::KeyPress::downKey)
            move(0, 10);
        else if (key == juce::KeyPress::leftKey)
            move(-10, 0);
        else if (key == juce::KeyPress::rightKey)
            move(10, 0);
        return true;
	}

    void move(int deltaX, int deltaY)
    {
        /*auto newX = juce::jlimit(0, getParentWidth() - getWidth(), getX() + deltaX);
        auto newY = juce::jlimit(0, getParentHeight() - getHeight(), getY() + deltaY);
        setTopLeftPosition(newX, newY);*/
		x += deltaX * speed;
		x = juce::jlimit(0, 800 - 50, x); // keep within window bounds
		y += deltaY * speed;
		y = juce::jlimit(0, 600 - 50, y); // keep within window bounds
	}

	int getX() { return x; }
    int getY() { return y; }
	int getSpeed() { return speed; }


private:

    int speed = 5.0f;
    int x = 375.0f;
    int y = 275.0f;
	
    
    
    
    
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(Player)
};
