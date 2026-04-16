# Function: `UpdatePathNodes`

> **Qualified Name:** `CTaskComplexWander::UpdatePathNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737bbc` |
| **Signature** | `void UpdatePathNodes(CTaskComplexWander * this, CPed * pPed, uint8 iDir, CNodeAddress * lastNode, CNodeAddress * nextNode, uint8 * iNewDir)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x737bbc` .. `0x737c07` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3421
DWARF DIE: fc3629
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdatePathNodes(CTaskComplexWander * this, CPed * pPed, uint8 iDir, CNodeAddress * lastNode, CNodeAddress * nextNode, uint8 * iNewDir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x737bbc
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: void UpdatePathNodes(CTaskComplexWander * this, CPed * pPed, uint8 iDir, CNodeAddress * lastNode, CNodeAddress * nextNode, uint8 * iNewDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNextNodeWandering @ 0x328520 | CPathFind
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CPed * | CPed
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: uint8 * | uint8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3421
   DWARF DIE: fc3629
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdatePathNodes(CTaskComplexWander * this, CPed * pPed, uint8
   iDir, CNodeAddress * lastNode, CNodeAddress * nextNode, uint8 * iNewDir) */

void __thiscall
CTaskComplexWander::UpdatePathNodes
          (CTaskComplexWander *this,CPed *pPed,uint8 iDir,CNodeAddress *lastNode,
          CNodeAddress *nextNode,uint8 *iNewDir)

{
  RwV3d *pRVar1;
  CMatrix *pCVar2;
  
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
  *lastNode = *nextNode;
  nextNode->Region = 0xffff;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pRVar1 = (RwV3d *)&(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&pCVar2->tx;
  }
  CPathFind::FindNextNodeWandering(&ThePaths,'\x01',(CVector)*pRVar1,lastNode,nextNode,iDir,iNewDir)
  ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x737bbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 1 | `0x737bc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2 | `0x737bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0xffff, 2)` | Store value to memory address |
| 3 | `0x737bcc` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x737bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x737bd0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x737bd0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x737bd0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x737bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x737bd4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x737bd4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x737bd4` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x737bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x737bdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x737be0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x737be4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x737be4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000be, 8), (unique, 0x100000c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x737be4` | **COPY** | `(unique, 0x100000be, 8)` | `(unique, 0x100000ce, 8)` | Direct copy/assignment of a value |
| 18 | `0x737be4` | **COPY** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000d6, 8)` | Direct copy/assignment of a value |
| 19 | `0x737be4` | **CAST** | `(unique, 0x100000ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x737be4` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x737bec` | **LOAD** | `(unique, 0x10000029, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 22 | `0x737c04` | **CALL** | `` | `(ram, 0x328520, 8), (unique, 0x10000036, 8), (const, 0x1, 1), (unique...` | Direct function call |
| 23 | `0x737c04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x737c04` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x737c04` | **CAST** | `(unique, 0x100000de, 12)` | `(unique, 0x10000029, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 13 | 136 | 123 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 78 | 128 | 50 |
| pRVar1 | (unique, 0x100000be, 8) | ? | — | 78 | 147 | 69 |
| pRVar1 | (unique, 0x100000c6, 8) | ? | — | 78 | 148 | 70 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 132 | 134 | 2 |
| lastNode | (register, 0x4018, 8) | ? | — | 8 | 67 | 59 |
| iDir | (register, 0x4010, 1) | ? | — | 67 | 67 | 0 |
| iNewDir | (register, 0x4028, 8) | ? | — | 67 | 67 | 0 |
| nextNode | (register, 0x4020, 8) | ? | — | 1 | 131 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWander * | 1 |
| pPed | CPed * | 1 |
| lastNode | CNodeAddress * | 1 |
| iDir | typedef uint8 uchar | 1 |
| iNewDir | uint8 * | 1 |
| nextNode | CNodeAddress * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x737be4 | LOAD@0x737bec |

### SSA Def-Use Graph

Nodes: 10 | Edges: 18

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x737bbc | — |
| block_1 | BlockNode | B1 | 0x737be4 | — |
| block_2 | BlockNode | B2 | 0x737be4 | — |
| stmt_0 | StmtNode | load | 0x737bbc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_2 | StmtNode | store | 0x737bc8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | store | 0x737bcc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x737bcc | 3 |
| expr_7 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x737bd0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x737bd0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x737bd0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x737bd0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x737bd0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x737bd4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x737bd4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x737bd4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x737bd4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x737bdc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x737be0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x737be4 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x737be4 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000be, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x737be4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x737be4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x737be4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x737be4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | load | 0x737bec | 21 |
| expr_43 | ExprNode | (unique, 0x10000029, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_44 | StmtNode | call | 0x737c04 | 22 |
| expr_45 | ExprNode | None (ram, 0x328520, 8), (unique, 0x10000036, 8), (const, 0x1, 1), (unique, 0... | — | — |
| stmt_46 | StmtNode | return | 0x737c04 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x737c04 | 24 |
| expr_49 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x737c04 | 25 |
| expr_51 | ExprNode | (unique, 0x100000de, 12) (unique, 0x10000029, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x737bbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 1 | 0x737bc8 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 2 | 0x737bcc | *((unique, 0x1000003e, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0xffff, 2) | exact |
| 3 | 0x737bcc | (unique, 0x1000003e, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 4 | 0x737bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x737bd0 | (unique, 0x10000046, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x737bd0 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 7 | 0x737bd0 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x737bd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x18, 8) | inferred |
| 9 | 0x737bd4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x737bd4 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 11 | 0x737bd4 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 12 | 0x737bd4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 13 | 0x737bdc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x737be0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x737be4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x737be4 | (unique, 0x3b500, 8) = phi((unique, 0x100000be, 8), (unique, 0x100000c6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000be, 8), (unique, 0x100000c6, 8) | inferred |
| 17 | 0x737be4 | (unique, 0x100000be, 8) = copy((unique, 0x100000ce, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000ce, 8) | inferred |
| 18 | 0x737be4 | (unique, 0x100000c6, 8) = copy((unique, 0x100000d6, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000d6, 8) | inferred |
| 19 | 0x737be4 | (unique, 0x100000ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ce, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x737be4 | (unique, 0x100000d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d6, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x737bec | (unique, 0x10000029, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000029, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 22 | 0x737c04 | (ram, 0x328520, 8)((unique, 0x10000036, 8), (const, 0x1, 1), (unique, 0x100000de, 12), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4010, 1), (register, 0x4028, 8)) |  | (ram, 0x328520, 8), (unique, 0x10000036, 8), (const, 0x1, 1), (uniq... | inferred |
| 23 | 0x737c04 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x737c04 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 25 | 0x737c04 | (unique, 0x100000de, 12) = cast((unique, 0x10000029, 12)) | (unique, 0x100000de, 12) | (unique, 0x10000029, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x737bbc\n0x737be4"]
    BB1["Block 1\n0x737be4\n0x737be4"]
    BB2["Block 2\n0x737be4\n0x737c04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737bbc | 0x737be4 | 0 | 2 |
| 1 | 0x737be4 | 0x737be4 | 1 | 1 |
| 2 | 0x737be4 | 0x737c04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x737bbc\n0x737c07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x737bbc | 0x737c07 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWander * |
| parameter | pPed | CPed * |
| parameter | lastNode | CNodeAddress * |
| parameter | iDir | typedef uint8 uchar |
| parameter | iNewDir | uint8 * |
| parameter | nextNode | CNodeAddress * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0x1000003e, 8) |
| call_arg | callee: (ram, 0x328520, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePathNodes["UpdatePathNodes"]
    FindNextNodeWandering_callee["FindNextNodeWandering"]
    UpdatePathNodes -->|"call"| FindNextNodeWandering_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNextNodeWandering` | `CPathFind` | `0x328520` | `0x737c04` | No | Yes | FindNextNodeWandering |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882af0` | — | — | INDIRECTION | No | Yes |
| `0x8fa8f0` | — | — | DATA | No | Yes |
| `0x92c358` | — | — | DATA | No | Yes |
| `0x938400` | — | — | DATA | No | Yes |
| `0x938498` | — | — | DATA | No | Yes |
| `0x939ca0` | — | — | DATA | No | Yes |
| `0x9393a0` | — | — | DATA | No | Yes |
| `0x939528` | — | — | DATA | No | Yes |
| `0x939970` | — | — | DATA | No | Yes |
| `0x939a08` | — | — | DATA | No | Yes |
| `0x939aa0` | — | — | DATA | No | Yes |
| `0x939e28` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
