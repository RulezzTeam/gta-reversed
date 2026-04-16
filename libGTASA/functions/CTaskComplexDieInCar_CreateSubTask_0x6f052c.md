# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexDieInCar::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f052c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexDieInCar * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDieInCar` |
| **Class** | `CTaskComplexDieInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x6f052c` .. `0x6f062f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:674
DWARF DIE: ed2d13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexDieInCar * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f052c
 * Qualified namespace: CTaskComplexDieInCar
 * Class / struct (namespace): CTaskComplexDieInCar
 * Signature: CTask * CreateSubTask(CTaskComplexDieInCar * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: CTaskComplexLeaveCar @ 0x323890 | CTaskComplexLeaveCar
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: undefined * | undefined
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskComplexDieInCar * | CTaskComplexDieInCar
 * TYPE: bool | bool
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:674
   DWARF DIE: ed2d13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexDieInCar * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexDieInCar::CreateSubTask(CTaskComplexDieInCar *this,int iSubTaskType,CPed *pPed)

{
  byte bVar1;
  bool bVar2;
  CTaskSimpleCarDrive *this_00;
  CTaskComplexLeaveCar *this_01;
  undefined4 uVar3;
  undefined *puVar4;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0xd6) {
    bVar2 = CVehicle::IsDriver(pPed->m_pMyVehicle,pPed);
    this_01 = CTask::operator_new(0x38);
                    /* Begin: inline void CTaskSimpleDieInCar(CTaskSimpleDieInCar * this,
                       AssocGroupId group, AnimationId anim)
                       Begin: inline void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId
                       animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_01);
    *(undefined4 *)&(this_01->super_CTaskComplex).m_pSubTask = 0;
    if (bVar2) {
      uVar3 = 0xbb;
    }
    else {
                    /* Begin: inline void CTaskSimpleDieInCar(CTaskSimpleDieInCar * this,
                       AssocGroupId group, AnimationId anim)
                       Begin: inline void CTaskSimpleDie(CTaskSimpleDie * this, AssocGroupId
                       animGroup, AnimationId animID, float fBlendDelta, float fAnimSpeed) */
      uVar3 = 0xbc;
    }
    this_01->m_pTargetVehicle = (CVehicle *)0x0;
    this_01->m_iTargetDoor = 0;
    this_01->m_pTaskUtilityLineUpPedWithCar = (CTaskUtilityLineUpPedWithCar *)0x0;
    bVar1 = this_01->field_0x2c;
    puVar4 = &CTaskSimpleDieInCar::vtable;
    *(undefined4 *)((long)&(this_01->super_CTaskComplex).m_pSubTask + 4) = uVar3;
    this_01->m_iDelayTime = 0x40800000;
    this_01->m_bSensibleLeaveCar = false;
    this_01->m_bForceGetOut = false;
    this_01->m_bDie = false;
    this_01->field_0x2b = 0;
    this_01->field_0x2c = bVar1 & 0xfc;
  }
  else {
    if (iSubTaskType != 0x2c1) {
      if (iSubTaskType == 0x2c5) {
        this_00 = CTask::operator_new(0x78);
        CTaskSimpleCarDrive::CTaskSimpleCarDrive
                  (this_00,pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
        return (CTask *)this_00;
      }
      return (CTask *)0x0;
    }
    this_01 = CTask::operator_new(0x50);
                    /* Begin: inline void CTaskComplexLeaveCarAndDie(CTaskComplexLeaveCarAndDie *
                       this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime) */
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_01,pPed->m_pMyVehicle,0,0,false,true);
    puVar4 = &CTaskComplexLeaveCarAndDie::vtable;
    this_01->m_bDie = true;
  }
  (this_01->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)(puVar4 + 0x10);
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0538` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd6, 4)` | Integer equality comparison (==) |
| 1 | `0x6f0540` | **CBRANCH** | `` | `(ram, 0x6f05b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f0544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c1, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6f0548` | **CBRANCH** | `` | `(ram, 0x6f0574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f054c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 5 | `0x6f0550` | **CBRANCH** | `` | `(ram, 0x6f05e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f0558` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 7 | `0x6f055c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6f055c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f056c` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 10 | `0x6f0578` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 11 | `0x6f057c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6f057c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f0598` | **CALL** | `` | `(ram, 0x323890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 14 | `0x6f05a0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x936a88, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f05a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x6f05a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f05a8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000004b, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6f05ac` | **BRANCH** | `` | `(ram, 0x6f061c, 1)` | Unconditional jump to target address |
| 19 | `0x6f05b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6f05b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f05b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 22 | `0x6f05c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 23 | `0x6f05cc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000011d, 8)` | Direct function call |
| 24 | `0x6f05cc` | **CAST** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x6f05d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x6f05d0` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f05d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f05d0` | **CAST** | `(unique, 0x10000125, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 29 | `0x6f05d4` | **CBRANCH** | `` | `(ram, 0x6f05e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6f05d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbb, 4)` | Direct copy/assignment of a value |
| 31 | `0x6f05dc` | **BRANCH** | `` | `(ram, 0x6f05ec, 1)` | Unconditional jump to target address |
| 32 | `0x6f05e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbc, 4)` | Direct copy/assignment of a value |
| 33 | `0x6f05ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x6f05ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6f05ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f05f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x6f05f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f05f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x6f05f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f05fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x6f05fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f0600` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x934600, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f0608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 44 | `0x6f0608` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f0608` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f0608` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x6f0608` | **CAST** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 48 | `0x6f0608` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 49 | `0x6f060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 50 | `0x6f060c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f060c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6f060c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f060c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6f060c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x6f060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x6f060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x6f060c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x6f0614` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 60 | `0x6f0618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 61 | `0x6f0618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f061c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (unique, 0x10000145, 8)` | Store value to memory address |
| 63 | `0x6f061c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6f061c` | **MULTIEQUAL** | `(unique, 0x1000004b, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6f061c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6f061c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6f061c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6f061c` | **CAST** | `(unique, 0x10000145, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 69 | `0x6f0624` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 70 | `0x6f0624` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x6f0624` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 72 | `0x6f062c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000014d, 8)` | Return from current function |
| 73 | `0x6f062c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 74 | `0x6f062c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000013d, 8)` | Return from current function |
| 75 | `0x6f062c` | **CAST** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x6f062c` | **CAST** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar4 | (unique, 0x1000004b, 8) | ? | — | 111 | 458 | 347 |
| puVar4 | (register, 0x4040, 8) | ? | — | 104 | 458 | 354 |
| puVar4 | (register, 0x4058, 8) | ? | — | 156 | 458 | 302 |
| pPed | (register, 0x4010, 8) | ? | — | 122 | 505 | 383 |
| this_01 | (register, 0x4000, 8) | ? | — | 88 | 504 | 416 |
| this_01 | (register, 0x4000, 8) | ? | — | 128 | 532 | 404 |
| this_01 | (register, 0x4098, 8) | ? | — | 74 | 516 | 442 |
| uVar3 | (register, 0x4040, 4) | ? | — | 159 | 456 | 297 |
| uVar3 | (register, 0x4040, 4) | ? | — | 454 | 456 | 2 |
| uVar3 | (register, 0x4040, 4) | ? | — | 455 | 456 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar2 | (register, 0x4000, 1) | ? | — | 122 | 139 | 17 |
| this_00 | (register, 0x4000, 8) | ? | — | 58 | 500 | 442 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 24 | 47 | 23 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 153 | 450 | 297 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexDieInCar * | 1 |
| iSubTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_01 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this | CTaskComplexDieInCar * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar4 | (unique, 0x1000004b, 8) | 0x6f061c | PTRADD@0x6f05a8 |
| this_01 | (register, 0x4098, 8) | 0x6f061c | PTRSUB@0x6f061c, COPY@0x6f0624 |
| uVar3 | (register, 0x4040, 4) | 0x6f05ec | STORE@0x6f0608 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 48

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f052c | — |
| block_1 | BlockNode | B1 | 0x6f05b0 | — |
| block_2 | BlockNode | B2 | 0x6f05e8 | — |
| block_3 | BlockNode | B3 | 0x6f05d8 | — |
| block_4 | BlockNode | B4 | 0x6f05ec | — |
| block_5 | BlockNode | B5 | 0x6f0544 | — |
| block_6 | BlockNode | B6 | 0x6f054c | — |
| block_7 | BlockNode | B7 | 0x6f05e0 | — |
| block_8 | BlockNode | B8 | 0x6f0554 | — |
| block_9 | BlockNode | B9 | 0x6f0574 | — |
| block_10 | BlockNode | B10 | 0x6f061c | — |
| stmt_0 | StmtNode | assignment | 0x6f0538 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd6, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f0540 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f05b0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f0544 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6f0548 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f0574, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f054c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c5, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6f0550 | 5 |
| expr_11 | ExprNode | None (ram, 0x6f05e0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6f0558 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6f055c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f055c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f056c | 9 |
| expr_19 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_20 | StmtNode | call | 0x6f0578 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6f057c | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f057c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6f0598 | 13 |
| expr_27 | ExprNode | None (ram, 0x323890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_28 | StmtNode | assignment | 0x6f05a0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x936a88, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6f05a4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f05a4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f05a8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004b, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6f05ac | 18 |
| expr_37 | ExprNode | None (ram, 0x6f061c, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6f05b0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f05b0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6f05b8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | call | 0x6f05c4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6f05cc | 23 |
| expr_47 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f05cc | 24 |
| expr_49 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6f05d0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f05d0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f05d0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f05d0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000125, 8) (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6f05d4 | 29 |
| expr_59 | ExprNode | None (ram, 0x6f05e8, 1), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f05d8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0xbb, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6f05dc | 31 |
| expr_63 | ExprNode | None (ram, 0x6f05ec, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f05e8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (const, 0xbc, 4) | — | — |
| stmt_66 | StmtNode | store | 0x6f05ec | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f05ec | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f05ec | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6f05f0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f05f0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6f05f4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f05f4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6f05fc | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f05fc | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f0600 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x934600, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6f0608 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f0608 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f0608 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000a4, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f0608 | 46 |
| expr_93 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f0608 | 47 |
| expr_95 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f0608 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000135, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6f060c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x40800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f060c | 50 |
| expr_101 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f060c | 51 |
| expr_103 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f060c | 52 |
| expr_105 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f060c | 53 |
| expr_107 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f060c | 54 |
| expr_109 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x2b, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6f060c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | store | 0x6f060c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x6f060c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x6f060c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f0614 | 59 |
| expr_119 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_120 | StmtNode | store | 0x6f0618 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f0618 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6f061c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (unique, 0x10000145, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f061c | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f061c | 64 |
| expr_129 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f061c | 65 |
| expr_131 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f061c | 66 |
| expr_133 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f061c | 67 |
| expr_135 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f061c | 68 |
| expr_137 | ExprNode | (unique, 0x10000145, 8) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f0624 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f0624 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f0624 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | return | 0x6f062c | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (unique, 0x1000014d, 8) | — | — |
| stmt_146 | StmtNode | return | 0x6f062c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | return | 0x6f062c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (unique, 0x1000013d, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f062c | 75 |
| expr_151 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f062c | 76 |
| expr_153 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0538 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd6, 4) | inferred |
| 1 | 0x6f0540 | if ((register, 0x108, 1)) goto (ram, 0x6f05b0, 1) |  | (ram, 0x6f05b0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6f0544 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2c1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c1, 4) | inferred |
| 3 | 0x6f0548 | if ((register, 0x108, 1)) goto (ram, 0x6f0574, 1) |  | (ram, 0x6f0574, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6f054c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c5, 4) | inferred |
| 5 | 0x6f0550 | if ((register, 0x108, 1)) goto (ram, 0x6f05e0, 1) |  | (ram, 0x6f05e0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6f0558 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 7 | 0x6f055c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6f055c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 9 | 0x6f056c | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x6f0578 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 11 | 0x6f057c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6f057c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 13 | 0x6f0598 | (ram, 0x323890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x323890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 14 | 0x6f05a0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x936a88, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x936a88, 8) | inferred |
| 15 | 0x6f05a4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 16 | 0x6f05a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 17 | 0x6f05a8 | (register, 0x4040, 8) = ptradd((unique, 0x1000004b, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x1000004b, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 18 | 0x6f05ac | branch((ram, 0x6f061c, 1)) |  | (ram, 0x6f061c, 1) | inferred |
| 19 | 0x6f05b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6f05b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 21 | 0x6f05b8 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 22 | 0x6f05c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 23 | 0x6f05cc | (ram, 0x32b7f0, 8)((unique, 0x1000011d, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000011d, 8) | inferred |
| 24 | 0x6f05cc | (unique, 0x1000011d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x6f05d0 | *((unique, 0x10000125, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 4) | exact |
| 26 | 0x6f05d0 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6f05d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6f05d0 | (unique, 0x10000125, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000125, 8) | (unique, 0xc000, 8) | inferred |
| 29 | 0x6f05d4 | if ((register, 0x4000, 1)) goto (ram, 0x6f05e8, 1) |  | (ram, 0x6f05e8, 1), (register, 0x4000, 1) | inferred |
| 30 | 0x6f05d8 | (register, 0x4040, 4) = copy((const, 0xbb, 4)) | (register, 0x4040, 4) | (const, 0xbb, 4) | inferred |
| 31 | 0x6f05dc | branch((ram, 0x6f05ec, 1)) |  | (ram, 0x6f05ec, 1) | inferred |
| 32 | 0x6f05e8 | (register, 0x4040, 4) = copy((const, 0xbc, 4)) | (register, 0x4040, 4) | (const, 0xbc, 4) | inferred |
| 33 | 0x6f05ec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 34 | 0x6f05ec | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 35 | 0x6f05ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x6f05f0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x6f05f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x6f05f4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x6f05f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 40 | 0x6f05fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x6f05fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 42 | 0x6f0600 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x934600, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x934600, 8) | inferred |
| 43 | 0x6f0608 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 44 | 0x6f0608 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6f0608 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x10, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000a4, 8), (const, 0x10, 8) | inferred |
| 46 | 0x6f0608 | (unique, 0x10000135, 8) = (unique, 0x1000012d, 8) + (const, 0x4, 8) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0x4, 8) | exact |
| 47 | 0x6f0608 | (unique, 0x1000012d, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000d5, 8) | inferred |
| 48 | 0x6f0608 | (unique, 0xc000, 8) = cast((unique, 0x10000135, 8)) | (unique, 0xc000, 8) | (unique, 0x10000135, 8) | inferred |
| 49 | 0x6f060c | *((unique, 0x100000f5, 8)) = (const, 0x40800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x40800000, 4) | exact |
| 50 | 0x6f060c | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 51 | 0x6f060c | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 52 | 0x6f060c | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 53 | 0x6f060c | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 54 | 0x6f060c | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 55 | 0x6f060c | *((unique, 0x100000fd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 1) | exact |
| 56 | 0x6f060c | *((unique, 0x10000105, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 1) | exact |
| 57 | 0x6f060c | *((unique, 0x1000010d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x0, 1) | exact |
| 58 | 0x6f060c | *((unique, 0x10000115, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 1) | exact |
| 59 | 0x6f0614 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 60 | 0x6f0618 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 61 | 0x6f0618 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 62 | 0x6f061c | *((unique, 0x100000ed, 8)) = (unique, 0x10000145, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (unique, 0x10000145, 8) | exact |
| 63 | 0x6f061c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x6f061c | (unique, 0x1000004b, 8) = phi((register, 0x4040, 8), (register, 0x4058, 8)) | (unique, 0x1000004b, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | inferred |
| 65 | 0x6f061c | (unique, 0x100000c4, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6f061c | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6f061c | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6f061c | (unique, 0x10000145, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000145, 8) | (register, 0x4040, 8) | inferred |
| 69 | 0x6f0624 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 70 | 0x6f0624 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x6f0624 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x6f062c | return (unique, 0x1000014d, 8) |  | (const, 0x0, 8), (unique, 0x1000014d, 8) | inferred |
| 73 | 0x6f062c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x6f062c | return (unique, 0x1000013d, 8) |  | (const, 0x0, 8), (unique, 0x1000013d, 8) | inferred |
| 75 | 0x6f062c | (unique, 0x1000013d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x6f062c | (unique, 0x1000014d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f052c\n0x6f0540"]
    BB1["Block 1\n0x6f05b0\n0x6f05d4"]
    BB2["Block 2\n0x6f05e8\n0x6f05e8"]
    BB3["Block 3\n0x6f05d8\n0x6f05dc"]
    BB4["Block 4\n0x6f05ec\n0x6f0618"]
    BB5["Block 5\n0x6f0544\n0x6f0548"]
    BB6["Block 6\n0x6f054c\n0x6f0550"]
    BB7["Block 7\n0x6f05e0\n0x6f062c"]
    BB8["Block 8\n0x6f0554\n0x6f062c"]
    BB9["Block 9\n0x6f0574\n0x6f05ac"]
    BB10["Block 10\n0x6f061c\n0x6f062c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f052c | 0x6f0540 | 0 | 2 |
| 1 | 0x6f05b0 | 0x6f05d4 | 1 | 2 |
| 2 | 0x6f05e8 | 0x6f05e8 | 1 | 1 |
| 3 | 0x6f05d8 | 0x6f05dc | 1 | 1 |
| 4 | 0x6f05ec | 0x6f0618 | 2 | 1 |
| 5 | 0x6f0544 | 0x6f0548 | 1 | 2 |
| 6 | 0x6f054c | 0x6f0550 | 1 | 2 |
| 7 | 0x6f05e0 | 0x6f062c | 1 | 0 |
| 8 | 0x6f0554 | 0x6f062c | 1 | 0 |
| 9 | 0x6f0574 | 0x6f05ac | 1 | 1 |
| 10 | 0x6f061c | 0x6f062c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6f052c\n0x6f0543"]
    BB1["Block 1\n0x6f0544\n0x6f054b"]
    BB2["Block 2\n0x6f054c\n0x6f0553"]
    BB3["Block 3\n0x6f0554\n0x6f0573"]
    BB4["Block 4\n0x6f0574\n0x6f05af"]
    BB5["Block 5\n0x6f05b0\n0x6f05d7"]
    BB6["Block 6\n0x6f05d8\n0x6f05df"]
    BB7["Block 7\n0x6f05e0\n0x6f05e7"]
    BB8["Block 8\n0x6f05e8\n0x6f05eb"]
    BB9["Block 9\n0x6f05ec\n0x6f061b"]
    BB10["Block 10\n0x6f061c\n0x6f061f"]
    BB11["Block 11\n0x6f0620\n0x6f062f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f052c | 0x6f0543 | 6 |
| 1 | 0x6f0544 | 0x6f054b | 2 |
| 2 | 0x6f054c | 0x6f0553 | 2 |
| 3 | 0x6f0554 | 0x6f0573 | 8 |
| 4 | 0x6f0574 | 0x6f05af | 15 |
| 5 | 0x6f05b0 | 0x6f05d7 | 10 |
| 6 | 0x6f05d8 | 0x6f05df | 2 |
| 7 | 0x6f05e0 | 0x6f05e7 | 2 |
| 8 | 0x6f05e8 | 0x6f05eb | 1 |
| 9 | 0x6f05ec | 0x6f061b | 12 |
| 10 | 0x6f061c | 0x6f061f | 1 |
| 11 | 0x6f0620 | 0x6f062f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexDieInCar * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x323890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000125, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| global_write | addr: (unique, 0x100000fd, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| global_write | addr: (unique, 0x1000010d, 8) |
| global_write | addr: (unique, 0x10000115, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000ed, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000014d |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000013d |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateSubTask -->|"call"| CTaskSimpleCarDrive_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    IsDriver_callee["IsDriver"]
    CreateSubTask -->|"call"| IsDriver_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexDieInCar` | `0x6f078c` |
| `CreateFirstSubTask` | `CTaskComplexDieInCar` | `0x6f0344` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6f0558` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x6f056c` | No | Yes | CTaskSimpleCarDrive |
| `operator_new` | `CTask` | `0x32c460` | `0x6f0578` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x323890` | `0x6f0598` | No | Yes | CTaskComplexLeaveCar |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x6f05b8` | No | Yes | IsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x6f05c4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f05cc` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f620` | — | — | INDIRECTION | No | Yes |
| `0x8ed448` | — | — | DATA | No | Yes |
| `0x6f049c` | CTaskComplexDieInCar::CreateFirstSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f07ec` | CTaskComplexDieInCar::CreateNextSubTask | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDieInCar::CreateSubTask | CTaskComplexDieInCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDieInCar`

```mermaid
classDiagram
    class CTaskComplexDieInCar {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        CTaskTimer m_pauseTimer
        CTaskComplexDieInCar()
        CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        PreparePedVehicleForPedDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934668`
