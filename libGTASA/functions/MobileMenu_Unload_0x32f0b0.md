# Function: `Unload`

> **Qualified Name:** `MobileMenu::Unload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f0b0` |
| **Signature** | `void Unload(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f0b0` .. `0x32f0bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f0b0
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void Unload(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Unload @ 0x4574ec | MobileMenu
 * TYPE: MobileMenu * | MobileMenu
 */

void __thiscall MobileMenu::Unload(MobileMenu *this)

{
  Unload(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f0bc` | **CALL** | `` | `(ram, 0x4574ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f0bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f0b0 | — |
| stmt_0 | StmtNode | call | 0x32f0bc | 0 |
| expr_1 | ExprNode | None (ram, 0x4574ec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f0bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f0bc | (ram, 0x4574ec, 8)((register, 0x4000, 8)) |  | (ram, 0x4574ec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f0bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f0b0\n0x32f0bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f0b0 | 0x32f0bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f0b0\n0x32f0bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f0b0 | 0x32f0bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4574ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Unload["Unload"]
    OnBack_caller["OnBack"]
    OnBack_caller --> Unload
    OnStartGame_caller["OnStartGame"]
    OnStartGame_caller --> Unload
    OnResume_caller["OnResume"]
    OnResume_caller --> Unload
    OnNewGameCheck_caller["OnNewGameCheck"]
    OnNewGameCheck_caller --> Unload
    Load_caller["Load"]
    Load_caller --> Unload
    Unload_callee["Unload"]
    Unload -->|"call"| Unload_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnBack` | `MainMenuScreen` | `0x45996c` |
| `OnStartGame` | `MainMenuScreen` | `0x45a31c` |
| `OnResume` | `MainMenuScreen` | `0x45a0f8` |
| `OnNewGameCheck` | `StartGameScreen` | `0x465ea0` |
| `Load` | `LoadScreen::LoadScreenSelection` | `0x466698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Unload` | `MobileMenu` | `0x4574ec` | `0x32f0bc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45998c` | MainMenuScreen::OnBack | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a148` | MainMenuScreen::OnResume | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a194` | MainMenuScreen::OnResume | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a45c` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465ed4` | StartGameScreen::OnNewGameCheck | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4666d4` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | MobileMenu::Unload | MobileMenu | DATA | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

