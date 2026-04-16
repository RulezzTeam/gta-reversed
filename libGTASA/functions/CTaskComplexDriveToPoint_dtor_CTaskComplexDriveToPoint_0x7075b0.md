# Function: `~CTaskComplexDriveToPoint`

> **Qualified Name:** `CTaskComplexDriveToPoint::~CTaskComplexDriveToPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7075b0` |
| **Signature** | `void ~CTaskComplexDriveToPoint(CTaskComplexDriveToPoint * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDriveToPoint` |
| **Class** | `CTaskComplexDriveToPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7075b0` .. `0x707627` |

## Function Metadata

**Comment:**

TaskCar.cpp:7800
DWARF DIE: f0871f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexDriveToPoint(CTaskComplexDriveToPoint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7075b0
 * Qualified namespace: CTaskComplexDriveToPoint
 * Class / struct (namespace): CTaskComplexDriveToPoint
 * Signature: void ~CTaskComplexDriveToPoint(CTaskComplexDriveToPoint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexDriveToPoint * | CTaskComplexDriveToPoint
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskCar.cpp:7800
   DWARF DIE: f0871f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexDriveToPoint(CTaskComplexDriveToPoint * this) */

void __thiscall CTaskComplexDriveToPoint::~CTaskComplexDriveToPoint(CTaskComplexDriveToPoint *this)

{
  CVehicle *this_00;
  CVehicle **ppAddress;
  
                    /* Begin: inline void ~CTaskComplexCarDrive(CTaskComplexCarDrive * this) */
  (this->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
  ppAddress = &(this->super_CTaskComplexCarDrive).m_pVehicle;
  this_00 = *ppAddress;
  if (this_00 != (CVehicle *)0x0) {
    if ((this->super_CTaskComplexCarDrive).m_bIsCarSetUp != false) {
      (this_00->AutoPilot).DrivingMode = (this->super_CTaskComplexCarDrive).m_origDrivingMode;
      (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).Mission =
           (this->super_CTaskComplexCarDrive).m_origMission;
      (((this->super_CTaskComplexCarDrive).m_pVehicle)->AutoPilot).CruiseSpeed =
           (this->super_CTaskComplexCarDrive).m_origCruiseSpeed;
      this_00 = (this->super_CTaskComplexCarDrive).m_pVehicle;
      if (this_00 == (CVehicle *)0x0) goto LAB_00707610;
    }
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)ppAddress);
  }
LAB_00707610:
  CTaskComplex::~CTaskComplex((CTaskComplex *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7075d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000145, 8), (unique, 0x1000014d, 8)` | Store value to memory address |
| 1 | `0x7075d0` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7075d0` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7075d0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7075d0` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7075d0` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7075d0` | **CAST** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 7 | `0x7075d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x7075d4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7075d4` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000002d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7075d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7075d8` | **CBRANCH** | `` | `(ram, 0x707610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7075dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7075dc` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7075dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7075e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x7075e0` | **CBRANCH** | `` | `(ram, 0x70760c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7075e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7075e4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7075e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004d, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7075e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 21 | `0x7075e8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7075e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005d, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7075ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x7075ec` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7075ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006d, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7075f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x7075f0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7075f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7075f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 30 | `0x7075f4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7075f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7075f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x7075f8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7075f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009d, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7075fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7075fc` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7075fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x707600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 39 | `0x707600` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x707600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bd, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x707604` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x707604` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x707604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x707608` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x707608` | **CBRANCH** | `` | `(ram, 0x707610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x70760c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000155, 8), (unique, 0x1000015d, 8)` | Direct function call |
| 47 | `0x70760c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x70760c` | **CAST** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x70760c` | **CAST** | `(unique, 0x1000015d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 50 | `0x707614` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000165, 8)` | Direct function call |
| 51 | `0x707614` | **CAST** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x707624` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x707624` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 80 | 206 | 126 |
| this_00 | (register, 0x4000, 8) | ? | — | 122 | 204 | 82 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 173 | 142 |
| this_00 | (register, 0x4000, 8) | ? | — | 62 | 122 | 60 |
| ppAddress | (register, 0x4008, 8) | ? | — | 31 | 205 | 174 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDriveToPoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x70760c | CAST@0x70760c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 23

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7075b0 | — |
| block_1 | BlockNode | B1 | 0x7075dc | — |
| block_2 | BlockNode | B2 | 0x7075e4 | — |
| block_3 | BlockNode | B3 | 0x70760c | — |
| block_4 | BlockNode | B4 | 0x707610 | — |
| stmt_0 | StmtNode | store | 0x7075d0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000145, 8), (unique, 0x1000014d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7075d0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7075d0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7075d0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7075d0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7075d0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7075d0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7075d4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7075d4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7075d4 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (unique, 0x1000002d, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7075d8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7075d8 | 11 |
| expr_23 | ExprNode | None (ram, 0x707610, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7075dc | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7075dc | 13 |
| expr_27 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7075dc | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003d, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7075e0 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x7075e0 | 16 |
| expr_33 | ExprNode | None (ram, 0x70760c, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7075e4 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7075e4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7075e4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004d, 8), (const, 0x2d, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7075e8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7075e8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7075e8 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005d, 8), (const, 0x29, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7075ec | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7075ec | 24 |
| expr_49 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7075ec | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006d, 8), (const, 0x2e, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7075f0 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7075f0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7075f0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7075f4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7075f4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7075f4 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8), (const, 0x2a, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7075f8 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7075f8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7075f8 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009d, 8), (const, 0x2f, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7075fc | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7075fc | 36 |
| expr_73 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7075fc | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | store | 0x707600 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x707600 | 39 |
| expr_79 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x707600 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bd, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | load | 0x707604 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x707604 | 42 |
| expr_85 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x707604 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x707608 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x707608 | 45 |
| expr_91 | ExprNode | None (ram, 0x707610, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x70760c | 46 |
| expr_93 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000155, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70760c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70760c | 48 |
| expr_97 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70760c | 49 |
| expr_99 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | call | 0x707614 | 50 |
| expr_101 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000165, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x707614 | 51 |
| expr_103 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | call | 0x707624 | 52 |
| expr_105 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | return | 0x707624 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7075d0 | *((unique, 0x10000145, 8)) = (unique, 0x1000014d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000145, 8), (unique, 0x1000014d, 8) | exact |
| 1 | 0x7075d0 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 2 | 0x7075d0 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7075d0 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7075d0 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7075d0 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7075d0 | (unique, 0x1000014d, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x1000014d, 8) | (unique, 0x1000001d, 8) | inferred |
| 7 | 0x7075d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x7075d4 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7075d4 | (register, 0x4008, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x1000002d, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7075d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7075d8 | if ((unique, 0x31600, 1)) goto (ram, 0x707610, 1) |  | (ram, 0x707610, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x7075dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7075dc | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7075dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003d, 8), (const, 0x30, 8) | inferred |
| 15 | 0x7075e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x7075e0 | if ((unique, 0x31500, 1)) goto (ram, 0x70760c, 1) |  | (ram, 0x70760c, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x7075e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7075e4 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7075e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004d, 8), (const, 0x2d, 8) | inferred |
| 20 | 0x7075e8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 21 | 0x7075e8 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 22 | 0x7075e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005d, 8), (const, 0x29, 8) | inferred |
| 23 | 0x7075ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x7075ec | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7075ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006d, 8), (const, 0x2e, 8) | inferred |
| 26 | 0x7075f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x7075f0 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7075f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (const, 0x18, 8) | inferred |
| 29 | 0x7075f4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 30 | 0x7075f4 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 31 | 0x7075f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8), (const, 0x2a, 8) | inferred |
| 32 | 0x7075f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x7075f8 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7075f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009d, 8), (const, 0x2f, 8) | inferred |
| 35 | 0x7075fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7075fc | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7075fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8), (const, 0x18, 8) | inferred |
| 38 | 0x707600 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 39 | 0x707600 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 40 | 0x707600 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bd, 8), (const, 0x40, 8) | inferred |
| 41 | 0x707604 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x707604 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x707604 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8), (const, 0x18, 8) | inferred |
| 44 | 0x707608 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x707608 | if ((unique, 0x31600, 1)) goto (ram, 0x707610, 1) |  | (ram, 0x707610, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x70760c | (ram, 0x32e120, 8)((unique, 0x10000155, 8), (unique, 0x1000015d, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000155, 8), (unique, 0x1000015d, 8) | inferred |
| 47 | 0x70760c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x70760c | (unique, 0x10000155, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x70760c | (unique, 0x1000015d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000015d, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x707614 | (ram, 0x31e360, 8)((unique, 0x10000165, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000165, 8) | inferred |
| 51 | 0x707614 | (unique, 0x10000165, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x707624 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x707624 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7075b0\n0x7075d8"]
    BB1["Block 1\n0x7075dc\n0x7075e0"]
    BB2["Block 2\n0x7075e4\n0x707608"]
    BB3["Block 3\n0x70760c\n0x70760c"]
    BB4["Block 4\n0x707610\n0x707624"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7075b0 | 0x7075d8 | 0 | 2 |
| 1 | 0x7075dc | 0x7075e0 | 1 | 2 |
| 2 | 0x7075e4 | 0x707608 | 1 | 2 |
| 3 | 0x70760c | 0x70760c | 2 | 1 |
| 4 | 0x707610 | 0x707624 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7075b0\n0x7075db"]
    BB1["Block 1\n0x7075dc\n0x7075e3"]
    BB2["Block 2\n0x7075e4\n0x70760b"]
    BB3["Block 3\n0x70760c\n0x70760f"]
    BB4["Block 4\n0x707610\n0x707627"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7075b0 | 0x7075db | 11 |
| 1 | 0x7075dc | 0x7075e3 | 2 |
| 2 | 0x7075e4 | 0x70760b | 10 |
| 3 | 0x70760c | 0x70760f | 1 |
| 4 | 0x707610 | 0x707627 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDriveToPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000145, 8) |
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
    _CTaskComplexDriveToPoint["~CTaskComplexDriveToPoint"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexDriveToPoint -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexDriveToPoint -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexDriveToPoint -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x70760c` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x707614` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x707624` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a70` | — | — | INDIRECTION | No | Yes |
| `0x8f23f8` | — | — | DATA | No | Yes |
| `0x936840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDriveToPoint::~CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDriveToPoint`

```mermaid
classDiagram
    class CTaskComplexDriveToPoint {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CVector m_vTarget
        int m_iMode
        float m_fTargetRadius
        bool m_bAchievedTarget
        CTaskComplexDriveToPoint()
        CreateTask()
        CreateTask()
        CTaskComplexDriveToPoint()
        virtual ~CTaskComplexDriveToPoint()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936828`
