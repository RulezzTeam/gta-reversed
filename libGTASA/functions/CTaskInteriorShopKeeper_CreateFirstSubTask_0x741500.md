# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskInteriorShopKeeper::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741500` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskInteriorShopKeeper * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorShopKeeper` |
| **Class** | `CTaskInteriorShopKeeper` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x741500` .. `0x7415a7` |

## Function Metadata

**Comment:**

TaskInterior.cpp:543
DWARF DIE: fe0bb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskInteriorShopKeeper * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x741500
 * Qualified namespace: CTaskInteriorShopKeeper
 * Class / struct (namespace): CTaskInteriorShopKeeper
 * Signature: CTask * CreateFirstSubTask(CTaskInteriorShopKeeper * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindInteriorInfo @ 0x31eb30 | InteriorGroup_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CPed * | CPed
 * TYPE: Interior_c * | Interior_c
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: bool | bool
 * TYPE: CTaskInteriorShopKeeper * | CTaskInteriorShopKeeper
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:543
   DWARF DIE: fe0bb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskInteriorShopKeeper * this, CPed * pPed)
    */

CTask * __thiscall
CTaskInteriorShopKeeper::CreateFirstSubTask(CTaskInteriorShopKeeper *this,CPed *pPed)

{
  bool bVar1;
  CTaskComplex *this_00;
  InteriorInfo_t *pIVar2;
  Interior_c *pIVar3;
  
  pIVar2 = this->m_pInteriorInfo;
  if (pIVar2 == (InteriorInfo_t *)0x0) {
    InteriorGroup_c::FindInteriorInfo
              (this->m_pInteriorGroup,10,&this->m_pInteriorInfo,&this->m_pInterior);
    pIVar2 = this->m_pInteriorInfo;
  }
  pIVar2->beingUsed = '\x01';
  bVar1 = this->m_isSetup == '\0';
  if (bVar1) {
    this->m_isSetup = '\x01';
    this_00 = CTask::operator_new(0x30);
    pIVar2 = this->m_pInteriorInfo;
    pIVar3 = this->m_pInterior;
                    /* Begin: inline void CTaskInteriorUseInfo(CTaskInteriorUseInfo * this,
                       InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, int32 duration, bool8
                       doInstantly) */
    CTaskComplex::CTaskComplex(this_00);
  }
  else {
    this_00 = CTask::operator_new(0x30);
    pIVar2 = this->m_pInteriorInfo;
    pIVar3 = this->m_pInterior;
                    /* Begin: inline void CTaskInteriorUseInfo(CTaskInteriorUseInfo * this,
                       InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, int32 duration, bool8
                       doInstantly) */
    CTaskComplex::CTaskComplex(this_00);
  }
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pIVar2;
  this_00[1].super_CTask.m_pParent = (CTask *)pIVar3;
  *(undefined4 *)&this_00[1].m_pSubTask = 0;
  *(bool *)((long)&this_00[1].m_pSubTask + 4) = bVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskInteriorUseInfo_00939f30;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1 | `0x741518` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74151c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x74151c` | **CBRANCH** | `` | `(ram, 0x741534, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x741520` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x741520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x741524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74152c` | **CALL** | `` | `(ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0xa, 4), (register...` | Direct function call |
| 8 | `0x741530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x741530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x741534` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x741538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 12 | `0x741538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74153c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x74153c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x741540` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x741540` | **CBRANCH** | `` | `(ram, 0x741560, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x741548` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 18 | `0x74154c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x74154c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 20 | `0x74154c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74154c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x741554` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x74155c` | **BRANCH** | `` | `(ram, 0x741578, 1)` | Unconditional jump to target address |
| 24 | `0x741564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x741564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x741568` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 27 | `0x74156c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 28 | `0x74156c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 29 | `0x74156c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74156c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x741574` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x741578` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x741578` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x48400, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x741578` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x741580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x100000fe, 8)` | Store value to memory address |
| 36 | `0x741580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000106, 8)` | Store value to memory address |
| 37 | `0x741580` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x741580` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x741580` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x741580` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x741580` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x741580` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x741580` | **CAST** | `(unique, 0x100000fe, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 44 | `0x741580` | **CAST** | `(unique, 0x10000106, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 45 | `0x741584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x741584` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x741584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x741584` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 49 | `0x741588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31500, 1)` | Store value to memory address |
| 50 | `0x741588` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x741588` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x741588` | **INT_ADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x4, 8)` | Integer addition |
| 53 | `0x741588` | **CAST** | `(unique, 0x10000116, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 54 | `0x741588` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 55 | `0x741590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x10000126, 8)` | Store value to memory address |
| 56 | `0x741590` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x939f30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x741590` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x741590` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x741590` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 60 | `0x741594` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 61 | `0x7415a4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000012e, 8)` | Return from current function |
| 62 | `0x7415a4` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pIVar3 | (unique, 0x48700, 8) | ? | — | 62 | 239 | 177 |
| pIVar3 | (unique, 0x48700, 8) | ? | — | 128 | 239 | 111 |
| pIVar3 | (register, 0x40b0, 8) | ? | — | 239 | 325 | 86 |
| this_00 | (register, 0x4000, 8) | ? | — | 58 | 233 | 175 |
| this_00 | (register, 0x4000, 8) | ? | — | 124 | 233 | 109 |
| this_00 | (register, 0x4098, 8) | ? | — | 95 | 320 | 225 |
| pIVar2 | (unique, 0x48400, 8) | ? | — | 60 | 238 | 178 |
| pIVar2 | (unique, 0x48400, 8) | ? | — | 126 | 238 | 112 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 232 | 303 | 71 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 28 | 232 | 204 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 44 | 232 | 188 |
| pIVar2 | (register, 0x40a8, 8) | ? | — | 238 | 324 | 86 |
| bVar1 | (unique, 0x31500, 1) | ? | — | 52 | 85 | 33 |
| this | (register, 0x4000, 8) | ? | — | 299 | 309 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskInteriorShopKeeper * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar3 | (register, 0x40b0, 8) | 0x741578 | CAST@0x741580 |
| this_00 | (register, 0x4098, 8) | 0x741578 | PTRADD@0x741580, PTRADD@0x741580, PTRADD@0x741584, PTRADD@0x741588, PTRSUB@0x741590, CO... |
| pIVar2 | (register, 0x4040, 8) | 0x741534 | PTRSUB@0x741538 |
| pIVar2 | (register, 0x40a8, 8) | 0x741578 | CAST@0x741580 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 45

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x741500 | — |
| block_1 | BlockNode | B1 | 0x741520 | — |
| block_2 | BlockNode | B2 | 0x741534 | — |
| block_3 | BlockNode | B3 | 0x741560 | — |
| block_4 | BlockNode | B4 | 0x741544 | — |
| block_5 | BlockNode | B5 | 0x741578 | — |
| stmt_0 | StmtNode | load | 0x741518 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x741518 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74151c | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x74151c | 3 |
| expr_7 | ExprNode | None (ram, 0x741534, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x741520 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x741520 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x741524 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | call | 0x74152c | 7 |
| expr_15 | ExprNode | None (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0xa, 4), (register, 0... | — | — |
| stmt_16 | StmtNode | load | 0x741530 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x741530 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x741534 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | store | 0x741538 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x741538 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | load | 0x74153c | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74153c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x741540 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x741540 | 16 |
| expr_33 | ExprNode | None (ram, 0x741560, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x741548 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | load | 0x74154c | 18 |
| expr_37 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x74154c | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74154c | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74154c | 21 |
| expr_43 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | call | 0x741554 | 22 |
| expr_45 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x74155c | 23 |
| expr_47 | ExprNode | None (ram, 0x741578, 1) | — | — |
| stmt_48 | StmtNode | store | 0x741564 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x741564 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | call | 0x741568 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | load | 0x74156c | 27 |
| expr_55 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | load | 0x74156c | 28 |
| expr_57 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74156c | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74156c | 30 |
| expr_61 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | call | 0x741574 | 31 |
| expr_63 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x741578 | 32 |
| expr_65 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x741578 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (unique, 0x48400, 8), (unique, 0x48400, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x741578 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 8) (unique, 0x48700, 8), (unique, 0x48700, 8) | — | — |
| stmt_70 | StmtNode | store | 0x741580 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x100000fe, 8) | — | — |
| stmt_72 | StmtNode | store | 0x741580 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000106, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x741580 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x741580 | 38 |
| expr_77 | ExprNode | (unique, 0x10000096, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x741580 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x741580 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x741580 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x741580 | 42 |
| expr_85 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x741580 | 43 |
| expr_87 | ExprNode | (unique, 0x100000fe, 8) (register, 0x40a8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x741580 | 44 |
| expr_89 | ExprNode | (unique, 0x10000106, 8) (register, 0x40b0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x741584 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x741584 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x741584 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x741584 | 48 |
| expr_97 | ExprNode | (unique, 0x1000010e, 8) (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | store | 0x741588 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x741588 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x741588 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x741588 | 52 |
| expr_105 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x741588 | 53 |
| expr_107 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x741588 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_110 | StmtNode | store | 0x741590 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x10000126, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x741590 | 56 |
| expr_113 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x939f30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x741590 | 57 |
| expr_115 | ExprNode | (unique, 0x100000de, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x741590 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x741590 | 59 |
| expr_119 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x741594 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_122 | StmtNode | return | 0x7415a4 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (unique, 0x1000012e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7415a4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x741518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 1 | 0x741518 | (register, 0x4010, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x74151c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74151c | if ((unique, 0x31400, 1)) goto (ram, 0x741534, 1) |  | (ram, 0x741534, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x741520 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x741520 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x741524 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 7 | 0x74152c | (ram, 0x31eb30, 8)((register, 0x4000, 8), (const, 0xa, 4), (register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x31eb30, 8), (register, 0x4000, 8), (const, 0xa, 4), (regist... | inferred |
| 8 | 0x741530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x741530 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x741534 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x741538 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 12 | 0x741538 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x74153c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x74153c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x741540 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x741540 | if ((unique, 0x31500, 1)) goto (ram, 0x741560, 1) |  | (ram, 0x741560, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x741548 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 18 | 0x74154c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x74154c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 20 | 0x74154c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x74154c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 22 | 0x741554 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x74155c | branch((ram, 0x741578, 1)) |  | (ram, 0x741578, 1) | inferred |
| 24 | 0x741564 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 25 | 0x741564 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 26 | 0x741568 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 27 | 0x74156c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 28 | 0x74156c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 29 | 0x74156c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x74156c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 31 | 0x741574 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x741578 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x741578 | (register, 0x40a8, 8) = phi((unique, 0x48400, 8), (unique, 0x48400, 8)) | (register, 0x40a8, 8) | (unique, 0x48400, 8), (unique, 0x48400, 8) | inferred |
| 34 | 0x741578 | (register, 0x40b0, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x40b0, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 35 | 0x741580 | *((unique, 0x100000e6, 8)) = (unique, 0x100000fe, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x100000fe, 8) | exact |
| 36 | 0x741580 | *((unique, 0x74100, 8)) = (unique, 0x10000106, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000106, 8) | exact |
| 37 | 0x741580 | (unique, 0xef00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x741580 | (unique, 0x10000096, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x741580 | (unique, 0x1000009e, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009e, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 40 | 0x741580 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 41 | 0x741580 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 42 | 0x741580 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 43 | 0x741580 | (unique, 0x100000fe, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000fe, 8) | (register, 0x40a8, 8) | inferred |
| 44 | 0x741580 | (unique, 0x10000106, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000106, 8) | (register, 0x40b0, 8) | inferred |
| 45 | 0x741584 | *((unique, 0x1000010e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 4) | exact |
| 46 | 0x741584 | (unique, 0x100000b6, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b6, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 47 | 0x741584 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8), (const, 0x10, 8) | inferred |
| 48 | 0x741584 | (unique, 0x1000010e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000010e, 8) | (unique, 0xc000, 8) | inferred |
| 49 | 0x741588 | *((unique, 0xbc00, 8)) = (unique, 0x31500, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31500, 1) | exact |
| 50 | 0x741588 | (unique, 0x100000c6, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c6, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 51 | 0x741588 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x10, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x10, 8) | inferred |
| 52 | 0x741588 | (unique, 0x1000011e, 8) = (unique, 0x10000116, 8) + (const, 0x4, 8) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x4, 8) | exact |
| 53 | 0x741588 | (unique, 0x10000116, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000ce, 8) | inferred |
| 54 | 0x741588 | (unique, 0xbc00, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011e, 8) | inferred |
| 55 | 0x741590 | *((unique, 0x100000f6, 8)) = (unique, 0x10000126, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (unique, 0x10000126, 8) | exact |
| 56 | 0x741590 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x939f30, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x939f30, 8) | inferred |
| 57 | 0x741590 | (unique, 0x100000de, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 58 | 0x741590 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 59 | 0x741590 | (unique, 0x10000126, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000002e, 8) | inferred |
| 60 | 0x741594 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 61 | 0x7415a4 | return (unique, 0x1000012e, 8) |  | (const, 0x0, 8), (unique, 0x1000012e, 8) | inferred |
| 62 | 0x7415a4 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x741500\n0x74151c"]
    BB1["Block 1\n0x741520\n0x741530"]
    BB2["Block 2\n0x741534\n0x741540"]
    BB3["Block 3\n0x741560\n0x741574"]
    BB4["Block 4\n0x741544\n0x74155c"]
    BB5["Block 5\n0x741578\n0x7415a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741500 | 0x74151c | 0 | 2 |
| 1 | 0x741520 | 0x741530 | 1 | 1 |
| 2 | 0x741534 | 0x741540 | 2 | 2 |
| 3 | 0x741560 | 0x741574 | 1 | 1 |
| 4 | 0x741544 | 0x74155c | 1 | 1 |
| 5 | 0x741578 | 0x7415a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x741500\n0x74151f"]
    BB1["Block 1\n0x741520\n0x741533"]
    BB2["Block 2\n0x741534\n0x741543"]
    BB3["Block 3\n0x741544\n0x74155f"]
    BB4["Block 4\n0x741560\n0x741577"]
    BB5["Block 5\n0x741578\n0x7415a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x741500 | 0x74151f | 8 |
| 1 | 0x741520 | 0x741533 | 5 |
| 2 | 0x741534 | 0x741543 | 4 |
| 3 | 0x741544 | 0x74155f | 7 |
| 4 | 0x741560 | 0x741577 | 6 |
| 5 | 0x741578 | 0x7415a7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskInteriorShopKeeper * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000e6, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000010e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000012e |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    FindInteriorInfo_callee["FindInteriorInfo"]
    CreateFirstSubTask -->|"call"| FindInteriorInfo_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x31eb30` | `0x74152c` | No | Yes | FindInteriorInfo |
| `operator_new` | `CTask` | `0x32c460` | `0x741548` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x741554` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x741568` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x741574` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8831b8` | — | — | INDIRECTION | No | Yes |
| `0x8fc590` | — | — | DATA | No | Yes |
| `0x939e98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorShopKeeper::CreateFirstSubTask | CTaskInteriorShopKeeper | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorShopKeeper`

```mermaid
classDiagram
    class CTaskInteriorShopKeeper {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskInteriorShopKeeper()
        CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939e30`
