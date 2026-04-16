# Function: `~CTaskComplexMedicTreatInjuredPed`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::~CTaskComplexMedicTreatInjuredPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7227a8` |
| **Signature** | `void ~CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x7227a8` .. `0x72281b` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:315
DWARF DIE: f6bf4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7227a8
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: void ~CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CAccident * | CAccident
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:315
   DWARF DIE: f6bf4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed
   * this) */

void __thiscall
CTaskComplexMedicTreatInjuredPed::~CTaskComplexMedicTreatInjuredPed
          (CTaskComplexMedicTreatInjuredPed *this)

{
  CVehicle *this_00;
  CPed *this_01;
  CAccident *pCVar1;
  
                    /* Begin: inline void
                       ~CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed * this) */
  pCVar1 = this->m_pAccident;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexMedicTreatInjuredPed_009380a0;
  if (((pCVar1 != (CAccident *)0x0) && (pCVar1->m_pInjuredPed != (CPed *)0x0)) &&
     (pCVar1->m_bHealed == false)) {
    pCVar1->m_bBeingDealtWith = false;
  }
  this_00 = this->m_pAmbulance;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pAmbulance);
  }
  this_01 = this->m_pColleague;
  if (this_01 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)&this->m_pColleague);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7227bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7227bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7227c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000079, 8)` | Store value to memory address |
| 3 | `0x7227c8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x9380a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7227c8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7227c8` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7227c8` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7227c8` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 8 | `0x7227cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7227cc` | **CBRANCH** | `` | `(ram, 0x7227e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7227d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 11 | `0x7227d0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7227d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7227d4` | **CBRANCH** | `` | `(ram, 0x7227e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7227d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x7227d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7227dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x7227dc` | **CBRANCH** | `` | `(ram, 0x7227e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7227e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x7227e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7227e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 21 | `0x7227e8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7227ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x7227ec` | **CBRANCH** | `` | `(ram, 0x7227f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7227f0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000081, 8), (unique, 0x10000089, 8)` | Direct function call |
| 25 | `0x7227f0` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x7227f0` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x7227f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 28 | `0x7227f8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7227fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x7227fc` | **CBRANCH** | `` | `(ram, 0x722804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x722800` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000091, 8), (unique, 0x10000099, 8)` | Direct function call |
| 32 | `0x722800` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x722800` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x722808` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000a1, 8)` | Direct function call |
| 35 | `0x722808` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x722818` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x722818` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 19 | 171 | 152 |
| this_01 | (register, 0x4000, 8) | ? | — | 55 | 179 | 124 |
| this_00 | (register, 0x4000, 8) | ? | — | 48 | 177 | 129 |
| this | (register, 0x4000, 8) | ? | — | 73 | 181 | 108 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexMedicTreatInjuredPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7227a8 | — |
| block_1 | BlockNode | B1 | 0x7227d0 | — |
| block_2 | BlockNode | B2 | 0x7227d8 | — |
| block_3 | BlockNode | B3 | 0x7227e0 | — |
| block_4 | BlockNode | B4 | 0x7227e4 | — |
| block_5 | BlockNode | B5 | 0x7227f0 | — |
| block_6 | BlockNode | B6 | 0x7227f4 | — |
| block_7 | BlockNode | B7 | 0x722800 | — |
| block_8 | BlockNode | B8 | 0x722804 | — |
| stmt_0 | StmtNode | load | 0x7227bc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7227bc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7227c8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000079, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7227c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x9380a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7227c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7227c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7227c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7227c8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000029, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7227cc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7227cc | 9 |
| expr_19 | ExprNode | None (ram, 0x7227e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7227d0 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7227d0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7227d4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7227d4 | 13 |
| expr_27 | ExprNode | None (ram, 0x7227e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7227d8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7227d8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7227dc | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x7227dc | 17 |
| expr_35 | ExprNode | None (ram, 0x7227e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | store | 0x7227e0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7227e0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7227e8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7227e8 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7227ec | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7227ec | 23 |
| expr_47 | ExprNode | None (ram, 0x7227f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x7227f0 | 24 |
| expr_49 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000081, 8), (unique, 0x10000089, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7227f0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7227f0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7227f8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7227f8 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7227fc | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7227fc | 30 |
| expr_61 | ExprNode | None (ram, 0x722804, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x722800 | 31 |
| expr_63 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000091, 8), (unique, 0x10000099, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x722800 | 32 |
| expr_65 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x722800 | 33 |
| expr_67 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | call | 0x722808 | 34 |
| expr_69 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x722808 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x722818 | 36 |
| expr_73 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x722818 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7227bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7227bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7227c8 | *((unique, 0x10000071, 8)) = (unique, 0x10000079, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000079, 8) | exact |
| 3 | 0x7227c8 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x9380a0, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x9380a0, 8) | inferred |
| 4 | 0x7227c8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7227c8 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7227c8 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7227c8 | (unique, 0x10000079, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000029, 8) | inferred |
| 8 | 0x7227cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7227cc | if ((unique, 0x31600, 1)) goto (ram, 0x7227e4, 1) |  | (ram, 0x7227e4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7227d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 11 | 0x7227d0 | (unique, 0x10000041, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7227d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7227d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7227e4, 1) |  | (ram, 0x7227e4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7227d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x7227d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 16 | 0x7227dc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x7227dc | if ((unique, 0x31300, 1)) goto (ram, 0x7227e4, 1) |  | (ram, 0x7227e4, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x7227e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x7227e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7227e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 21 | 0x7227e8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x7227ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7227ec | if ((unique, 0x31600, 1)) goto (ram, 0x7227f4, 1) |  | (ram, 0x7227f4, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x7227f0 | (ram, 0x32e120, 8)((unique, 0x10000081, 8), (unique, 0x10000089, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000081, 8), (unique, 0x10000089, 8) | inferred |
| 25 | 0x7227f0 | (unique, 0x10000081, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x7227f0 | (unique, 0x10000089, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x7227f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 28 | 0x7227f8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x7227fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7227fc | if ((unique, 0x31600, 1)) goto (ram, 0x722804, 1) |  | (ram, 0x722804, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x722800 | (ram, 0x32e120, 8)((unique, 0x10000091, 8), (unique, 0x10000099, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000091, 8), (unique, 0x10000099, 8) | inferred |
| 32 | 0x722800 | (unique, 0x10000091, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x722800 | (unique, 0x10000099, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x722808 | (ram, 0x31e360, 8)((unique, 0x100000a1, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000a1, 8) | inferred |
| 35 | 0x722808 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x722818 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x722818 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7227a8\n0x7227cc"]
    BB1["Block 1\n0x7227d0\n0x7227d4"]
    BB2["Block 2\n0x7227d8\n0x7227dc"]
    BB3["Block 3\n0x7227e0\n0x7227e0"]
    BB4["Block 4\n0x7227e4\n0x7227ec"]
    BB5["Block 5\n0x7227f0\n0x7227f0"]
    BB6["Block 6\n0x7227f4\n0x7227fc"]
    BB7["Block 7\n0x722800\n0x722800"]
    BB8["Block 8\n0x722804\n0x722818"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7227a8 | 0x7227cc | 0 | 2 |
| 1 | 0x7227d0 | 0x7227d4 | 1 | 2 |
| 2 | 0x7227d8 | 0x7227dc | 1 | 2 |
| 3 | 0x7227e0 | 0x7227e0 | 1 | 1 |
| 4 | 0x7227e4 | 0x7227ec | 4 | 2 |
| 5 | 0x7227f0 | 0x7227f0 | 1 | 1 |
| 6 | 0x7227f4 | 0x7227fc | 2 | 2 |
| 7 | 0x722800 | 0x722800 | 1 | 1 |
| 8 | 0x722804 | 0x722818 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7227a8\n0x7227cf"]
    BB1["Block 1\n0x7227d0\n0x7227d7"]
    BB2["Block 2\n0x7227d8\n0x7227df"]
    BB3["Block 3\n0x7227e0\n0x7227e3"]
    BB4["Block 4\n0x7227e4\n0x7227ef"]
    BB5["Block 5\n0x7227f0\n0x7227f3"]
    BB6["Block 6\n0x7227f4\n0x7227ff"]
    BB7["Block 7\n0x722800\n0x722803"]
    BB8["Block 8\n0x722804\n0x72281b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7227a8 | 0x7227cf | 10 |
| 1 | 0x7227d0 | 0x7227d7 | 2 |
| 2 | 0x7227d8 | 0x7227df | 2 |
| 3 | 0x7227e0 | 0x7227e3 | 1 |
| 4 | 0x7227e4 | 0x7227ef | 3 |
| 5 | 0x7227f0 | 0x7227f3 | 1 |
| 6 | 0x7227f4 | 0x7227ff | 3 |
| 7 | 0x722800 | 0x722803 | 1 |
| 8 | 0x722804 | 0x72281b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexMedicTreatInjuredPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexMedicTreatInjuredPed["~CTaskComplexMedicTreatInjuredPed"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexMedicTreatInjuredPed -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexMedicTreatInjuredPed -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexMedicTreatInjuredPed -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexMedicTreatInjuredPed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7227f0` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x722800` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x722808` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x722818` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881e78` | — | — | INDIRECTION | No | Yes |
| `0x8f7580` | — | — | DATA | No | Yes |
| `0x9380a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexMedicTreatInjuredPed::~CTaskComplexMedicTreatInjuredPed | CTaskComplexMedicTreatInjuredPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexMedicTreatInjuredPed`

```mermaid
classDiagram
    class CTaskComplexMedicTreatInjuredPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        virtual ~CTaskComplexMedicTreatInjuredPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938090`
