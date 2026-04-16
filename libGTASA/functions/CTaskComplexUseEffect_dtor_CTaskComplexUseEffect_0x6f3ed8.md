# Function: `~CTaskComplexUseEffect`

> **Qualified Name:** `CTaskComplexUseEffect::~CTaskComplexUseEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f3ed8` |
| **Signature** | `void ~CTaskComplexUseEffect(CTaskComplexUseEffect * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseEffect` |
| **Class** | `CTaskComplexUseEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6f3ed8` .. `0x6f3f3b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3023
DWARF DIE: edc326
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexUseEffect(CTaskComplexUseEffect * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f3ed8
 * Qualified namespace: CTaskComplexUseEffect
 * Class / struct (namespace): CTaskComplexUseEffect
 * Signature: void ~CTaskComplexUseEffect(CTaskComplexUseEffect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: DeRegisterPed @ 0x327d70 | CPedAttractorManager
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexUseEffect * | CTaskComplexUseEffect
 * TYPE: CPed * | CPed
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3023
   DWARF DIE: edc326
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexUseEffect(CTaskComplexUseEffect * this) */

void __thiscall CTaskComplexUseEffect::~CTaskComplexUseEffect(CTaskComplexUseEffect *this)

{
  CPedAttractorManager *this_00;
  CEntity *this_01;
  CPed *pCVar1;
  
                    /* Begin: inline void ~CTaskComplexUseEffect(CTaskComplexUseEffect * this) */
  pCVar1 = this->m_pPed;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUseEffect_00934df0;
  if ((pCVar1 != (CPed *)0x0) && (this->m_pAttractor != (CPedAttractor *)0x0)) {
    this_00 = GetPedAttractorManager();
    CPedAttractorManager::DeRegisterPed(this_00,this->m_pPed,this->m_pAttractor);
  }
  this_01 = this->m_pEntity;
  if (this_01 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_01,&this->m_pEntity);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f3eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f3eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f3ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000078, 8)` | Store value to memory address |
| 3 | `0x6f3ef8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x934df0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f3ef8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f3ef8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f3ef8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f3ef8` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 8 | `0x6f3efc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6f3efc` | **CBRANCH** | `` | `(ram, 0x6f3f14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f3f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6f3f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f3f04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6f3f04` | **CBRANCH** | `` | `(ram, 0x6f3f14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f3f08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 15 | `0x6f3f0c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x6f3f0c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 17 | `0x6f3f0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f3f0c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f3f10` | **CALL** | `` | `(ram, 0x327d70, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (uni...` | Direct function call |
| 20 | `0x6f3f18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 21 | `0x6f3f18` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f3f1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6f3f1c` | **CBRANCH** | `` | `(ram, 0x6f3f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6f3f20` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x6f3f28` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000080, 8)` | Direct function call |
| 26 | `0x6f3f28` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f3f38` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x6f3f38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 67 | 187 | 120 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 19 | 31 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 38 | 46 | 8 |
| this_01 | (register, 0x4000, 8) | ? | — | 49 | 53 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseEffect * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f3ed8 | — |
| block_1 | BlockNode | B1 | 0x6f3f00 | — |
| block_2 | BlockNode | B2 | 0x6f3f08 | — |
| block_3 | BlockNode | B3 | 0x6f3f14 | — |
| block_4 | BlockNode | B4 | 0x6f3f20 | — |
| block_5 | BlockNode | B5 | 0x6f3f24 | — |
| stmt_0 | StmtNode | load | 0x6f3eec | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f3eec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f3ef8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000078, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f3ef8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x934df0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f3ef8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f3ef8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f3ef8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f3ef8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000030, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f3efc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f3efc | 9 |
| expr_19 | ExprNode | None (ram, 0x6f3f14, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6f3f00 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f3f00 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f3f04 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6f3f04 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f3f14, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6f3f08 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6f3f0c | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6f3f0c | 16 |
| expr_33 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f3f0c | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f3f0c | 18 |
| expr_37 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6f3f10 | 19 |
| expr_39 | ExprNode | None (ram, 0x327d70, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (unique... | — | — |
| stmt_40 | StmtNode | load | 0x6f3f18 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f3f18 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f3f1c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6f3f1c | 23 |
| expr_47 | ExprNode | None (ram, 0x6f3f24, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6f3f20 | 24 |
| expr_49 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6f3f28 | 25 |
| expr_51 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000080, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f3f28 | 26 |
| expr_53 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x6f3f38 | 27 |
| expr_55 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | return | 0x6f3f38 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f3eec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f3eec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x6f3ef8 | *((unique, 0x10000070, 8)) = (unique, 0x10000078, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000078, 8) | exact |
| 3 | 0x6f3ef8 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x934df0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x934df0, 8) | inferred |
| 4 | 0x6f3ef8 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f3ef8 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f3ef8 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f3ef8 | (unique, 0x10000078, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000030, 8) | inferred |
| 8 | 0x6f3efc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f3efc | if ((unique, 0x31600, 1)) goto (ram, 0x6f3f14, 1) |  | (ram, 0x6f3f14, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6f3f00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6f3f00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x6f3f04 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f3f04 | if ((unique, 0x31600, 1)) goto (ram, 0x6f3f14, 1) |  | (ram, 0x6f3f14, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6f3f08 | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 15 | 0x6f3f0c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x6f3f0c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 17 | 0x6f3f0c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x6f3f0c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x6f3f10 | (ram, 0x327d70, 8)((register, 0x4000, 8), (unique, 0x48700, 8), (unique, 0x48400, 8)) |  | (ram, 0x327d70, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (u... | inferred |
| 20 | 0x6f3f18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 21 | 0x6f3f18 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x6f3f1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f3f1c | if ((unique, 0x31600, 1)) goto (ram, 0x6f3f24, 1) |  | (ram, 0x6f3f24, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6f3f20 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x6f3f28 | (ram, 0x31e360, 8)((unique, 0x10000080, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000080, 8) | inferred |
| 26 | 0x6f3f28 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 27 | 0x6f3f38 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6f3f38 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3ed8\n0x6f3efc"]
    BB1["Block 1\n0x6f3f00\n0x6f3f04"]
    BB2["Block 2\n0x6f3f08\n0x6f3f10"]
    BB3["Block 3\n0x6f3f14\n0x6f3f1c"]
    BB4["Block 4\n0x6f3f20\n0x6f3f20"]
    BB5["Block 5\n0x6f3f24\n0x6f3f38"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f3ed8 | 0x6f3efc | 0 | 2 |
| 1 | 0x6f3f00 | 0x6f3f04 | 1 | 2 |
| 2 | 0x6f3f08 | 0x6f3f10 | 1 | 1 |
| 3 | 0x6f3f14 | 0x6f3f1c | 3 | 2 |
| 4 | 0x6f3f20 | 0x6f3f20 | 1 | 1 |
| 5 | 0x6f3f24 | 0x6f3f38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3ed8\n0x6f3eff"]
    BB1["Block 1\n0x6f3f00\n0x6f3f07"]
    BB2["Block 2\n0x6f3f08\n0x6f3f13"]
    BB3["Block 3\n0x6f3f14\n0x6f3f1f"]
    BB4["Block 4\n0x6f3f20\n0x6f3f23"]
    BB5["Block 5\n0x6f3f24\n0x6f3f3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f3ed8 | 0x6f3eff | 10 |
| 1 | 0x6f3f00 | 0x6f3f07 | 2 |
| 2 | 0x6f3f08 | 0x6f3f13 | 3 |
| 3 | 0x6f3f14 | 0x6f3f1f | 3 |
| 4 | 0x6f3f20 | 0x6f3f23 | 1 |
| 5 | 0x6f3f24 | 0x6f3f3b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000070, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x327d70, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexUseEffect["~CTaskComplexUseEffect"]
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    _CTaskComplexUseEffect -->|"call"| GetPedAttractorManager_callee
    DeRegisterPed_callee["DeRegisterPed"]
    _CTaskComplexUseEffect -->|"call"| DeRegisterPed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexUseEffect -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexUseEffect -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexUseEffect -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6f3f08` | No | Yes | GetPedAttractorManager |
| `DeRegisterPed` | `CPedAttractorManager` | `0x327d70` | `0x6f3f10` | No | Yes | DeRegisterPed |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f3f20` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6f3f28` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f3f38` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f978` | — | — | INDIRECTION | No | Yes |
| `0x8ee138` | — | — | DATA | No | Yes |
| `0x934df8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseEffect::~CTaskComplexUseEffect | CTaskComplexUseEffect | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseEffect`

```mermaid
classDiagram
    class CTaskComplexUseEffect {
        CTaskComplex super_CTaskComplex
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        CPedAttractor * m_pAttractor
        CPed * m_pPed
        CTaskComplexUseEffect()
        CTaskComplexUseEffect()
        virtual ~CTaskComplexUseEffect()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934de0`
