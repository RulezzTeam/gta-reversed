# Function: `FinishAnimLandCB`

> **Qualified Name:** `CTaskSimpleLand::FinishAnimLandCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746104` |
| **Signature** | `void FinishAnimLandCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleLand` |
| **Class** | `CTaskSimpleLand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x746104` .. `0x74613b` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1440
DWARF DIE: ffb6bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x746104
 * Qualified namespace: CTaskSimpleLand
 * Class / struct (namespace): CTaskSimpleLand
 * Signature: void FinishAnimLandCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskJumpFall.cpp:1440
   DWARF DIE: ffb6bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleLand::FinishAnimLandCB(CAnimBlendAssociation *pAnim,void *pData)

{
  if (pData != (void *)0x0) {
    *(undefined8 *)((long)pData + 0x10) = 0;
    *(byte *)((long)pData + 0x1c) = *(byte *)((long)pData + 0x1c) | 1;
  }
  if ((pAnim != (CAnimBlendAssociation *)0x0) &&
     ((pAnim->m_animId == 0x77 || (pAnim->m_animId == 10)))) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pAnim->m_fBlendDelta = -100.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746104` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x746104` | **CBRANCH** | `` | `(ram, 0x746118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x746108` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(unique, 0x1000001b, 8), (const, 0x1c, 8)` | Integer addition |
| 3 | `0x746108` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x746108` | **CAST** | `(unique, 0x1000001b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x746108` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 6 | `0x74610c` | **INT_ADD** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x10, 8)` | Integer addition |
| 7 | `0x74610c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x74610c` | **CAST** | `(unique, 0x1000002b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x74610c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 10 | `0x746110` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 11 | `0x746114` | **INT_ADD** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x1c, 8)` | Integer addition |
| 12 | `0x746114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 13 | `0x746114` | **CAST** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x746114` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 15 | `0x746118` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x746118` | **CBRANCH** | `` | `(ram, 0x746138, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x74611c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x74611c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x746120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x77, 2)` | Integer equality comparison (==) |
| 20 | `0x746124` | **CBRANCH** | `` | `(ram, 0x746130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x746128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xa, 2)` | Integer equality comparison (==) |
| 22 | `0x74612c` | **CBRANCH** | `` | `(ram, 0x746138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x746134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 24 | `0x746134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x746138` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 0 | 108 | 108 |
| pAnim | (register, 0x4000, 8) | ? | — | 13 | 103 | 90 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x746104 | — |
| block_1 | BlockNode | B1 | 0x746108 | — |
| block_2 | BlockNode | B2 | 0x746118 | — |
| block_3 | BlockNode | B3 | 0x74611c | — |
| block_4 | BlockNode | B4 | 0x746128 | — |
| block_5 | BlockNode | B5 | 0x746130 | — |
| block_6 | BlockNode | B6 | 0x746138 | — |
| stmt_0 | StmtNode | assignment | 0x746104 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x746104 | 1 |
| expr_3 | ExprNode | None (ram, 0x746118, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x746108 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000001b, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x746108 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x746108 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x746108 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000023, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74610c | 6 |
| expr_13 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | store | 0x74610c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74610c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74610c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000033, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x746110 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x746114 | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | store | 0x746114 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x746114 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x746114 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000043, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x746118 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x746118 | 16 |
| expr_33 | ExprNode | None (ram, 0x746138, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x74611c | 17 |
| expr_35 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74611c | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x746120 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x77, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x746124 | 20 |
| expr_41 | ExprNode | None (ram, 0x746130, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x746128 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xa, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x74612c | 22 |
| expr_45 | ExprNode | None (ram, 0x746138, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | store | 0x746134 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x746134 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | return | 0x746138 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x746104 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x746104 | if ((unique, 0x31600, 1)) goto (ram, 0x746118, 1) |  | (ram, 0x746118, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x746108 | (unique, 0x10000023, 8) = (unique, 0x1000001b, 8) + (const, 0x1c, 8) | (unique, 0x10000023, 8) | (unique, 0x1000001b, 8), (const, 0x1c, 8) | exact |
| 3 | 0x746108 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x746108 | (unique, 0x1000001b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000001b, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x746108 | (unique, 0xbc00, 8) = cast((unique, 0x10000023, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000023, 8) | inferred |
| 6 | 0x74610c | (unique, 0x10000033, 8) = (unique, 0x1000002b, 8) + (const, 0x10, 8) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x10, 8) | exact |
| 7 | 0x74610c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 8 | 0x74610c | (unique, 0x1000002b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000002b, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x74610c | (unique, 0xc200, 8) = cast((unique, 0x10000033, 8)) | (unique, 0xc200, 8) | (unique, 0x10000033, 8) | inferred |
| 10 | 0x746110 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x746114 | (unique, 0x10000043, 8) = (unique, 0x1000003b, 8) + (const, 0x1c, 8) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x1c, 8) | exact |
| 12 | 0x746114 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 13 | 0x746114 | (unique, 0x1000003b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x746114 | (unique, 0xbc00, 8) = cast((unique, 0x10000043, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000043, 8) | inferred |
| 15 | 0x746118 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x746118 | if ((unique, 0x31600, 1)) goto (ram, 0x746138, 1) |  | (ram, 0x746138, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x74611c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x74611c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 19 | 0x746120 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x77, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x77, 2) | inferred |
| 20 | 0x746124 | if ((register, 0x108, 1)) goto (ram, 0x746130, 1) |  | (ram, 0x746130, 1), (register, 0x108, 1) | inferred |
| 21 | 0x746128 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xa, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xa, 2) | inferred |
| 22 | 0x74612c | if ((register, 0x108, 1)) goto (ram, 0x746138, 1) |  | (ram, 0x746138, 1), (register, 0x108, 1) | inferred |
| 23 | 0x746134 | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 24 | 0x746134 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 25 | 0x746138 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x746104\n0x746104"]
    BB1["Block 1\n0x746108\n0x746114"]
    BB2["Block 2\n0x746118\n0x746118"]
    BB3["Block 3\n0x74611c\n0x746124"]
    BB4["Block 4\n0x746128\n0x74612c"]
    BB5["Block 5\n0x746130\n0x746134"]
    BB6["Block 6\n0x746138\n0x746138"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746104 | 0x746104 | 0 | 2 |
| 1 | 0x746108 | 0x746114 | 1 | 1 |
| 2 | 0x746118 | 0x746118 | 2 | 2 |
| 3 | 0x74611c | 0x746124 | 1 | 2 |
| 4 | 0x746128 | 0x74612c | 1 | 2 |
| 5 | 0x746130 | 0x746134 | 2 | 1 |
| 6 | 0x746138 | 0x746138 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x746104\n0x746107"]
    BB1["Block 1\n0x746108\n0x746117"]
    BB2["Block 2\n0x746118\n0x74611b"]
    BB3["Block 3\n0x74611c\n0x746127"]
    BB4["Block 4\n0x746128\n0x74612f"]
    BB5["Block 5\n0x746130\n0x746137"]
    BB6["Block 6\n0x746138\n0x74613b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x746104 | 0x746107 | 1 |
| 1 | 0x746108 | 0x746117 | 4 |
| 2 | 0x746118 | 0x74611b | 1 |
| 3 | 0x74611c | 0x746127 | 3 |
| 4 | 0x746128 | 0x74612f | 2 |
| 5 | 0x746130 | 0x746137 | 2 |
| 6 | 0x746138 | 0x74613b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d280` | — | — | DATA | No | Yes |
| `0x989e10` | — | — | DATA | No | Yes |
| `0x883560` | — | — | INDIRECTION | No | Yes |
| `0x8fd420` | — | — | DATA | No | Yes |
| `0x745f70` | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x746118` | CTaskSimpleLand::FinishAnimLandCB | CTaskSimpleLand::FinishAnimLandCB | CTaskSimpleLand | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskSimpleLand`

```mermaid
classDiagram
    class CTaskSimpleLand {
        CTaskSimple super_CTaskSimple
        CAnimBlendAssociation * m_pAnim
        AnimationId m_animID
        uint8:1 m_bIsFinished
        uint8:1 m_bDontPlayAnim
        RightFootLanded()
        CTaskSimpleLand()
        LeftFootLanded()
        CTaskSimpleLand()
        virtual ~CTaskSimpleLand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a488`
