# Function: `~CTaskComplexUseEffect`

> **Qualified Name:** `CTaskComplexUseEffect::~CTaskComplexUseEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9abc` |
| **Signature** | `void ~CTaskComplexUseEffect(CTaskComplexUseEffect * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseEffect` |
| **Class** | `CTaskComplexUseEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6f9abc` .. `0x6f9b17` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3023
DWARF DIE: eeb3d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexUseEffect(CTaskComplexUseEffect * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9abc
 * Qualified namespace: CTaskComplexUseEffect
 * Class / struct (namespace): CTaskComplexUseEffect
 * Signature: void ~CTaskComplexUseEffect(CTaskComplexUseEffect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: DeRegisterPed @ 0x327d70 | CPedAttractorManager
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexUseEffect * | CTaskComplexUseEffect
 * TYPE: CPed * | CPed
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3023
   DWARF DIE: eeb3d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexUseEffect(CTaskComplexUseEffect * this) */

void __thiscall CTaskComplexUseEffect::~CTaskComplexUseEffect(CTaskComplexUseEffect *this)

{
  CPedAttractorManager *this_00;
  CEntity *this_01;
  CPed *pCVar1;
  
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f9ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f9adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8)` | Store value to memory address |
| 3 | `0x6f9adc` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x934df0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f9adc` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f9adc` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f9adc` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f9adc` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 8 | `0x6f9ae0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6f9ae0` | **CBRANCH** | `` | `(ram, 0x6f9af8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f9ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6f9ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f9ae8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6f9ae8` | **CBRANCH** | `` | `(ram, 0x6f9af8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f9aec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 15 | `0x6f9af0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x6f9af0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 17 | `0x6f9af0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f9af0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f9af4` | **CALL** | `` | `(ram, 0x327d70, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (uni...` | Direct function call |
| 20 | `0x6f9afc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 21 | `0x6f9afc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f9b00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6f9b00` | **CBRANCH** | `` | `(ram, 0x6f9b08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6f9b04` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x6f9b14` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000077, 8)` | Direct function call |
| 26 | `0x6f9b14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x6f9b14` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 161 | 170 | 9 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 19 | 31 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 38 | 46 | 8 |
| this_01 | (register, 0x4000, 8) | ? | — | 49 | 53 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseEffect * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9abc | — |
| block_1 | BlockNode | B1 | 0x6f9ae4 | — |
| block_2 | BlockNode | B2 | 0x6f9aec | — |
| block_3 | BlockNode | B3 | 0x6f9af8 | — |
| block_4 | BlockNode | B4 | 0x6f9b04 | — |
| block_5 | BlockNode | B5 | 0x6f9b08 | — |
| stmt_0 | StmtNode | load | 0x6f9ad0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9ad0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f9adc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f9adc | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x934df0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f9adc | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f9adc | 5 |
| expr_11 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f9adc | 6 |
| expr_13 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f9adc | 7 |
| expr_15 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000027, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f9ae0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f9ae0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f9af8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6f9ae4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f9ae4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f9ae8 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6f9ae8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f9af8, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6f9aec | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6f9af0 | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6f9af0 | 16 |
| expr_33 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f9af0 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f9af0 | 18 |
| expr_37 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6f9af4 | 19 |
| expr_39 | ExprNode | None (ram, 0x327d70, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (unique... | — | — |
| stmt_40 | StmtNode | load | 0x6f9afc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f9afc | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f9b00 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6f9b00 | 23 |
| expr_47 | ExprNode | None (ram, 0x6f9b08, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6f9b04 | 24 |
| expr_49 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6f9b14 | 25 |
| expr_51 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000077, 8) | — | — |
| stmt_52 | StmtNode | return | 0x6f9b14 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f9b14 | 27 |
| expr_55 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f9ad0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x6f9adc | *((unique, 0x10000067, 8)) = (unique, 0x1000006f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | exact |
| 3 | 0x6f9adc | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x934df0, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x934df0, 8) | inferred |
| 4 | 0x6f9adc | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f9adc | (unique, 0x1000005f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f9adc | (unique, 0x10000067, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f9adc | (unique, 0x1000006f, 8) = cast((unique, 0x10000027, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000027, 8) | inferred |
| 8 | 0x6f9ae0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f9ae0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9af8, 1) |  | (ram, 0x6f9af8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6f9ae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6f9ae4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x6f9ae8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f9ae8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9af8, 1) |  | (ram, 0x6f9af8, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6f9aec | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 15 | 0x6f9af0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x6f9af0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 17 | 0x6f9af0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x6f9af0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x6f9af4 | (ram, 0x327d70, 8)((register, 0x4000, 8), (unique, 0x48700, 8), (unique, 0x48400, 8)) |  | (ram, 0x327d70, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (u... | inferred |
| 20 | 0x6f9afc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 21 | 0x6f9afc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x6f9b00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f9b00 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9b08, 1) |  | (ram, 0x6f9b08, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6f9b04 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x6f9b14 | (ram, 0x31e360, 8)((unique, 0x10000077, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000077, 8) | inferred |
| 26 | 0x6f9b14 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x6f9b14 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9abc\n0x6f9ae0"]
    BB1["Block 1\n0x6f9ae4\n0x6f9ae8"]
    BB2["Block 2\n0x6f9aec\n0x6f9af4"]
    BB3["Block 3\n0x6f9af8\n0x6f9b00"]
    BB4["Block 4\n0x6f9b04\n0x6f9b04"]
    BB5["Block 5\n0x6f9b08\n0x6f9b14"]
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
| 0 | 0x6f9abc | 0x6f9ae0 | 0 | 2 |
| 1 | 0x6f9ae4 | 0x6f9ae8 | 1 | 2 |
| 2 | 0x6f9aec | 0x6f9af4 | 1 | 1 |
| 3 | 0x6f9af8 | 0x6f9b00 | 3 | 2 |
| 4 | 0x6f9b04 | 0x6f9b04 | 1 | 1 |
| 5 | 0x6f9b08 | 0x6f9b14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9abc\n0x6f9ae3"]
    BB1["Block 1\n0x6f9ae4\n0x6f9aeb"]
    BB2["Block 2\n0x6f9aec\n0x6f9af7"]
    BB3["Block 3\n0x6f9af8\n0x6f9b03"]
    BB4["Block 4\n0x6f9b04\n0x6f9b07"]
    BB5["Block 5\n0x6f9b08\n0x6f9b17"]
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
| 0 | 0x6f9abc | 0x6f9ae3 | 10 |
| 1 | 0x6f9ae4 | 0x6f9aeb | 2 |
| 2 | 0x6f9aec | 0x6f9af7 | 3 |
| 3 | 0x6f9af8 | 0x6f9b03 | 3 |
| 4 | 0x6f9b04 | 0x6f9b07 | 1 |
| 5 | 0x6f9b08 | 0x6f9b17 | 4 |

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
| global_write | addr: (unique, 0x10000067, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x327d70, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6f9aec` | No | Yes | GetPedAttractorManager |
| `DeRegisterPed` | `CPedAttractorManager` | `0x327d70` | `0x6f9af4` | No | Yes | DeRegisterPed |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f9b04` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6f9b14` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ffd8` | — | — | INDIRECTION | No | Yes |
| `0x8f0f40` | — | — | DATA | No | Yes |
| `0x935d08` | — | — | DATA | No | Yes |
| `0x935d80` | — | — | DATA | No | Yes |
| `0x934df0` | — | — | DATA | No | Yes |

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
