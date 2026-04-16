# Function: `Clear`

> **Qualified Name:** `CConversationForPed::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5564` |
| **Signature** | `void Clear(CConversationForPed * this, bool bDontClearNodes)` |
| **Return Type** | `void` |
| **Namespace** | `CConversationForPed` |
| **Class** | `CConversationForPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4c5564` .. `0x4c55a7` |

## Function Metadata

**Comment:**

conversations.cpp:82
DWARF DIE: 523ac9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Clear(CConversationForPed * this, bool bDontClearNodes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c5564
 * Qualified namespace: CConversationForPed
 * Class / struct (namespace): CConversationForPed
 * Signature: void Clear(CConversationForPed * this, bool bDontClearNodes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearRecursively @ 0x4c5504 | CConversationNode
 * TYPE: bool | bool
 * TYPE: CConversationForPed * | CConversationForPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:82
   DWARF DIE: 523ac9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Clear(CConversationForPed * this, bool bDontClearNodes) */

void __thiscall CConversationForPed::Clear(CConversationForPed *this,bool bDontClearNodes)

{
  if (!bDontClearNodes) {
    CConversationNode::ClearRecursively(CConversations::m_aNodes + this->m_FirstNode);
  }
  this->m_pPed = (CPed *)0x0;
  this->m_LastChange = 0;
  this->m_LastTimeWeWereCloseEnough = 0;
  this->m_FirstNode = -1;
  this->m_CurrentNode = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c5574` | **CBRANCH** | `` | `(ram, 0x4c5590, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4c5574` | **BOOL_NEGATE** | `(unique, 0x10000012, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 2 | `0x4c557c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 3 | `0x4c557c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4c557c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c5588` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xa809b8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4c5588` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4c558c` | **CALL** | `` | `(ram, 0x4c5504, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x4c5594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x4c5594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x4c5594` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c5594` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c5594` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4c5594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x4c5598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 15 | `0x4c5598` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c5598` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4c5598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 18 | `0x4c55a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bDontClearNodes | (register, 0x4008, 1) | ? | — | 97 | 97 | 0 |
| this | (register, 0x4000, 8) | ? | — | 99 | 107 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDontClearNodes | bool | 1 |
| this | CConversationForPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c5564 | — |
| block_1 | BlockNode | B1 | 0x4c5578 | — |
| block_2 | BlockNode | B2 | 0x4c5590 | — |
| stmt_0 | StmtNode | branch | 0x4c5574 | 0 |
| expr_1 | ExprNode | None (ram, 0x4c5590, 1), (unique, 0x10000012, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c5574 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 1) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4c557c | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c557c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c557c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c5588 | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xa809b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c5588 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000013, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_14 | StmtNode | call | 0x4c558c | 7 |
| expr_15 | ExprNode | None (ram, 0x4c5504, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x4c5594 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4c5594 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c5594 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c5594 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c5594 | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4c5594 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x4c5598 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c5598 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c5598 | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4c5598 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | return | 0x4c55a4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c5574 | if ((unique, 0x10000012, 1)) goto (ram, 0x4c5590, 1) |  | (ram, 0x4c5590, 1), (unique, 0x10000012, 1) | inferred |
| 1 | 0x4c5574 | (unique, 0x10000012, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x10000012, 1) | (register, 0x4008, 1) | inferred |
| 2 | 0x4c557c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 3 | 0x4c557c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x4c557c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4c5588 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xa809b8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xa809b8, 8) | inferred |
| 6 | 0x4c5588 | (register, 0x4000, 8) = ptradd((unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 7 | 0x4c558c | (ram, 0x4c5504, 8)((register, 0x4000, 8)) |  | (ram, 0x4c5504, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x4c5594 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 9 | 0x4c5594 | *((unique, 0x1000003b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (const, 0x0, 4) | exact |
| 10 | 0x4c5594 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4c5594 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x4c5594 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 13 | 0x4c5594 | *((unique, 0x10000043, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x0, 4) | exact |
| 14 | 0x4c5598 | *((unique, 0x1000004b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (const, 0xffffffff, 4) | exact |
| 15 | 0x4c5598 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4c5598 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4c5598 | *((unique, 0x10000053, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (const, 0xffffffff, 4) | exact |
| 18 | 0x4c55a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5564\n0x4c5574"]
    BB1["Block 1\n0x4c5578\n0x4c558c"]
    BB2["Block 2\n0x4c5590\n0x4c55a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5564 | 0x4c5574 | 0 | 2 |
| 1 | 0x4c5578 | 0x4c558c | 1 | 1 |
| 2 | 0x4c5590 | 0x4c55a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5564\n0x4c5577"]
    BB1["Block 1\n0x4c5578\n0x4c558f"]
    BB2["Block 2\n0x4c5590\n0x4c55a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c5564 | 0x4c5577 | 5 |
| 1 | 0x4c5578 | 0x4c558f | 6 |
| 2 | 0x4c5590 | 0x4c55a7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDontClearNodes | bool |
| parameter | this | CConversationForPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c5504, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000003b, 8) |
| global_write | addr: (unique, 0x10000043, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    ClearRecursively_callee["ClearRecursively"]
    Clear -->|"call"| ClearRecursively_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearRecursively` | `CConversationNode` | `0x4c5504` | `0x4c558c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871a10` | — | — | INDIRECTION | No | Yes |
| `0x8b4648` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CConversationForPed::Clear | CConversationForPed | WRITE | Yes | Yes |

## Class Context: `CConversationForPed`

```mermaid
classDiagram
    class CConversationForPed {
        Int32 m_FirstNode
        Int32 m_CurrentNode
        CPed * m_pPed
        UInt32 m_LastChange
        UInt32 m_LastTimeWeWereCloseEnough
        Clear()
        Update()
        IsPlayerInPositionForConversation()
    }
    note "No inheritance relations found"
```

