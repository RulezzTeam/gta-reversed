# Function: `~FlowScreen`

> **Qualified Name:** `FlowScreen::~FlowScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329b30` |
| **Signature** | `void ~FlowScreen(FlowScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329b30` .. `0x329b3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329b30
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: void ~FlowScreen(FlowScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~FlowScreen @ 0x459a10 | FlowScreen
 * TYPE: FlowScreen * | FlowScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */

void __thiscall FlowScreen::~FlowScreen(FlowScreen *this)

{
  ~FlowScreen(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329b3c` | **CALL** | `` | `(ram, 0x459a10, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329b3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FlowScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329b30 | — |
| stmt_0 | StmtNode | call | 0x329b3c | 0 |
| expr_1 | ExprNode | None (ram, 0x459a10, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329b3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329b3c | (ram, 0x459a10, 8)((register, 0x4000, 8)) |  | (ram, 0x459a10, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329b3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329b30\n0x329b3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329b30 | 0x329b3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329b30\n0x329b3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329b30 | 0x329b3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FlowScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x459a10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FlowScreen["~FlowScreen"]
    _StartGameScreen_caller["~StartGameScreen"]
    _StartGameScreen_caller --> _FlowScreen
    _SettingsScreen_caller["~SettingsScreen"]
    _SettingsScreen_caller --> _FlowScreen
    _MainMenuScreen_caller["~MainMenuScreen"]
    _MainMenuScreen_caller --> _FlowScreen
    _FlowScreen_caller["~FlowScreen"]
    _FlowScreen_caller --> _FlowScreen
    _FlowScreen_callee["~FlowScreen"]
    _FlowScreen -->|"call"| _FlowScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~StartGameScreen` | `StartGameScreen` | `0x46611c` |
| `~SettingsScreen` | `SettingsScreen` | `0x45ad94` |
| `~MainMenuScreen` | `MainMenuScreen` | `0x458708` |
| `~FlowScreen` | `FlowScreen` | `0x459ae8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~FlowScreen` | `FlowScreen` | `0x459a10` | `0x329b3c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458718` | MainMenuScreen::~MainMenuScreen | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459af8` | FlowScreen::~FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ada4` | SettingsScreen::~SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46612c` | StartGameScreen::~StartGameScreen | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | FlowScreen::~FlowScreen | FlowScreen | DATA | Yes | Yes |

## Class Context: `FlowScreen`

```mermaid
classDiagram
    class FlowScreen {
        MenuScreen super_MenuScreen
        bool isPauseScreen
        undefined ?
        undefined ?
        RwTexture * presentsTex
        FlowScreen()
        Update()
        ~FlowScreen()
        DrawFeatheredQuad()
        FlowScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925b10`
