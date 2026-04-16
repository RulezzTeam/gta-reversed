# Function: `~CTaskComplexMedicTreatInjuredPed`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::~CTaskComplexMedicTreatInjuredPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72273c` |
| **Signature** | `void ~CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x72273c` .. `0x7227a7` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:315
DWARF DIE: f6bf10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72273c
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: void ~CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 * TYPE: CAccident * | CAccident
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:315
   DWARF DIE: f6bf10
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x722750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x722750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72275c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x10000070, 8)` | Store value to memory address |
| 3 | `0x72275c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x9380a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72275c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72275c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72275c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72275c` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 8 | `0x722760` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x722760` | **CBRANCH** | `` | `(ram, 0x722778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x722764` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 11 | `0x722764` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x722768` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x722768` | **CBRANCH** | `` | `(ram, 0x722778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x72276c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x72276c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x722770` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x722770` | **CBRANCH** | `` | `(ram, 0x722778, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x722774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x722774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72277c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 21 | `0x72277c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x722780` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x722780` | **CBRANCH** | `` | `(ram, 0x722788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x722784` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000078, 8), (unique, 0x10000080, 8)` | Direct function call |
| 25 | `0x722784` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x722784` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x72278c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 28 | `0x72278c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x722790` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x722790` | **CBRANCH** | `` | `(ram, 0x722798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x722794` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000088, 8), (unique, 0x10000090, 8)` | Direct function call |
| 32 | `0x722794` | **CAST** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x722794` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x7227a4` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000098, 8)` | Direct function call |
| 35 | `0x7227a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x7227a4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 151 | 165 | 14 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 19 | 155 | 136 |
| this_00 | (register, 0x4000, 8) | ? | — | 48 | 161 | 113 |
| this_01 | (register, 0x4000, 8) | ? | — | 55 | 163 | 108 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexMedicTreatInjuredPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72273c | — |
| block_1 | BlockNode | B1 | 0x722764 | — |
| block_2 | BlockNode | B2 | 0x72276c | — |
| block_3 | BlockNode | B3 | 0x722774 | — |
| block_4 | BlockNode | B4 | 0x722778 | — |
| block_5 | BlockNode | B5 | 0x722784 | — |
| block_6 | BlockNode | B6 | 0x722788 | — |
| block_7 | BlockNode | B7 | 0x722794 | — |
| block_8 | BlockNode | B8 | 0x722798 | — |
| stmt_0 | StmtNode | load | 0x722750 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x722750 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | store | 0x72275c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x10000070, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72275c | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x9380a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72275c | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72275c | 5 |
| expr_11 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72275c | 6 |
| expr_13 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72275c | 7 |
| expr_15 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000020, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x722760 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x722760 | 9 |
| expr_19 | ExprNode | None (ram, 0x722778, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x722764 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x722764 | 11 |
| expr_23 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x722768 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x722768 | 13 |
| expr_27 | ExprNode | None (ram, 0x722778, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x72276c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72276c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x722770 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x722770 | 17 |
| expr_35 | ExprNode | None (ram, 0x722778, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | store | 0x722774 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x722774 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x72277c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72277c | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x722780 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x722780 | 23 |
| expr_47 | ExprNode | None (ram, 0x722788, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x722784 | 24 |
| expr_49 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000078, 8), (unique, 0x10000080, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x722784 | 25 |
| expr_51 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x722784 | 26 |
| expr_53 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | load | 0x72278c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72278c | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x722790 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x722790 | 30 |
| expr_61 | ExprNode | None (ram, 0x722798, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x722794 | 31 |
| expr_63 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000088, 8), (unique, 0x10000090, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x722794 | 32 |
| expr_65 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x722794 | 33 |
| expr_67 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | call | 0x7227a4 | 34 |
| expr_69 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000098, 8) | — | — |
| stmt_70 | StmtNode | return | 0x7227a4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7227a4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x722750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x722750 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x72275c | *((unique, 0x10000068, 8)) = (unique, 0x10000070, 8) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x10000070, 8) | exact |
| 3 | 0x72275c | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x9380a0, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x9380a0, 8) | inferred |
| 4 | 0x72275c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72275c | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72275c | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72275c | (unique, 0x10000070, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000020, 8) | inferred |
| 8 | 0x722760 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x722760 | if ((unique, 0x31600, 1)) goto (ram, 0x722778, 1) |  | (ram, 0x722778, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x722764 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 11 | 0x722764 | (unique, 0x10000038, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x722768 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x722768 | if ((unique, 0x31600, 1)) goto (ram, 0x722778, 1) |  | (ram, 0x722778, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x72276c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x72276c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 16 | 0x722770 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x722770 | if ((unique, 0x31300, 1)) goto (ram, 0x722778, 1) |  | (ram, 0x722778, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x722774 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x722774 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x72277c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 21 | 0x72277c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x722780 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x722780 | if ((unique, 0x31600, 1)) goto (ram, 0x722788, 1) |  | (ram, 0x722788, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x722784 | (ram, 0x32e120, 8)((unique, 0x10000078, 8), (unique, 0x10000080, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000078, 8), (unique, 0x10000080, 8) | inferred |
| 25 | 0x722784 | (unique, 0x10000078, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x722784 | (unique, 0x10000080, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x72278c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 28 | 0x72278c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x722790 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x722790 | if ((unique, 0x31600, 1)) goto (ram, 0x722798, 1) |  | (ram, 0x722798, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x722794 | (ram, 0x32e120, 8)((unique, 0x10000088, 8), (unique, 0x10000090, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000088, 8), (unique, 0x10000090, 8) | inferred |
| 32 | 0x722794 | (unique, 0x10000088, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x722794 | (unique, 0x10000090, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x7227a4 | (ram, 0x31e360, 8)((unique, 0x10000098, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000098, 8) | inferred |
| 35 | 0x7227a4 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x7227a4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x72273c\n0x722760"]
    BB1["Block 1\n0x722764\n0x722768"]
    BB2["Block 2\n0x72276c\n0x722770"]
    BB3["Block 3\n0x722774\n0x722774"]
    BB4["Block 4\n0x722778\n0x722780"]
    BB5["Block 5\n0x722784\n0x722784"]
    BB6["Block 6\n0x722788\n0x722790"]
    BB7["Block 7\n0x722794\n0x722794"]
    BB8["Block 8\n0x722798\n0x7227a4"]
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
| 0 | 0x72273c | 0x722760 | 0 | 2 |
| 1 | 0x722764 | 0x722768 | 1 | 2 |
| 2 | 0x72276c | 0x722770 | 1 | 2 |
| 3 | 0x722774 | 0x722774 | 1 | 1 |
| 4 | 0x722778 | 0x722780 | 4 | 2 |
| 5 | 0x722784 | 0x722784 | 1 | 1 |
| 6 | 0x722788 | 0x722790 | 2 | 2 |
| 7 | 0x722794 | 0x722794 | 1 | 1 |
| 8 | 0x722798 | 0x7227a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x72273c\n0x722763"]
    BB1["Block 1\n0x722764\n0x72276b"]
    BB2["Block 2\n0x72276c\n0x722773"]
    BB3["Block 3\n0x722774\n0x722777"]
    BB4["Block 4\n0x722778\n0x722783"]
    BB5["Block 5\n0x722784\n0x722787"]
    BB6["Block 6\n0x722788\n0x722793"]
    BB7["Block 7\n0x722794\n0x722797"]
    BB8["Block 8\n0x722798\n0x7227a7"]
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
| 0 | 0x72273c | 0x722763 | 10 |
| 1 | 0x722764 | 0x72276b | 2 |
| 2 | 0x72276c | 0x722773 | 2 |
| 3 | 0x722774 | 0x722777 | 1 |
| 4 | 0x722778 | 0x722783 | 3 |
| 5 | 0x722784 | 0x722787 | 1 |
| 6 | 0x722788 | 0x722793 | 3 |
| 7 | 0x722794 | 0x722797 | 1 |
| 8 | 0x722798 | 0x7227a7 | 4 |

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
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x722784` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x722794` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x7227a4` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881e70` | — | — | INDIRECTION | No | Yes |
| `0x8f7560` | — | — | DATA | No | Yes |
| `0x9380a0` | — | — | DATA | No | Yes |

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
