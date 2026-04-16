# Function: `Menu_IsPlayingGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325520` |
| **Signature** | `bool Menu_IsPlayingGame(bool checkThatGameIsResumable)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325520` .. `0x32552f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325520
 * Signature: bool Menu_IsPlayingGame(bool checkThatGameIsResumable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_IsPlayingGame @ 0x46844c | (global)
 * TYPE: bool | bool
 */

bool Menu_IsPlayingGame(bool checkThatGameIsResumable)

{
  bool bVar1;
  
  bVar1 = Menu_IsPlayingGame(checkThatGameIsResumable);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32552c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x46844c, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32552c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32552c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| checkThatGameIsResumable | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| checkThatGameIsResumable | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| checkThatGameIsResumable | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325520 | — |
| stmt_0 | StmtNode | call | 0x32552c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x46844c, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32552c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32552c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32552c | (register, 0x4000, 1) = (ram, 0x46844c, 8)((register, 0x4000, 1)) | (register, 0x4000, 1) | (ram, 0x46844c, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32552c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32552c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325520\n0x32552c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325520 | 0x32552c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325520\n0x32552f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325520 | 0x32552f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | checkThatGameIsResumable | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46844c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Menu_IsPlayingGame["Menu_IsPlayingGame"]
    Render_caller["Render"]
    Render_caller --> Menu_IsPlayingGame
    RemoveTopScreen_caller["RemoveTopScreen"]
    RemoveTopScreen_caller --> Menu_IsPlayingGame
    Render_caller["Render"]
    Render_caller --> Menu_IsPlayingGame
    OnBack_caller["OnBack"]
    OnBack_caller --> Menu_IsPlayingGame
    OnStartGame_caller["OnStartGame"]
    OnStartGame_caller --> Menu_IsPlayingGame
    Load_caller["Load"]
    Load_caller --> Menu_IsPlayingGame
    OnLoadGame_caller["OnLoadGame"]
    OnLoadGame_caller --> Menu_IsPlayingGame
    Update_caller["Update"]
    Update_caller --> Menu_IsPlayingGame
    Exit_caller["Exit"]
    Exit_caller --> Menu_IsPlayingGame
    FlowScreen_caller["FlowScreen"]
    FlowScreen_caller --> Menu_IsPlayingGame
    Update_caller["Update"]
    Update_caller --> Menu_IsPlayingGame
    OnResume_caller["OnResume"]
    OnResume_caller --> Menu_IsPlayingGame
    OnNewGameCheck_caller["OnNewGameCheck"]
    OnNewGameCheck_caller --> Menu_IsPlayingGame
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    Menu_IsPlayingGame -->|"call"| Menu_IsPlayingGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `FlowScreen` | `0x458794` |
| `RemoveTopScreen` | `MobileMenu` | `0x454738` |
| `Render` | `MobileMenu` | `0x455dfc` |
| `OnBack` | `MainMenuScreen` | `0x45996c` |
| `OnStartGame` | `MainMenuScreen` | `0x45a31c` |
| `Load` | `LoadScreen::LoadScreenSelection` | `0x466698` |
| `OnLoadGame` | `StartGameScreen` | `0x465f40` |
| `Update` | `MobileMenu` | `0x456a7c` |
| `Exit` | `MobileMenu` | `0x457224` |
| `FlowScreen` | `FlowScreen` | `0x457e34` |
| `Update` | `FlowScreen` | `0x459b0c` |
| `OnResume` | `MainMenuScreen` | `0x45a0f8` |
| `OnNewGameCheck` | `StartGameScreen` | `0x465ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_IsPlayingGame` | `—` | `0x46844c` | `0x32552c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457eac` | FlowScreen::FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4587d0` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458b00` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4592f4` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459568` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4599d0` | MainMenuScreen::OnBack | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459f18` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a114` | MainMenuScreen::OnResume | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a1d8` | MainMenuScreen::OnResume | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a348` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a4a0` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465eb4` | StartGameScreen::OnNewGameCheck | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465f18` | StartGameScreen::OnNewGameCheck | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465f74` | StartGameScreen::OnLoadGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4666b4` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466718` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45481c` | MobileMenu::RemoveTopScreen | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455f30` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456f50` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457278` | MobileMenu::Exit | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | Menu_IsPlayingGame | — | DATA | Yes | Yes |
