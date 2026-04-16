# Function: `Clone`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724ac0` |
| **Signature** | `CTask * Clone(CTaskComplexMedicTreatInjuredPed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x724ac0` .. `0x724b53` |

## Function Metadata

**Comment:**

TaskEmergencyServices.h:134
DWARF DIE: f6fd63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexMedicTreatInjuredPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x724ac0
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: CTask * Clone(CTaskComplexMedicTreatInjuredPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.h:134
   DWARF DIE: f6fd63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexMedicTreatInjuredPed * this) */

CTask * __thiscall CTaskComplexMedicTreatInjuredPed::Clone(CTaskComplexMedicTreatInjuredPed *this)

{
  CVehicle *this_00;
  bool bVar1;
  CTaskComplex *this_01;
  CPed *this_02;
  CTask **ppAddress;
  
  this_01 = CTask::operator_new(0x48);
  this_00 = this->m_pAmbulance;
  this_02 = this->m_pColleague;
  bVar1 = this->m_bIsDriver;
                    /* Begin: inline void
                       CTaskComplexMedicTreatInjuredPed(CTaskComplexMedicTreatInjuredPed * this,
                       CVehicle * pAmbulance, CPed * pColleague, bool bIsDriver) */
  CTaskComplex::CTaskComplex(this_01);
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexMedicTreatInjuredPed_009380a0
  ;
  this_01[1].super_CTask._vptr_CTask = (_func_int **)this_00;
  ppAddress = &this_01[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_02;
  *(bool *)&this_01[1].m_pSubTask = bVar1;
  this_01[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(undefined1 *)((long)&this_01[2].m_pSubTask + 4) = 0;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(this_01 + 1));
    this_02 = (CPed *)*ppAddress;
  }
  if (this_02 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_02,(CEntity **)ppAddress);
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724adc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x724ae0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x724ae0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x724ae0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x724ae0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x724ae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x724ae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x724aec` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x724b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000ce, 8)` | Store value to memory address |
| 9 | `0x724b04` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x9380a0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x724b04` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x724b04` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x724b04` | **CAST** | `(unique, 0x100000ce, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 13 | `0x724b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x100000d6, 8)` | Store value to memory address |
| 14 | `0x724b08` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x724b08` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x724b08` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x724b08` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 18 | `0x724b0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x100000de, 8)` | Store value to memory address |
| 19 | `0x724b0c` | **PTRADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x724b0c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x724b0c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x724b0c` | **CAST** | `(unique, 0x100000de, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 23 | `0x724b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 24 | `0x724b10` | **PTRADD** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x724b10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000076, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x724b10` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 27 | `0x724b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x724b14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x724b14` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x724b14` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x724b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x724b18` | **PTRADD** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x724b18` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x724b18` | **INT_ADD** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x4, 8)` | Integer addition |
| 35 | `0x724b18` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 36 | `0x724b18` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 37 | `0x724b1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x724b1c` | **CBRANCH** | `` | `(ram, 0x724b2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x724b24` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000fe, 8), (unique, 0x10000106, 8)` | Direct function call |
| 40 | `0x724b24` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 41 | `0x724b24` | **CAST** | `(unique, 0x10000106, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x724b28` | **LOAD** | `(unique, 0x1000010e, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 43 | `0x724b28` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 44 | `0x724b2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x724b2c` | **CBRANCH** | `` | `(ram, 0x724b3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x724b2c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x48700, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x724b38` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000116, 8), (unique, 0x1000011e, 8)` | Direct function call |
| 48 | `0x724b38` | **CAST** | `(unique, 0x10000116, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 49 | `0x724b38` | **CAST** | `(unique, 0x1000011e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 50 | `0x724b3c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 51 | `0x724b50` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000126, 8)` | Return from current function |
| 52 | `0x724b50` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 221 | 223 | 2 |
| this_02 | (unique, 0x48700, 8) | ? | — | 35 | 243 | 208 |
| this_02 | (register, 0x40a0, 8) | ? | — | 81 | 250 | 169 |
| this_02 | (register, 0x40a0, 8) | ? | — | 169 | 249 | 80 |
| this_01 | (register, 0x4000, 8) | ? | — | 31 | 234 | 203 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 39 | 66 | 27 |
| this_00 | (unique, 0x48400, 8) | ? | — | 33 | 247 | 214 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 63 | 251 | 188 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexMedicTreatInjuredPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x40a0, 8) | 0x724b2c | INT_NOTEQUAL@0x724b2c, CAST@0x724b38 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 30

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x724ac0 | — |
| block_1 | BlockNode | B1 | 0x724b20 | — |
| block_2 | BlockNode | B2 | 0x724b2c | — |
| block_3 | BlockNode | B3 | 0x724b30 | — |
| block_4 | BlockNode | B4 | 0x724b3c | — |
| stmt_0 | StmtNode | call | 0x724adc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x724ae0 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x724ae0 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x724ae0 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x724ae0 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x724ae4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x724ae4 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | call | 0x724aec | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x724b04 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x724b04 | 9 |
| expr_19 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x9380a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x724b04 | 10 |
| expr_21 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x724b04 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x724b04 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x10000026, 8) | — | — |
| stmt_26 | StmtNode | store | 0x724b08 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x724b08 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x724b08 | 15 |
| expr_31 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x724b08 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x724b08 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x48400, 8) | — | — |
| stmt_36 | StmtNode | store | 0x724b0c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x100000de, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x724b0c | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x724b0c | 20 |
| expr_41 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x724b0c | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000066, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x724b0c | 22 |
| expr_45 | ExprNode | (unique, 0x100000de, 8) (unique, 0x48700, 8) | — | — |
| stmt_46 | StmtNode | store | 0x724b10 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x724b10 | 24 |
| expr_49 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x724b10 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000076, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x724b10 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e6, 8) (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | store | 0x724b14 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x724b14 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x724b14 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x724b14 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x724b18 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x724b18 | 32 |
| expr_65 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x724b18 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x724b18 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x724b18 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x724b18 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x724b1c | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x724b1c | 38 |
| expr_77 | ExprNode | None (ram, 0x724b2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x724b24 | 39 |
| expr_79 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000fe, 8), (unique, 0x10000106, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x724b24 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x48400, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x724b24 | 41 |
| expr_83 | ExprNode | (unique, 0x10000106, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | load | 0x724b28 | 42 |
| expr_85 | ExprNode | (unique, 0x1000010e, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x724b28 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x724b2c | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x724b2c | 45 |
| expr_91 | ExprNode | None (ram, 0x724b3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x724b2c | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 8) (unique, 0x48700, 8), (register, 0x40a0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x724b38 | 47 |
| expr_95 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000116, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x724b38 | 48 |
| expr_97 | ExprNode | (unique, 0x10000116, 8) (register, 0x40a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x724b38 | 49 |
| expr_99 | ExprNode | (unique, 0x1000011e, 8) (register, 0x40a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x724b3c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | return | 0x724b50 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (unique, 0x10000126, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x724b50 | 52 |
| expr_105 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x724adc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x724ae0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x724ae0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x724ae0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x724ae0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x724ae4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x724ae4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x724aec | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x724b04 | *((unique, 0x100000ae, 8)) = (unique, 0x100000ce, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000ce, 8) | exact |
| 9 | 0x724b04 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x9380a0, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x9380a0, 8) | inferred |
| 10 | 0x724b04 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x724b04 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 12 | 0x724b04 | (unique, 0x100000ce, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100000ce, 8) | (unique, 0x10000026, 8) | inferred |
| 13 | 0x724b08 | *((unique, 0x100000b6, 8)) = (unique, 0x100000d6, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (unique, 0x100000d6, 8) | exact |
| 14 | 0x724b08 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x724b08 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x724b08 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 17 | 0x724b08 | (unique, 0x100000d6, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000d6, 8) | (unique, 0x48400, 8) | inferred |
| 18 | 0x724b0c | *((register, 0x40a8, 8)) = (unique, 0x100000de, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x100000de, 8) | exact |
| 19 | 0x724b0c | (unique, 0x1000005e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x724b0c | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 21 | 0x724b0c | (register, 0x40a8, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000066, 8), (const, 0x8, 8) | inferred |
| 22 | 0x724b0c | (unique, 0x100000de, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000de, 8) | (unique, 0x48700, 8) | inferred |
| 23 | 0x724b10 | *((unique, 0x100000e6, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x4a100, 1) | exact |
| 24 | 0x724b10 | (unique, 0x10000076, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x724b10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000076, 8), (const, 0x10, 8) | inferred |
| 26 | 0x724b10 | (unique, 0x100000e6, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000e6, 8) | (unique, 0xbc00, 8) | inferred |
| 27 | 0x724b14 | *((unique, 0x100000c6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 8) | exact |
| 28 | 0x724b14 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x724b14 | (unique, 0x1000008e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x724b14 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 31 | 0x724b18 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x724b18 | (unique, 0x10000096, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 33 | 0x724b18 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x10, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x10, 8) | inferred |
| 34 | 0x724b18 | (unique, 0x100000f6, 8) = (unique, 0x100000ee, 8) + (const, 0x4, 8) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x4, 8) | exact |
| 35 | 0x724b18 | (unique, 0x100000ee, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100000ee, 8) | (unique, 0x1000009e, 8) | inferred |
| 36 | 0x724b18 | (unique, 0xbc00, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f6, 8) | inferred |
| 37 | 0x724b1c | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 38 | 0x724b1c | if ((unique, 0x31600, 1)) goto (ram, 0x724b2c, 1) |  | (ram, 0x724b2c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x724b24 | (ram, 0x325aa0, 8)((unique, 0x100000fe, 8), (unique, 0x10000106, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000fe, 8), (unique, 0x10000106, 8) | inferred |
| 40 | 0x724b24 | (unique, 0x100000fe, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000fe, 8) | (unique, 0x48400, 8) | inferred |
| 41 | 0x724b24 | (unique, 0x10000106, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000106, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x724b28 | (unique, 0x1000010e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010e, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 43 | 0x724b28 | (register, 0x40a0, 8) = cast((unique, 0x1000010e, 8)) | (register, 0x40a0, 8) | (unique, 0x1000010e, 8) | inferred |
| 44 | 0x724b2c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x724b2c | if ((unique, 0x31600, 1)) goto (ram, 0x724b3c, 1) |  | (ram, 0x724b3c, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x724b2c | (register, 0x40a0, 8) = phi((unique, 0x48700, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x48700, 8), (register, 0x40a0, 8) | inferred |
| 47 | 0x724b38 | (ram, 0x325aa0, 8)((unique, 0x10000116, 8), (unique, 0x1000011e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000116, 8), (unique, 0x1000011e, 8) | inferred |
| 48 | 0x724b38 | (unique, 0x10000116, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000116, 8) | (register, 0x40a0, 8) | inferred |
| 49 | 0x724b38 | (unique, 0x1000011e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000011e, 8) | (register, 0x40a8, 8) | inferred |
| 50 | 0x724b3c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x724b50 | return (unique, 0x10000126, 8) |  | (const, 0x0, 8), (unique, 0x10000126, 8) | inferred |
| 52 | 0x724b50 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x724ac0\n0x724b1c"]
    BB1["Block 1\n0x724b20\n0x724b28"]
    BB2["Block 2\n0x724b2c\n0x724b2c"]
    BB3["Block 3\n0x724b30\n0x724b38"]
    BB4["Block 4\n0x724b3c\n0x724b50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724ac0 | 0x724b1c | 0 | 2 |
| 1 | 0x724b20 | 0x724b28 | 1 | 1 |
| 2 | 0x724b2c | 0x724b2c | 2 | 2 |
| 3 | 0x724b30 | 0x724b38 | 1 | 1 |
| 4 | 0x724b3c | 0x724b50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x724ac0\n0x724b1f"]
    BB1["Block 1\n0x724b20\n0x724b2b"]
    BB2["Block 2\n0x724b2c\n0x724b2f"]
    BB3["Block 3\n0x724b30\n0x724b3b"]
    BB4["Block 4\n0x724b3c\n0x724b53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x724ac0 | 0x724b1f | 24 |
| 1 | 0x724b20 | 0x724b2b | 3 |
| 2 | 0x724b2c | 0x724b2f | 1 |
| 3 | 0x724b30 | 0x724b3b | 3 |
| 4 | 0x724b3c | 0x724b53 | 6 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000ae, 8) |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x100000e6, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000126 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x724adc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x724aec` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x724b24` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x724b38` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882020` | — | — | INDIRECTION | No | Yes |
| `0x8f7c20` | — | — | DATA | No | Yes |
| `0x9380b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexMedicTreatInjuredPed::Clone | CTaskComplexMedicTreatInjuredPed | WRITE | Yes | Yes |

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
