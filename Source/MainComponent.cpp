#include "MainComponent.h"

//==============================================================================
MainComponent::MainComponent()
{
    // Make sure you set the size of the component after
    // you add any child components.
    setSize (800, 600);
    setWantsKeyboardFocus(true);
	addKeyListener(this);
    startTimerHz(140);
}

MainComponent::~MainComponent()
{
    // This shuts down the GL system and stops the rendering calls.
    shutdownOpenGL();
}

//==============================================================================
void MainComponent::initialise()
{
    // Initialise GL objects for rendering here.
}

void MainComponent::shutdown()
{
    // Free any GL objects created for rendering here.
}

void MainComponent::render()
{
    // This clears the context with a black background.
    juce::OpenGLHelpers::clear (juce::Colours::black);
}

void MainComponent::timerCallback()
{
	// check if any keys are pressed and move the player accordingly
    if (juce::KeyPress::isKeyCurrentlyDown(juce::KeyPress::upKey))
		player.keyPressed(juce::KeyPress::upKey);
	if (juce::KeyPress::isKeyCurrentlyDown(juce::KeyPress::downKey))
		player.keyPressed(juce::KeyPress::downKey);
	if (juce::KeyPress::isKeyCurrentlyDown(juce::KeyPress::leftKey))
		player.keyPressed(juce::KeyPress::leftKey);
	if (juce::KeyPress::isKeyCurrentlyDown(juce::KeyPress::rightKey))
        player.keyPressed(juce::KeyPress::rightKey);

	repaint();
}


//==============================================================================
void MainComponent::paint (juce::Graphics& g)
{
    // You can add your component specific drawing code here!
    // This will draw over the top of the openGL background.
    // add a red line at the bottom of the screen
	g.setColour(juce::Colours::red);
    juce::Line<float> line(0, getHeight() - 10, getWidth(), getHeight() - 10);
	g.drawLine(line, 10.0f);
	player.paint(g);
}

void MainComponent::resized()
{
    // This is called when the MainComponent is resized.
    // If you add any child components, this is where you should
    // update their positions.
    //grabKeyboardFocus();
}

bool MainComponent::keyPressed(const juce::KeyPress& key, juce::Component* originatingComponent)
{
	return true;
}
