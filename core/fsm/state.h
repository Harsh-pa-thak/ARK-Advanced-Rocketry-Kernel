/*
                                        ::
                                        ::
                                        ::
                                        ::
                                        ::
    ..    ..........    :.      ::      ::     .........  ..    .......... ... .
    ::    ::            : .:.   ::     .::.       ::      ::    ::       :    ::
:.    :
    ::    ::   ..:::    :   .:. ::    ::::::      ::      ::    ::       :    ::
::  :
    ::    ::......::    :      :::    ::::::      ::      ::    ::.......:    ::
:::
                                      ::::::
                                      :.::.:
                         .::::          ::          ::::.
                       .::::::::.       ::       .:::::::::
                       ::::::::::::....::::.....:::::::::::
                        .:::::::::::::::::::::::::::::::::.

                  © Copyright of Ignition Software
************************************************************************************************
* File:        state.h
* Brief:       Abstract base class for all flight states.
* Description: Defines the interface that every state must implement.
************************************************************************************************/

#ifndef STATE_H
#define STATE_H
#include "flight_state.h"

class StateManager;

class State {
public:
  virtual ~State() = default;

  /**
   * called when the entering a state.
   */
  virtual void Enter() = 0;

  /**
   * called when the state is executed.
   */
  virtual void Execute() = 0;

  /**
   * called when the exiting a state.
   */
  virtual void Exit() = 0;

  /**
   * returns the identifier of this state.
   */
  virtual FlightState GetName() const = 0;

protected:
  State() = default;
};

#endif /* STATE_H */
