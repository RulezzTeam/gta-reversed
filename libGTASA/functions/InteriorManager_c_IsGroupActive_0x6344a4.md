# Function: `IsGroupActive`

> **Qualified Name:** `InteriorManager_c::IsGroupActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6344a4` |
| **Signature** | `bool8 IsGroupActive(InteriorManager_c * this, int32 groupId)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6344a4` .. `0x6344d7` |

## Function Metadata

**Comment:**

InteriorManager.cpp:418
DWARF DIE: b649f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 IsGroupActive(InteriorManager_c * this, int32 groupId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6344a4
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: bool8 IsGroupActive(InteriorManager_c * this, int32 groupId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: InteriorManager_c * | InteriorManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:418
   DWARF DIE: b649f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 IsGroupActive(InteriorManager_c * this, int32 groupId) */

bool8 __thiscall InteriorManager_c::IsGroupActive(InteriorManager_c *this,int32 groupId)

{
  ListItem_c *pLVar1;
  
                    /* Unresolved local var: InteriorGroup_c * pInteriorGroup@[???] */
  pLVar1 = (this->m_interiorGroupList).m_head;
  if (pLVar1 == (ListItem_c *)0x0) {
    return '\0';
  }
  do {
    if (*(char *)((long)&pLVar1[1].m_next + 2) == groupId) {
      return '\x01';
    }
    pLVar1 = pLVar1->m_next;
  } while (pLVar1 != (ListItem_c *)0x0);
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6344a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000c, 8)` | Load value from memory address |
| 1 | `0x6344a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4dd8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6344a4` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6344a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6344a8` | **CBRANCH** | `` | `(ram, 0x6344c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6344ac` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6344ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6344ac` | **PTRADD** | `(unique, 0x10000014, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6344ac` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000014, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6344ac` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x2, 8)` | Integer addition |
| 10 | `0x6344ac` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x6344ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 12 | `0x6344b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 13 | `0x6344b0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x6344b4` | **CBRANCH** | `` | `(ram, 0x6344d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6344b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6344b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6344bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6344bc` | **CBRANCH** | `` | `(ram, 0x6344ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6344c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x6344c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x6344cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x6344cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x6344d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x6344d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| groupId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 53 | 67 | 14 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 1 | 53 | 52 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 18 | 53 | 35 |
| this | (register, 0x4000, 8) | ? | — | 62 | 62 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| groupId | typedef int32 sdword | 1 |
| this | InteriorManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar1 | (register, 0x4040, 8) | 0x6344ac | PTRADD@0x6344ac, PTRSUB@0x6344b8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6344a4 | — |
| block_1 | BlockNode | B1 | 0x6344c8 | — |
| block_2 | BlockNode | B2 | 0x6344ac | — |
| block_3 | BlockNode | B3 | 0x6344d0 | — |
| block_4 | BlockNode | B4 | 0x6344b8 | — |
| block_5 | BlockNode | B5 | 0x6344c0 | — |
| stmt_0 | StmtNode | load | 0x6344a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000000c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6344a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4dd8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6344a4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6344a8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6344a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x6344c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6344ac | 5 |
| expr_11 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6344ac | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6344ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000014, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6344ac | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000014, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6344ac | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6344ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6344ac | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6344b0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6344b0 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x6344b4 | 14 |
| expr_29 | ExprNode | None (ram, 0x6344d0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6344b8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6344b8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6344bc | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6344bc | 18 |
| expr_37 | ExprNode | None (ram, 0x6344ac, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | return | 0x6344c4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6344c4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | return | 0x6344cc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6344cc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | return | 0x6344d4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6344d4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6344a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000000c, 8) | exact |
| 1 | 0x6344a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4dd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4dd8, 8) | inferred |
| 2 | 0x6344a4 | (unique, 0x1000000c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6344a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6344a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6344c8, 1) |  | (ram, 0x6344c8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6344ac | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6344ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x6344ac | (unique, 0x10000014, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000014, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6344ac | (unique, 0x1000001c, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x8, 8)) | (unique, 0x1000001c, 8) | (unique, 0x10000014, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6344ac | (unique, 0x1000003c, 8) = (unique, 0x10000034, 8) + (const, 0x2, 8) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x2, 8) | exact |
| 10 | 0x6344ac | (unique, 0x10000034, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x6344ac | (unique, 0xbc00, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003c, 8) | inferred |
| 12 | 0x6344b0 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4008, 4) | inferred |
| 13 | 0x6344b0 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 14 | 0x6344b4 | if ((register, 0x108, 1)) goto (ram, 0x6344d0, 1) |  | (ram, 0x6344d0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6344b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6344b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6344bc | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6344bc | if ((unique, 0x31400, 1)) goto (ram, 0x6344ac, 1) |  | (ram, 0x6344ac, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x6344c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x6344c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x6344cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x6344cc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x6344d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x6344d4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6344a4\n0x6344a8"]
    BB1["Block 1\n0x6344c8\n0x6344cc"]
    BB2["Block 2\n0x6344ac\n0x6344b4"]
    BB3["Block 3\n0x6344d0\n0x6344d4"]
    BB4["Block 4\n0x6344b8\n0x6344bc"]
    BB5["Block 5\n0x6344c0\n0x6344c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6344a4 | 0x6344a8 | 0 | 2 |
| 1 | 0x6344c8 | 0x6344cc | 1 | 0 |
| 2 | 0x6344ac | 0x6344b4 | 2 | 2 |
| 3 | 0x6344d0 | 0x6344d4 | 1 | 0 |
| 4 | 0x6344b8 | 0x6344bc | 1 | 2 |
| 5 | 0x6344c0 | 0x6344c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6344a4\n0x6344ab"]
    BB1["Block 1\n0x6344ac\n0x6344b7"]
    BB2["Block 2\n0x6344b8\n0x6344bf"]
    BB3["Block 3\n0x6344c0\n0x6344c7"]
    BB4["Block 4\n0x6344c8\n0x6344cf"]
    BB5["Block 5\n0x6344d0\n0x6344d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6344a4 | 0x6344ab | 2 |
| 1 | 0x6344ac | 0x6344b7 | 3 |
| 2 | 0x6344b8 | 0x6344bf | 2 |
| 3 | 0x6344c0 | 0x6344c7 | 2 |
| 4 | 0x6344c8 | 0x6344cf | 2 |
| 5 | 0x6344d0 | 0x6344d7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | groupId | typedef int32 sdword |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsGroupActive["IsGroupActive"]
    IsGroupActive_caller["IsGroupActive"]
    IsGroupActive_caller --> IsGroupActive
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsGroupActive` | `InteriorManager_c` | `0x319c20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dec0` | — | — | DATA | No | Yes |
| `0x319c2c` | InteriorManager_c::IsGroupActive | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a868` | — | — | INDIRECTION | No | Yes |
| `0x8d8b58` | — | — | DATA | No | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

