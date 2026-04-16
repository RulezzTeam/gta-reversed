# Function: `PushScreen`

> **Qualified Name:** `MenuScreen::PushScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326d10` |
| **Signature** | `void PushScreen(MenuScreen * toPush, bool immediate)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326d10` .. `0x326d1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326d10
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void PushScreen(MenuScreen * toPush, bool immediate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PushScreen @ 0x4544e8 | MenuScreen
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: bool | bool
 */

void MenuScreen::PushScreen(MenuScreen *toPush,bool immediate)

{
  PushScreen(toPush,immediate);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326d1c` | **CALL** | `` | `(ram, 0x4544e8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x326d1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toPush | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| immediate | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toPush | MenuScreen * | 1 |
| immediate | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326d10 | — |
| stmt_0 | StmtNode | call | 0x326d1c | 0 |
| expr_1 | ExprNode | None (ram, 0x4544e8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x326d1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326d1c | (ram, 0x4544e8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x4544e8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x326d1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d10\n0x326d1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326d10 | 0x326d1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d10\n0x326d1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326d10 | 0x326d1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toPush | MenuScreen * |
| parameter | immediate | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4544e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PushScreen["PushScreen"]
    OnStartGame_caller["OnStartGame"]
    OnStartGame_caller --> PushScreen
    OnSettings_caller["OnSettings"]
    OnSettings_caller --> PushScreen
    PushScreen_callee["PushScreen"]
    PushScreen -->|"call"| PushScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnStartGame` | `MainMenuScreen` | `0x45a31c` |
| `OnSettings` | `MainMenuScreen` | `0x45a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PushScreen` | `MenuScreen` | `0x4544e8` | `0x326d1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a240` | MainMenuScreen::OnSettings | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a67c` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | MenuScreen::PushScreen | MenuScreen | DATA | Yes | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
