# Function: `LoadScreen`

> **Qualified Name:** `LoadScreen::LoadScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322090` |
| **Signature** | `void LoadScreen(LoadScreen * this, bool shouldConfirm)` |
| **Return Type** | `void` |
| **Namespace** | `LoadScreen` |
| **Class** | `LoadScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322090` .. `0x32209f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322090
 * Qualified namespace: LoadScreen
 * Class / struct (namespace): LoadScreen
 * Signature: void LoadScreen(LoadScreen * this, bool shouldConfirm)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadScreen @ 0x466140 | LoadScreen
 * TYPE: bool | bool
 * TYPE: LoadScreen * | LoadScreen
 */

void __thiscall LoadScreen::LoadScreen(LoadScreen *this,bool shouldConfirm)

{
  LoadScreen(this,shouldConfirm);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32209c` | **CALL** | `` | `(ram, 0x466140, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32209c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| shouldConfirm | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| shouldConfirm | bool | 1 |
| this | LoadScreen * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322090 | — |
| stmt_0 | StmtNode | call | 0x32209c | 0 |
| expr_1 | ExprNode | None (ram, 0x466140, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32209c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32209c | (ram, 0x466140, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x466140, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32209c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322090\n0x32209c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322090 | 0x32209c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322090\n0x32209f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322090 | 0x32209f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | shouldConfirm | bool |
| parameter | this | LoadScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x466140, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadScreen["LoadScreen"]
    OnLoadGame_caller["OnLoadGame"]
    OnLoadGame_caller --> LoadScreen
    LoadScreen_callee["LoadScreen"]
    LoadScreen -->|"call"| LoadScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnLoadGame` | `StartGameScreen` | `0x465f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadScreen` | `LoadScreen` | `0x466140` | `0x32209c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x465f80` | StartGameScreen::OnLoadGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | LoadScreen::LoadScreen | LoadScreen | DATA | Yes | Yes |

## Class Context: `LoadScreen`

```mermaid
classDiagram
    class LoadScreen {
        SaveSelectScreen super_SaveSelectScreen
        LoadScreen()
        LoadScreen()
        virtual ~LoadScreen()
        virtual 0x0()
        virtual ~SelectScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9264f0`
