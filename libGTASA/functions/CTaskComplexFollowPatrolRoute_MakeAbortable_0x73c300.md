# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexFollowPatrolRoute::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73c300` |
| **Signature** | `bool MakeAbortable(CTaskComplexFollowPatrolRoute * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexFollowPatrolRoute` |
| **Class** | `CTaskComplexFollowPatrolRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x73c300` .. `0x73c36b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6198
DWARF DIE: fca0de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexFollowPatrolRoute * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73c300
 * Qualified namespace: CTaskComplexFollowPatrolRoute
 * Class / struct (namespace): CTaskComplexFollowPatrolRoute
 * Signature: bool MakeAbortable(CTaskComplexFollowPatrolRoute * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexFollowPatrolRoute * | CTaskComplexFollowPatrolRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:6198
   DWARF DIE: fca0de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexFollowPatrolRoute * this, CPed * pPed,
   int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexFollowPatrolRoute::MakeAbortable
          (CTaskComplexFollowPatrolRoute *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  uint uVar3;
  CTask *pCVar4;
  CMatrix *pCVar5;
  
  if (iPriority == 0) {
    this->m_pRoute->m_iRouteSize = 0;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar4 = (this->super_CTaskComplex).m_pSubTask;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  (this->m_PedPositionWhenAborted).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  RVar2 = (pCVar1->m_translate).super_RwV3d.y;
  (this->m_PedPositionWhenAborted).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  (this->m_PedPositionWhenAborted).super_RwV3d.y = RVar2;
  uVar3 = (*pCVar4->_vptr_CTask[7])();
  this->field_0x30 = this->field_0x30 & 0xfc | this->field_0x30 & 1 | (byte)((uVar3 & 1) << 1);
  return SUB41(uVar3 & 1,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73c310` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x73c310` | **CBRANCH** | `` | `(ram, 0x73c31c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x73c314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x73c314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73c318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000037, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x73c318` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73c31c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x73c31c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73c31c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73c31c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73c31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73c320` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73c320` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73c320` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73c320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73c324` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x73c324` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73c324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73c328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73c32c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x73c330` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x73c330` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c7, 8), (unique, 0x100001cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x73c330` | **COPY** | `(unique, 0x100001c7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x73c330` | **COPY** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001d7, 8)` | Direct copy/assignment of a value |
| 24 | `0x73c330` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x73c334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x73c334` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73c334` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73c334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73c338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x73c338` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73c338` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73c338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73c33c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73c33c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73c33c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73c33c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73c33c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73c33c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73c33c` | **LOAD** | `(unique, 0x1000018f, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 40 | `0x73c33c` | **LOAD** | `(unique, 0x10000193, 4)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 41 | `0x73c340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x1000018f, 4)` | Store value to memory address |
| 42 | `0x73c340` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73c340` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73c340` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73c340` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73c340` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73c340` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73c340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x10000193, 4)` | Store value to memory address |
| 49 | `0x73c344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 50 | `0x73c344` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73c348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x73c348` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x73c34c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x73c350` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x73c350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73c354` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 57 | `0x73c358` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Left bit shift |
| 58 | `0x73c358` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 59 | `0x73c358` | **INT_OR** | `(unique, 0x10000026, 1)` | `(unique, 0x10000029, 1), (unique, 0x1000002a, 1)` | Bitwise OR |
| 60 | `0x73c358` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000025, 1), (unique, 0x10000026, 1)` | Bitwise OR |
| 61 | `0x73c358` | **INT_AND** | `(unique, 0x10000029, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 62 | `0x73c35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 63 | `0x73c35c` | **SUBPIECE** | `(unique, 0x1000002a, 1)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x73c35c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73c368` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 66 | `0x73c368` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 34 | 186 | 152 |
| uVar3 | (register, 0x4000, 4) | ? | — | 72 | 76 | 4 |
| RVar2 | (unique, 0x10000193, 4) | ? | — | 215 | 222 | 7 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 116 | 211 | 95 |
| pCVar1 | (unique, 0x100001c7, 8) | ? | — | 116 | 223 | 107 |
| pCVar1 | (unique, 0x100001cf, 8) | ? | — | 116 | 224 | 108 |
| iPriority | (register, 0x4010, 4) | ? | — | 17 | 17 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 172 | 174 | 2 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| pCVar5 | (register, 0x4040, 8) | ? | — | 25 | 178 | 153 |
| this | (register, 0x4000, 8) | ? | — | 170 | 219 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskComplexFollowPatrolRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x73c330 | PTRSUB@0x73c334, PTRSUB@0x73c33c, PTRSUB@0x73c33c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73c300 | — |
| block_1 | BlockNode | B1 | 0x73c314 | — |
| block_2 | BlockNode | B2 | 0x73c31c | — |
| block_3 | BlockNode | B3 | 0x73c330 | — |
| block_4 | BlockNode | B4 | 0x73c330 | — |
| stmt_0 | StmtNode | assignment | 0x73c310 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x73c310 | 1 |
| expr_3 | ExprNode | None (ram, 0x73c31c, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | load | 0x73c314 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73c314 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | store | 0x73c318 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000037, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x73c318 | 5 |
| expr_11 | ExprNode | (unique, 0x10000037, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x73c31c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73c31c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73c31c | 8 |
| expr_17 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73c31c | 9 |
| expr_19 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73c31c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73c320 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73c320 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73c320 | 13 |
| expr_27 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73c320 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x73c324 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73c324 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73c324 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73c328 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73c32c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x73c330 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x73c330 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c7, 8), (unique, 0x100001cf, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73c330 | 22 |
| expr_45 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73c330 | 23 |
| expr_47 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73c330 | 24 |
| expr_49 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x73c334 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73c334 | 26 |
| expr_53 | ExprNode | (unique, 0x10000077, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73c334 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73c334 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x73c338 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x73c338 | 30 |
| expr_61 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73c338 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73c338 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73c33c | 33 |
| expr_67 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73c33c | 34 |
| expr_69 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73c33c | 35 |
| expr_71 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73c33c | 36 |
| expr_73 | ExprNode | (unique, 0x10000177, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73c33c | 37 |
| expr_75 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73c33c | 38 |
| expr_77 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x73c33c | 39 |
| expr_79 | ExprNode | (unique, 0x1000018f, 4) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_80 | StmtNode | load | 0x73c33c | 40 |
| expr_81 | ExprNode | (unique, 0x10000193, 4) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_82 | StmtNode | store | 0x73c340 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x1000018f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x73c340 | 42 |
| expr_85 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73c340 | 43 |
| expr_87 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73c340 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73c340 | 45 |
| expr_91 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73c340 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73c340 | 47 |
| expr_95 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | store | 0x73c340 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x10000193, 4) | — | — |
| stmt_98 | StmtNode | load | 0x73c344 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73c344 | 50 |
| expr_101 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x73c348 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73c348 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x73c34c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | load | 0x73c350 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73c350 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73c354 | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x73c358 | 57 |
| expr_115 | ExprNode | (unique, 0x28200, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x73c358 | 58 |
| expr_117 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x73c358 | 59 |
| expr_119 | ExprNode | (unique, 0x10000026, 1) (unique, 0x10000029, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x73c358 | 60 |
| expr_121 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000025, 1), (unique, 0x10000026, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x73c358 | 61 |
| expr_123 | ExprNode | (unique, 0x10000029, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | store | 0x73c35c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x73c35c | 63 |
| expr_127 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x28200, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x73c35c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | return | 0x73c368 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x73c368 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73c310 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x73c310 | if ((unique, 0x31300, 1)) goto (ram, 0x73c31c, 1) |  | (ram, 0x73c31c, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x73c314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x73c314 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x73c318 | *((unique, 0x10000037, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000037, 8), (const, 0x0, 4) | exact |
| 5 | 0x73c318 | (unique, 0x10000037, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73c31c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x73c31c | (unique, 0x1000003f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73c31c | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73c31c | (unique, 0x1000011f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73c31c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (const, 0x18, 8) | inferred |
| 11 | 0x73c320 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73c320 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73c320 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73c320 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 15 | 0x73c324 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x73c324 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73c324 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8), (const, 0x10, 8) | inferred |
| 18 | 0x73c328 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 19 | 0x73c32c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73c330 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x73c330 | (unique, 0x3b500, 8) = phi((unique, 0x100001c7, 8), (unique, 0x100001cf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c7, 8), (unique, 0x100001cf, 8) | inferred |
| 22 | 0x73c330 | (unique, 0x100001c7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c7, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x73c330 | (unique, 0x100001cf, 8) = copy((unique, 0x100001d7, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001d7, 8) | inferred |
| 24 | 0x73c330 | (unique, 0x100001d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d7, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x73c334 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x73c334 | (unique, 0x10000077, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73c334 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73c334 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8) | inferred |
| 29 | 0x73c338 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x73c338 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 31 | 0x73c338 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73c338 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 33 | 0x73c33c | (unique, 0x1000015f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x73c33c | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73c33c | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73c33c | (unique, 0x10000177, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73c33c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 38 | 0x73c33c | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x4, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x4, 8) | inferred |
| 39 | 0x73c33c | (unique, 0x1000018f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000018f, 4) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 40 | 0x73c33c | (unique, 0x10000193, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000193, 4) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 41 | 0x73c340 | *((unique, 0x100001a7, 8)) = (unique, 0x1000018f, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x1000018f, 4) | exact |
| 42 | 0x73c340 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 43 | 0x73c340 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73c340 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73c340 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 46 | 0x73c340 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73c340 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x4, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x4, 8) | inferred |
| 48 | 0x73c340 | *((unique, 0x100001bf, 8)) = (unique, 0x10000193, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x10000193, 4) | exact |
| 49 | 0x73c344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 50 | 0x73c344 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73c348 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x73c348 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 53 | 0x73c34c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 54 | 0x73c350 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x73c350 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 56 | 0x73c354 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 57 | 0x73c358 | (unique, 0x28200, 4) = int_left((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 58 | 0x73c358 | (unique, 0x10000025, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x10000025, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 59 | 0x73c358 | (unique, 0x10000026, 1) = int_or((unique, 0x10000029, 1), (unique, 0x1000002a, 1)) | (unique, 0x10000026, 1) | (unique, 0x10000029, 1), (unique, 0x1000002a, 1) | inferred |
| 60 | 0x73c358 | (unique, 0x74700, 1) = int_or((unique, 0x10000025, 1), (unique, 0x10000026, 1)) | (unique, 0x74700, 1) | (unique, 0x10000025, 1), (unique, 0x10000026, 1) | inferred |
| 61 | 0x73c358 | (unique, 0x10000029, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000029, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 62 | 0x73c35c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 63 | 0x73c35c | (unique, 0x1000002a, 1) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x1000002a, 1) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 64 | 0x73c35c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 65 | 0x73c368 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 66 | 0x73c368 | (register, 0x4000, 1) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73c300\n0x73c310"]
    BB1["Block 1\n0x73c314\n0x73c318"]
    BB2["Block 2\n0x73c31c\n0x73c330"]
    BB3["Block 3\n0x73c330\n0x73c330"]
    BB4["Block 4\n0x73c330\n0x73c368"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73c300 | 0x73c310 | 0 | 2 |
| 1 | 0x73c314 | 0x73c318 | 1 | 1 |
| 2 | 0x73c31c | 0x73c330 | 2 | 2 |
| 3 | 0x73c330 | 0x73c330 | 1 | 1 |
| 4 | 0x73c330 | 0x73c368 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x73c300\n0x73c313"]
    BB1["Block 1\n0x73c314\n0x73c31b"]
    BB2["Block 2\n0x73c31c\n0x73c36b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73c300 | 0x73c313 | 5 |
| 1 | 0x73c314 | 0x73c31b | 2 |
| 2 | 0x73c31c | 0x73c36b | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplexFollowPatrolRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000037, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73c34c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882d70` | — | — | INDIRECTION | No | Yes |
| `0x8fb3f8` | — | — | DATA | No | Yes |
| `0x9396e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowPatrolRoute::MakeAbortable | CTaskComplexFollowPatrolRoute | WRITE | Yes | Yes |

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
