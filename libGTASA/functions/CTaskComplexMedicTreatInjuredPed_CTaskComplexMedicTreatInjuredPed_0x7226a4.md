# Function: `CTaskComplexMedicTreatInjuredPed`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::CTaskComplexMedicTreatInjuredPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7226a4` |
| **Signature** | `void CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed * this, CVehicle * pAmbulance, CPed * pColleague, bool bIsDriver)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x7226a4` .. `0x72273b` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:296
DWARF DIE: f6bed4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed * this, CVehicle * pAmbulance, CPed * pColleague, bool bIsDriver)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7226a4
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: void CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed * this, CVehicle * pAmbulance, CPed * pColleague, bool bIsDriver)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:296
   DWARF DIE: f6bed4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed
   * this, CVehicle * pAmbulance, CPed * pColleague, bool bIsDriver) */

void __thiscall
CTaskComplexMedicTreatInjuredPed::CTaskComplexMedicTreatInjuredPed
          (CTaskComplexMedicTreatInjuredPed *this,CVehicle *pAmbulance,CPed *pColleague,
          bool bIsDriver)

{
  CPed **ppAddress;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexMedicTreatInjuredPed_009380a0;
  this->m_pAmbulance = pAmbulance;
  ppAddress = &this->m_pColleague;
  *ppAddress = pColleague;
  this->m_bIsDriver = bIsDriver;
  this->m_pAccident = (CAccident *)0x0;
  this->m_bLeftAmbulance = false;
  if (pAmbulance != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pAmbulance,(CEntity **)&this->m_pAmbulance);
    pColleague = *ppAddress;
  }
  if (pColleague != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pColleague,(CEntity **)ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7226c8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000065, 8)` | Direct function call |
| 1 | `0x7226c8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7226e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8), (unique, 0x1000006d, 8)` | Store value to memory address |
| 3 | `0x7226e0` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x9380a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7226e0` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7226e0` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7226e0` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7226e0` | **CAST** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 8 | `0x7226e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x7226e4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7226e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 11 | `0x7226e8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7226ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 13 | `0x7226ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7226f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x7226f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7226f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x7226f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7226f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x7226f8` | **CBRANCH** | `` | `(ram, 0x722708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x722700` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000075, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 21 | `0x722700` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x722700` | **CAST** | `(unique, 0x1000007d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x722704` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 24 | `0x722708` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x722708` | **CBRANCH** | `` | `(ram, 0x722728, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x722708` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4010, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x722724` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000085, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 28 | `0x722724` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x722724` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 30 | `0x722724` | **CAST** | `(unique, 0x1000008d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 31 | `0x722738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 215 | 223 | 8 |
| pAmbulance | (register, 0x4008, 8) | ? | — | 51 | 225 | 174 |
| bIsDriver | (register, 0x4018, 1) | ? | — | 57 | 57 | 0 |
| pColleague | (register, 0x4010, 8) | ? | — | 54 | 174 | 120 |
| pColleague | (register, 0x4098, 8) | ? | — | 72 | 227 | 155 |
| pColleague | (register, 0x4098, 8) | ? | — | 71 | 174 | 103 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 54 | 228 | 174 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexMedicTreatInjuredPed * | 1 |
| pAmbulance | CVehicle * | 1 |
| bIsDriver | bool | 1 |
| pColleague | CPed * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pColleague | (register, 0x4098, 8) | 0x722708 | INT_NOTEQUAL@0x722708, CAST@0x722724 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7226a4 | — |
| block_1 | BlockNode | B1 | 0x7226fc | — |
| block_2 | BlockNode | B2 | 0x722708 | — |
| block_3 | BlockNode | B3 | 0x722728 | — |
| block_4 | BlockNode | B4 | 0x72270c | — |
| stmt_0 | StmtNode | call | 0x7226c8 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000065, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7226c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7226e0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005d, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7226e0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x9380a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7226e0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7226e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7226e0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7226e0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7226e4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7226e4 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7226e8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7226e8 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7226ec | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7226ec | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7226f0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7226f0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7226f4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7226f4 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7226f8 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7226f8 | 19 |
| expr_39 | ExprNode | None (ram, 0x722708, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x722700 | 20 |
| expr_41 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000075, 8), (unique, 0x1000007d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x722700 | 21 |
| expr_43 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x722700 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | load | 0x722704 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x722708 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x722708 | 25 |
| expr_51 | ExprNode | None (ram, 0x722728, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x722708 | 26 |
| expr_53 | ExprNode | (register, 0x4098, 8) (register, 0x4010, 8), (register, 0x4098, 8) | — | — |
| stmt_54 | StmtNode | call | 0x722724 | 27 |
| expr_55 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000085, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_56 | StmtNode | return | 0x722724 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x722724 | 29 |
| expr_59 | ExprNode | (unique, 0x10000085, 8) (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x722724 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008d, 8) (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | return | 0x722738 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7226c8 | (ram, 0x329ba0, 8)((unique, 0x10000065, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000065, 8) | inferred |
| 1 | 0x7226c8 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7226e0 | *((unique, 0x1000005d, 8)) = (unique, 0x1000006d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005d, 8), (unique, 0x1000006d, 8) | exact |
| 3 | 0x7226e0 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x9380a0, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x9380a0, 8) | inferred |
| 4 | 0x7226e0 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7226e0 | (unique, 0x10000055, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7226e0 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7226e0 | (unique, 0x1000006d, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000001d, 8) | inferred |
| 8 | 0x7226e4 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x7226e4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7226e8 | *((register, 0x40a0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | exact |
| 11 | 0x7226e8 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x7226ec | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 13 | 0x7226ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x7226f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x7226f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x7226f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 17 | 0x7226f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 18 | 0x7226f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7226f8 | if ((unique, 0x31600, 1)) goto (ram, 0x722708, 1) |  | (ram, 0x722708, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x722700 | (ram, 0x325aa0, 8)((unique, 0x10000075, 8), (unique, 0x1000007d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000075, 8), (unique, 0x1000007d, 8) | inferred |
| 21 | 0x722700 | (unique, 0x10000075, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x722700 | (unique, 0x1000007d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007d, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x722704 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 24 | 0x722708 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 25 | 0x722708 | if ((unique, 0x31600, 1)) goto (ram, 0x722728, 1) |  | (ram, 0x722728, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x722708 | (register, 0x4098, 8) = phi((register, 0x4010, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4010, 8), (register, 0x4098, 8) | inferred |
| 27 | 0x722724 | (ram, 0x325aa0, 8)((unique, 0x10000085, 8), (unique, 0x1000008d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000085, 8), (unique, 0x1000008d, 8) | inferred |
| 28 | 0x722724 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x722724 | (unique, 0x10000085, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000085, 8) | (register, 0x4098, 8) | inferred |
| 30 | 0x722724 | (unique, 0x1000008d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000008d, 8) | (register, 0x40a0, 8) | inferred |
| 31 | 0x722738 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7226a4\n0x7226f8"]
    BB1["Block 1\n0x7226fc\n0x722704"]
    BB2["Block 2\n0x722708\n0x722708"]
    BB3["Block 3\n0x722728\n0x722738"]
    BB4["Block 4\n0x72270c\n0x722724"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7226a4 | 0x7226f8 | 0 | 2 |
| 1 | 0x7226fc | 0x722704 | 1 | 1 |
| 2 | 0x722708 | 0x722708 | 2 | 2 |
| 3 | 0x722728 | 0x722738 | 1 | 0 |
| 4 | 0x72270c | 0x722724 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7226a4\n0x7226fb"]
    BB1["Block 1\n0x7226fc\n0x722707"]
    BB2["Block 2\n0x722708\n0x72270b"]
    BB3["Block 3\n0x72270c\n0x722727"]
    BB4["Block 4\n0x722728\n0x72273b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7226a4 | 0x7226fb | 22 |
| 1 | 0x7226fc | 0x722707 | 3 |
| 2 | 0x722708 | 0x72270b | 1 |
| 3 | 0x72270c | 0x722727 | 7 |
| 4 | 0x722728 | 0x72273b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexMedicTreatInjuredPed * |
| parameter | pAmbulance | CVehicle * |
| parameter | bIsDriver | bool |
| parameter | pColleague | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000005d, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexMedicTreatInjuredPed["CTaskComplexMedicTreatInjuredPed"]
    CTaskComplexMedicTreatInjuredPed_caller["CTaskComplexMedicTreatInjuredPed"]
    CTaskComplexMedicTreatInjuredPed_caller --> CTaskComplexMedicTreatInjuredPed
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexMedicTreatInjuredPed -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexMedicTreatInjuredPed -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexMedicTreatInjuredPed -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexMedicTreatInjuredPed` | `CTaskComplexMedicTreatInjuredPed` | `0x32f360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7226c8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x722700` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x722724` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a60` | — | — | DATA | No | Yes |
| `0x32f36c` | CTaskComplexMedicTreatInjuredPed::CTaskComplexMedicTreatInjuredPed | CTaskComplexMedicTreatInjuredPed | COMPUTED_CALL | Yes | Yes |
| `0x881e68` | — | — | INDIRECTION | No | Yes |
| `0x8f7538` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexMedicTreatInjuredPed::CTaskComplexMedicTreatInjuredPed | CTaskComplexMedicTreatInjuredPed | WRITE | Yes | Yes |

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
