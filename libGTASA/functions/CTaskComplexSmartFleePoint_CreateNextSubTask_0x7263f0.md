# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexSmartFleePoint::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7263f0` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexSmartFleePoint * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSmartFleePoint` |
| **Class** | `CTaskComplexSmartFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x7263f0` .. `0x72648f` |

## Function Metadata

**Comment:**

TaskFlee.cpp:618
DWARF DIE: f7dedd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSmartFleePoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7263f0
 * Qualified namespace: CTaskComplexSmartFleePoint
 * Class / struct (namespace): CTaskComplexSmartFleePoint
 * Signature: CTask * CreateNextSubTask(CTaskComplexSmartFleePoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetNodeHeadingFromVector @ 0x32d240 | CGeneral
 * CALLEE: CreateSubTask @ 0x72627c | CTaskComplexSmartFleePoint
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:618
   DWARF DIE: f7dedd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSmartFleePoint * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexSmartFleePoint::CreateNextSubTask(CTaskComplexSmartFleePoint *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint16 uVar2;
  int iVar3;
  CTask *pCVar4;
  CMatrix *pCVar5;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar3 == 0xcb) {
    iVar3 = 0xf4;
  }
  else if (iVar3 == 0xf4) {
    iVar3 = 0x516;
  }
  else {
    if (iVar3 != 0x2ca) {
      return (CTask *)0x0;
    }
                    /* Begin: inline UINT8 ComputeFleeDir(CTaskComplexSmartFleePoint * this, CPed *
                       pPed)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    uVar2 = CGeneral::GetNodeHeadingFromVector
                      ((pCVar1->m_translate).super_RwV3d.x - (this->m_vFleePos).super_RwV3d.x,
                       (pCVar1->m_translate).super_RwV3d.y - (this->m_vFleePos).super_RwV3d.y);
    this->m_iFleeDir = (UINT8)uVar2;
    iVar3 = 0x390;
  }
  pCVar4 = CreateSubTask(this,iVar3,pPed);
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x726400` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x726400` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x726400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x726408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 4 | `0x726408` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72640c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x72640c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x726410` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x726414` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 9 | `0x726418` | **CBRANCH** | `` | `(ram, 0x726460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72641c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 11 | `0x726420` | **CBRANCH** | `` | `(ram, 0x726468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x726424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2ca, 4)` | Integer inequality comparison (!=) |
| 13 | `0x726428` | **CBRANCH** | `` | `(ram, 0x726480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x72642c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x72642c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72642c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72642c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72642c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x726430` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x726430` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x726430` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x726430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x726434` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 24 | `0x726434` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x726434` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x726434` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x726434` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x726434` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x726434` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x726434` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x726438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72643c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x726440` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x726440` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000158, 8), (unique, 0x10000160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x726440` | **COPY** | `(unique, 0x10000158, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x726440` | **COPY** | `(unique, 0x10000160, 8)` | `(unique, 0x10000168, 8)` | Direct copy/assignment of a value |
| 37 | `0x726440` | **CAST** | `(unique, 0x10000168, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x726444` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 39 | `0x726444` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x726444` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x726444` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x726444` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x726444` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x726444` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x726444` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x726448` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 47 | `0x72644c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 48 | `0x726450` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 49 | `0x726454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 50 | `0x726454` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x726454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x726458` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x390, 4)` | Direct copy/assignment of a value |
| 53 | `0x72645c` | **BRANCH** | `` | `(ram, 0x72646c, 1)` | Unconditional jump to target address |
| 54 | `0x726460` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xf4, 4)` | Direct copy/assignment of a value |
| 55 | `0x726464` | **BRANCH** | `` | `(ram, 0x72646c, 1)` | Unconditional jump to target address |
| 56 | `0x726468` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 57 | `0x72646c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x72647c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x72627c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 59 | `0x72647c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 60 | `0x726484` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x72648c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 2) | ? | — | 129 | 192 | 63 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 190 | 396 | 206 |
| pCVar1 | (unique, 0x10000158, 8) | ? | — | 190 | 420 | 230 |
| pCVar1 | (unique, 0x10000160, 8) | ? | — | 190 | 421 | 231 |
| pPed | (register, 0x4008, 8) | ? | — | 150 | 388 | 238 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 65 | 394 | 329 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 150 | 151 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 29 | 57 | 28 |
| iVar3 | (register, 0x4008, 4) | ? | — | 150 | 365 | 215 |
| iVar3 | (register, 0x4008, 4) | ? | — | 362 | 365 | 3 |
| iVar3 | (register, 0x4008, 4) | ? | — | 363 | 365 | 2 |
| iVar3 | (register, 0x4008, 4) | ? | — | 364 | 365 | 1 |
| this | (register, 0x4000, 8) | ? | — | 150 | 398 | 248 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSmartFleePoint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexSmartFleePoint * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x726440 | PTRSUB@0x726444, PTRSUB@0x726444 |
| iVar3 | (register, 0x4008, 4) | 0x72646c | CALL@0x72647c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7263f0 | — |
| block_1 | BlockNode | B1 | 0x726460 | — |
| block_2 | BlockNode | B2 | 0x72641c | — |
| block_3 | BlockNode | B3 | 0x726468 | — |
| block_4 | BlockNode | B4 | 0x726424 | — |
| block_5 | BlockNode | B5 | 0x726480 | — |
| block_6 | BlockNode | B6 | 0x72642c | — |
| block_7 | BlockNode | B7 | 0x726440 | — |
| block_8 | BlockNode | B8 | 0x726440 | — |
| block_9 | BlockNode | B9 | 0x72646c | — |
| stmt_0 | StmtNode | load | 0x726400 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x726400 | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x726400 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x726408 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x726408 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x72640c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72640c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x726410 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x726414 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x726418 | 9 |
| expr_19 | ExprNode | None (ram, 0x726460, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x72641c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf4, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x726420 | 11 |
| expr_23 | ExprNode | None (ram, 0x726468, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x726424 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2ca, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x726428 | 13 |
| expr_27 | ExprNode | None (ram, 0x726480, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x72642c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72642c | 15 |
| expr_31 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72642c | 16 |
| expr_33 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72642c | 17 |
| expr_35 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72642c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x726430 | 19 |
| expr_39 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x726430 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x726430 | 21 |
| expr_43 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x726430 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x726434 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x726434 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x726434 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x726434 | 26 |
| expr_53 | ExprNode | (unique, 0x10000070, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x726434 | 27 |
| expr_55 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x726434 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x726434 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x726434 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e8, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x726438 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72643c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x726440 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x726440 | 34 |
| expr_69 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000158, 8), (unique, 0x10000160, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x726440 | 35 |
| expr_71 | ExprNode | (unique, 0x10000158, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x726440 | 36 |
| expr_73 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000168, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x726440 | 37 |
| expr_75 | ExprNode | (unique, 0x10000168, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | load | 0x726444 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_78 | StmtNode | load | 0x726444 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x726444 | 40 |
| expr_81 | ExprNode | (unique, 0x10000090, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x726444 | 41 |
| expr_83 | ExprNode | (unique, 0x10000098, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x726444 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x726444 | 43 |
| expr_87 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x726444 | 44 |
| expr_89 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x726444 | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000100, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x726448 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x72644c | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | call | 0x726450 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 2) (ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_98 | StmtNode | store | 0x726454 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x726454 | 50 |
| expr_101 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 2), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x726454 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x726458 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 4) (const, 0x390, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x72645c | 53 |
| expr_107 | ExprNode | None (ram, 0x72646c, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x726460 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 4) (const, 0xf4, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x726464 | 55 |
| expr_111 | ExprNode | None (ram, 0x72646c, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x726468 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x72646c | 57 |
| expr_115 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_116 | StmtNode | call | 0x72647c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x72627c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_118 | StmtNode | return | 0x72647c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x726484 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x72648c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x726400 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x726400 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x726400 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x10, 8) | inferred |
| 3 | 0x726408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 4 | 0x726408 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72640c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x72640c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x726410 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x726414 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 9 | 0x726418 | if ((register, 0x108, 1)) goto (ram, 0x726460, 1) |  | (ram, 0x726460, 1), (register, 0x108, 1) | inferred |
| 10 | 0x72641c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf4, 4) | inferred |
| 11 | 0x726420 | if ((register, 0x108, 1)) goto (ram, 0x726468, 1) |  | (ram, 0x726468, 1), (register, 0x108, 1) | inferred |
| 12 | 0x726424 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2ca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2ca, 4) | inferred |
| 13 | 0x726428 | if ((register, 0x108, 1)) goto (ram, 0x726480, 1) |  | (ram, 0x726480, 1), (register, 0x108, 1) | inferred |
| 14 | 0x72642c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x72642c | (unique, 0x10000048, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x72642c | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72642c | (unique, 0x10000110, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72642c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8), (const, 0x18, 8) | inferred |
| 19 | 0x726430 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x726430 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 21 | 0x726430 | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x726430 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 23 | 0x726434 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 24 | 0x726434 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x726434 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 26 | 0x726434 | (unique, 0x10000070, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x726434 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 28 | 0x726434 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 29 | 0x726434 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 30 | 0x726434 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e8, 8), (const, 0x4, 8) | inferred |
| 31 | 0x726438 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 32 | 0x72643c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x726440 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x726440 | (unique, 0x3b500, 8) = phi((unique, 0x10000158, 8), (unique, 0x10000160, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000158, 8), (unique, 0x10000160, 8) | inferred |
| 35 | 0x726440 | (unique, 0x10000158, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000158, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x726440 | (unique, 0x10000160, 8) = copy((unique, 0x10000168, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000168, 8) | inferred |
| 37 | 0x726440 | (unique, 0x10000168, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000168, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x726444 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 39 | 0x726444 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x726444 | (unique, 0x10000090, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x726444 | (unique, 0x10000098, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x726444 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 43 | 0x726444 | (unique, 0x10000100, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 44 | 0x726444 | (unique, 0x10000138, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x726444 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000100, 8), (const, 0x4, 8) | inferred |
| 46 | 0x726448 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x72644c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x726450 | (register, 0x4000, 2) = (ram, 0x32d240, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x4000, 2) | (ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x726454 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 50 | 0x726454 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 2), (const, 0x0, 4) | inferred |
| 51 | 0x726454 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 52 | 0x726458 | (register, 0x4008, 4) = copy((const, 0x390, 4)) | (register, 0x4008, 4) | (const, 0x390, 4) | inferred |
| 53 | 0x72645c | branch((ram, 0x72646c, 1)) |  | (ram, 0x72646c, 1) | inferred |
| 54 | 0x726460 | (register, 0x4008, 4) = copy((const, 0xf4, 4)) | (register, 0x4008, 4) | (const, 0xf4, 4) | inferred |
| 55 | 0x726464 | branch((ram, 0x72646c, 1)) |  | (ram, 0x72646c, 1) | inferred |
| 56 | 0x726468 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 57 | 0x72646c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 58 | 0x72647c | (register, 0x4000, 8) = (ram, 0x72627c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x72627c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 59 | 0x72647c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x726484 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x72648c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7263f0\n0x726418"]
    BB1["Block 1\n0x726460\n0x726464"]
    BB2["Block 2\n0x72641c\n0x726420"]
    BB3["Block 3\n0x726468\n0x726468"]
    BB4["Block 4\n0x726424\n0x726428"]
    BB5["Block 5\n0x726480\n0x72648c"]
    BB6["Block 6\n0x72642c\n0x726440"]
    BB7["Block 7\n0x726440\n0x726440"]
    BB8["Block 8\n0x726440\n0x72645c"]
    BB9["Block 9\n0x72646c\n0x72647c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7263f0 | 0x726418 | 0 | 2 |
| 1 | 0x726460 | 0x726464 | 1 | 1 |
| 2 | 0x72641c | 0x726420 | 1 | 2 |
| 3 | 0x726468 | 0x726468 | 1 | 1 |
| 4 | 0x726424 | 0x726428 | 1 | 2 |
| 5 | 0x726480 | 0x72648c | 1 | 0 |
| 6 | 0x72642c | 0x726440 | 1 | 2 |
| 7 | 0x726440 | 0x726440 | 1 | 1 |
| 8 | 0x726440 | 0x72645c | 2 | 1 |
| 9 | 0x72646c | 0x72647c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7263f0\n0x72641b"]
    BB1["Block 1\n0x72641c\n0x726423"]
    BB2["Block 2\n0x726424\n0x72642b"]
    BB3["Block 3\n0x72642c\n0x72645f"]
    BB4["Block 4\n0x726460\n0x726467"]
    BB5["Block 5\n0x726468\n0x72646b"]
    BB6["Block 6\n0x72646c\n0x72647f"]
    BB7["Block 7\n0x726480\n0x72648f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7263f0 | 0x72641b | 11 |
| 1 | 0x72641c | 0x726423 | 2 |
| 2 | 0x726424 | 0x72642b | 2 |
| 3 | 0x72642c | 0x72645f | 13 |
| 4 | 0x726460 | 0x726467 | 2 |
| 5 | 0x726468 | 0x72646b | 1 |
| 6 | 0x72646c | 0x72647f | 5 |
| 7 | 0x726480 | 0x72648f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSmartFleePoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d240, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x72627c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    GetNodeHeadingFromVector_callee["GetNodeHeadingFromVector"]
    CreateNextSubTask -->|"call"| GetNodeHeadingFromVector_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x726410` | Yes | No |  |
| `GetNodeHeadingFromVector` | `CGeneral` | `0x32d240` | `0x726450` | No | Yes | GetNodeHeadingFromVector |
| `CreateSubTask` | `CTaskComplexSmartFleePoint` | `0x72627c` | `0x72647c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8821a8` | — | — | INDIRECTION | No | Yes |
| `0x8f8228` | — | — | DATA | No | Yes |
| `0x9385f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSmartFleePoint::CreateNextSubTask | CTaskComplexSmartFleePoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSmartFleePoint`

```mermaid
classDiagram
    class CTaskComplexSmartFleePoint {
        CTaskComplex super_CTaskComplex
        CVector m_vStartPos
        CVector m_vFleePos
        bool m_bScream
        int m_iFleeTime
        CTaskComplexSmartFleePoint()
        CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938590`
