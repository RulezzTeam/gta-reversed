# Function: `~CTaskComplexUseEffectSprinting`

> **Qualified Name:** `CTaskComplexUseEffectSprinting::~CTaskComplexUseEffectSprinting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd6a8` |
| **Signature** | `void ~CTaskComplexUseEffectSprinting(CTaskComplexUseEffectSprinting * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseEffectSprinting` |
| **Class** | `CTaskComplexUseEffectSprinting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6fd6a8` .. `0x6fd70b` |

## Function Metadata

**Comment:**

TaskBasic.h:1807
DWARF DIE: eeb3f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexUseEffectSprinting(CTaskComplexUseEffectSprinting * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fd6a8
 * Qualified namespace: CTaskComplexUseEffectSprinting
 * Class / struct (namespace): CTaskComplexUseEffectSprinting
 * Signature: void ~CTaskComplexUseEffectSprinting(CTaskComplexUseEffectSprinting * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: DeRegisterPed @ 0x327d70 | CPedAttractorManager
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexUseEffectSprinting * | CTaskComplexUseEffectSprinting
 * TYPE: CEntity * | CEntity
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:1807
   DWARF DIE: eeb3f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexUseEffectSprinting(CTaskComplexUseEffectSprinting *
   this) */

void __thiscall
CTaskComplexUseEffectSprinting::~CTaskComplexUseEffectSprinting
          (CTaskComplexUseEffectSprinting *this)

{
  CPedAttractorManager *this_00;
  CEntity *this_01;
  CEntity **ppAddress;
  CPed *pCVar1;
  
                    /* Begin: inline void ~CTaskComplexUseEffect(CTaskComplexUseEffect * this) */
  pCVar1 = (this->super_CTaskComplexUseEffect).m_pPed;
  (this->super_CTaskComplexUseEffect).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUseEffect_00934df0;
  if ((pCVar1 != (CPed *)0x0) &&
     ((this->super_CTaskComplexUseEffect).m_pAttractor != (CPedAttractor *)0x0)) {
    this_00 = GetPedAttractorManager();
    CPedAttractorManager::DeRegisterPed
              (this_00,(this->super_CTaskComplexUseEffect).m_pPed,
               (this->super_CTaskComplexUseEffect).m_pAttractor);
  }
  ppAddress = &(this->super_CTaskComplexUseEffect).m_pEntity;
  this_01 = *ppAddress;
  if (this_01 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_01,ppAddress);
  }
  CTaskComplex::~CTaskComplex((CTaskComplex *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fd6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6fd6bc` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fd6bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fd6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x100000d0, 8)` | Store value to memory address |
| 4 | `0x6fd6c8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x934df0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fd6c8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fd6c8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6fd6c8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fd6c8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fd6c8` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 10 | `0x6fd6cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6fd6cc` | **CBRANCH** | `` | `(ram, 0x6fd6e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6fd6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6fd6d0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fd6d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fd6d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6fd6d4` | **CBRANCH** | `` | `(ram, 0x6fd6e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6fd6d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 18 | `0x6fd6dc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x6fd6dc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 20 | `0x6fd6dc` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fd6dc` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6fd6dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000060, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fd6dc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fd6e0` | **CALL** | `` | `(ram, 0x327d70, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (uni...` | Direct function call |
| 25 | `0x6fd6e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 26 | `0x6fd6e8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fd6e8` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6fd6ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6fd6ec` | **CBRANCH** | `` | `(ram, 0x6fd6f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6fd6f0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x6fd6f8` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000d8, 8)` | Direct function call |
| 32 | `0x6fd6f8` | **CAST** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x6fd708` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x6fd708` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 67 | 198 | 131 |
| this_01 | (register, 0x4000, 8) | ? | — | 49 | 53 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 38 | 46 | 8 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 19 | 31 | 12 |
| ppAddress | (register, 0x4008, 8) | ? | — | 49 | 194 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseEffectSprinting * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fd6a8 | — |
| block_1 | BlockNode | B1 | 0x6fd6d0 | — |
| block_2 | BlockNode | B2 | 0x6fd6d8 | — |
| block_3 | BlockNode | B3 | 0x6fd6e4 | — |
| block_4 | BlockNode | B4 | 0x6fd6f0 | — |
| block_5 | BlockNode | B5 | 0x6fd6f4 | — |
| stmt_0 | StmtNode | load | 0x6fd6bc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fd6bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fd6bc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6fd6c8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fd6c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x934df0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fd6c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fd6c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fd6c8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fd6c8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fd6c8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000030, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fd6cc | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6fd6cc | 11 |
| expr_23 | ExprNode | None (ram, 0x6fd6e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6fd6d0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fd6d0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fd6d0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fd6d4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6fd6d4 | 16 |
| expr_33 | ExprNode | None (ram, 0x6fd6e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6fd6d8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6fd6dc | 18 |
| expr_37 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6fd6dc | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fd6dc | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fd6dc | 21 |
| expr_43 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fd6dc | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000060, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fd6dc | 23 |
| expr_47 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000070, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6fd6e0 | 24 |
| expr_49 | ExprNode | None (ram, 0x327d70, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (unique... | — | — |
| stmt_50 | StmtNode | load | 0x6fd6e8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fd6e8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fd6e8 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (unique, 0x10000080, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fd6ec | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6fd6ec | 29 |
| expr_59 | ExprNode | None (ram, 0x6fd6f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x6fd6f0 | 30 |
| expr_61 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6fd6f8 | 31 |
| expr_63 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fd6f8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6fd708 | 33 |
| expr_67 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | return | 0x6fd708 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fd6bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6fd6bc | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6fd6bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8), (const, 0x30, 8) | inferred |
| 3 | 0x6fd6c8 | *((unique, 0x100000c8, 8)) = (unique, 0x100000d0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x100000d0, 8) | exact |
| 4 | 0x6fd6c8 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x934df0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x934df0, 8) | inferred |
| 5 | 0x6fd6c8 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6fd6c8 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6fd6c8 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6fd6c8 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fd6c8 | (unique, 0x100000d0, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000030, 8) | inferred |
| 10 | 0x6fd6cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6fd6cc | if ((unique, 0x31600, 1)) goto (ram, 0x6fd6e4, 1) |  | (ram, 0x6fd6e4, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6fd6d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6fd6d0 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6fd6d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x28, 8) | inferred |
| 15 | 0x6fd6d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6fd6d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6fd6e4, 1) |  | (ram, 0x6fd6e4, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6fd6d8 | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 18 | 0x6fd6dc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x6fd6dc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 20 | 0x6fd6dc | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6fd6dc | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6fd6dc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x10000060, 8), (const, 0x28, 8) | inferred |
| 23 | 0x6fd6dc | (unique, 0x48500, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x30, 8)) | (unique, 0x48500, 8) | (unique, 0x10000070, 8), (const, 0x30, 8) | inferred |
| 24 | 0x6fd6e0 | (ram, 0x327d70, 8)((register, 0x4000, 8), (unique, 0x48700, 8), (unique, 0x48400, 8)) |  | (ram, 0x327d70, 8), (register, 0x4000, 8), (unique, 0x48700, 8), (u... | inferred |
| 25 | 0x6fd6e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 26 | 0x6fd6e8 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6fd6e8 | (register, 0x4008, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (unique, 0x10000080, 8), (const, 0x20, 8) | inferred |
| 28 | 0x6fd6ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6fd6ec | if ((unique, 0x31600, 1)) goto (ram, 0x6fd6f4, 1) |  | (ram, 0x6fd6f4, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x6fd6f0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x6fd6f8 | (ram, 0x31e360, 8)((unique, 0x100000d8, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000d8, 8) | inferred |
| 32 | 0x6fd6f8 | (unique, 0x100000d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x6fd708 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x6fd708 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd6a8\n0x6fd6cc"]
    BB1["Block 1\n0x6fd6d0\n0x6fd6d4"]
    BB2["Block 2\n0x6fd6d8\n0x6fd6e0"]
    BB3["Block 3\n0x6fd6e4\n0x6fd6ec"]
    BB4["Block 4\n0x6fd6f0\n0x6fd6f0"]
    BB5["Block 5\n0x6fd6f4\n0x6fd708"]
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
| 0 | 0x6fd6a8 | 0x6fd6cc | 0 | 2 |
| 1 | 0x6fd6d0 | 0x6fd6d4 | 1 | 2 |
| 2 | 0x6fd6d8 | 0x6fd6e0 | 1 | 1 |
| 3 | 0x6fd6e4 | 0x6fd6ec | 3 | 2 |
| 4 | 0x6fd6f0 | 0x6fd6f0 | 1 | 1 |
| 5 | 0x6fd6f4 | 0x6fd708 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd6a8\n0x6fd6cf"]
    BB1["Block 1\n0x6fd6d0\n0x6fd6d7"]
    BB2["Block 2\n0x6fd6d8\n0x6fd6e3"]
    BB3["Block 3\n0x6fd6e4\n0x6fd6ef"]
    BB4["Block 4\n0x6fd6f0\n0x6fd6f3"]
    BB5["Block 5\n0x6fd6f4\n0x6fd70b"]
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
| 0 | 0x6fd6a8 | 0x6fd6cf | 10 |
| 1 | 0x6fd6d0 | 0x6fd6d7 | 2 |
| 2 | 0x6fd6d8 | 0x6fd6e3 | 3 |
| 3 | 0x6fd6e4 | 0x6fd6ef | 3 |
| 4 | 0x6fd6f0 | 0x6fd6f3 | 1 |
| 5 | 0x6fd6f4 | 0x6fd70b | 6 |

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
| parameter | this | CTaskComplexUseEffectSprinting * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000c8, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x327d70, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexUseEffectSprinting["~CTaskComplexUseEffectSprinting"]
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    _CTaskComplexUseEffectSprinting -->|"call"| GetPedAttractorManager_callee
    DeRegisterPed_callee["DeRegisterPed"]
    _CTaskComplexUseEffectSprinting -->|"call"| DeRegisterPed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexUseEffectSprinting -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexUseEffectSprinting -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexUseEffectSprinting -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6fd6d8` | No | Yes | GetPedAttractorManager |
| `DeRegisterPed` | `CPedAttractorManager` | `0x327d70` | `0x6fd6e0` | No | Yes | DeRegisterPed |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6fd6f0` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6fd6f8` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x6fd708` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880578` | — | — | INDIRECTION | No | Yes |
| `0x8f0f60` | — | — | DATA | No | Yes |
| `0x935d88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseEffectSprinting::~CTaskComplexUseEffectSprinting | CTaskComplexUseEffectSprinting | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseEffectSprinting`

```mermaid
classDiagram
    class CTaskComplexUseEffectSprinting {
        CTaskComplexUseEffect super_CTaskComplexUseEffect
        virtual ~CTaskComplexUseEffectSprinting()
        virtual Clone()
        virtual GetTaskType()
        virtual 0x0()
        virtual ~CTaskComplexUseEffect()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935d70`
