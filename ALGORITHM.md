# Computer Decision-Making Algorithm

## 1. Introduction

The computer opponent in Tic-Tac-Toe uses a rule-based decision-making algorithm to determine its next move. Instead of selecting a position randomly every time, it checks for immediate winning opportunities and attempts to prevent the player from winning.

## 2. Decision-Making Priorities

The computer follows three priorities:

1. **Winning:** Check whether placing O in an available position results in a win.
2. **Blocking:** If no winning move is available, check whether the player can win by placing X in an available position. If so, block that position.
3. **Random Selection:** If neither a winning nor blocking move is available, select a random unoccupied position.

## 3. Algorithm

1. Begin the computer's turn.
2. Search for a winning move using O.
3. If a winning move exists, select it.
4. Otherwise, search for a winning move using X.
5. If a player winning move exists, select that position to block the player.
6. If neither condition is satisfied, generate a random position between 1 and 9.
7. Verify that the selected position is unoccupied.
8. Repeat random selection if the position is occupied.
9. Place O in the selected position.
10. End the computer's turn.

## 4. Functions Used

### findWinningMove(char mark)

Checks all available board positions to determine whether placing the specified mark results in a winning combination. Returns the position if a winning move is found; otherwise, returns -1.

### checkWin(char mark)

Checks the three rows, three columns and two diagonals to determine whether the specified mark has formed a winning combination.

### computerMove()

Controls the computer's turn by prioritising winning moves, blocking the player's winning moves and selecting a random available position when necessary.

## 5. Limitations

The current decision-making algorithm only considers immediate winning and blocking opportunities. It does not predict multiple future moves and therefore is not an unbeatable Tic-Tac-Toe strategy.

## 6. Future Improvements

- Introduce centre and corner prioritisation.
- Implement multiple difficulty levels.
- Explore the Minimax algorithm as a future enhancement.