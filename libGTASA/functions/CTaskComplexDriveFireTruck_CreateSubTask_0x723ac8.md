# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexDriveFireTruck::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723ac8` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexDriveFireTruck * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDriveFireTruck` |
| **Class** | `CTaskComplexDriveFireTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x723ac8` .. `0x723baf` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1346
DWARF DIE: f6e443
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexDriveFireTruck * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723ac8
 * Qualified namespace: CTaskComplexDriveFireTruck
 * Class / struct (namespace): CTaskComplexDriveFireTruck
 * Signature: CTask * CreateSubTask(CTaskComplexDriveFireTruck * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: CTaskComplexDriveToPoint @ 0x31b2a0 | CTaskComplexDriveToPoint
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CTaskComplexCarDriveWander @ 0x322500 | CTaskComplexCarDriveWander
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexDriveFireTruck * | CTaskComplexDriveFireTruck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskEmergencyServices.cpp:1346
   DWARF DIE: f6e443
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexDriveFireTruck * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexDriveFireTruck::CreateSubTask
          (CTaskComplexDriveFireTruck *this,int iSubTaskType,CPed *pPed)

{
  CTaskSimpleCarDrive *this_00;
  CAnimBlendAssociation *pCVar1;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskSimpleCarDrive *)0x0;
  if (iSubTaskType < 0x2c6) {
    if (iSubTaskType == 0x6d) {
      this_00 = CTask::operator_new(0x20);
      pCVar1 = (CAnimBlendAssociation *)this->m_pNearestFire;
                    /* Begin: inline void CTaskComplexUseWaterCannon(CTaskComplexUseWaterCannon *
                       this, CFire * pFire) */
      CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
      this_00->m_pAnimCloseDoor = pCVar1;
      (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexUseWaterCannon_00938290;
    }
    else if (iSubTaskType == 0x2c5) {
      this_00 = CTask::operator_new(0x78);
      CTaskSimpleCarDrive::CTaskSimpleCarDrive
                (this_00,this->m_pVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
    }
  }
  else if (iSubTaskType == 0x2c7) {
    this_00 = CTask::operator_new(0x38);
    CTaskComplexCarDriveWander::CTaskComplexCarDriveWander
              ((CTaskComplexCarDriveWander *)this_00,this->m_pVehicle,0,10.0);
  }
  else if (iSubTaskType == 0x2c6) {
    this_00 = CTask::operator_new(0x50);
    CTaskComplexDriveToPoint::CTaskComplexDriveToPoint
              ((CTaskComplexDriveToPoint *)this_00,this->m_pVehicle,
               &this->m_pNearestFire->m_vLocation,30.0,0,-1,25.0,2);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723adc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x723ae0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x2c6, 4)` | Signed integer less-than (<) |
| 2 | `0x723ae0` | **CBRANCH** | `` | `(ram, 0x723b14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x723ae4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x6d, 4)` | Integer equality comparison (==) |
| 4 | `0x723ae8` | **CBRANCH** | `` | `(ram, 0x723b58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x723aec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 6 | `0x723af0` | **CBRANCH** | `` | `(ram, 0x723ba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x723af8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 8 | `0x723afc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x723afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x723b0c` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 11 | `0x723b10` | **BRANCH** | `` | `(ram, 0x723ba0, 1)` | Unconditional jump to target address |
| 12 | `0x723b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c7, 4)` | Integer equality comparison (==) |
| 13 | `0x723b18` | **CBRANCH** | `` | `(ram, 0x723b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x723b1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c6, 4)` | Integer equality comparison (==) |
| 15 | `0x723b20` | **CBRANCH** | `` | `(ram, 0x723ba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x723b28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 17 | `0x723b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x723b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x723b30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x723b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x723b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x723b50` | **CALL** | `` | `(ram, 0x31b2a0, 8), (unique, 0x100000be, 8), (register, 0x4008, 8), (...` | Direct function call |
| 23 | `0x723b50` | **CAST** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x723b54` | **BRANCH** | `` | `(ram, 0x723ba0, 1)` | Unconditional jump to target address |
| 25 | `0x723b5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 26 | `0x723b60` | **LOAD** | `(unique, 0x100000c6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x723b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x723b60` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 29 | `0x723b68` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000ce, 8)` | Direct function call |
| 30 | `0x723b68` | **CAST** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x723b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 32 | `0x723b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x723b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000d6, 8)` | Store value to memory address |
| 34 | `0x723b7c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0x938290, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x723b7c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x723b7c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x723b7c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x723b7c` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 39 | `0x723b80` | **BRANCH** | `` | `(ram, 0x723ba0, 1)` | Unconditional jump to target address |
| 40 | `0x723b88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 41 | `0x723b8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x723b8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x723b9c` | **CALL** | `` | `(ram, 0x322500, 8), (unique, 0x100000b6, 8), (register, 0x4008, 8), (...` | Direct function call |
| 44 | `0x723b9c` | **CAST** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x723ba0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x723ba4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 47 | `0x723bac` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000de, 8)` | Return from current function |
| 48 | `0x723bac` | **CAST** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 62 | 371 | 309 |
| this_00 | (register, 0x4000, 8) | ? | — | 90 | 525 | 435 |
| this_00 | (register, 0x4000, 8) | ? | — | 136 | 523 | 387 |
| this_00 | (register, 0x4000, 8) | ? | — | 170 | 522 | 352 |
| this_00 | (register, 0x4098, 8) | ? | — | 78 | 371 | 293 |
| this_00 | (register, 0x4098, 8) | ? | — | 30 | 371 | 341 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 100 | 524 | 424 |
| pPed | (register, 0x4010, 8) | ? | — | — | — | — |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 33 | 127 | 94 |
| this | (register, 0x4000, 8) | ? | — | 512 | 519 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| this | CTaskComplexDriveFireTruck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x723ba0 | COPY@0x723ba4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 31

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723ac8 | — |
| block_1 | BlockNode | B1 | 0x723b14 | — |
| block_2 | BlockNode | B2 | 0x723b84 | — |
| block_3 | BlockNode | B3 | 0x723b1c | — |
| block_4 | BlockNode | B4 | 0x723b24 | — |
| block_5 | BlockNode | B5 | 0x723ae4 | — |
| block_6 | BlockNode | B6 | 0x723b58 | — |
| block_7 | BlockNode | B7 | 0x723aec | — |
| block_8 | BlockNode | B8 | 0x723af4 | — |
| block_9 | BlockNode | B9 | 0x723ba0 | — |
| stmt_0 | StmtNode | assignment | 0x723adc | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x723ae0 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x2c6, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x723ae0 | 2 |
| expr_5 | ExprNode | None (ram, 0x723b14, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x723ae4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x6d, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x723ae8 | 4 |
| expr_9 | ExprNode | None (ram, 0x723b58, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x723aec | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c5, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x723af0 | 6 |
| expr_13 | ExprNode | None (ram, 0x723ba0, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x723af8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_16 | StmtNode | load | 0x723afc | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x723afc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | call | 0x723b0c | 10 |
| expr_21 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_22 | StmtNode | branch | 0x723b10 | 11 |
| expr_23 | ExprNode | None (ram, 0x723ba0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x723b14 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c7, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x723b18 | 13 |
| expr_27 | ExprNode | None (ram, 0x723b84, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x723b1c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c6, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x723b20 | 15 |
| expr_31 | ExprNode | None (ram, 0x723ba0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x723b28 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_34 | StmtNode | load | 0x723b2c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x723b2c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | load | 0x723b30 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x723b30 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x723b3c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | call | 0x723b50 | 22 |
| expr_45 | ExprNode | None (ram, 0x31b2a0, 8), (unique, 0x100000be, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_46 | StmtNode | assignment | 0x723b50 | 23 |
| expr_47 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x723b54 | 24 |
| expr_49 | ExprNode | None (ram, 0x723ba0, 1) | — | — |
| stmt_50 | StmtNode | call | 0x723b5c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | load | 0x723b60 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x723b60 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x723b60 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_58 | StmtNode | call | 0x723b68 | 29 |
| expr_59 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x723b68 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | store | 0x723b74 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x723b74 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | store | 0x723b7c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x723b7c | 34 |
| expr_69 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0x938290, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x723b7c | 35 |
| expr_71 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x723b7c | 36 |
| expr_73 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x723b7c | 37 |
| expr_75 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x723b7c | 38 |
| expr_77 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x723b80 | 39 |
| expr_79 | ExprNode | None (ram, 0x723ba0, 1) | — | — |
| stmt_80 | StmtNode | call | 0x723b88 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | load | 0x723b8c | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x723b8c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | call | 0x723b9c | 43 |
| expr_87 | ExprNode | None (ram, 0x322500, 8), (unique, 0x100000b6, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_88 | StmtNode | assignment | 0x723b9c | 44 |
| expr_89 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x723ba0 | 45 |
| expr_91 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x723ba4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_94 | StmtNode | return | 0x723bac | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (unique, 0x100000de, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x723bac | 48 |
| expr_97 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x723adc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x723ae0 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x2c6, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x2c6, 4) | inferred |
| 2 | 0x723ae0 | if ((unique, 0x2800, 1)) goto (ram, 0x723b14, 1) |  | (ram, 0x723b14, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x723ae4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x6d, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x6d, 4) | inferred |
| 4 | 0x723ae8 | if ((register, 0x108, 1)) goto (ram, 0x723b58, 1) |  | (ram, 0x723b58, 1), (register, 0x108, 1) | inferred |
| 5 | 0x723aec | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c5, 4) | inferred |
| 6 | 0x723af0 | if ((register, 0x108, 1)) goto (ram, 0x723ba0, 1) |  | (ram, 0x723ba0, 1), (register, 0x108, 1) | inferred |
| 7 | 0x723af8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 8 | 0x723afc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x723afc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x723b0c | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 11 | 0x723b10 | branch((ram, 0x723ba0, 1)) |  | (ram, 0x723ba0, 1) | inferred |
| 12 | 0x723b14 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c7, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c7, 4) | inferred |
| 13 | 0x723b18 | if ((register, 0x108, 1)) goto (ram, 0x723b84, 1) |  | (ram, 0x723b84, 1), (register, 0x108, 1) | inferred |
| 14 | 0x723b1c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c6, 4) | inferred |
| 15 | 0x723b20 | if ((register, 0x108, 1)) goto (ram, 0x723ba0, 1) |  | (ram, 0x723ba0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x723b28 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 17 | 0x723b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x723b2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x723b30 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x723b30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x723b3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 22 | 0x723b50 | (ram, 0x31b2a0, 8)((unique, 0x100000be, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x41f00000, 4), (const, 0x0, 4), (const, 0xffffffff, 4), (const, 0x41c80000, 4), (const, 0x2, 4)) |  | (ram, 0x31b2a0, 8), (unique, 0x100000be, 8), (register, 0x4008, 8),... | inferred |
| 23 | 0x723b50 | (unique, 0x100000be, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x723b54 | branch((ram, 0x723ba0, 1)) |  | (ram, 0x723ba0, 1) | inferred |
| 25 | 0x723b5c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 26 | 0x723b60 | (unique, 0x100000c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x723b60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x723b60 | (register, 0x40a0, 8) = cast((unique, 0x100000c6, 8)) | (register, 0x40a0, 8) | (unique, 0x100000c6, 8) | inferred |
| 29 | 0x723b68 | (ram, 0x329ba0, 8)((unique, 0x100000ce, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000ce, 8) | inferred |
| 30 | 0x723b68 | (unique, 0x100000ce, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x723b74 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 32 | 0x723b74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x723b7c | *((unique, 0x100000ae, 8)) = (unique, 0x100000d6, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000d6, 8) | exact |
| 34 | 0x723b7c | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0x938290, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0x938290, 8) | inferred |
| 35 | 0x723b7c | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x723b7c | (unique, 0x100000a6, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 37 | 0x723b7c | (unique, 0x100000ae, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 38 | 0x723b7c | (unique, 0x100000d6, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000005e, 8) | inferred |
| 39 | 0x723b80 | branch((ram, 0x723ba0, 1)) |  | (ram, 0x723ba0, 1) | inferred |
| 40 | 0x723b88 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 41 | 0x723b8c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x723b8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x723b9c | (ram, 0x322500, 8)((unique, 0x100000b6, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x41200000, 4)) |  | (ram, 0x322500, 8), (unique, 0x100000b6, 8), (register, 0x4008, 8),... | inferred |
| 44 | 0x723b9c | (unique, 0x100000b6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x723ba0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 46 | 0x723ba4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 47 | 0x723bac | return (unique, 0x100000de, 8) |  | (const, 0x0, 8), (unique, 0x100000de, 8) | inferred |
| 48 | 0x723bac | (unique, 0x100000de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x723ac8\n0x723ae0"]
    BB1["Block 1\n0x723b14\n0x723b18"]
    BB2["Block 2\n0x723b84\n0x723b9c"]
    BB3["Block 3\n0x723b1c\n0x723b20"]
    BB4["Block 4\n0x723b24\n0x723b54"]
    BB5["Block 5\n0x723ae4\n0x723ae8"]
    BB6["Block 6\n0x723b58\n0x723b80"]
    BB7["Block 7\n0x723aec\n0x723af0"]
    BB8["Block 8\n0x723af4\n0x723b10"]
    BB9["Block 9\n0x723ba0\n0x723bac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723ac8 | 0x723ae0 | 0 | 2 |
| 1 | 0x723b14 | 0x723b18 | 1 | 2 |
| 2 | 0x723b84 | 0x723b9c | 1 | 1 |
| 3 | 0x723b1c | 0x723b20 | 1 | 2 |
| 4 | 0x723b24 | 0x723b54 | 1 | 1 |
| 5 | 0x723ae4 | 0x723ae8 | 1 | 2 |
| 6 | 0x723b58 | 0x723b80 | 1 | 1 |
| 7 | 0x723aec | 0x723af0 | 1 | 2 |
| 8 | 0x723af4 | 0x723b10 | 1 | 1 |
| 9 | 0x723ba0 | 0x723bac | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x723ac8\n0x723ae3"]
    BB1["Block 1\n0x723ae4\n0x723aeb"]
    BB2["Block 2\n0x723aec\n0x723af3"]
    BB3["Block 3\n0x723af4\n0x723b13"]
    BB4["Block 4\n0x723b14\n0x723b1b"]
    BB5["Block 5\n0x723b1c\n0x723b23"]
    BB6["Block 6\n0x723b24\n0x723b57"]
    BB7["Block 7\n0x723b58\n0x723b83"]
    BB8["Block 8\n0x723b84\n0x723b9f"]
    BB9["Block 9\n0x723ba0\n0x723baf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723ac8 | 0x723ae3 | 7 |
| 1 | 0x723ae4 | 0x723aeb | 2 |
| 2 | 0x723aec | 0x723af3 | 2 |
| 3 | 0x723af4 | 0x723b13 | 8 |
| 4 | 0x723b14 | 0x723b1b | 2 |
| 5 | 0x723b1c | 0x723b23 | 2 |
| 6 | 0x723b24 | 0x723b57 | 13 |
| 7 | 0x723b58 | 0x723b83 | 11 |
| 8 | 0x723b84 | 0x723b9f | 7 |
| 9 | 0x723ba0 | 0x723baf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexDriveFireTruck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31b2a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000ae, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322500, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000de |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateSubTask -->|"call"| CTaskSimpleCarDrive_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexDriveToPoint_callee["CTaskComplexDriveToPoint"]
    CreateSubTask -->|"call"| CTaskComplexDriveToPoint_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexCarDriveWander_callee["CTaskComplexCarDriveWander"]
    CreateSubTask -->|"call"| CTaskComplexCarDriveWander_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexDriveFireTruck` | `0x723bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x723af8` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x723b0c` | No | Yes | CTaskSimpleCarDrive |
| `operator_new` | `CTask` | `0x32c460` | `0x723b28` | No | Yes | operator_new |
| `CTaskComplexDriveToPoint` | `CTaskComplexDriveToPoint` | `0x31b2a0` | `0x723b50` | No | Yes | CTaskComplexDriveToPoint |
| `operator_new` | `CTask` | `0x32c460` | `0x723b5c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x723b68` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x723b88` | No | Yes | operator_new |
| `CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x322500` | `0x723b9c` | No | Yes | CTaskComplexCarDriveWander |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881f20` | — | — | INDIRECTION | No | Yes |
| `0x8f7820` | — | — | DATA | No | Yes |
| `0x723c28` | CTaskComplexDriveFireTruck::CreateFirstSubTask | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDriveFireTruck::CreateSubTask | CTaskComplexDriveFireTruck | WRITE | Yes | Yes |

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
