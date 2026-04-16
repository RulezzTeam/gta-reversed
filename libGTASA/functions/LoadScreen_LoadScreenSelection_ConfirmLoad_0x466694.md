# Function: `ConfirmLoad`

> **Qualified Name:** `LoadScreen::LoadScreenSelection::ConfirmLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x466694` |
| **Signature** | `void ConfirmLoad(void * data)` |
| **Return Type** | `void` |
| **Namespace** | `LoadScreen::LoadScreenSelection` |
| **Class** | `LoadScreenSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x466694` .. `0x466697` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3528
DWARF DIE: 2ddeca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x466694
 * Qualified namespace: LoadScreen::LoadScreenSelection
 * Class / struct (namespace): LoadScreenSelection
 * Signature: void ConfirmLoad(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x466698 | LoadScreen::LoadScreenSelection
 * TYPE: void * | void
 */

/* WARNING: Struct "LoadScreenSelection": ignoring overlapping field "shouldConfirm" */
/* MobileMenu.cpp:3528
   DWARF DIE: 2ddeca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void LoadScreen::LoadScreenSelection::ConfirmLoad(void *data)

{
  Load(data);
  return;
                    /* Unresolved local var: LoadScreenSelection * obj@[DW_OP_reg0(x0)] */
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d29c` | **CALL** | `` | `(ram, 0x466698, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d29c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d290 | — |
| stmt_0 | StmtNode | call | 0x31d29c | 0 |
| expr_1 | ExprNode | None (ram, 0x466698, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d29c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d29c | (ram, 0x466698, 8)((register, 0x4000, 8)) |  | (ram, 0x466698, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d29c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d290\n0x466694"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d290 | 0x466694 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x466694\n0x466697"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x466694 | 0x466697 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x466698, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConfirmLoad["ConfirmLoad"]
    Load_callee["Load"]
    ConfirmLoad -->|"call"| Load_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `LoadScreen::LoadScreenSelection` | `0x466698` | `0x31d29c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951fb8` | — | — | DATA | No | Yes |
| `0x86ee68` | — | — | INDIRECTION | No | Yes |
| `0x8a8e58` | — | — | DATA | No | Yes |
| `0x4665b0` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31d290` | LoadScreen::LoadScreenSelection::Load | LoadScreen::LoadScreenSelection::ConfirmLoad | LoadScreenSelection | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `LoadScreenSelection`

```mermaid
classDiagram
    class LoadScreenSelection {
        SaveSelection super_SaveSelection
        bool shouldConfirm
        undefined ?
        undefined ?
        Load()
        ~LoadScreenSelection()
        HandleInput()
        ConfirmLoad()
        Load()
    }
    note "No inheritance relations found"
```

