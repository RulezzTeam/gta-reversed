# Function: `Clear`

> **Qualified Name:** `CConversationNode::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c54f4` |
| **Signature** | `void Clear(CConversationNode * this)` |
| **Return Type** | `void` |
| **Namespace** | `CConversationNode` |
| **Class** | `CConversationNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4c54f4` .. `0x4c5503` |

## Function Metadata

**Comment:**

conversations.cpp:50
DWARF DIE: 523a4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Clear(CConversationNode * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c54f4
 * Qualified namespace: CConversationNode
 * Class / struct (namespace): CConversationNode
 * Signature: void Clear(CConversationNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CConversationNode * | CConversationNode
 */

/* conversations.cpp:50
   DWARF DIE: 523a4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Clear(CConversationNode * this) */

void __thiscall CConversationNode::Clear(CConversationNode *this)

{
  this->m_Name[0] = '\0';
  this->m_NodeYes = -1;
  this->m_NodeNo = -1;
  this->m_Speech = 0;
  this->m_SpeechY = 0;
  this->m_SpeechN = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c54f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x4c54f8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c54fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0xffff, 2)` | Store value to memory address |
| 3 | `0x4c54fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x4c54fc` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c54fc` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4c54fc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4c54fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0xffff, 2)` | Store value to memory address |
| 8 | `0x4c54fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x4c54fc` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c54fc` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c54fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x4c5500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 15 | 24 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CConversationNode * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c54f4 | — |
| stmt_0 | StmtNode | store | 0x4c54f8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c54f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x4c54fc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | store | 0x4c54fc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c54fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c54fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c54fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4c54fc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | store | 0x4c54fc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c54fc | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c54fc | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | store | 0x4c54fc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x4c5500 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c54f8 | *((unique, 0x10000000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 1) | exact |
| 1 | 0x4c54f8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4c54fc | *((unique, 0x10000018, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0xffff, 2) | exact |
| 3 | 0x4c54fc | *((unique, 0x10000030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | exact |
| 4 | 0x4c54fc | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4c54fc | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 6 | 0x4c54fc | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 7 | 0x4c54fc | *((unique, 0x10000020, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0xffff, 2) | exact |
| 8 | 0x4c54fc | *((unique, 0x10000028, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | exact |
| 9 | 0x4c54fc | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x4c54fc | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 11 | 0x4c54fc | *((unique, 0x10000038, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | exact |
| 12 | 0x4c5500 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c54f4\n0x4c5500"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c54f4 | 0x4c5500 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c54f4\n0x4c5503"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c54f4 | 0x4c5503 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CConversationNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871a00` | — | — | INDIRECTION | No | Yes |
| `0x8b4610` | — | — | DATA | No | Yes |

## Class Context: `CConversationNode`

```mermaid
classDiagram
    class CConversationNode {
        char[8] m_Name
        Int16 m_NodeYes
        Int16 m_NodeNo
        Int32 m_Speech
        Int32 m_SpeechY
        Clear()
        ClearRecursively()
    }
    note "No inheritance relations found"
```

