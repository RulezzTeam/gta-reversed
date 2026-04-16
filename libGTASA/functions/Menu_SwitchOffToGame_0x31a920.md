# Function: `Menu_SwitchOffToGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a920` |
| **Signature** | `void Menu_SwitchOffToGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a920` .. `0x31a92f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a920
 * Signature: void Menu_SwitchOffToGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_SwitchOffToGame @ 0x4682f0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Menu_SwitchOffToGame(void)

{
  Menu_SwitchOffToGame();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a92c` | **CALL** | `` | `(ram, 0x4682f0, 8)` | Direct function call |
| 1 | `0x31a92c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a920 | — |
| stmt_0 | StmtNode | call | 0x31a92c | 0 |
| expr_1 | ExprNode | None (ram, 0x4682f0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a92c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a92c | (ram, 0x4682f0, 8)() |  | (ram, 0x4682f0, 8) | inferred |
| 1 | 0x31a92c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a920\n0x31a92c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a920 | 0x31a92c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a920\n0x31a92f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a920 | 0x31a92f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4682f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_SwitchOffToGame["Menu_SwitchOffToGame"]
    RemoveTopScreen_caller["RemoveTopScreen"]
    RemoveTopScreen_caller --> Menu_SwitchOffToGame
    OnBack_caller["OnBack"]
    OnBack_caller --> Menu_SwitchOffToGame
    Exit_caller["Exit"]
    Exit_caller --> Menu_SwitchOffToGame
    OnStartGame_caller["OnStartGame"]
    OnStartGame_caller --> Menu_SwitchOffToGame
    OnResume_caller["OnResume"]
    OnResume_caller --> Menu_SwitchOffToGame
    OnNewGameCheck_caller["OnNewGameCheck"]
    OnNewGameCheck_caller --> Menu_SwitchOffToGame
    Load_caller["Load"]
    Load_caller --> Menu_SwitchOffToGame
    Menu_SwitchOffToGame_callee["Menu_SwitchOffToGame"]
    Menu_SwitchOffToGame -->|"call"| Menu_SwitchOffToGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveTopScreen` | `MobileMenu` | `0x454738` |
| `OnBack` | `MainMenuScreen` | `0x45996c` |
| `Exit` | `MobileMenu` | `0x457224` |
| `OnStartGame` | `MainMenuScreen` | `0x45a31c` |
| `OnResume` | `MainMenuScreen` | `0x45a0f8` |
| `OnNewGameCheck` | `StartGameScreen` | `0x465ea0` |
| `Load` | `LoadScreen::LoadScreenSelection` | `0x466698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_SwitchOffToGame` | `—` | `0x4682f0` | `0x31a92c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4599c8` | MainMenuScreen::OnBack | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a1d0` | MainMenuScreen::OnResume | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a498` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465f10` | StartGameScreen::OnNewGameCheck | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466710` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454814` | MobileMenu::RemoveTopScreen | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457270` | MobileMenu::Exit | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | Menu_SwitchOffToGame | — | DATA | Yes | Yes |
