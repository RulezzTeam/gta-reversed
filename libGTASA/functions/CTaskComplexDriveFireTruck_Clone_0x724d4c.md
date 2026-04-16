# Function: `Clone`

> **Qualified Name:** `CTaskComplexDriveFireTruck::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724d4c` |
| **Signature** | `CTask * Clone(CTaskComplexDriveFireTruck * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDriveFireTruck` |
| **Class** | `CTaskComplexDriveFireTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x724d4c` .. `0x724ddf` |

## Function Metadata

**Comment:**

TaskEmergencyServices.h:305
DWARF DIE: f7003c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexDriveFireTruck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x724d4c
 * Qualified namespace: CTaskComplexDriveFireTruck
 * Class / struct (namespace): CTaskComplexDriveFireTruck
 * Signature: CTask * Clone(CTaskComplexDriveFireTruck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexDriveFireTruck * | CTaskComplexDriveFireTruck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.h:305
   DWARF DIE: f7003c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexDriveFireTruck * this) */

CTask * __thiscall CTaskComplexDriveFireTruck::Clone(CTaskComplexDriveFireTruck *this)

{
  bool bVar1;
  CTaskComplex *this_00;
  CPed *this_01;
  CTask **ppAddress;
  CVehicle *this_02;
  
  this_00 = CTask::operator_new(0x38);
  this_02 = this->m_pVehicle;
  this_01 = this->m_pColleague;
  bVar1 = this->m_bIsDriver;
                    /* Begin: inline void CTaskComplexDriveFireTruck(CTaskComplexDriveFireTruck *
                       this, CVehicle * pVehicle, CPed * pColleague, bool bIsDriver) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDriveFireTruck_00938190;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_02;
  *(bool *)&this_00[1].super_CTask.m_pParent = bVar1;
  ppAddress = &this_00[1].m_pSubTask;
  *ppAddress = (CTask *)this_01;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  if (this_02 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_02,(CEntity **)(this_00 + 1));
    this_01 = (CPed *)*ppAddress;
  }
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724d68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x724d6c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x724d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x724d70` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x724d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x724d74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x724d74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x724d7c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x724d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x100000b6, 8)` | Store value to memory address |
| 9 | `0x724d94` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x938190, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x724d94` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x724d94` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x724d94` | **CAST** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 13 | `0x724d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000be, 8)` | Store value to memory address |
| 14 | `0x724d98` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x724d98` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x724d98` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x724d98` | **CAST** | `(unique, 0x100000be, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 18 | `0x724d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 19 | `0x724d9c` | **PTRADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x724d9c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x724d9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x724d9c` | **CAST** | `(unique, 0x100000c6, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 23 | `0x724da0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x100000ce, 8)` | Store value to memory address |
| 24 | `0x724da0` | **PTRADD** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x724da0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000076, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x724da0` | **CAST** | `(unique, 0x100000ce, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 27 | `0x724da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x724da4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x724da4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x724da4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x724da8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x724da8` | **CBRANCH** | `` | `(ram, 0x724db8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x724db0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000d6, 8), (unique, 0x100000de, 8)` | Direct function call |
| 34 | `0x724db0` | **CAST** | `(unique, 0x100000d6, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 35 | `0x724db0` | **CAST** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 36 | `0x724db4` | **LOAD** | `(unique, 0x100000e6, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 37 | `0x724db4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 38 | `0x724db8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x724db8` | **CBRANCH** | `` | `(ram, 0x724dc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x724db8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x724dc4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ee, 8), (unique, 0x100000f6, 8)` | Direct function call |
| 42 | `0x724dc4` | **CAST** | `(unique, 0x100000ee, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 43 | `0x724dc4` | **CAST** | `(unique, 0x100000f6, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 44 | `0x724dc8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x724ddc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000fe, 8)` | Return from current function |
| 46 | `0x724ddc` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40a8, 8) | ? | — | 66 | 241 | 175 |
| this_01 | (register, 0x40a0, 8) | ? | — | 77 | 240 | 163 |
| this_01 | (register, 0x40a0, 8) | ? | — | 37 | 236 | 199 |
| this_01 | (register, 0x40a0, 8) | ? | — | 164 | 239 | 75 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 227 | 194 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 39 | 63 | 24 |
| this_02 | (register, 0x40b0, 8) | ? | — | 35 | 237 | 202 |
| this | (register, 0x4000, 8) | ? | — | 216 | 218 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDriveFireTruck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | 0x724db8 | INT_NOTEQUAL@0x724db8, CAST@0x724dc4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 29

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x724d4c | — |
| block_1 | BlockNode | B1 | 0x724dac | — |
| block_2 | BlockNode | B2 | 0x724db8 | — |
| block_3 | BlockNode | B3 | 0x724dbc | — |
| block_4 | BlockNode | B4 | 0x724dc8 | — |
| stmt_0 | StmtNode | call | 0x724d68 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x724d6c | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x724d6c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x724d70 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x724d70 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x724d74 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x724d74 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | call | 0x724d7c | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x724d94 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x724d94 | 9 |
| expr_19 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x938190, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x724d94 | 10 |
| expr_21 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x724d94 | 11 |
| expr_23 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x724d94 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000026, 8) | — | — |
| stmt_26 | StmtNode | store | 0x724d98 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000be, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x724d98 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x724d98 | 15 |
| expr_31 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x724d98 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x724d98 | 17 |
| expr_35 | ExprNode | (unique, 0x100000be, 8) (register, 0x40b0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x724d9c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x724d9c | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x724d9c | 20 |
| expr_41 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x724d9c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000066, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x724d9c | 22 |
| expr_45 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | store | 0x724da0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x724da0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x724da0 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000076, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x724da0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ce, 8) (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x724da4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x724da4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x724da4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x724da4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x724da8 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x724da8 | 32 |
| expr_65 | ExprNode | None (ram, 0x724db8, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x724db0 | 33 |
| expr_67 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000d6, 8), (unique, 0x100000de, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x724db0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d6, 8) (register, 0x40b0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x724db0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | load | 0x724db4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e6, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x724db4 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x724db8 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x724db8 | 39 |
| expr_79 | ExprNode | None (ram, 0x724dc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x724db8 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x724dc4 | 41 |
| expr_83 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ee, 8), (unique, 0x100000f6, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x724dc4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ee, 8) (register, 0x40a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x724dc4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f6, 8) (register, 0x40a8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x724dc8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | return | 0x724ddc | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (unique, 0x100000fe, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x724ddc | 46 |
| expr_93 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x724d68 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x724d6c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x724d6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x724d70 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x724d70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x724d74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x724d74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x724d7c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x724d94 | *((unique, 0x10000096, 8)) = (unique, 0x100000b6, 8) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x100000b6, 8) | exact |
| 9 | 0x724d94 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x938190, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x938190, 8) | inferred |
| 10 | 0x724d94 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x724d94 | (unique, 0x10000096, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 12 | 0x724d94 | (unique, 0x100000b6, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000026, 8) | inferred |
| 13 | 0x724d98 | *((unique, 0x1000009e, 8)) = (unique, 0x100000be, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000be, 8) | exact |
| 14 | 0x724d98 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x724d98 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x724d98 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 17 | 0x724d98 | (unique, 0x100000be, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100000be, 8) | (register, 0x40b0, 8) | inferred |
| 18 | 0x724d9c | *((unique, 0x100000c6, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x4a100, 1) | exact |
| 19 | 0x724d9c | (unique, 0x1000005e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x724d9c | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 21 | 0x724d9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000066, 8), (const, 0x8, 8) | inferred |
| 22 | 0x724d9c | (unique, 0x100000c6, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000c6, 8) | (unique, 0xbc00, 8) | inferred |
| 23 | 0x724da0 | *((register, 0x40a8, 8)) = (unique, 0x100000ce, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x100000ce, 8) | exact |
| 24 | 0x724da0 | (unique, 0x10000076, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x724da0 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x10000076, 8), (const, 0x10, 8) | inferred |
| 26 | 0x724da0 | (unique, 0x100000ce, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000ce, 8) | (register, 0x40a0, 8) | inferred |
| 27 | 0x724da4 | *((unique, 0x100000ae, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 8) | exact |
| 28 | 0x724da4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x724da4 | (unique, 0x1000008e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x724da4 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 31 | 0x724da8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x724da8 | if ((unique, 0x31600, 1)) goto (ram, 0x724db8, 1) |  | (ram, 0x724db8, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x724db0 | (ram, 0x325aa0, 8)((unique, 0x100000d6, 8), (unique, 0x100000de, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000d6, 8), (unique, 0x100000de, 8) | inferred |
| 34 | 0x724db0 | (unique, 0x100000d6, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100000d6, 8) | (register, 0x40b0, 8) | inferred |
| 35 | 0x724db0 | (unique, 0x100000de, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x724db4 | (unique, 0x100000e6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e6, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 37 | 0x724db4 | (register, 0x40a0, 8) = cast((unique, 0x100000e6, 8)) | (register, 0x40a0, 8) | (unique, 0x100000e6, 8) | inferred |
| 38 | 0x724db8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x724db8 | if ((unique, 0x31600, 1)) goto (ram, 0x724dc8, 1) |  | (ram, 0x724dc8, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x724db8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 41 | 0x724dc4 | (ram, 0x325aa0, 8)((unique, 0x100000ee, 8), (unique, 0x100000f6, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ee, 8), (unique, 0x100000f6, 8) | inferred |
| 42 | 0x724dc4 | (unique, 0x100000ee, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000ee, 8) | (register, 0x40a0, 8) | inferred |
| 43 | 0x724dc4 | (unique, 0x100000f6, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000f6, 8) | (register, 0x40a8, 8) | inferred |
| 44 | 0x724dc8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x724ddc | return (unique, 0x100000fe, 8) |  | (const, 0x0, 8), (unique, 0x100000fe, 8) | inferred |
| 46 | 0x724ddc | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x724d4c\n0x724da8"]
    BB1["Block 1\n0x724dac\n0x724db4"]
    BB2["Block 2\n0x724db8\n0x724db8"]
    BB3["Block 3\n0x724dbc\n0x724dc4"]
    BB4["Block 4\n0x724dc8\n0x724ddc"]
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
| 0 | 0x724d4c | 0x724da8 | 0 | 2 |
| 1 | 0x724dac | 0x724db4 | 1 | 1 |
| 2 | 0x724db8 | 0x724db8 | 2 | 2 |
| 3 | 0x724dbc | 0x724dc4 | 1 | 1 |
| 4 | 0x724dc8 | 0x724ddc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x724d4c\n0x724dab"]
    BB1["Block 1\n0x724dac\n0x724db7"]
    BB2["Block 2\n0x724db8\n0x724dbb"]
    BB3["Block 3\n0x724dbc\n0x724dc7"]
    BB4["Block 4\n0x724dc8\n0x724ddf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x724d4c | 0x724dab | 24 |
| 1 | 0x724dac | 0x724db7 | 3 |
| 2 | 0x724db8 | 0x724dbb | 1 |
| 3 | 0x724dbc | 0x724dc7 | 3 |
| 4 | 0x724dc8 | 0x724ddf | 6 |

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
| parameter | this | CTaskComplexDriveFireTruck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000096, 8) |
| global_write | addr: (unique, 0x1000009e, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x100000ae, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000fe |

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
| `operator_new` | `CTask` | `0x32c460` | `0x724d68` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x724d7c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x724db0` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x724dc4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882048` | — | — | INDIRECTION | No | Yes |
| `0x8f7cc0` | — | — | DATA | No | Yes |
| `0x9381a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexDriveFireTruck::Clone | CTaskComplexDriveFireTruck | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDriveFireTruck`

```mermaid
classDiagram
    class CTaskComplexDriveFireTruck {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        bool m_bIsDriver
        CPed * m_pColleague
        CFire * m_pNearestFire
        CTaskComplexDriveFireTruck()
        CTaskComplexDriveFireTruck()
        virtual ~CTaskComplexDriveFireTruck()
        virtual ~CTaskComplexDriveFireTruck()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938180`
