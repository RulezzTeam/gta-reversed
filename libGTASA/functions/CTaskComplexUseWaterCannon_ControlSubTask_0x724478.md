# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexUseWaterCannon::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724478` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexUseWaterCannon * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseWaterCannon` |
| **Class** | `CTaskComplexUseWaterCannon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x724478` .. `0x72451b` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1631
DWARF DIE: f6f338
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseWaterCannon * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x724478
 * Qualified namespace: CTaskComplexUseWaterCannon
 * Class / struct (namespace): CTaskComplexUseWaterCannon
 * Signature: CTask * ControlSubTask(CTaskComplexUseWaterCannon * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * CALLEE: FireTruckControl @ 0x31f330 | CAutomobile
 * TYPE: CTaskComplexUseWaterCannon * | CTaskComplexUseWaterCannon
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1631
   DWARF DIE: f6f338
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseWaterCannon * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexUseWaterCannon::ControlSubTask(CTaskComplexUseWaterCannon *this,CPed *pPed)

{
  int iVar1;
  CTaskSimpleCarDrive *this_00;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  this_00 = (CTaskSimpleCarDrive *)(this->super_CTaskComplex).m_pSubTask;
  iVar1 = (*(this_00->super_CTaskSimple).super_CTask._vptr_CTask[5])(this_00);
  if (iVar1 == 0x2c5) {
                    /* Begin: inline bool ExtinguishFire(CTaskComplexUseWaterCannon * this, CPed *
                       pPed) */
    if ((((byte)(((CAutomobile *)pPed->m_pMyVehicle)->super_CVehicle).super_CPhysical.super_CEntity.
                m_info & 0xf8) == 0x18) &&
       ((undefined1  [56])((undefined1  [56])*this->m_pFire & (undefined1  [56])0x1) !=
        (undefined1  [56])0x0)) {
      CAutomobile::FireTruckControl((CAutomobile *)pPed->m_pMyVehicle,this->m_pFire);
    }
    else {
      this_00 = CTask::operator_new(0x88);
                    /* Begin: inline void CTaskSimpleCarDriveTimed(CTaskSimpleCarDriveTimed * this,
                       CVehicle * pTargetVehicle, int iTime) */
      CTaskSimpleCarDrive::CTaskSimpleCarDrive
                (this_00,pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined8 *)((long)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask + 2) = 0;
      *(undefined8 *)&this_00->field_0x74 = 0;
      (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarDrive_0092be58;
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72448c` | **LOAD** | `(unique, 0x10000157, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72448c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72448c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72448c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 4 | `0x724494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 5 | `0x724494` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x724494` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x724494` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72449c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x72449c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7244a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x7244a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 12 | `0x7244a8` | **CBRANCH** | `` | `(ram, 0x724508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7244ac` | **LOAD** | `(unique, 0x1000015f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7244ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7244ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 16 | `0x7244b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x7244b0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7244b0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7244b0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7244b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ef, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7244b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000167, 1), (const, 0xf8, 1)` | Bitwise AND |
| 22 | `0x7244b4` | **CAST** | `(unique, 0x10000167, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 23 | `0x7244b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| 24 | `0x7244bc` | **CBRANCH** | `` | `(ram, 0x7244cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7244c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7244c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7244c4` | **LOAD** | `(unique, 0x1000011f, 56)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 28 | `0x7244c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001a0, 1), (const, 0x0, 56)` | Integer inequality comparison (!=) |
| 29 | `0x7244c8` | **CBRANCH** | `` | `(ram, 0x724504, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7244c8` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x10000168, 56), (const, 0x1, 56)` | Bitwise AND |
| 31 | `0x7244c8` | **CAST** | `(unique, 0x10000168, 56)` | `(unique, 0x1000011f, 56)` | Type cast without changing bit representation |
| 32 | `0x7244c8` | **CAST** | `(unique, 0x100001a0, 1)` | `(unique, 0x10000034, 1)` | Type cast without changing bit representation |
| 33 | `0x7244d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 34 | `0x7244d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x7244d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7244e4` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 37 | `0x7244f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x7244f0` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7244f0` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7244f0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7244f0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7244f0` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x2, 8)` | Integer addition |
| 43 | `0x7244f0` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 44 | `0x7244f0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 45 | `0x7244f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x7244f4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7244f4` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 48 | `0x7244fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x100001b9, 8)` | Store value to memory address |
| 49 | `0x7244fc` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7244fc` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7244fc` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7244fc` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7244fc` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 54 | `0x724500` | **BRANCH** | `` | `(ram, 0x724508, 1)` | Unconditional jump to target address |
| 55 | `0x724504` | **CALL** | `` | `(ram, 0x31f330, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 56 | `0x724508` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 57 | `0x724508` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x724518` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001c1, 8)` | Return from current function |
| 59 | `0x724518` | **CAST** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 285 | 291 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 288 | 292 | 4 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 39 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 77 | 297 | 220 |
| this_00 | (register, 0x4098, 8) | ? | — | 107 | 245 | 138 |
| this_00 | (register, 0x4098, 8) | ? | — | 33 | 313 | 280 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseWaterCannon * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x724508 | COPY@0x724508 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 127 | Edges: 126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x724478 | — |
| block_1 | BlockNode | B1 | 0x7244ac | — |
| block_2 | BlockNode | B2 | 0x7244c0 | — |
| block_3 | BlockNode | B3 | 0x724504 | — |
| block_4 | BlockNode | B4 | 0x7244cc | — |
| block_5 | BlockNode | B5 | 0x724508 | — |
| stmt_0 | StmtNode | load | 0x72448c | 0 |
| expr_1 | ExprNode | (unique, 0x10000157, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72448c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72448c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003f, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72448c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x10000157, 8) | — | — |
| stmt_8 | StmtNode | load | 0x724494 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x724494 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x724494 | 6 |
| expr_13 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x724494 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x72449c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72449c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7244a0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7244a4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7244a8 | 12 |
| expr_25 | ExprNode | None (ram, 0x724508, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x7244ac | 13 |
| expr_27 | ExprNode | (unique, 0x1000015f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7244ac | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7244ac | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7244b0 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7244b0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7244b0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7244b0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7244b0 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ef, 8), (const, 0x5a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7244b4 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000167, 1), (const, 0xf8, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7244b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000167, 1) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7244b8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x18, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7244bc | 24 |
| expr_49 | ExprNode | None (ram, 0x7244cc, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7244c0 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7244c0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7244c4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000011f, 56) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7244c8 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001a0, 1), (const, 0x0, 56) | — | — |
| stmt_58 | StmtNode | branch | 0x7244c8 | 29 |
| expr_59 | ExprNode | None (ram, 0x724504, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7244c8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000034, 1) (unique, 0x10000168, 56), (const, 0x1, 56) | — | — |
| stmt_62 | StmtNode | assignment | 0x7244c8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000168, 56) (unique, 0x1000011f, 56) | — | — |
| stmt_64 | StmtNode | assignment | 0x7244c8 | 32 |
| expr_65 | ExprNode | (unique, 0x100001a0, 1) (unique, 0x10000034, 1) | — | — |
| stmt_66 | StmtNode | call | 0x7244d0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7244d4 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7244d4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_72 | StmtNode | call | 0x7244e4 | 36 |
| expr_73 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_74 | StmtNode | store | 0x7244f0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7244f0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7244f0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7244f0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7244f0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7244f0 | 42 |
| expr_85 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7244f0 | 43 |
| expr_87 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7244f0 | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_90 | StmtNode | store | 0x7244f4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7244f4 | 46 |
| expr_93 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7244f4 | 47 |
| expr_95 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_96 | StmtNode | store | 0x7244fc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x100001b9, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7244fc | 49 |
| expr_99 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7244fc | 50 |
| expr_101 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7244fc | 51 |
| expr_103 | ExprNode | (unique, 0x100000df, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7244fc | 52 |
| expr_105 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7244fc | 53 |
| expr_107 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000037, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x724500 | 54 |
| expr_109 | ExprNode | None (ram, 0x724508, 1) | — | — |
| stmt_110 | StmtNode | call | 0x724504 | 55 |
| expr_111 | ExprNode | None (ram, 0x31f330, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x724508 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x724508 | 57 |
| expr_115 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_116 | StmtNode | return | 0x724518 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (unique, 0x100001c1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x724518 | 59 |
| expr_119 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72448c | (unique, 0x10000157, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000157, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72448c | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x72448c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003f, 8), (const, 0x10, 8) | inferred |
| 3 | 0x72448c | (register, 0x4098, 8) = cast((unique, 0x10000157, 8)) | (register, 0x4098, 8) | (unique, 0x10000157, 8) | inferred |
| 4 | 0x724494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 5 | 0x724494 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x724494 | (unique, 0x100000af, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x724494 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72449c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x72449c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7244a0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 11 | 0x7244a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 12 | 0x7244a8 | if ((register, 0x108, 1)) goto (ram, 0x724508, 1) |  | (ram, 0x724508, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7244ac | (unique, 0x1000015f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000015f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7244ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 15 | 0x7244ac | (register, 0x4000, 8) = cast((unique, 0x1000015f, 8)) | (register, 0x4000, 8) | (unique, 0x1000015f, 8) | inferred |
| 16 | 0x7244b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x7244b0 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7244b0 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7244b0 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7244b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ef, 8), (const, 0x5a, 8) | inferred |
| 21 | 0x7244b4 | (unique, 0x24300, 1) = int_and((unique, 0x10000167, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000167, 1), (const, 0xf8, 1) | inferred |
| 22 | 0x7244b4 | (unique, 0x10000167, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000167, 1) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x7244b8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x18, 1) | inferred |
| 24 | 0x7244bc | if ((register, 0x108, 1)) goto (ram, 0x7244cc, 1) |  | (ram, 0x7244cc, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7244c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7244c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x7244c4 | (unique, 0x1000011f, 56) = *((const, 0x1b1, 4)) | (unique, 0x1000011f, 56) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 28 | 0x7244c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001a0, 1), (const, 0x0, 56)) | (unique, 0x30c00, 1) | (unique, 0x100001a0, 1), (const, 0x0, 56) | inferred |
| 29 | 0x7244c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x724504, 1) |  | (ram, 0x724504, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x7244c8 | (unique, 0x10000034, 1) = int_and((unique, 0x10000168, 56), (const, 0x1, 56)) | (unique, 0x10000034, 1) | (unique, 0x10000168, 56), (const, 0x1, 56) | inferred |
| 31 | 0x7244c8 | (unique, 0x10000168, 56) = cast((unique, 0x1000011f, 56)) | (unique, 0x10000168, 56) | (unique, 0x1000011f, 56) | inferred |
| 32 | 0x7244c8 | (unique, 0x100001a0, 1) = cast((unique, 0x10000034, 1)) | (unique, 0x100001a0, 1) | (unique, 0x10000034, 1) | inferred |
| 33 | 0x7244d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 34 | 0x7244d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x7244d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 36 | 0x7244e4 | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 37 | 0x7244f0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 38 | 0x7244f0 | (unique, 0x1000007f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 39 | 0x7244f0 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7244f0 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7244f0 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7244f0 | (unique, 0x100001a9, 8) = (unique, 0x100001a1, 8) + (const, 0x2, 8) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x2, 8) | exact |
| 43 | 0x7244f0 | (unique, 0x100001a1, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000ff, 8) | inferred |
| 44 | 0x7244f0 | (unique, 0xcb00, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a9, 8) | inferred |
| 45 | 0x7244f4 | *((unique, 0x100001b1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (const, 0x0, 8) | exact |
| 46 | 0x7244f4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 47 | 0x7244f4 | (unique, 0x100001b1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001b1, 8) | (unique, 0xcb00, 8) | inferred |
| 48 | 0x7244fc | *((unique, 0x1000010f, 8)) = (unique, 0x100001b9, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (unique, 0x100001b9, 8) | exact |
| 49 | 0x7244fc | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 50 | 0x7244fc | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7244fc | (unique, 0x100000df, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7244fc | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7244fc | (unique, 0x100001b9, 8) = cast((unique, 0x10000037, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000037, 8) | inferred |
| 54 | 0x724500 | branch((ram, 0x724508, 1)) |  | (ram, 0x724508, 1) | inferred |
| 55 | 0x724504 | (ram, 0x31f330, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31f330, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 56 | 0x724508 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 57 | 0x724508 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 58 | 0x724518 | return (unique, 0x100001c1, 8) |  | (const, 0x0, 8), (unique, 0x100001c1, 8) | inferred |
| 59 | 0x724518 | (unique, 0x100001c1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x724478\n0x7244a8"]
    BB1["Block 1\n0x7244ac\n0x7244bc"]
    BB2["Block 2\n0x7244c0\n0x7244c8"]
    BB3["Block 3\n0x724504\n0x724504"]
    BB4["Block 4\n0x7244cc\n0x724500"]
    BB5["Block 5\n0x724508\n0x724518"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724478 | 0x7244a8 | 0 | 2 |
| 1 | 0x7244ac | 0x7244bc | 1 | 2 |
| 2 | 0x7244c0 | 0x7244c8 | 1 | 2 |
| 3 | 0x724504 | 0x724504 | 1 | 1 |
| 4 | 0x7244cc | 0x724500 | 2 | 1 |
| 5 | 0x724508 | 0x724518 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x724478\n0x7244ab"]
    BB1["Block 1\n0x7244ac\n0x7244bf"]
    BB2["Block 2\n0x7244c0\n0x7244cb"]
    BB3["Block 3\n0x7244cc\n0x724503"]
    BB4["Block 4\n0x724504\n0x724507"]
    BB5["Block 5\n0x724508\n0x72451b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x724478 | 0x7244ab | 13 |
| 1 | 0x7244ac | 0x7244bf | 5 |
| 2 | 0x7244c0 | 0x7244cb | 3 |
| 3 | 0x7244cc | 0x724503 | 14 |
| 4 | 0x724504 | 0x724507 | 1 |
| 5 | 0x724508 | 0x72451b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseWaterCannon * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d090, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001b1, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| call_arg | callee: (ram, 0x31f330, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001c1 |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    ControlSubTask -->|"call"| CTaskSimpleCarDrive_callee
    FireTruckControl_callee["FireTruckControl"]
    ControlSubTask -->|"call"| FireTruckControl_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7244a0` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x7244d0` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x7244e4` | No | Yes | CTaskSimpleCarDrive |
| `FireTruckControl` | `CAutomobile` | `0x31f330` | `0x724504` | No | Yes | FireTruckControl |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881fa8` | — | — | INDIRECTION | No | Yes |
| `0x8f7a48` | — | — | DATA | No | Yes |
| `0x9382f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseWaterCannon::ControlSubTask | CTaskComplexUseWaterCannon | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseWaterCannon`

```mermaid
classDiagram
    class CTaskComplexUseWaterCannon {
        CTaskComplex super_CTaskComplex
        CFire * m_pFire
        CTaskComplexUseWaterCannon()
        virtual ~CTaskComplexUseWaterCannon()
        virtual ~CTaskComplexUseWaterCannon()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938280`
