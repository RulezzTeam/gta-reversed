# Function: `GameScreen`

> **Qualified Name:** `GameScreen::GameScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c0e0` |
| **Signature** | `void GameScreen(GameScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `GameScreen` |
| **Class** | `GameScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c0e0` .. `0x32c0ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c0e0
 * Qualified namespace: GameScreen
 * Class / struct (namespace): GameScreen
 * Signature: void GameScreen(GameScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GameScreen @ 0x46334c | GameScreen
 * TYPE: GameScreen * | GameScreen
 */

void __thiscall GameScreen::GameScreen(GameScreen *this)

{
  GameScreen(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c0ec` | **CALL** | `` | `(ram, 0x46334c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c0ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | GameScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c0e0 | — |
| stmt_0 | StmtNode | call | 0x32c0ec | 0 |
| expr_1 | ExprNode | None (ram, 0x46334c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c0ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c0ec | (ram, 0x46334c, 8)((register, 0x4000, 8)) |  | (ram, 0x46334c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c0ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c0e0\n0x32c0ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c0e0 | 0x32c0ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c0e0\n0x32c0ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c0e0 | 0x32c0ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | GameScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46334c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GameScreen["GameScreen"]
    OnGameOptions_caller["OnGameOptions"]
    OnGameOptions_caller --> GameScreen
    GameScreen_callee["GameScreen"]
    GameScreen -->|"call"| GameScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnGameOptions` | `SettingsScreen` | `0x45abb4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GameScreen` | `GameScreen` | `0x46334c` | `0x32c0ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45abd8` | SettingsScreen::OnGameOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | GameScreen::GameScreen | GameScreen | DATA | Yes | Yes |

## Class Context: `GameScreen`

```mermaid
classDiagram
    class GameScreen {
        CharSelectScreen super_CharSelectScreen
        GameScreen()
        GameScreen()
        virtual ~GameScreen()
        virtual 0x0()
        virtual ~SelectScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925fd8`
