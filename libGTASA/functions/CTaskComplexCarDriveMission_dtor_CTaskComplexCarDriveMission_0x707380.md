# Function: `~CTaskComplexCarDriveMission`

> **Qualified Name:** `CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707380` |
| **Signature** | `void ~CTaskComplexCarDriveMission(CTaskComplexCarDriveMission * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDriveMission` |
| **Class** | `CTaskComplexCarDriveMission` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x707380` .. `0x707417` |

## Function Metadata

**Comment:**

TaskCar.cpp:7746
DWARF DIE: f0856b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexCarDriveMission(CTaskComplexCarDriveMission * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x707380
 * Qualified namespace: CTaskComplexCarDriveMission
 * Class / struct (namespace): CTaskComplexCarDriveMission
 * Signature: void ~CTaskComplexCarDriveMission(CTaskComplexCarDriveMission * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7746
   DWARF DIE: f0856b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexCarDriveMission(CTaskComplexCarDriveMission * this)
    */

void __thiscall
CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission(CTaskComplexCarDriveMission *this)

{
  CEntity *this_00;
  CVehicle *this_01;
  CVehicle **ppAddress;
  
                    /* Begin: inline void ~CTaskComplexCarDriveMission(CTaskComplexCarDriveMission *
                       this) */
  (this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDriveMission_009367a8;
  this_00 = this->m_pTargetEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pTargetEntity);
  }
                    /* Begin: inline void ~CTaskComplexCarDrive(CTaskComplexCarDrive * this) */
  (this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
  ppAddress = &(this->super_CTaskComplexCarDrive).m_pVehicle;
  this_01 = *ppAddress;
  if (this_01 != (CVehicle *)0x0) {
    if ((this->super_CTaskComplexCarDrive).m_bIsCarSetUp != false) {
      (this_01->AutoPilot).DrivingMode = (this->super_CTaskComplexCarDrive).m_origDrivingMode;
      (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).Mission =
           (this->super_CTaskComplexCarDrive).m_origMission;
      (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).CruiseSpeed =
           (this->super_CTaskComplexCarDrive).m_origCruiseSpeed;
      this_01 = (this->super_CTaskComplexCarDrive).m_pVehicle;
      if (this_01 == (CVehicle *)0x0) goto LAB_00707400;
    }
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)ppAddress);
  }
LAB_00707400:
  CTaskComplex::~CTaskComplex((CTaskComplex *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7073a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x10000187, 8)` | Store value to memory address |
| 1 | `0x7073a0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x9367a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7073a0` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7073a0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7073a0` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7073a0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7073a0` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 7 | `0x7073a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x7073a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7073a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x7073a8` | **CBRANCH** | `` | `(ram, 0x7073b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7073ac` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x7073c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (unique, 0x1000018f, 8)` | Store value to memory address |
| 13 | `0x7073c0` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7073c0` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7073c0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7073c0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7073c0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7073c0` | **CAST** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 19 | `0x7073c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 20 | `0x7073c4` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7073c4` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000004f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7073c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x7073c8` | **CBRANCH** | `` | `(ram, 0x707400, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7073cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x7073cc` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7073cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7073d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x7073d0` | **CBRANCH** | `` | `(ram, 0x7073fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7073d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x7073d4` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7073d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006f, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7073d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 33 | `0x7073d8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7073d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007f, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7073dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x7073dc` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7073dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008f, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7073e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x7073e0` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7073e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7073e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 42 | `0x7073e4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7073e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000af, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7073e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x7073e8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7073e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bf, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7073ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x7073ec` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7073ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7073f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 51 | `0x7073f0` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7073f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000df, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7073f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x7073f4` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7073f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7073f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x7073f8` | **CBRANCH** | `` | `(ram, 0x707400, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7073fc` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000197, 8), (unique, 0x1000019f, 8)` | Direct function call |
| 59 | `0x7073fc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7073fc` | **CAST** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x7073fc` | **CAST** | `(unique, 0x1000019f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 62 | `0x707404` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100001a7, 8)` | Direct function call |
| 63 | `0x707404` | **CAST** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x707414` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x707414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 152 | 256 | 104 |
| this_01 | (register, 0x4000, 8) | ? | — | 50 | 221 | 171 |
| this_01 | (register, 0x4000, 8) | ? | — | 81 | 152 | 71 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |
| ppAddress | (register, 0x4008, 8) | ? | — | 50 | 257 | 207 |
| this | (register, 0x4000, 8) | ? | — | 99 | 258 | 159 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDriveMission * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | 0x7073fc | CAST@0x7073fc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 28

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x707380 | — |
| block_1 | BlockNode | B1 | 0x7073ac | — |
| block_2 | BlockNode | B2 | 0x7073b0 | — |
| block_3 | BlockNode | B3 | 0x7073cc | — |
| block_4 | BlockNode | B4 | 0x7073d4 | — |
| block_5 | BlockNode | B5 | 0x7073fc | — |
| block_6 | BlockNode | B6 | 0x707400 | — |
| stmt_0 | StmtNode | store | 0x7073a0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x10000187, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7073a0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x9367a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7073a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7073a0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7073a0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7073a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7073a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7073a4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7073a4 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7073a8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7073a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x7073b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7073ac | 11 |
| expr_23 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7073c0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (unique, 0x1000018f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7073c0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7073c0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7073c0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000107, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7073c0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7073c0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7073c0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000027, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7073c4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7073c4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7073c4 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (unique, 0x1000004f, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7073c8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7073c8 | 23 |
| expr_47 | ExprNode | None (ram, 0x707400, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7073cc | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7073cc | 25 |
| expr_51 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7073cc | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005f, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7073d0 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x7073d0 | 28 |
| expr_57 | ExprNode | None (ram, 0x7073fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7073d4 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7073d4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7073d4 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006f, 8), (const, 0x2d, 8) | — | — |
| stmt_64 | StmtNode | store | 0x7073d8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7073d8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7073d8 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007f, 8), (const, 0x29, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7073dc | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7073dc | 36 |
| expr_73 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7073dc | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008f, 8), (const, 0x2e, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7073e0 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7073e0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7073e0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | store | 0x7073e4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7073e4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000af, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7073e4 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000af, 8), (const, 0x2a, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7073e8 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7073e8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7073e8 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bf, 8), (const, 0x2f, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7073ec | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7073ec | 48 |
| expr_97 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7073ec | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7073f0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7073f0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000df, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7073f0 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000df, 8), (const, 0x40, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7073f4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7073f4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7073f4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7073f8 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7073f8 | 57 |
| expr_115 | ExprNode | None (ram, 0x707400, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x7073fc | 58 |
| expr_117 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7073fc | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7073fc | 60 |
| expr_121 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7073fc | 61 |
| expr_123 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | call | 0x707404 | 62 |
| expr_125 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100001a7, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x707404 | 63 |
| expr_127 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | call | 0x707414 | 64 |
| expr_129 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x707414 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7073a0 | *((unique, 0x10000177, 8)) = (unique, 0x10000187, 8) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (unique, 0x10000187, 8) | exact |
| 1 | 0x7073a0 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x9367a8, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x9367a8, 8) | inferred |
| 2 | 0x7073a0 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7073a0 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7073a0 | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7073a0 | (unique, 0x10000177, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7073a0 | (unique, 0x10000187, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000002f, 8) | inferred |
| 7 | 0x7073a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x7073a4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x7073a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7073a8 | if ((unique, 0x31600, 1)) goto (ram, 0x7073b0, 1) |  | (ram, 0x7073b0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x7073ac | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x7073c0 | *((unique, 0x1000017f, 8)) = (unique, 0x1000018f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (unique, 0x1000018f, 8) | exact |
| 13 | 0x7073c0 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 14 | 0x7073c0 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7073c0 | (unique, 0x10000107, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7073c0 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7073c0 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7073c0 | (unique, 0x1000018f, 8) = cast((unique, 0x10000027, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000027, 8) | inferred |
| 19 | 0x7073c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 20 | 0x7073c4 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7073c4 | (register, 0x4008, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x1000004f, 8), (const, 0x18, 8) | inferred |
| 22 | 0x7073c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7073c8 | if ((unique, 0x31600, 1)) goto (ram, 0x707400, 1) |  | (ram, 0x707400, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x7073cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x7073cc | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7073cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005f, 8), (const, 0x30, 8) | inferred |
| 27 | 0x7073d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x7073d0 | if ((unique, 0x31500, 1)) goto (ram, 0x7073fc, 1) |  | (ram, 0x7073fc, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x7073d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x7073d4 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7073d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006f, 8), (const, 0x2d, 8) | inferred |
| 32 | 0x7073d8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 33 | 0x7073d8 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 34 | 0x7073d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007f, 8), (const, 0x29, 8) | inferred |
| 35 | 0x7073dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x7073dc | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7073dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008f, 8), (const, 0x2e, 8) | inferred |
| 38 | 0x7073e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x7073e0 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7073e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x18, 8) | inferred |
| 41 | 0x7073e4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 42 | 0x7073e4 | (unique, 0x100000af, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x100000af, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 43 | 0x7073e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000af, 8), (const, 0x2a, 8) | inferred |
| 44 | 0x7073e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x7073e8 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7073e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bf, 8), (const, 0x2f, 8) | inferred |
| 47 | 0x7073ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x7073ec | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7073ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (const, 0x18, 8) | inferred |
| 50 | 0x7073f0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 51 | 0x7073f0 | (unique, 0x100000df, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x100000df, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 52 | 0x7073f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000df, 8), (const, 0x40, 8) | inferred |
| 53 | 0x7073f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x7073f4 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7073f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x18, 8) | inferred |
| 56 | 0x7073f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7073f8 | if ((unique, 0x31600, 1)) goto (ram, 0x707400, 1) |  | (ram, 0x707400, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x7073fc | (ram, 0x32e120, 8)((unique, 0x10000197, 8), (unique, 0x1000019f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | inferred |
| 59 | 0x7073fc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x7073fc | (unique, 0x10000197, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x7073fc | (unique, 0x1000019f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000019f, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x707404 | (ram, 0x31e360, 8)((unique, 0x100001a7, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100001a7, 8) | inferred |
| 63 | 0x707404 | (unique, 0x100001a7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x707414 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x707414 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x707380\n0x7073a8"]
    BB1["Block 1\n0x7073ac\n0x7073ac"]
    BB2["Block 2\n0x7073b0\n0x7073c8"]
    BB3["Block 3\n0x7073cc\n0x7073d0"]
    BB4["Block 4\n0x7073d4\n0x7073f8"]
    BB5["Block 5\n0x7073fc\n0x7073fc"]
    BB6["Block 6\n0x707400\n0x707414"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707380 | 0x7073a8 | 0 | 2 |
| 1 | 0x7073ac | 0x7073ac | 1 | 1 |
| 2 | 0x7073b0 | 0x7073c8 | 2 | 2 |
| 3 | 0x7073cc | 0x7073d0 | 1 | 2 |
| 4 | 0x7073d4 | 0x7073f8 | 1 | 2 |
| 5 | 0x7073fc | 0x7073fc | 2 | 1 |
| 6 | 0x707400 | 0x707414 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x707380\n0x7073ab"]
    BB1["Block 1\n0x7073ac\n0x7073af"]
    BB2["Block 2\n0x7073b0\n0x7073cb"]
    BB3["Block 3\n0x7073cc\n0x7073d3"]
    BB4["Block 4\n0x7073d4\n0x7073fb"]
    BB5["Block 5\n0x7073fc\n0x7073ff"]
    BB6["Block 6\n0x707400\n0x707417"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x707380 | 0x7073ab | 11 |
| 1 | 0x7073ac | 0x7073af | 1 |
| 2 | 0x7073b0 | 0x7073cb | 7 |
| 3 | 0x7073cc | 0x7073d3 | 2 |
| 4 | 0x7073d4 | 0x7073fb | 10 |
| 5 | 0x7073fc | 0x7073ff | 1 |
| 6 | 0x707400 | 0x707417 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveMission * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000177, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x1000017f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexCarDriveMission["~CTaskComplexCarDriveMission"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexCarDriveMission -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexCarDriveMission -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexCarDriveMission -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexCarDriveMission -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7073ac` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7073fc` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x707404` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x707414` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a58` | — | — | INDIRECTION | No | Yes |
| `0x8f2388` | — | — | DATA | No | Yes |
| `0x9367b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDriveMission`

```mermaid
classDiagram
    class CTaskComplexCarDriveMission {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CEntity * m_pTargetEntity
        int m_iMission
        CreateTask()
        ~CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936798`
