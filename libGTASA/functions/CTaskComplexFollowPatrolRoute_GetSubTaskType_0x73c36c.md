# Function: `GetSubTaskType`

> **Qualified Name:** `CTaskComplexFollowPatrolRoute::GetSubTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73c36c` |
| **Signature** | `int GetSubTaskType(CTaskComplexFollowPatrolRoute * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexFollowPatrolRoute` |
| **Class** | `CTaskComplexFollowPatrolRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x73c36c` .. `0x73c417` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6224
DWARF DIE: fca1b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int GetSubTaskType(CTaskComplexFollowPatrolRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73c36c
 * Qualified namespace: CTaskComplexFollowPatrolRoute
 * Class / struct (namespace): CTaskComplexFollowPatrolRoute
 * Signature: int GetSubTaskType(CTaskComplexFollowPatrolRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Reverse @ 0x32a8e0 | CPatrolRoute
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: int | int
 * TYPE: CTaskComplexFollowPatrolRoute * | CTaskComplexFollowPatrolRoute
 * TYPE: CPatrolRoute * | CPatrolRoute
 * TYPE: short | short
 */

/* TaskGoTo.cpp:6224
   DWARF DIE: fca1b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int GetSubTaskType(CTaskComplexFollowPatrolRoute * this) */

int __thiscall CTaskComplexFollowPatrolRoute::GetSubTaskType(CTaskComplexFollowPatrolRoute *this)

{
  int iVar1;
  short sVar2;
  CPatrolRoute *this_00;
  int iVar3;
  int16 iVar4;
  
                    /* Unresolved local var: int iSubTaskType@[???] */
  this_00 = this->m_pRoute;
                    /* Begin: inline int GetSize(CPatrolRoute * this) */
  iVar3 = this_00->m_iRouteSize;
  if (iVar3 != 0) {
    iVar4 = this->m_iProgress;
    do {
      iVar1 = iVar4 + 1;
      if (iVar1 < iVar3) {
        return 900;
      }
      if (iVar1 == iVar3) {
        return 0x387;
      }
      if (iVar3 != iVar4) {
LAB_0073c40c:
        return 200;
      }
      sVar2 = this->m_iRouteTraversals;
      this->m_iRouteTraversals = sVar2 + 1;
      switch(this->m_iMode) {
      case 0:
        goto LAB_0073c40c;
      case 1:
        if (sVar2 != 0) {
          return 0x516;
        }
        break;
      case 2:
        break;
      case 3:
        goto switchD_0073c3d0_caseD_3;
      default:
        goto LAB_0073c40c;
      }
      CPatrolRoute::Reverse(this_00);
switchD_0073c3d0_caseD_3:
      this_00 = this->m_pRoute;
      this->m_iProgress = 0;
      iVar4 = 0;
      iVar3 = this_00->m_iRouteSize;
    } while (iVar3 != 0);
  }
LAB_0073c40c:
  return 0x516;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73c37c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73c37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73c380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 3 | `0x73c380` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73c384` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x73c384` | **CBRANCH** | `` | `(ram, 0x73c3f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x73c388` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x73c388` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73c394` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x73c394` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x73c394` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x73c394` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4a500, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x73c398` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x73c39c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 14 | `0x73c3a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 15 | `0x73c3a0` | **CBRANCH** | `` | `(ram, 0x73c400, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x73c3a4` | **CBRANCH** | `` | `(ram, 0x73c408, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x73c3a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x7cb00, 4)` | Integer inequality comparison (!=) |
| 18 | `0x73c3ac` | **CBRANCH** | `` | `(ram, 0x73c3f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x73c3b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x73c3b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73c3b4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 22 | `0x73c3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 23 | `0x73c3b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73c3bc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x73c3bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73c3d0` | **BRANCHIND** | `` | `(unique, 0x4bb00, 2)` | Indirect (computed) branch; target from register/memory |
| 27 | `0x73c3d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 28 | `0x73c3d4` | **CBRANCH** | `` | `(ram, 0x73c3f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x73c3d8` | **CALL** | `` | `(ram, 0x32a8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x73c3dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x73c3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73c3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 33 | `0x73c3e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73c3e4` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 35 | `0x73c3e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 36 | `0x73c3e8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73c3ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x73c3ec` | **CBRANCH** | `` | `(ram, 0x73c394, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x73c414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x73c414` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 41 | `0x73c414` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 42 | `0x73c414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 43 | `0x73c414` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 44 | `0x73c414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x73c414` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 46 | `0x73c414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x73c414` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 48 | `0x73c414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x4a500, 2) | ? | — | 28 | 368 | 340 |
| iVar4 | (register, 0x4048, 2) | ? | — | 39 | 368 | 329 |
| iVar4 | (register, 0x4048, 2) | ? | — | 368 | 371 | 3 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 23 | 365 | 342 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 146 | 365 | 219 |
| iVar3 | (register, 0x4040, 4) | ? | — | 52 | 365 | 313 |
| this | (register, 0x4000, 8) | ? | — | 408 | 415 | 7 |
| this_00 | (register, 0x4000, 8) | ? | — | 151 | 313 | 162 |
| this_00 | (register, 0x4000, 8) | ? | — | 21 | 409 | 388 |
| this_00 | (register, 0x4000, 8) | ? | — | 138 | 416 | 278 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 72 | 152 | 80 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 44 | 57 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPatrolRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4048, 2) | 0x73c394 | INT_SEXT@0x73c394 |
| iVar3 | (register, 0x4040, 4) | 0x73c394 | INT_EQUAL@0x73c39c, INT_SLESS@0x73c3a0, INT_NOTEQUAL@0x73c3a8 |
| this_00 | (register, 0x4000, 8) | 0x73c394 | CALL@0x73c3d8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 37

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73c36c | — |
| block_1 | BlockNode | B1 | 0x73c388 | — |
| block_2 | BlockNode | B2 | 0x73c394 | — |
| block_3 | BlockNode | B3 | 0x73c400 | — |
| block_4 | BlockNode | B4 | 0x73c3a4 | — |
| block_5 | BlockNode | B5 | 0x73c408 | — |
| block_6 | BlockNode | B6 | 0x73c3a8 | — |
| block_7 | BlockNode | B7 | 0x73c3b0 | — |
| block_8 | BlockNode | B8 | 0x73c3f8 | — |
| block_9 | BlockNode | B9 | 0x73c3d4 | — |
| block_10 | BlockNode | B10 | 0x73c3f0 | — |
| block_11 | BlockNode | B11 | 0x73c3d8 | — |
| block_12 | BlockNode | B12 | 0x73c3dc | — |
| block_13 | BlockNode | B13 | 0x73c3f0 | — |
| stmt_0 | StmtNode | load | 0x73c37c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73c37c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x73c380 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73c380 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73c384 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x73c384 | 5 |
| expr_11 | ExprNode | None (ram, 0x73c3f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x73c388 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73c388 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73c394 | 8 |
| expr_17 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4048, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x73c394 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73c394 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x73c394 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 2) (unique, 0x4a500, 2), (register, 0x4048, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x73c398 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x73c39c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x73c3a0 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x73c3a0 | 15 |
| expr_31 | ExprNode | None (ram, 0x73c400, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x73c3a4 | 16 |
| expr_33 | ExprNode | None (ram, 0x73c408, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x73c3a8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x73c3ac | 18 |
| expr_37 | ExprNode | None (ram, 0x73c3f8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x73c3b0 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73c3b0 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73c3b4 | 21 |
| expr_43 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_44 | StmtNode | store | 0x73c3b8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x73c3b8 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_48 | StmtNode | load | 0x73c3bc | 24 |
| expr_49 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73c3bc | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x73c3d0 | 26 |
| expr_53 | ExprNode | None (unique, 0x4bb00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x73c3d4 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x73c3d4 | 28 |
| expr_57 | ExprNode | None (ram, 0x73c3f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | call | 0x73c3d8 | 29 |
| expr_59 | ExprNode | None (ram, 0x32a8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x73c3dc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73c3dc | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | store | 0x73c3e0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x73c3e0 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73c3e4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | load | 0x73c3e8 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73c3e8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73c3ec | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x73c3ec | 38 |
| expr_77 | ExprNode | None (ram, 0x73c394, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | return | 0x73c414 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x73c414 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x516, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x73c414 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (const, 0x384, 4) | — | — |
| stmt_84 | StmtNode | return | 0x73c414 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x73c414 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (const, 0x387, 4) | — | — |
| stmt_88 | StmtNode | return | 0x73c414 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x73c414 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0xc8, 4) | — | — |
| stmt_92 | StmtNode | return | 0x73c414 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x73c414 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (const, 0x516, 4) | — | — |
| stmt_96 | StmtNode | return | 0x73c414 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73c37c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73c37c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x73c380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 3 | 0x73c380 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73c384 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x73c384 | if ((unique, 0x31500, 1)) goto (ram, 0x73c3f0, 1) |  | (ram, 0x73c3f0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x73c388 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x73c388 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 8 | 0x73c394 | (unique, 0x7cb00, 4) = int_sext((register, 0x4048, 2)) | (unique, 0x7cb00, 4) | (register, 0x4048, 2) | inferred |
| 9 | 0x73c394 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x73c394 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x73c394 | (register, 0x4048, 2) = phi((unique, 0x4a500, 2), (register, 0x4048, 2)) | (register, 0x4048, 2) | (unique, 0x4a500, 2), (register, 0x4048, 2) | inferred |
| 12 | 0x73c398 | (unique, 0x22f00, 4) = (unique, 0x7cb00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 13 | 0x73c39c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 14 | 0x73c3a0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 15 | 0x73c3a0 | if ((unique, 0x2400, 1)) goto (ram, 0x73c400, 1) |  | (ram, 0x73c400, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x73c3a4 | if ((register, 0x108, 1)) goto (ram, 0x73c408, 1) |  | (ram, 0x73c408, 1), (register, 0x108, 1) | inferred |
| 17 | 0x73c3a8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (unique, 0x7cb00, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x7cb00, 4) | inferred |
| 18 | 0x73c3ac | if ((register, 0x108, 1)) goto (ram, 0x73c3f8, 1) |  | (ram, 0x73c3f8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x73c3b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x73c3b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 21 | 0x73c3b4 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 22 | 0x73c3b8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 23 | 0x73c3b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 24 | 0x73c3bc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x73c3bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x73c3d0 | goto *((unique, 0x4bb00, 2)) |  | (unique, 0x4bb00, 2) | inferred |
| 27 | 0x73c3d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 28 | 0x73c3d4 | if ((unique, 0x31300, 1)) goto (ram, 0x73c3f0, 1) |  | (ram, 0x73c3f0, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x73c3d8 | (ram, 0x32a8e0, 8)((register, 0x4000, 8)) |  | (ram, 0x32a8e0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x73c3dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x73c3dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x73c3e0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 33 | 0x73c3e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 34 | 0x73c3e4 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 35 | 0x73c3e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 36 | 0x73c3e8 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73c3ec | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x73c3ec | if ((unique, 0x31300, 1)) goto (ram, 0x73c394, 1) |  | (ram, 0x73c394, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x73c414 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x73c414 | (register, 0x4000, 4) = copy((const, 0x516, 4)) | (register, 0x4000, 4) | (const, 0x516, 4) | inferred |
| 41 | 0x73c414 | (register, 0x4000, 4) = copy((const, 0x384, 4)) | (register, 0x4000, 4) | (const, 0x384, 4) | inferred |
| 42 | 0x73c414 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x73c414 | (register, 0x4000, 4) = copy((const, 0x387, 4)) | (register, 0x4000, 4) | (const, 0x387, 4) | inferred |
| 44 | 0x73c414 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x73c414 | (register, 0x4000, 4) = copy((const, 0xc8, 4)) | (register, 0x4000, 4) | (const, 0xc8, 4) | inferred |
| 46 | 0x73c414 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x73c414 | (register, 0x4000, 4) = copy((const, 0x516, 4)) | (register, 0x4000, 4) | (const, 0x516, 4) | inferred |
| 48 | 0x73c414 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x73c36c\n0x73c384"]
    BB1["Block 1\n0x73c388\n0x73c390"]
    BB2["Block 2\n0x73c394\n0x73c3a0"]
    BB3["Block 3\n0x73c400\n0x73c414"]
    BB4["Block 4\n0x73c3a4\n0x73c3a4"]
    BB5["Block 5\n0x73c408\n0x73c414"]
    BB6["Block 6\n0x73c3a8\n0x73c3ac"]
    BB7["Block 7\n0x73c3b0\n0x73c3d0"]
    BB8["Block 8\n0x73c3f8\n0x73c414"]
    BB9["Block 9\n0x73c3d4\n0x73c3d4"]
    BB10["Block 10\n0x73c3f0\n0x73c414"]
    BB11["Block 11\n0x73c3d8\n0x73c3d8"]
    BB12["Block 12\n0x73c3dc\n0x73c3ec"]
    BB13["Block 13\n0x73c3f0\n0x73c414"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"switch case"| BB13
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB12
    BB7 -->|"switch case"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73c36c | 0x73c384 | 0 | 2 |
| 1 | 0x73c388 | 0x73c390 | 1 | 1 |
| 2 | 0x73c394 | 0x73c3a0 | 2 | 2 |
| 3 | 0x73c400 | 0x73c414 | 1 | 0 |
| 4 | 0x73c3a4 | 0x73c3a4 | 1 | 2 |
| 5 | 0x73c408 | 0x73c414 | 1 | 0 |
| 6 | 0x73c3a8 | 0x73c3ac | 1 | 2 |
| 7 | 0x73c3b0 | 0x73c3d0 | 1 | 5 |
| 8 | 0x73c3f8 | 0x73c414 | 2 | 0 |
| 9 | 0x73c3d4 | 0x73c3d4 | 1 | 2 |
| 10 | 0x73c3f0 | 0x73c414 | 1 | 0 |
| 11 | 0x73c3d8 | 0x73c3d8 | 2 | 1 |
| 12 | 0x73c3dc | 0x73c3ec | 2 | 2 |
| 13 | 0x73c3f0 | 0x73c414 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x73c36c\n0x73c387"]
    BB1["Block 1\n0x73c388\n0x73c393"]
    BB2["Block 2\n0x73c394\n0x73c3a3"]
    BB3["Block 3\n0x73c3a4\n0x73c3a7"]
    BB4["Block 4\n0x73c3a8\n0x73c3af"]
    BB5["Block 5\n0x73c3b0\n0x73c3c7"]
    BB6["Block 6\n0x73c3c8\n0x73c3cf"]
    BB7["Block 7\n0x73c3d0\n0x73c3d3"]
    BB8["Block 8\n0x73c3d4\n0x73c3d7"]
    BB9["Block 9\n0x73c3d8\n0x73c3db"]
    BB10["Block 10\n0x73c3dc\n0x73c3ef"]
    BB11["Block 11\n0x73c3f0\n0x73c3f7"]
    BB12["Block 12\n0x73c3f8\n0x73c3ff"]
    BB13["Block 13\n0x73c400\n0x73c407"]
    BB14["Block 14\n0x73c408\n0x73c40b"]
    BB15["Block 15\n0x73c40c\n0x73c417"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB11
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB9
    BB7 -->|"COMPUTED JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73c36c | 0x73c387 | 7 |
| 1 | 0x73c388 | 0x73c393 | 3 |
| 2 | 0x73c394 | 0x73c3a3 | 4 |
| 3 | 0x73c3a4 | 0x73c3a7 | 1 |
| 4 | 0x73c3a8 | 0x73c3af | 2 |
| 5 | 0x73c3b0 | 0x73c3c7 | 6 |
| 6 | 0x73c3c8 | 0x73c3cf | 2 |
| 7 | 0x73c3d0 | 0x73c3d3 | 1 |
| 8 | 0x73c3d4 | 0x73c3d7 | 1 |
| 9 | 0x73c3d8 | 0x73c3db | 1 |
| 10 | 0x73c3dc | 0x73c3ef | 5 |
| 11 | 0x73c3f0 | 0x73c3f7 | 2 |
| 12 | 0x73c3f8 | 0x73c3ff | 2 |
| 13 | 0x73c400 | 0x73c407 | 2 |
| 14 | 0x73c408 | 0x73c40b | 1 |
| 15 | 0x73c40c | 0x73c417 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 7 | 11 |
| 7 | 12 |
| 0 | 13 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 7 | — | 5 | 0..4 | 13, 9, 11, 12, 8 | out_edges=5 |
| jump_table_candidate | 7 | 0x73c3d0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPatrolRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32a8e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSubTaskType["GetSubTaskType"]
    Reverse_callee["Reverse"]
    GetSubTaskType -->|"call"| Reverse_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Reverse` | `CPatrolRoute` | `0x32a8e0` | `0x73c3d8` | No | Yes | Reverse |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882d78` | — | — | INDIRECTION | No | Yes |
| `0x8fb418` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowPatrolRoute::GetSubTaskType | CTaskComplexFollowPatrolRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPatrolRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPatrolRoute {
        CTaskComplex super_CTaskComplex
        int16 m_iMode
        int16 m_iRouteTraversals
        int16 m_iMoveState
        int16 m_iProgress
        CreateTask()
        CTaskComplexFollowPatrolRoute()
        CTaskComplexFollowPatrolRoute()
        CreateTask()
        CTaskComplexFollowPatrolRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939698`
