# Function: `CTextDisplayFlags`

> **Qualified Name:** `CPedDebugVisualiser::CTextDisplayFlags::CTextDisplayFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5eb0` |
| **Signature** | `void CTextDisplayFlags(CTextDisplayFlags * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDebugVisualiser::CTextDisplayFlags` |
| **Class** | `CTextDisplayFlags` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6a5eb0` .. `0x6a5eb7` |

## Function Metadata

**Comment:**

PedDebugVisualiser.cpp:837
DWARF DIE: d82f3b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CTextDisplayFlags(CTextDisplayFlags * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5eb0
 * Qualified namespace: CPedDebugVisualiser::CTextDisplayFlags
 * Class / struct (namespace): CTextDisplayFlags
 * Signature: void CTextDisplayFlags(CTextDisplayFlags * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTextDisplayFlags * | CTextDisplayFlags
 */

/* PedDebugVisualiser.cpp:837
   DWARF DIE: d82f3b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CTextDisplayFlags(CTextDisplayFlags * this) */

void __thiscall CPedDebugVisualiser::CTextDisplayFlags::CTextDisplayFlags(CTextDisplayFlags *this)

{
  this->m_bDisplayAnimList = false;
  this->m_bDisplayTasks = false;
  this->m_bDisplayPersonality = false;
  this->m_bDisplayMoveState = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x6a5eb0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a5eb0` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a5eb0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a5eb0` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a5eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x6a5eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x6a5eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x6a5eb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 5 | 8 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTextDisplayFlags * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5eb0 | — |
| stmt_0 | StmtNode | store | 0x6a5eb0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a5eb0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a5eb0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a5eb0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a5eb0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6a5eb0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | store | 0x6a5eb0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | store | 0x6a5eb0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | return | 0x6a5eb4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5eb0 | *((unique, 0x10000000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 1) | exact |
| 1 | 0x6a5eb0 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6a5eb0 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 3 | 0x6a5eb0 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 4 | 0x6a5eb0 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 5 | 0x6a5eb0 | *((unique, 0x10000008, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 1) | exact |
| 6 | 0x6a5eb0 | *((unique, 0x10000010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 1) | exact |
| 7 | 0x6a5eb0 | *((unique, 0x10000018, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 1) | exact |
| 8 | 0x6a5eb4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5eb0\n0x6a5eb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5eb0 | 0x6a5eb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5eb0\n0x6a5eb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5eb0 | 0x6a5eb7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTextDisplayFlags * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d228` | — | — | INDIRECTION | No | Yes |
| `0x8e3d80` | — | — | DATA | No | Yes |

## Class Context: `CTextDisplayFlags`

```mermaid
classDiagram
    class CTextDisplayFlags {
        bool m_bDisplayAnimList
        bool m_bDisplayTasks
        bool m_bDisplayPersonality
        bool m_bDisplayMoveState
        CTextDisplayFlags()
    }
    note "No inheritance relations found"
```

