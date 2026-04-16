# Function: `HasCPSave`

> **Qualified Name:** `MainMenuScreen::HasCPSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326840` |
| **Signature** | `bool HasCPSave(MainMenuScreen * this)` |
| **Return Type** | `bool` |
| **Namespace** | `MainMenuScreen` |
| **Class** | `MainMenuScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326840` .. `0x32684f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326840
 * Qualified namespace: MainMenuScreen
 * Class / struct (namespace): MainMenuScreen
 * Signature: bool HasCPSave(MainMenuScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasCPSave @ 0x45a680 | MainMenuScreen
 * TYPE: bool | bool
 * TYPE: MainMenuScreen * | MainMenuScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */

bool __thiscall MainMenuScreen::HasCPSave(MainMenuScreen *this)

{
  bool bVar1;
  
  bVar1 = HasCPSave(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32684c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x45a680, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32684c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32684c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MainMenuScreen * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326840 | — |
| stmt_0 | StmtNode | call | 0x32684c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x45a680, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32684c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32684c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32684c | (register, 0x4000, 1) = (ram, 0x45a680, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x45a680, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32684c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32684c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326840\n0x32684c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326840 | 0x32684c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326840\n0x32684f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326840 | 0x32684f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MainMenuScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45a680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasCPSave["HasCPSave"]
    AddAllItems_caller["AddAllItems"]
    AddAllItems_caller --> HasCPSave
    HasCPSave_callee["HasCPSave"]
    HasCPSave -->|"call"| HasCPSave_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAllItems` | `MainMenuScreen` | `0x458010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasCPSave` | `MainMenuScreen` | `0x45a680` | `0x32684c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4580cc` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | MainMenuScreen::HasCPSave | MainMenuScreen | DATA | Yes | Yes |

## Class Context: `MainMenuScreen`

```mermaid
classDiagram
    class MainMenuScreen {
        FlowScreen super_FlowScreen
        HasCPSave()
        AddAllItems()
        AddAllItems()
        virtual ~MainMenuScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925aa0`
