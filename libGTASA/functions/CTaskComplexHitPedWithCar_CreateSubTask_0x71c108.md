# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexHitPedWithCar::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71c108` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexHitPedWithCar * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexHitPedWithCar` |
| **Class** | `CTaskComplexHitPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x71c108` .. `0x71c2cf` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:605
DWARF DIE: f5162a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexHitPedWithCar * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71c108
 * Qualified namespace: CTaskComplexHitPedWithCar
 * Class / struct (namespace): CTaskComplexHitPedWithCar
 * Signature: CTask * CreateSubTask(CTaskComplexHitPedWithCar * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskComplexFallAndGetUp @ 0x32a020 | CTaskComplexFallAndGetUp
 * TYPE: CTaskComplexHitPedWithCar * | CTaskComplexHitPedWithCar
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CTask * * | CTask
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CVehicle * | CVehicle
 * TYPE: AnimationId | AnimationId
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskCollisionResponse.cpp:605
   DWARF DIE: f5162a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexHitPedWithCar * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexHitPedWithCar::CreateSubTask(CTaskComplexHitPedWithCar *this,int iSubTaskType)

{
  float fVar1;
  uint uVar2;
  CTaskSimpleRunAnim *this_00;
  CTaskComplex *this_01;
  CTaskComplexFallAndGetUp *this_02;
  CTask **ppAddress;
  undefined1 *puVar3;
  AnimationId animID;
  CVehicle *this_03;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (0x1f5 < iSubTaskType) {
    if (iSubTaskType == 0x1f6) {
      this_01 = CTask::operator_new(0x30);
      this_03 = this->m_pVehicle;
                    /* Begin: inline void CTaskComplexEvasiveStep(CTaskComplexEvasiveStep * this,
                       CEntity * pTargetEntity, CVector * vMoveDir) */
      CTaskComplex::CTaskComplex(this_01);
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEvasiveStep_009379d8;
      *(RwReal *)&this_01[1].super_CTask.m_pParent = (this->m_vMoveDir).super_RwV3d.z;
      this_01[1].super_CTask._vptr_CTask =
           (_func_int **)*(undefined8 *)&(this->m_vMoveDir).super_RwV3d;
      ppAddress = &this_01[1].m_pSubTask;
      *ppAddress = (CTask *)this_03;
    }
    else if (iSubTaskType == 0x1fb) {
      this_01 = CTask::operator_new(0x20);
      this_03 = this->m_pVehicle;
      fVar1 = this->m_fImpulseMagnitude;
                    /* Begin: inline void CTaskSimpleHurtPedWithCar(CTaskSimpleHurtPedWithCar *
                       this, CVehicle * pVehicle, float fImpulseMagnitude) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_01);
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskSimpleHurtPedWithCar_00937c10;
      ppAddress = &this_01->m_pSubTask;
      *ppAddress = (CTask *)this_03;
      *(float *)&this_01[1].super_CTask._vptr_CTask = fVar1;
      *(undefined1 *)((long)&this_01[1].super_CTask._vptr_CTask + 4) = 0;
    }
    else {
      if (iSubTaskType != 0x1fa) {
        return (CTask *)0x0;
      }
      this_01 = CTask::operator_new(0x20);
      this_03 = this->m_pVehicle;
      fVar1 = this->m_fImpulseMagnitude;
                    /* Begin: inline void CTaskSimpleKillPedWithCar(CTaskSimpleKillPedWithCar *
                       this, CVehicle * pVehicle, float fImpulseMagnitude) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_01);
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskSimpleKillPedWithCar_00937ba8;
      ppAddress = &this_01->m_pSubTask;
      *ppAddress = (CTask *)this_03;
      *(float *)&this_01[1].super_CTask._vptr_CTask = fVar1;
    }
    if (this_03 == (CVehicle *)0x0) {
      return &this_01->super_CTask;
    }
    CEntity::RegisterReference((CEntity *)this_03,(CEntity **)ppAddress);
    return &this_01->super_CTask;
  }
  if (iSubTaskType == 200) {
    this_00 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    puVar3 = &CTaskSimpleNone::vtable;
  }
  else {
    if (iSubTaskType == 0xd0) {
      uVar2 = this->m_iPedHitSide - 1;
      if (uVar2 < 3) {
        animID = *(AnimationId *)(&DAT_00860618 + (long)(int)uVar2 * 4);
      }
      else {
        animID = ANIM_STD_HIGHIMPACT_BACK;
      }
      this_02 = CTask::operator_new(0x28);
      CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp
                (this_02,animID,ANIM_STD_PED,this->m_iDownTime);
      return (CTask *)this_02;
    }
    if (iSubTaskType != 0x19e) {
      return (CTask *)0x0;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: AnimationId animID@[???] */
    this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleHitFromBehind(CTaskSimpleHitFromBehind * this)
                        */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_00,ANIM_STD_PED,ANIM_STD_HIT_BEHIND,4.0,0x19e,"HitFromBehind",false);
    puVar3 = &CTaskSimpleHitFromBehind::vtable;
  }
  (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)(puVar3 + 0x10);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71c124` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1f5, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x71c124` | **CBRANCH** | `` | `(ram, 0x71c178, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x71c128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 3 | `0x71c12c` | **CBRANCH** | `` | `(ram, 0x71c1cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71c130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd0, 4)` | Integer equality comparison (==) |
| 5 | `0x71c134` | **CBRANCH** | `` | `(ram, 0x71c234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x71c138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x19e, 4)` | Integer inequality comparison (!=) |
| 7 | `0x71c13c` | **CBRANCH** | `` | `(ram, 0x71c2bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x71c144` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 9 | `0x71c168` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 10 | `0x71c168` | **COPY** | `(unique, 0x1000009b, 8)` | `(const, 0x85cad4, 8)` | Direct copy/assignment of a value |
| 11 | `0x71c170` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9316f0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71c174` | **BRANCH** | `` | `(ram, 0x71c1e4, 1)` | Unconditional jump to target address |
| 13 | `0x71c178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1f6, 4)` | Integer equality comparison (==) |
| 14 | `0x71c17c` | **CBRANCH** | `` | `(ram, 0x71c1f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x71c180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1fb, 4)` | Integer equality comparison (==) |
| 16 | `0x71c184` | **CBRANCH** | `` | `(ram, 0x71c254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x71c188` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1fa, 4)` | Integer inequality comparison (!=) |
| 18 | `0x71c18c` | **CBRANCH** | `` | `(ram, 0x71c2bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x71c194` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 20 | `0x71c198` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x71c198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71c19c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x71c19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71c1a4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000037a, 8)` | Direct function call |
| 25 | `0x71c1a4` | **CAST** | `(unique, 0x1000037a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x71c1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x10000382, 8)` | Store value to memory address |
| 27 | `0x71c1b8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0x937ba8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71c1b8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71c1b8` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71c1b8` | **CAST** | `(unique, 0x10000382, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 31 | `0x71c1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x1000038a, 8)` | Store value to memory address |
| 32 | `0x71c1bc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71c1bc` | **CAST** | `(unique, 0x1000038a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 34 | `0x71c1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000392, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x71c1c0` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71c1c0` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x71c1c0` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x71c1c0` | **CAST** | `(unique, 0x10000392, 8)` | `(unique, 0x10000322, 8)` | Type cast without changing bit representation |
| 39 | `0x71c1d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 40 | `0x71c1d8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100003ea, 8)` | Direct function call |
| 41 | `0x71c1d8` | **CAST** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x71c1e0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932820, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71c1e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x71c1e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x71c1e4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x71c1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x10000406, 8)` | Store value to memory address |
| 47 | `0x71c1e8` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x71c1e8` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71c1e8` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71c1e8` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71c1e8` | **CAST** | `(unique, 0x10000406, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x71c1f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 53 | `0x71c1f8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x71c1f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x71c200` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x71c214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x10000352, 8)` | Store value to memory address |
| 57 | `0x71c214` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0x9379d8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x71c214` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x71c214` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x71c214` | **CAST** | `(unique, 0x10000352, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 61 | `0x71c218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x71c218` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71c218` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x71c218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71c21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 66 | `0x71c21c` | **PTRADD** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x71c21c` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x71c21c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71c21c` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 70 | `0x71c220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000362, 8)` | Load value from memory address |
| 71 | `0x71c220` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71c220` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71c220` | **CAST** | `(unique, 0x10000362, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 74 | `0x71c224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000332, 8), (unique, 0x1000036a, 8)` | Store value to memory address |
| 75 | `0x71c224` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71c224` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x71c224` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71c224` | **CAST** | `(unique, 0x1000036a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 79 | `0x71c228` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000372, 8)` | Store value to memory address |
| 80 | `0x71c228` | **PTRADD** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x71c228` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100002d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x71c228` | **CAST** | `(unique, 0x10000372, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 83 | `0x71c234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x71c234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x71c238` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 86 | `0x71c240` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 87 | `0x71c240` | **CBRANCH** | `` | `(ram, 0x71c29c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x71c24c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100003f2, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x71c24c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 90 | `0x71c24c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a3, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x71c24c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8)` | Load value from memory address |
| 92 | `0x71c24c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0x860618, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x71c24c` | **CAST** | `(unique, 0x100003f2, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 94 | `0x71c24c` | **CAST** | `(unique, 0x100003f6, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 95 | `0x71c250` | **BRANCH** | `` | `(ram, 0x71c2a0, 1)` | Unconditional jump to target address |
| 96 | `0x71c258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 97 | `0x71c25c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x71c25c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x71c260` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x71c260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x71c268` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000039a, 8)` | Direct function call |
| 102 | `0x71c268` | **CAST** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x71c27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100003a2, 8)` | Store value to memory address |
| 104 | `0x71c27c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0x937c10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x71c27c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x71c27c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x71c27c` | **CAST** | `(unique, 0x100003a2, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 108 | `0x71c280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (unique, 0x100003aa, 8)` | Store value to memory address |
| 109 | `0x71c280` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x71c280` | **CAST** | `(unique, 0x100003aa, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 111 | `0x71c284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 112 | `0x71c284` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x71c284` | **PTRADD** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x71c284` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x71c284` | **CAST** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000033a, 8)` | Type cast without changing bit representation |
| 116 | `0x71c288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x71c288` | **PTRADD** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x71c288` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x71c288` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x71c288` | **INT_ADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003ba, 8), (const, 0x4, 8)` | Integer addition |
| 121 | `0x71c288` | **CAST** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 122 | `0x71c288` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x100003c2, 8)` | Type cast without changing bit representation |
| 123 | `0x71c28c` | **INT_EQUAL** | `(unique, 0x10000234, 1)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x71c28c` | **CBRANCH** | `` | `(ram, 0x71c2bc, 1), (unique, 0x10000234, 1)` | Conditional branch based on boolean condition |
| 125 | `0x71c28c` | **MULTIEQUAL** | `(unique, 0x10000224, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x71c28c` | **MULTIEQUAL** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000173, 8), (register, 0x4008, 8), (unique, 0x100000db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x71c28c` | **MULTIEQUAL** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x71c294` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100003ca, 8), (unique, 0x100003d2, 8)` | Direct function call |
| 129 | `0x71c294` | **CAST** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 130 | `0x71c294` | **CAST** | `(unique, 0x100003d2, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 131 | `0x71c29c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 132 | `0x71c2a0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x49a00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x71c2a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 134 | `0x71c2a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x71c2a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x71c2b8` | **CALL** | `` | `(ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (co...` | Direct function call |
| 137 | `0x71c2bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 138 | `0x71c2bc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000235, 8)` | Direct copy/assignment of a value |
| 139 | `0x71c2bc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000235, 8)` | Direct copy/assignment of a value |
| 140 | `0x71c2bc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 141 | `0x71c2bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 142 | `0x71c2bc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 143 | `0x71c2cc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000040e, 8)` | Return from current function |
| 144 | `0x71c2cc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003e2, 8)` | Return from current function |
| 145 | `0x71c2cc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003da, 8)` | Return from current function |
| 146 | `0x71c2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 147 | `0x71c2cc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003fe, 8)` | Return from current function |
| 148 | `0x71c2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 149 | `0x71c2cc` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x71c2cc` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x71c2cc` | **CAST** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 152 | `0x71c2cc` | **CAST** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 925 | 953 | 28 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 36 | 213 | 177 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 134 | 1048 | 914 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 226 | 248 | 22 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 262 | 284 | 22 |
| ppAddress | (unique, 0x100000db, 8) | ? | — | 246 | 1003 | 757 |
| ppAddress | (unique, 0x10000173, 8) | ? | — | 282 | 1014 | 732 |
| ppAddress | (unique, 0x1000022c, 8) | ? | — | 971 | 1044 | 73 |
| ppAddress | (register, 0x4008, 8) | ? | — | 325 | 1012 | 687 |
| this_02 | (register, 0x4000, 8) | ? | — | 166 | 997 | 831 |
| this_01 | (unique, 0x10000235, 8) | ? | — | 973 | 991 | 18 |
| this_01 | (register, 0x4000, 8) | ? | — | 258 | 1037 | 779 |
| this_01 | (register, 0x4000, 8) | ? | — | 295 | 1011 | 716 |
| this_01 | (register, 0x4000, 8) | ? | — | 222 | 1033 | 811 |
| this_00 | (register, 0x4000, 8) | ? | — | 76 | 724 | 648 |
| this_00 | (register, 0x4000, 8) | ? | — | 179 | 1047 | 868 |
| this_00 | (register, 0x4098, 8) | ? | — | 113 | 932 | 819 |
| this_03 | (unique, 0x10000224, 8) | ? | — | 289 | 1043 | 754 |
| this_03 | (register, 0x40a8, 8) | ? | — | 260 | 1039 | 779 |
| this_03 | (register, 0x40a8, 8) | ? | — | 297 | 1032 | 735 |
| this_03 | (register, 0x40a8, 8) | ? | — | 224 | 1035 | 811 |
| animID | (unique, 0x49a00, 4) | ? | — | 161 | 833 | 672 |
| animID | (register, 0x40a8, 4) | ? | — | 175 | 833 | 658 |
| animID | (register, 0x40a8, 4) | ? | — | 833 | 834 | 1 |
| puVar3 | (register, 0x4040, 8) | ? | — | 106 | 704 | 598 |
| puVar3 | (register, 0x4040, 8) | ? | — | 101 | 704 | 603 |
| puVar3 | (register, 0x4040, 8) | ? | — | 185 | 704 | 519 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexHitPedWithCar * | 1 |
| iSubTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexHitPedWithCar * | (register, 0x4000, 8) |
| this_02 | CTaskComplexFallAndGetUp * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppAddress | (unique, 0x1000022c, 8) | 0x71c28c | CAST@0x71c294 |
| this_01 | (unique, 0x10000235, 8) | 0x71c28c | COPY@0x71c2bc, COPY@0x71c2bc |
| this_00 | (register, 0x4098, 8) | 0x71c1e4 | PTRSUB@0x71c1e8, COPY@0x71c2bc |
| this_03 | (unique, 0x10000224, 8) | 0x71c28c | INT_EQUAL@0x71c28c, CAST@0x71c294 |
| animID | (register, 0x40a8, 4) | 0x71c2a0 | CALL@0x71c2b8 |
| puVar3 | (register, 0x4040, 8) | 0x71c1e4 | PTRADD@0x71c1e4 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 93

## Decompiler AST

Nodes: 329 | Edges: 328

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71c108 | — |
| block_1 | BlockNode | B1 | 0x71c178 | — |
| block_2 | BlockNode | B2 | 0x71c1f0 | — |
| block_3 | BlockNode | B3 | 0x71c180 | — |
| block_4 | BlockNode | B4 | 0x71c188 | — |
| block_5 | BlockNode | B5 | 0x71c2bc | — |
| block_6 | BlockNode | B6 | 0x71c190 | — |
| block_7 | BlockNode | B7 | 0x71c254 | — |
| block_8 | BlockNode | B8 | 0x71c28c | — |
| block_9 | BlockNode | B9 | 0x71c290 | — |
| block_10 | BlockNode | B10 | 0x71c2bc | — |
| block_11 | BlockNode | B11 | 0x71c128 | — |
| block_12 | BlockNode | B12 | 0x71c1cc | — |
| block_13 | BlockNode | B13 | 0x71c130 | — |
| block_14 | BlockNode | B14 | 0x71c234 | — |
| block_15 | BlockNode | B15 | 0x71c29c | — |
| block_16 | BlockNode | B16 | 0x71c244 | — |
| block_17 | BlockNode | B17 | 0x71c2a0 | — |
| block_18 | BlockNode | B18 | 0x71c138 | — |
| block_19 | BlockNode | B19 | 0x71c2bc | — |
| block_20 | BlockNode | B20 | 0x71c140 | — |
| block_21 | BlockNode | B21 | 0x71c1e4 | — |
| stmt_0 | StmtNode | assignment | 0x71c124 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (const, 0x1f5, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x71c124 | 1 |
| expr_3 | ExprNode | None (ram, 0x71c178, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x71c128 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc8, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x71c12c | 3 |
| expr_7 | ExprNode | None (ram, 0x71c1cc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x71c130 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x71c134 | 5 |
| expr_11 | ExprNode | None (ram, 0x71c234, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x71c138 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x19e, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x71c13c | 7 |
| expr_15 | ExprNode | None (ram, 0x71c2bc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x71c144 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | call | 0x71c168 | 9 |
| expr_19 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x28... | — | — |
| stmt_20 | StmtNode | assignment | 0x71c168 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009b, 8) (const, 0x85cad4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71c170 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9316f0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x71c174 | 12 |
| expr_25 | ExprNode | None (ram, 0x71c1e4, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x71c178 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1f6, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x71c17c | 14 |
| expr_29 | ExprNode | None (ram, 0x71c1f0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x71c180 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1fb, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x71c184 | 16 |
| expr_33 | ExprNode | None (ram, 0x71c254, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x71c188 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1fa, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x71c18c | 18 |
| expr_37 | ExprNode | None (ram, 0x71c2bc, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x71c194 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | load | 0x71c198 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71c198 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | load | 0x71c19c | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71c19c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | call | 0x71c1a4 | 24 |
| expr_49 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000037a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71c1a4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x71c1b8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x10000382, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71c1b8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0x937ba8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71c1b8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71c1b8 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71c1b8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000382, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_62 | StmtNode | store | 0x71c1bc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x1000038a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71c1bc | 32 |
| expr_65 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71c1bc | 33 |
| expr_67 | ExprNode | (unique, 0x1000038a, 8) (register, 0x40a8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x71c1c0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000392, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x71c1c0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71c1c0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71c1c0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71c1c0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000392, 8) (unique, 0x10000322, 8) | — | — |
| stmt_78 | StmtNode | call | 0x71c1d0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | call | 0x71c1d8 | 40 |
| expr_81 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100003ea, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71c1d8 | 41 |
| expr_83 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71c1e0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x932820, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71c1e4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71c1e4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71c1e4 | 45 |
| expr_91 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | store | 0x71c1e8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x10000406, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71c1e8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71c1e8 | 48 |
| expr_97 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71c1e8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71c1e8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71c1e8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000406, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | call | 0x71c1f4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | load | 0x71c1f8 | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71c1f8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | call | 0x71c200 | 55 |
| expr_111 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | store | 0x71c214 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x10000352, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71c214 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0x9379d8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71c214 | 58 |
| expr_117 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71c214 | 59 |
| expr_119 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71c214 | 60 |
| expr_121 | ExprNode | (unique, 0x10000352, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_122 | StmtNode | load | 0x71c218 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71c218 | 62 |
| expr_125 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71c218 | 63 |
| expr_127 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x71c218 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | store | 0x71c21c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x71c21c | 66 |
| expr_133 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71c21c | 67 |
| expr_135 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71c21c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b1, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71c21c | 69 |
| expr_139 | ExprNode | (unique, 0x1000035a, 8) (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | load | 0x71c220 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000362, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71c220 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71c220 | 72 |
| expr_145 | ExprNode | (unique, 0x10000133, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71c220 | 73 |
| expr_147 | ExprNode | (unique, 0x10000362, 8) (unique, 0x10000133, 8) | — | — |
| stmt_148 | StmtNode | store | 0x71c224 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000332, 8), (unique, 0x1000036a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71c224 | 75 |
| expr_151 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71c224 | 76 |
| expr_153 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71c224 | 77 |
| expr_155 | ExprNode | (unique, 0x10000332, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x71c224 | 78 |
| expr_157 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | store | 0x71c228 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000372, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71c228 | 80 |
| expr_161 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71c228 | 81 |
| expr_163 | ExprNode | (register, 0x4008, 8) (unique, 0x100002d1, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71c228 | 82 |
| expr_165 | ExprNode | (unique, 0x10000372, 8) (register, 0x40a8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x71c234 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x71c234 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x71c238 | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x71c240 | 86 |
| expr_173 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x71c240 | 87 |
| expr_175 | ExprNode | None (ram, 0x71c29c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x71c24c | 88 |
| expr_177 | ExprNode | (unique, 0xb700, 8) (unique, 0x100003f2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x71c24c | 89 |
| expr_179 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x71c24c | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a3, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | load | 0x71c24c | 91 |
| expr_183 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100003f6, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71c24c | 92 |
| expr_185 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0x860618, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x71c24c | 93 |
| expr_187 | ExprNode | (unique, 0x100003f2, 4) (unique, 0x78c00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x71c24c | 94 |
| expr_189 | ExprNode | (unique, 0x100003f6, 8) (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x71c250 | 95 |
| expr_191 | ExprNode | None (ram, 0x71c2a0, 1) | — | — |
| stmt_192 | StmtNode | call | 0x71c258 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | load | 0x71c25c | 97 |
| expr_195 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x71c25c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | load | 0x71c260 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x71c260 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | call | 0x71c268 | 101 |
| expr_203 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000039a, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x71c268 | 102 |
| expr_205 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | store | 0x71c27c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100003a2, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x71c27c | 104 |
| expr_209 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0x937c10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x71c27c | 105 |
| expr_211 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x71c27c | 106 |
| expr_213 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x71c27c | 107 |
| expr_215 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_216 | StmtNode | store | 0x71c280 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (unique, 0x100003aa, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x71c280 | 109 |
| expr_219 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x71c280 | 110 |
| expr_221 | ExprNode | (unique, 0x100003aa, 8) (register, 0x40a8, 8) | — | — |
| stmt_222 | StmtNode | store | 0x71c284 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x71c284 | 112 |
| expr_225 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x71c284 | 113 |
| expr_227 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71c284 | 114 |
| expr_229 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71c284 | 115 |
| expr_231 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x1000033a, 8) | — | — |
| stmt_232 | StmtNode | store | 0x71c288 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x71c288 | 117 |
| expr_235 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x71c288 | 118 |
| expr_237 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x71c288 | 119 |
| expr_239 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x71c288 | 120 |
| expr_241 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100003ba, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x71c288 | 121 |
| expr_243 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000342, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x71c288 | 122 |
| expr_245 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100003c2, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71c28c | 123 |
| expr_247 | ExprNode | (unique, 0x10000234, 1) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x71c28c | 124 |
| expr_249 | ExprNode | None (ram, 0x71c2bc, 1), (unique, 0x10000234, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x71c28c | 125 |
| expr_251 | ExprNode | (unique, 0x10000224, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (regist... | — | — |
| stmt_252 | StmtNode | assignment | 0x71c28c | 126 |
| expr_253 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000173, 8), (register, 0x4008, 8), (uniq... | — | — |
| stmt_254 | StmtNode | assignment | 0x71c28c | 127 |
| expr_255 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_256 | StmtNode | call | 0x71c294 | 128 |
| expr_257 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100003ca, 8), (unique, 0x100003d2, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71c294 | 129 |
| expr_259 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x10000224, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x71c294 | 130 |
| expr_261 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x71c29c | 131 |
| expr_263 | ExprNode | (register, 0x40a8, 4) (const, 0x1a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x71c2a0 | 132 |
| expr_265 | ExprNode | (register, 0x40a8, 4) (unique, 0x49a00, 4), (register, 0x40a8, 4) | — | — |
| stmt_266 | StmtNode | call | 0x71c2a4 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_268 | StmtNode | load | 0x71c2a8 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x71c2a8 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | call | 0x71c2b8 | 136 |
| expr_273 | ExprNode | None (ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (const... | — | — |
| stmt_274 | StmtNode | assignment | 0x71c2bc | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x71c2bc | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (unique, 0x10000235, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x71c2bc | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (unique, 0x10000235, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x71c2bc | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x71c2bc | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x71c2bc | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | return | 0x71c2cc | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (unique, 0x1000040e, 8) | — | — |
| stmt_288 | StmtNode | return | 0x71c2cc | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8), (unique, 0x100003e2, 8) | — | — |
| stmt_290 | StmtNode | return | 0x71c2cc | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8), (unique, 0x100003da, 8) | — | — |
| stmt_292 | StmtNode | return | 0x71c2cc | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | return | 0x71c2cc | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (unique, 0x100003fe, 8) | — | — |
| stmt_296 | StmtNode | return | 0x71c2cc | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x71c2cc | 149 |
| expr_299 | ExprNode | (unique, 0x100003da, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x71c2cc | 150 |
| expr_301 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x71c2cc | 151 |
| expr_303 | ExprNode | (unique, 0x100003fe, 8) (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x71c2cc | 152 |
| expr_305 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71c124 | (unique, 0x2800, 1) = int_sless((const, 0x1f5, 4), (register, 0x4008, 4)) | (unique, 0x2800, 1) | (const, 0x1f5, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x71c124 | if ((unique, 0x2800, 1)) goto (ram, 0x71c178, 1) |  | (ram, 0x71c178, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x71c128 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc8, 4) | inferred |
| 3 | 0x71c12c | if ((register, 0x108, 1)) goto (ram, 0x71c1cc, 1) |  | (ram, 0x71c1cc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x71c130 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd0, 4) | inferred |
| 5 | 0x71c134 | if ((register, 0x108, 1)) goto (ram, 0x71c234, 1) |  | (ram, 0x71c234, 1), (register, 0x108, 1) | inferred |
| 6 | 0x71c138 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x19e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x19e, 4) | inferred |
| 7 | 0x71c13c | if ((register, 0x108, 1)) goto (ram, 0x71c2bc, 1) |  | (ram, 0x71c2bc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x71c144 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 9 | 0x71c168 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x28, 4), (const, 0x40800000, 4), (const, 0x19e, 4), (unique, 0x1000009b, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 10 | 0x71c168 | (unique, 0x1000009b, 8) = copy((const, 0x85cad4, 8)) | (unique, 0x1000009b, 8) | (const, 0x85cad4, 8) | inferred |
| 11 | 0x71c170 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9316f0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9316f0, 8) | inferred |
| 12 | 0x71c174 | branch((ram, 0x71c1e4, 1)) |  | (ram, 0x71c1e4, 1) | inferred |
| 13 | 0x71c178 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1f6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1f6, 4) | inferred |
| 14 | 0x71c17c | if ((register, 0x108, 1)) goto (ram, 0x71c1f0, 1) |  | (ram, 0x71c1f0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x71c180 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1fb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1fb, 4) | inferred |
| 16 | 0x71c184 | if ((register, 0x108, 1)) goto (ram, 0x71c254, 1) |  | (ram, 0x71c254, 1), (register, 0x108, 1) | inferred |
| 17 | 0x71c188 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1fa, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1fa, 4) | inferred |
| 18 | 0x71c18c | if ((register, 0x108, 1)) goto (ram, 0x71c2bc, 1) |  | (ram, 0x71c2bc, 1), (register, 0x108, 1) | inferred |
| 19 | 0x71c194 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 20 | 0x71c198 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x71c198 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x71c19c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x71c19c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x71c1a4 | (ram, 0x32b7f0, 8)((unique, 0x1000037a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000037a, 8) | inferred |
| 25 | 0x71c1a4 | (unique, 0x1000037a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000037a, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x71c1b8 | *((unique, 0x100001c4, 8)) = (unique, 0x10000382, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x10000382, 8) | exact |
| 27 | 0x71c1b8 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0x937ba8, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0x937ba8, 8) | inferred |
| 28 | 0x71c1b8 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x71c1b8 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 30 | 0x71c1b8 | (unique, 0x10000382, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0x10000382, 8) | (unique, 0x100000b3, 8) | inferred |
| 31 | 0x71c1bc | *((unique, 0x100000db, 8)) = (unique, 0x1000038a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x1000038a, 8) | exact |
| 32 | 0x71c1bc | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x71c1bc | (unique, 0x1000038a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000038a, 8) | (register, 0x40a8, 8) | inferred |
| 34 | 0x71c1c0 | *((unique, 0x10000392, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000392, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x71c1c0 | (unique, 0x10000299, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 36 | 0x71c1c0 | (unique, 0x100000eb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 37 | 0x71c1c0 | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 38 | 0x71c1c0 | (unique, 0x10000392, 8) = cast((unique, 0x10000322, 8)) | (unique, 0x10000392, 8) | (unique, 0x10000322, 8) | inferred |
| 39 | 0x71c1d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 40 | 0x71c1d8 | (ram, 0x32b7f0, 8)((unique, 0x100003ea, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100003ea, 8) | inferred |
| 41 | 0x71c1d8 | (unique, 0x100003ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x71c1e0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x932820, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x932820, 8) | inferred |
| 43 | 0x71c1e4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 44 | 0x71c1e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x71c1e4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x71c1e8 | *((unique, 0x10000270, 8)) = (unique, 0x10000406, 8) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x10000406, 8) | exact |
| 47 | 0x71c1e8 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 48 | 0x71c1e8 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 49 | 0x71c1e8 | (unique, 0x10000247, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 50 | 0x71c1e8 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 51 | 0x71c1e8 | (unique, 0x10000406, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000406, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x71c1f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 53 | 0x71c1f8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x71c1f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x71c200 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x71c214 | *((unique, 0x100001e4, 8)) = (unique, 0x10000352, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x10000352, 8) | exact |
| 57 | 0x71c214 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0x9379d8, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0x9379d8, 8) | inferred |
| 58 | 0x71c214 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x71c214 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 60 | 0x71c214 | (unique, 0x10000352, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x10000352, 8) | (unique, 0x100000ab, 8) | inferred |
| 61 | 0x71c218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x71c218 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 63 | 0x71c218 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 64 | 0x71c218 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x8, 8) | inferred |
| 65 | 0x71c21c | *((unique, 0x1000035a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (unique, 0x48f00, 4) | exact |
| 66 | 0x71c21c | (unique, 0x100002a9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 67 | 0x71c21c | (unique, 0x100002b1, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 68 | 0x71c21c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b1, 8), (const, 0x8, 8) | inferred |
| 69 | 0x71c21c | (unique, 0x1000035a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000035a, 8) | (unique, 0xc000, 8) | inferred |
| 70 | 0x71c220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000362, 8) | exact |
| 71 | 0x71c220 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 72 | 0x71c220 | (unique, 0x10000133, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x71c220 | (unique, 0x10000362, 8) = cast((unique, 0x10000133, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000133, 8) | inferred |
| 74 | 0x71c224 | *((unique, 0x10000332, 8)) = (unique, 0x1000036a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000332, 8), (unique, 0x1000036a, 8) | exact |
| 75 | 0x71c224 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 76 | 0x71c224 | (unique, 0x1000013b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 77 | 0x71c224 | (unique, 0x10000332, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 78 | 0x71c224 | (unique, 0x1000036a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000036a, 8) | (register, 0x4040, 8) | inferred |
| 79 | 0x71c228 | *((register, 0x4008, 8)) = (unique, 0x10000372, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000372, 8) | exact |
| 80 | 0x71c228 | (unique, 0x100002d1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100002d1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 81 | 0x71c228 | (register, 0x4008, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x100002d1, 8), (const, 0x10, 8) | inferred |
| 82 | 0x71c228 | (unique, 0x10000372, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000372, 8) | (register, 0x40a8, 8) | inferred |
| 83 | 0x71c234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x71c234 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 85 | 0x71c238 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 86 | 0x71c240 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 87 | 0x71c240 | if ((unique, 0x1d00, 1)) goto (ram, 0x71c29c, 1) |  | (ram, 0x71c29c, 1), (unique, 0x1d00, 1) | inferred |
| 88 | 0x71c24c | (unique, 0xb700, 8) = int_sext((unique, 0x100003f2, 4)) | (unique, 0xb700, 8) | (unique, 0x100003f2, 4) | inferred |
| 89 | 0x71c24c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 90 | 0x71c24c | (unique, 0xe300, 8) = ptradd((unique, 0x100000a3, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a3, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 91 | 0x71c24c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100003f6, 8) | exact |
| 92 | 0x71c24c | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0x860618, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0x860618, 8) | inferred |
| 93 | 0x71c24c | (unique, 0x100003f2, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003f2, 4) | (unique, 0x78c00, 4) | inferred |
| 94 | 0x71c24c | (unique, 0x100003f6, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003f6, 8) | (unique, 0xe300, 8) | inferred |
| 95 | 0x71c250 | branch((ram, 0x71c2a0, 1)) |  | (ram, 0x71c2a0, 1) | inferred |
| 96 | 0x71c258 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 97 | 0x71c25c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x71c25c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 99 | 0x71c260 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x71c260 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 101 | 0x71c268 | (ram, 0x32b7f0, 8)((unique, 0x1000039a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000039a, 8) | inferred |
| 102 | 0x71c268 | (unique, 0x1000039a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x71c27c | *((unique, 0x10000204, 8)) = (unique, 0x100003a2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100003a2, 8) | exact |
| 104 | 0x71c27c | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0x937c10, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0x937c10, 8) | inferred |
| 105 | 0x71c27c | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x71c27c | (unique, 0x10000204, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 107 | 0x71c27c | (unique, 0x100003a2, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0x100003a2, 8) | (unique, 0x100000bb, 8) | inferred |
| 108 | 0x71c280 | *((unique, 0x10000173, 8)) = (unique, 0x100003aa, 8) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (unique, 0x100003aa, 8) | exact |
| 109 | 0x71c280 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 110 | 0x71c280 | (unique, 0x100003aa, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003aa, 8) | (register, 0x40a8, 8) | inferred |
| 111 | 0x71c284 | *((unique, 0x100003b2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b2, 8), (unique, 0x48f00, 4) | exact |
| 112 | 0x71c284 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 113 | 0x71c284 | (unique, 0x10000183, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 114 | 0x71c284 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 115 | 0x71c284 | (unique, 0x100003b2, 8) = cast((unique, 0x1000033a, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000033a, 8) | inferred |
| 116 | 0x71c288 | *((unique, 0x10000193, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | exact |
| 117 | 0x71c288 | (unique, 0x10000309, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 118 | 0x71c288 | (unique, 0x10000311, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 119 | 0x71c288 | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 120 | 0x71c288 | (unique, 0x100003c2, 8) = (unique, 0x100003ba, 8) + (const, 0x4, 8) | (unique, 0x100003c2, 8) | (unique, 0x100003ba, 8), (const, 0x4, 8) | exact |
| 121 | 0x71c288 | (unique, 0x100003ba, 8) = cast((unique, 0x10000342, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000342, 8) | inferred |
| 122 | 0x71c288 | (unique, 0x10000193, 8) = cast((unique, 0x100003c2, 8)) | (unique, 0x10000193, 8) | (unique, 0x100003c2, 8) | inferred |
| 123 | 0x71c28c | (unique, 0x10000234, 1) = int_equal((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x10000234, 1) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 124 | 0x71c28c | if ((unique, 0x10000234, 1)) goto (ram, 0x71c2bc, 1) |  | (ram, 0x71c2bc, 1), (unique, 0x10000234, 1) | inferred |
| 125 | 0x71c28c | (unique, 0x10000224, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000224, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 126 | 0x71c28c | (unique, 0x1000022c, 8) = phi((unique, 0x10000173, 8), (register, 0x4008, 8), (unique, 0x100000db, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000173, 8), (register, 0x4008, 8), (unique, 0x100000db... | inferred |
| 127 | 0x71c28c | (unique, 0x10000235, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x71c294 | (ram, 0x325aa0, 8)((unique, 0x100003ca, 8), (unique, 0x100003d2, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100003ca, 8), (unique, 0x100003d2, 8) | inferred |
| 129 | 0x71c294 | (unique, 0x100003ca, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x100003ca, 8) | (unique, 0x10000224, 8) | inferred |
| 130 | 0x71c294 | (unique, 0x100003d2, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x100003d2, 8) | (unique, 0x1000022c, 8) | inferred |
| 131 | 0x71c29c | (register, 0x40a8, 4) = copy((const, 0x1a, 4)) | (register, 0x40a8, 4) | (const, 0x1a, 4) | inferred |
| 132 | 0x71c2a0 | (register, 0x40a8, 4) = phi((unique, 0x49a00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x49a00, 4), (register, 0x40a8, 4) | inferred |
| 133 | 0x71c2a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 134 | 0x71c2a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x71c2a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 136 | 0x71c2b8 | (ram, 0x32a020, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (const, 0x0, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 137 | 0x71c2bc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 138 | 0x71c2bc | (register, 0x4000, 8) = copy((unique, 0x10000235, 8)) | (register, 0x4000, 8) | (unique, 0x10000235, 8) | inferred |
| 139 | 0x71c2bc | (register, 0x4000, 8) = copy((unique, 0x10000235, 8)) | (register, 0x4000, 8) | (unique, 0x10000235, 8) | inferred |
| 140 | 0x71c2bc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 141 | 0x71c2bc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x71c2bc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 143 | 0x71c2cc | return (unique, 0x1000040e, 8) |  | (const, 0x0, 8), (unique, 0x1000040e, 8) | inferred |
| 144 | 0x71c2cc | return (unique, 0x100003e2, 8) |  | (const, 0x0, 8), (unique, 0x100003e2, 8) | inferred |
| 145 | 0x71c2cc | return (unique, 0x100003da, 8) |  | (const, 0x0, 8), (unique, 0x100003da, 8) | inferred |
| 146 | 0x71c2cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x71c2cc | return (unique, 0x100003fe, 8) |  | (const, 0x0, 8), (unique, 0x100003fe, 8) | inferred |
| 148 | 0x71c2cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x71c2cc | (unique, 0x100003da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 150 | 0x71c2cc | (unique, 0x100003e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 151 | 0x71c2cc | (unique, 0x100003fe, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8) | inferred |
| 152 | 0x71c2cc | (unique, 0x1000040e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x71c108\n0x71c124"]
    BB1["Block 1\n0x71c178\n0x71c17c"]
    BB2["Block 2\n0x71c1f0\n0x71c22c"]
    BB3["Block 3\n0x71c180\n0x71c184"]
    BB4["Block 4\n0x71c188\n0x71c18c"]
    BB5["Block 5\n0x71c2bc\n0x71c2cc"]
    BB6["Block 6\n0x71c190\n0x71c1c4"]
    BB7["Block 7\n0x71c254\n0x71c28c"]
    BB8["Block 8\n0x71c28c\n0x71c28c"]
    BB9["Block 9\n0x71c290\n0x71c2cc"]
    BB10["Block 10\n0x71c2bc\n0x71c2cc"]
    BB11["Block 11\n0x71c128\n0x71c12c"]
    BB12["Block 12\n0x71c1cc\n0x71c1e0"]
    BB13["Block 13\n0x71c130\n0x71c134"]
    BB14["Block 14\n0x71c234\n0x71c240"]
    BB15["Block 15\n0x71c29c\n0x71c29c"]
    BB16["Block 16\n0x71c244\n0x71c250"]
    BB17["Block 17\n0x71c2a0\n0x71c2cc"]
    BB18["Block 18\n0x71c138\n0x71c13c"]
    BB19["Block 19\n0x71c2bc\n0x71c2cc"]
    BB20["Block 20\n0x71c140\n0x71c174"]
    BB21["Block 21\n0x71c1e4\n0x71c2cc"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB19
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71c108 | 0x71c124 | 0 | 2 |
| 1 | 0x71c178 | 0x71c17c | 1 | 2 |
| 2 | 0x71c1f0 | 0x71c22c | 1 | 1 |
| 3 | 0x71c180 | 0x71c184 | 1 | 2 |
| 4 | 0x71c188 | 0x71c18c | 1 | 2 |
| 5 | 0x71c2bc | 0x71c2cc | 1 | 0 |
| 6 | 0x71c190 | 0x71c1c4 | 1 | 1 |
| 7 | 0x71c254 | 0x71c28c | 1 | 1 |
| 8 | 0x71c28c | 0x71c28c | 3 | 2 |
| 9 | 0x71c290 | 0x71c2cc | 1 | 0 |
| 10 | 0x71c2bc | 0x71c2cc | 1 | 0 |
| 11 | 0x71c128 | 0x71c12c | 1 | 2 |
| 12 | 0x71c1cc | 0x71c1e0 | 1 | 1 |
| 13 | 0x71c130 | 0x71c134 | 1 | 2 |
| 14 | 0x71c234 | 0x71c240 | 1 | 2 |
| 15 | 0x71c29c | 0x71c29c | 1 | 1 |
| 16 | 0x71c244 | 0x71c250 | 1 | 1 |
| 17 | 0x71c2a0 | 0x71c2cc | 2 | 0 |
| 18 | 0x71c138 | 0x71c13c | 1 | 2 |
| 19 | 0x71c2bc | 0x71c2cc | 1 | 0 |
| 20 | 0x71c140 | 0x71c174 | 1 | 1 |
| 21 | 0x71c1e4 | 0x71c2cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x71c108\n0x71c127"]
    BB1["Block 1\n0x71c128\n0x71c12f"]
    BB2["Block 2\n0x71c130\n0x71c137"]
    BB3["Block 3\n0x71c138\n0x71c13f"]
    BB4["Block 4\n0x71c140\n0x71c177"]
    BB5["Block 5\n0x71c178\n0x71c17f"]
    BB6["Block 6\n0x71c180\n0x71c187"]
    BB7["Block 7\n0x71c188\n0x71c18f"]
    BB8["Block 8\n0x71c190\n0x71c1c7"]
    BB9["Block 9\n0x71c1c8\n0x71c1cb"]
    BB10["Block 10\n0x71c1cc\n0x71c1e3"]
    BB11["Block 11\n0x71c1e4\n0x71c1ef"]
    BB12["Block 12\n0x71c1f0\n0x71c22f"]
    BB13["Block 13\n0x71c230\n0x71c233"]
    BB14["Block 14\n0x71c234\n0x71c243"]
    BB15["Block 15\n0x71c244\n0x71c253"]
    BB16["Block 16\n0x71c254\n0x71c28f"]
    BB17["Block 17\n0x71c290\n0x71c29b"]
    BB18["Block 18\n0x71c29c\n0x71c29f"]
    BB19["Block 19\n0x71c2a0\n0x71c2bb"]
    BB20["Block 20\n0x71c2bc\n0x71c2cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB20
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71c108 | 0x71c127 | 8 |
| 1 | 0x71c128 | 0x71c12f | 2 |
| 2 | 0x71c130 | 0x71c137 | 2 |
| 3 | 0x71c138 | 0x71c13f | 2 |
| 4 | 0x71c140 | 0x71c177 | 14 |
| 5 | 0x71c178 | 0x71c17f | 2 |
| 6 | 0x71c180 | 0x71c187 | 2 |
| 7 | 0x71c188 | 0x71c18f | 2 |
| 8 | 0x71c190 | 0x71c1c7 | 14 |
| 9 | 0x71c1c8 | 0x71c1cb | 1 |
| 10 | 0x71c1cc | 0x71c1e3 | 6 |
| 11 | 0x71c1e4 | 0x71c1ef | 3 |
| 12 | 0x71c1f0 | 0x71c22f | 16 |
| 13 | 0x71c230 | 0x71c233 | 1 |
| 14 | 0x71c234 | 0x71c243 | 4 |
| 15 | 0x71c244 | 0x71c253 | 4 |
| 16 | 0x71c254 | 0x71c28f | 15 |
| 17 | 0x71c290 | 0x71c29b | 3 |
| 18 | 0x71c29c | 0x71c29f | 1 |
| 19 | 0x71c2a0 | 0x71c2bb | 7 |
| 20 | 0x71c2bc | 0x71c2cf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 6 |
| 3 | 7 |
| 1 | 8 |
| 8 | 9 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 13 | 18 |
| 0 | 19 |
| 18 | 20 |
| 11 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexHitPedWithCar * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x10000392, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000270, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0x1000035a, 8) |
| global_write | addr: (unique, 0x10000332, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0x100003b2, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a020, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000040e |
| return | ['(const, 0x0, 8)', '(unique, 0x100003e2 |
| return | ['(const, 0x0, 8)', '(unique, 0x100003da |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100003fe |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    CreateSubTask -->|"call"| CTaskComplexFallAndGetUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexHitPedWithCar` | `0x71c2d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x71c144` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x71c168` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x71c194` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x71c1a4` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x71c1d0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x71c1d8` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x71c1f4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x71c200` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x71c258` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x71c268` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x71c294` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x71c2a4` | No | Yes | operator_new |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x32a020` | `0x71c2b8` | No | Yes | CTaskComplexFallAndGetUp |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881a08` | — | — | INDIRECTION | No | Yes |
| `0x8f6328` | — | — | DATA | No | Yes |
| `0x71c414` | CTaskComplexHitPedWithCar::CreateFirstSubTask | CTaskComplexHitPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexHitPedWithCar::CreateSubTask | CTaskComplexHitPedWithCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexHitPedWithCar`

```mermaid
classDiagram
    class CTaskComplexHitPedWithCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        ComputeEvasiveStepMoveDir()
        CTaskComplexHitPedWithCar()
        CreateTask()
        CTaskComplexHitPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b20`
