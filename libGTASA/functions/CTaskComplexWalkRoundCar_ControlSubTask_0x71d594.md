# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexWalkRoundCar::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71d594` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexWalkRoundCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundCar` |
| **Class** | `CTaskComplexWalkRoundCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x71d594` .. `0x71d7f7` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1295
DWARF DIE: f574e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexWalkRoundCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71d594
 * Qualified namespace: CTaskComplexWalkRoundCar
 * Class / struct (namespace): CTaskComplexWalkRoundCar
 * Signature: CTask * ControlSubTask(CTaskComplexWalkRoundCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsPlayerToQuitCarEnter @ 0x3319e0 | CCarEnterExit
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: _func_int * * | _func_int
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1295
   DWARF DIE: f574e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexWalkRoundCar * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexWalkRoundCar::ControlSubTask(CTaskComplexWalkRoundCar *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint32 uVar2;
  uint32 uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  CTask *pCVar7;
  _func_int **pp_Var8;
  CMatrix *pCVar9;
  CVehicle *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  
                    /* Unresolved local var: eTaskType newTaskType@[???]
                       Unresolved local var: bool bIsPlayerToQuit@[???] */
  if (((byte)this->field_0x19 >> 1 & 1) != 0) {
    pp_Var8 = (this->super_CTaskComplex).super_CTask._vptr_CTask;
    this->field_0x19 = this->field_0x19 & 0xfd;
                    /* WARNING: Could not recover jumptable at 0x0071d638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*pp_Var8[0xb])(this,pPed);
    return (CTask *)(ulong)uVar6;
  }
  bVar4 = CPed::IsPlayer(pPed);
  if ((((bVar4) && (this->m_pVehicle != (CVehicle *)0x0)) && (this->m_iEnterCarStartTime != -1)) &&
     ((bVar4 = CCarEnterExit::IsPlayerToQuitCarEnter
                         (pPed,this->m_pVehicle,this->m_iEnterCarStartTime,
                          (this->super_CTaskComplex).m_pSubTask), bVar4 &&
      (iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar5 == 0x389)))) {
    iVar5 = 0x516;
    bVar4 = true;
    pCVar10 = this->m_pVehicle;
  }
  else {
    iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((iVar5 == 0x389) && ((this->m_timer).m_bIsActive != '\0')) {
      if ((this->m_timer).m_bIsStopped == '\0') {
        uVar2 = (this->m_timer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_timer).m_bIsStopped = '\0';
        (this->m_timer).m_iStartTime = uVar3;
        uVar2 = uVar3;
      }
      bVar4 = false;
      iVar5 = 0x516;
      if (uVar3 < (this->m_timer).m_iDuration + uVar2) {
        iVar5 = 200;
      }
      pCVar10 = this->m_pVehicle;
    }
    else {
      bVar4 = false;
      iVar5 = 200;
      pCVar10 = this->m_pVehicle;
    }
  }
  if (pCVar10 != (CVehicle *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CMatrix * mat@[???]
                       Unresolved local var: CVector diff@[???] */
    pCVar9 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar14 = (this->m_VehiclePos).super_RwV3d.y;
    uVar17 = (this->m_VehiclePos).super_RwV3d.z;
    pCVar1 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    uVar22 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar11 = (this->m_VehiclePos).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    fVar12 = (float)uVar14 - (float)uVar22;
    fVar13 = (float)uVar17 - (float)((ulong)uVar22 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (((fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13 <= 0.0625) &&
        (uVar15 = (this->m_VehicleForwardsVec).super_RwV3d.y,
        uVar18 = (this->m_VehicleForwardsVec).super_RwV3d.z, uVar20 = pCVar9->yy,
        uVar23 = pCVar9->zy,
        0.9 <= (float)uVar15 * (float)uVar20 +
               pCVar9->xy * (this->m_VehicleForwardsVec).super_RwV3d.x +
               (float)uVar18 * (float)uVar23)) &&
       ((iVar5 == 200 &&
        (uVar16 = (this->m_VehicleRightVec).super_RwV3d.y,
        uVar19 = (this->m_VehicleRightVec).super_RwV3d.z, uVar21 = pCVar9->yx, uVar24 = pCVar9->zx,
        0.9 <= (float)uVar16 * (float)uVar21 + pCVar9->xx * (this->m_VehicleRightVec).super_RwV3d.x
               + (float)uVar19 * (float)uVar24)))) goto LAB_0071d7e4;
  }
  pCVar7 = (this->super_CTaskComplex).m_pSubTask;
  uVar6 = (*pCVar7->_vptr_CTask[7])(pCVar7,pPed,1,0);
  if ((uVar6 & 1) != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CTask * pTaskActive@[???] */
    if (((bVar4) &&
        (pCVar7 = (pPed->m_pPedIntelligence->m_taskManager).m_tasks[3], pCVar7 != (CTask *)0x0)) &&
       (iVar5 = (*pCVar7->_vptr_CTask[5])(pCVar7), iVar5 == 0x2bd)) {
      (*pCVar7->_vptr_CTask[7])(pCVar7,pPed,0,0);
    }
    return (CTask *)0x0;
  }
LAB_0071d7e4:
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71d5a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x71d5a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71d5b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000075, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x71d5b0` | **CBRANCH** | `` | `(ram, 0x71d610, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71d5b0` | **INT_RIGHT** | `(unique, 0x10000074, 1)` | `(unique, 0x100004ef, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x71d5b0` | **INT_AND** | `(unique, 0x10000075, 1)` | `(unique, 0x10000074, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x71d5b0` | **CAST** | `(unique, 0x100004ef, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x71d5b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x71d5b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x71d5bc` | **CBRANCH** | `` | `(ram, 0x71d63c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71d5c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x71d5c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71d5c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x71d5c4` | **CBRANCH** | `` | `(ram, 0x71d63c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x71d5c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x71d5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71d5cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 17 | `0x71d5d0` | **CBRANCH** | `` | `(ram, 0x71d63c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x71d5d4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x71d5d4` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71d5d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71d5dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3319e0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 22 | `0x71d5dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x71d5e0` | **CBRANCH** | `` | `(ram, 0x71d63c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 24 | `0x71d5e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x71d5e4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71d5e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71d5e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 28 | `0x71d5e8` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71d5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x71d5ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x71d5f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x71d5f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x71d5f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x389, 4)` | Integer equality comparison (==) |
| 34 | `0x71d5f8` | **CBRANCH** | `` | `(ram, 0x71d63c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x71d5fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 36 | `0x71d600` | **COPY** | `(unique, 0x10000085, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x71d604` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x71d604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x71d610` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8)` | Load value from memory address |
| 40 | `0x71d610` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71d610` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71d610` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71d618` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 44 | `0x71d61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 45 | `0x71d61c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x71d61c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71d620` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x71d620` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x71d638` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x71d638` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x71d638` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x71d638` | **INT_ZEXT** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x71d638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x71d638` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 55 | `0x71d638` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004f0, 8)` | Type cast without changing bit representation |
| 56 | `0x71d63c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x71d63c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x71d63c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x71d63c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x71d640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 61 | `0x71d640` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x71d644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x71d644` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x71d648` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x71d648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x71d648` | **COPY** | `(unique, 0x100004d7, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 67 | `0x71d64c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x389, 4)` | Integer equality comparison (==) |
| 68 | `0x71d650` | **CBRANCH** | `` | `(ram, 0x71d680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x71d654` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x71d654` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x71d654` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71d658` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x71d658` | **CBRANCH** | `` | `(ram, 0x71d680, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x71d65c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x71d65c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71d65c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x71d660` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 78 | `0x71d660` | **CBRANCH** | `` | `(ram, 0x71d694, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x71d670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x71d670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x71d670` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x71d670` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000144, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x71d678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x100004d7, 4)` | Store value to memory address |
| 84 | `0x71d678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x71d678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x71d678` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x71d67c` | **BRANCH** | `` | `(ram, 0x71d6a4, 1)` | Unconditional jump to target address |
| 88 | `0x71d67c` | **COPY** | `(unique, 0x100004eb, 4)` | `(unique, 0x100004d7, 4)` | Direct copy/assignment of a value |
| 89 | `0x71d680` | **COPY** | `(unique, 0x10000082, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x71d684` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 91 | `0x71d688` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x71d688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x71d698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 94 | `0x71d698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x71d698` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x71d6a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x71d6a4` | **MULTIEQUAL** | `(unique, 0x10000050, 4)` | `(unique, 0x100004eb, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x71d6a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x71d6a4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x71d6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x71d6ac` | **COPY** | `(unique, 0x10000083, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 102 | `0x71d6b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000050, 4)` | Integer addition |
| 103 | `0x71d6bc` | **INT_LESS** | `(unique, 0x3900, 1)` | `(unique, 0x100004d7, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 104 | `0x71d6bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 105 | `0x71d6bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x71d6bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 107 | `0x71d6bc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 108 | `0x71d6c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x71d6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x71d6c4` | **INT_NOTEQUAL** | `(unique, 0x10000415, 1)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x71d6c4` | **CBRANCH** | `` | `(ram, 0x71d744, 1), (unique, 0x10000415, 1)` | Conditional branch based on boolean condition |
| 112 | `0x71d6c4` | **MULTIEQUAL** | `(unique, 0x1000040d, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x71d6c4` | **MULTIEQUAL** | `(unique, 0x10000416, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x71d6c4` | **MULTIEQUAL** | `(unique, 0x1000041a, 1)` | `(unique, 0x10000083, 1), (unique, 0x10000082, 1), (unique, 0x10000085...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x71d6c4` | **MULTIEQUAL** | `(unique, 0x1000041b, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x71d6c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x71d6c8` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x71d6c8` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x71d6c8` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x71d6c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x71d6cc` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x71d6cc` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x71d6cc` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x71d6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x71d6d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8)` | Load value from memory address |
| 126 | `0x71d6d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x71d6d0` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x71d6d0` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x71d6d4` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x71d6d4` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x71d6d4` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000427, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x71d6d4` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x71d6d4` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x71d6d4` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x1000043f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x71d6d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042f, 8)` | Load value from memory address |
| 136 | `0x71d6d4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000447, 8)` | Load value from memory address |
| 137 | `0x71d6d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x71d6dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x71d6e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x71d6e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004db, 8), (unique, 0x100004e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x71d6e0` | **COPY** | `(unique, 0x100004db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 142 | `0x71d6e0` | **COPY** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004f8, 8)` | Direct copy/assignment of a value |
| 143 | `0x71d6e0` | **CAST** | `(unique, 0x100004f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 144 | `0x71d6e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8)` | Load value from memory address |
| 145 | `0x71d6e4` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x71d6e4` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x71d6e4` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x71d6e8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000500, 8)` | Load value from memory address |
| 149 | `0x71d6e8` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x71d6e8` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x71d6e8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000026c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x71d6e8` | **CAST** | `(unique, 0x10000500, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 153 | `0x71d6f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 154 | `0x71d6f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000508, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 155 | `0x71d6f4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000514, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 156 | `0x71d6f4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x71d6f4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000044f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x71d6f4` | **INT_RIGHT** | `(unique, 0x1000044f, 8)` | `(unique, 0x1000050c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x71d6f4` | **CAST** | `(unique, 0x10000508, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 160 | `0x71d6f4` | **CAST** | `(unique, 0x1000050c, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 161 | `0x71d6f4` | **CAST** | `(unique, 0x10000514, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 162 | `0x71d6fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 163 | `0x71d6fc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 164 | `0x71d700` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 165 | `0x71d700` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x71d708` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 167 | `0x71d710` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point less-than-or-equal |
| 168 | `0x71d710` | **CBRANCH** | `` | `(ram, 0x71d744, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 169 | `0x71d714` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x71d714` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x71d714` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x71d714` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x71d714` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x71d714` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000477, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x71d714` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000467, 8)` | Load value from memory address |
| 176 | `0x71d714` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8)` | Load value from memory address |
| 177 | `0x71d718` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x71d718` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x71d718` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000487, 8)` | Load value from memory address |
| 180 | `0x71d718` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048f, 8)` | Load value from memory address |
| 181 | `0x71d71c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c6, 8)` | Load value from memory address |
| 182 | `0x71d71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x71d71c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x71d71c` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x71d720` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x71d720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x71d72c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000518, 4), (unique, 0x1000051c, 4)` | Floating-point multiplication |
| 188 | `0x71d72c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x10000520, 4), (unique, 0x10000524, 4)` | Floating-point multiplication |
| 189 | `0x71d72c` | **CAST** | `(unique, 0x10000518, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 190 | `0x71d72c` | **CAST** | `(unique, 0x1000051c, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 191 | `0x71d72c` | **CAST** | `(unique, 0x10000520, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 192 | `0x71d72c` | **CAST** | `(unique, 0x10000524, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 193 | `0x71d730` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 194 | `0x71d730` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 195 | `0x71d738` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 196 | `0x71d73c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f666666, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 197 | `0x71d740` | **CBRANCH** | `` | `(ram, 0x71d7b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 198 | `0x71d744` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 199 | `0x71d744` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x71d744` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100002cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x71d754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8)` | Load value from memory address |
| 202 | `0x71d754` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x71d758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x71d758` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x71d75c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 206 | `0x71d75c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000041b, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x71d760` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 208 | `0x71d760` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x71d760` | **CBRANCH** | `` | `(ram, 0x71d7e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x71d764` | **CBRANCH** | `` | `(ram, 0x71d7a8, 1), (unique, 0x1000041a, 1)` | Conditional branch based on boolean condition |
| 211 | `0x71d768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x71d768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x71d76c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x71d76c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x71d76c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x71d76c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000304, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x71d770` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 218 | `0x71d770` | **CBRANCH** | `` | `(ram, 0x71d7a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 219 | `0x71d774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031c, 8)` | Load value from memory address |
| 220 | `0x71d774` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x71d77c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x71d77c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x71d780` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 224 | `0x71d780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x71d784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bd, 4)` | Integer equality comparison (==) |
| 226 | `0x71d788` | **CBRANCH** | `` | `(ram, 0x71d7a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x71d78c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000324, 8)` | Load value from memory address |
| 228 | `0x71d78c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x71d79c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x71d79c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x71d7a4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 232 | `0x71d7a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x71d7a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x71d7b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000416, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 235 | `0x71d7b4` | **CBRANCH** | `` | `(ram, 0x71d744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x71d7b8` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x71d7b8` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x71d7b8` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000049f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x71d7b8` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x71d7b8` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x71d7b8` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x71d7b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a7, 8)` | Load value from memory address |
| 243 | `0x71d7b8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bf, 8)` | Load value from memory address |
| 244 | `0x71d7bc` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x71d7bc` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x71d7bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c7, 8)` | Load value from memory address |
| 247 | `0x71d7bc` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8)` | Load value from memory address |
| 248 | `0x71d7c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8)` | Load value from memory address |
| 249 | `0x71d7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x71d7c0` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x71d7c0` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x71d7c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8)` | Load value from memory address |
| 253 | `0x71d7c4` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x71d7c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000528, 4), (unique, 0x1000052c, 4)` | Floating-point multiplication |
| 255 | `0x71d7c8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x10000530, 4), (unique, 0x10000534, 4)` | Floating-point multiplication |
| 256 | `0x71d7c8` | **CAST** | `(unique, 0x10000528, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 257 | `0x71d7c8` | **CAST** | `(unique, 0x1000052c, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 258 | `0x71d7c8` | **CAST** | `(unique, 0x10000530, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 259 | `0x71d7c8` | **CAST** | `(unique, 0x10000534, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 260 | `0x71d7cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 261 | `0x71d7cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 262 | `0x71d7d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 263 | `0x71d7d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f666666, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 264 | `0x71d7dc` | **CBRANCH** | `` | `(ram, 0x71d744, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 265 | `0x71d7e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 266 | `0x71d7e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000041b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x71d7e4` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x71d7e4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000374, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x71d7e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 270 | `0x71d7e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 271 | `0x71d7e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 272 | `0x71d7f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 273 | `0x71d7f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 274 | `0x71d7f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 275 | `0x71d7f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 531 | 1768 | 1237 |
| pp_Var8 | (register, 0x4048, 8) | ? | — | 504 | 1726 | 1222 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 175 | 1775 | 1600 |
| uVar6 | (register, 0x4000, 4) | ? | — | 531 | 914 | 383 |
| uVar6 | (register, 0x4000, 4) | ? | — | 107 | 109 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 97 | 1686 | 1589 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 118 | 1694 | 1576 |
| fVar12 | (register, 0x5020, 4) | ? | — | 232 | 243 | 11 |
| fVar13 | (register, 0x5024, 4) | ? | — | 233 | 244 | 11 |
| pCVar10 | (unique, 0x1000040d, 8) | ? | — | 484 | 1736 | 1252 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 483 | 1736 | 1253 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 499 | 1736 | 1237 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 92 | 1736 | 1644 |
| fVar11 | (register, 0x5000, 4) | ? | — | 227 | 248 | 21 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 719 | 1669 | 950 |
| pCVar1 | (unique, 0x100004db, 8) | ? | — | 719 | 1780 | 1061 |
| pCVar1 | (unique, 0x100004e3, 8) | ? | — | 719 | 1781 | 1062 |
| pPed | (register, 0x4008, 8) | ? | — | 34 | 1687 | 1653 |
| bVar4 | (unique, 0x10000082, 1) | ? | — | 1581 | 1739 | 158 |
| bVar4 | (unique, 0x10000083, 1) | ? | — | 1582 | 1739 | 157 |
| bVar4 | (unique, 0x10000085, 1) | ? | — | 1584 | 1739 | 155 |
| bVar4 | (unique, 0x1000041a, 1) | ? | — | 114 | 1739 | 1625 |
| bVar4 | (register, 0x4000, 1) | ? | — | 34 | 39 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 62 | 67 | 5 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 714 | 1738 | 1024 |
| iVar5 | (unique, 0x10000416, 4) | ? | — | 341 | 1738 | 1397 |
| iVar5 | (register, 0x4000, 4) | ? | — | 76 | 82 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 416 | 422 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 128 | 134 | 6 |
| iVar5 | (register, 0x4040, 4) | ? | — | 714 | 994 | 280 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1464 | 1738 | 274 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1465 | 1738 | 273 |
| iVar5 | (register, 0x4058, 4) | ? | — | 714 | 1050 | 336 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 488 | 1459 | 971 |
| uVar2 | (unique, 0x10000050, 4) | ? | — | 462 | 1459 | 997 |
| uVar2 | (unique, 0x100004eb, 4) | ? | — | 1459 | 1782 | 323 |
| uVar3 | (unique, 0x100004d7, 4) | ? | — | 451 | 1782 | 1331 |
| uVar24 | (register, 0x5064, 4) | ? | — | 1778 | 1797 | 19 |
| uVar22 | (register, 0x5060, 8) | ? | — | 222 | 1788 | 1566 |
| uVar23 | (register, 0x5064, 4) | ? | — | 1764 | 1793 | 29 |
| uVar16 | (register, 0x5040, 4) | ? | — | 1772 | 1794 | 22 |
| uVar17 | (register, 0x5044, 4) | ? | — | 1749 | 1789 | 40 |
| uVar14 | (register, 0x5040, 4) | ? | — | 1748 | 1787 | 39 |
| uVar15 | (register, 0x5040, 4) | ? | — | 1758 | 1790 | 32 |
| uVar20 | (register, 0x5060, 4) | ? | — | 1763 | 1791 | 28 |
| uVar21 | (register, 0x5060, 4) | ? | — | 1777 | 1795 | 18 |
| uVar18 | (register, 0x5044, 4) | ? | — | 1759 | 1792 | 33 |
| uVar19 | (register, 0x5044, 4) | ? | — | 1773 | 1796 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWalkRoundCar * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar10 | (unique, 0x1000040d, 8) | 0x71d6c4 | INT_NOTEQUAL@0x71d6c4, PTRSUB@0x71d6c8, PTRSUB@0x71d6cc |
| pCVar1 | (unique, 0x3b500, 8) | 0x71d6e0 | PTRSUB@0x71d6e4, PTRSUB@0x71d6e8 |
| bVar4 | (unique, 0x1000041a, 1) | 0x71d6c4 | CBRANCH@0x71d764 |
| iVar5 | (unique, 0x3b200, 4) | 0x71d6bc | MULTIEQUAL@0x71d6c4 |
| iVar5 | (unique, 0x10000416, 4) | 0x71d6c4 | INT_EQUAL@0x71d7b0 |
| uVar2 | (unique, 0x10000050, 4) | 0x71d6a4 | INT_ADD@0x71d6b0 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 148

## Decompiler AST

Nodes: 584 | Edges: 583

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71d594 | — |
| block_1 | BlockNode | B1 | 0x71d610 | — |
| block_2 | BlockNode | B2 | 0x71d5b4 | — |
| block_3 | BlockNode | B3 | 0x71d5c0 | — |
| block_4 | BlockNode | B4 | 0x71d5c8 | — |
| block_5 | BlockNode | B5 | 0x71d5d4 | — |
| block_6 | BlockNode | B6 | 0x71d5e4 | — |
| block_7 | BlockNode | B7 | 0x71d63c | — |
| block_8 | BlockNode | B8 | 0x71d654 | — |
| block_9 | BlockNode | B9 | 0x71d680 | — |
| block_10 | BlockNode | B10 | 0x71d65c | — |
| block_11 | BlockNode | B11 | 0x71d694 | — |
| block_12 | BlockNode | B12 | 0x71d664 | — |
| block_13 | BlockNode | B13 | 0x71d6a4 | — |
| block_14 | BlockNode | B14 | 0x71d6bc | — |
| block_15 | BlockNode | B15 | 0x71d6bc | — |
| block_16 | BlockNode | B16 | 0x71d5fc | — |
| block_17 | BlockNode | B17 | 0x71d6c4 | — |
| block_18 | BlockNode | B18 | 0x71d6c8 | — |
| block_19 | BlockNode | B19 | 0x71d6e0 | — |
| block_20 | BlockNode | B20 | 0x71d6e0 | — |
| block_21 | BlockNode | B21 | 0x71d714 | — |
| block_22 | BlockNode | B22 | 0x71d7b0 | — |
| block_23 | BlockNode | B23 | 0x71d7b8 | — |
| block_24 | BlockNode | B24 | 0x71d744 | — |
| block_25 | BlockNode | B25 | 0x71d764 | — |
| block_26 | BlockNode | B26 | 0x71d768 | — |
| block_27 | BlockNode | B27 | 0x71d774 | — |
| block_28 | BlockNode | B28 | 0x71d78c | — |
| block_29 | BlockNode | B29 | 0x71d7a8 | — |
| block_30 | BlockNode | B30 | 0x71d7e4 | — |
| stmt_0 | StmtNode | load | 0x71d5a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71d5a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71d5b0 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000075, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x71d5b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x71d610, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x71d5b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000074, 1) (unique, 0x100004ef, 1), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x71d5b0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000075, 1) (unique, 0x10000074, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x71d5b0 | 6 |
| expr_13 | ExprNode | (unique, 0x100004ef, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | call | 0x71d5b8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71d5b8 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x71d5bc | 9 |
| expr_19 | ExprNode | None (ram, 0x71d63c, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x71d5c0 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71d5c0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71d5c4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x71d5c4 | 13 |
| expr_27 | ExprNode | None (ram, 0x71d63c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x71d5c8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71d5c8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71d5cc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x71d5d0 | 17 |
| expr_35 | ExprNode | None (ram, 0x71d63c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x71d5d4 | 18 |
| expr_37 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71d5d4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71d5d4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a4, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | call | 0x71d5dc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x3319e0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x71d5dc | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x71d5e0 | 23 |
| expr_47 | ExprNode | None (ram, 0x71d63c, 1), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | load | 0x71d5e4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71d5e4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71d5e4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | load | 0x71d5e8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71d5e8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x71d5ec | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71d5ec | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x71d5f0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71d5f0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x71d5f4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x389, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x71d5f8 | 34 |
| expr_69 | ExprNode | None (ram, 0x71d63c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x71d5fc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (const, 0x516, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x71d600 | 36 |
| expr_73 | ExprNode | (unique, 0x10000085, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | load | 0x71d604 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71d604 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | load | 0x71d610 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003f0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71d610 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71d610 | 41 |
| expr_83 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71d610 | 42 |
| expr_85 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71d618 | 43 |
| expr_87 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_88 | StmtNode | store | 0x71d61c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x71d61c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fe, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x71d61c | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_94 | StmtNode | load | 0x71d620 | 47 |
| expr_95 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71d620 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x71d638 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_100 | StmtNode | return | 0x71d638 | 50 |
| expr_101 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71d638 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71d638 | 52 |
| expr_105 | ExprNode | (unique, 0x100004f0, 8) (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x71d638 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x213, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x71d638 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x71d638 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (unique, 0x100004f0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x71d63c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71d63c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_116 | StmtNode | assignment | 0x71d63c | 58 |
| expr_117 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71d63c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | load | 0x71d640 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71d640 | 61 |
| expr_123 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x71d644 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71d644 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x71d648 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71d648 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x71d648 | 66 |
| expr_133 | ExprNode | (unique, 0x100004d7, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x71d64c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x389, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x71d650 | 68 |
| expr_137 | ExprNode | None (ram, 0x71d680, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x71d654 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71d654 | 70 |
| expr_141 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71d654 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71d658 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x71d658 | 73 |
| expr_147 | ExprNode | None (ram, 0x71d680, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | load | 0x71d65c | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71d65c | 75 |
| expr_151 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71d65c | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012c, 8), (const, 0x9, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71d660 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x71d660 | 78 |
| expr_157 | ExprNode | None (ram, 0x71d694, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | store | 0x71d670 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x71d670 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x71d670 | 81 |
| expr_163 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71d670 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000144, 8), (const, 0x9, 8) | — | — |
| stmt_166 | StmtNode | store | 0x71d678 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x100004d7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x71d678 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x71d678 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71d678 | 86 |
| expr_173 | ExprNode | (unique, 0x10000164, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x71d67c | 87 |
| expr_175 | ExprNode | None (ram, 0x71d6a4, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x71d67c | 88 |
| expr_177 | ExprNode | (unique, 0x100004eb, 4) (unique, 0x100004d7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x71d680 | 89 |
| expr_179 | ExprNode | (unique, 0x10000082, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x71d684 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 4) (const, 0xc8, 4) | — | — |
| stmt_182 | StmtNode | load | 0x71d688 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71d688 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | load | 0x71d698 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71d698 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x71d698 | 95 |
| expr_191 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x71d6a4 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x71d6a4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000050, 4) (unique, 0x100004eb, 4), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x71d6a4 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x71d6a4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x71d6a4 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x71d6ac | 101 |
| expr_203 | ExprNode | (unique, 0x10000083, 1) (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x71d6b0 | 102 |
| expr_205 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000050, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x71d6bc | 103 |
| expr_207 | ExprNode | (unique, 0x3900, 1) (unique, 0x100004d7, 4), (unique, 0x23d00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x71d6bc | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x71d6bc | 105 |
| expr_211 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4058, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x71d6bc | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (const, 0x516, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x71d6bc | 107 |
| expr_215 | ExprNode | (register, 0x4058, 4) (const, 0xc8, 4) | — | — |
| stmt_216 | StmtNode | load | 0x71d6c0 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x71d6c0 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x71d6c4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000415, 1) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x71d6c4 | 111 |
| expr_223 | ExprNode | None (ram, 0x71d744, 1), (unique, 0x10000415, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x71d6c4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000040d, 8) (register, 0x4050, 8), (register, 0x4050, 8), (regist... | — | — |
| stmt_226 | StmtNode | assignment | 0x71d6c4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000416, 4) (unique, 0x3b200, 4), (register, 0x4040, 4), (registe... | — | — |
| stmt_228 | StmtNode | assignment | 0x71d6c4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000041a, 1) (unique, 0x10000083, 1), (unique, 0x10000082, 1), (un... | — | — |
| stmt_230 | StmtNode | assignment | 0x71d6c4 | 115 |
| expr_231 | ExprNode | (unique, 0x1000041b, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_232 | StmtNode | load | 0x71d6c8 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x71d6c8 | 117 |
| expr_235 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x71d6c8 | 118 |
| expr_237 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x71d6c8 | 119 |
| expr_239 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x71d6c8 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c4, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x71d6cc | 121 |
| expr_243 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x71d6cc | 122 |
| expr_245 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71d6cc | 123 |
| expr_247 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x71d6cc | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x71d6d0 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003b6, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x71d6d0 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x71d6d0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000021c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x71d6d0 | 128 |
| expr_257 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71d6d4 | 129 |
| expr_259 | ExprNode | (unique, 0x1000041f, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x71d6d4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000427, 8) (unique, 0x1000041f, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x71d6d4 | 131 |
| expr_263 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000427, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x71d6d4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000437, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x71d6d4 | 133 |
| expr_267 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000437, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x71d6d4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000447, 8) (unique, 0x1000043f, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | load | 0x71d6d4 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000042f, 8) | — | — |
| stmt_272 | StmtNode | load | 0x71d6d4 | 136 |
| expr_273 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000447, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x71d6d8 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x71d6dc | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x71d6e0 | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x71d6e0 | 140 |
| expr_281 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004db, 8), (unique, 0x100004e3, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x71d6e0 | 141 |
| expr_283 | ExprNode | (unique, 0x100004db, 8) (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x71d6e0 | 142 |
| expr_285 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004f8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x71d6e0 | 143 |
| expr_287 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | load | 0x71d6e4 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003f8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x71d6e4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000254, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x71d6e4 | 146 |
| expr_293 | ExprNode | (unique, 0x100003be, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x71d6e4 | 147 |
| expr_295 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | load | 0x71d6e8 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000500, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x71d6e8 | 149 |
| expr_299 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x71d6e8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x71d6e8 | 151 |
| expr_303 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000026c, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x71d6e8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000500, 8) (unique, 0xcb00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x71d6f0 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x71d6f4 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (unique, 0x10000508, 4), (register, 0x5060, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x71d6f4 | 155 |
| expr_311 | ExprNode | (register, 0x5024, 4) (unique, 0x10000514, 4), (register, 0x5064, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x71d6f4 | 156 |
| expr_313 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x71d6f4 | 157 |
| expr_315 | ExprNode | (register, 0x5064, 4) (unique, 0x1000044f, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x71d6f4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x1000050c, 8), (const, 0x20, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x71d6f4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000508, 4) (register, 0x5040, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x71d6f4 | 160 |
| expr_321 | ExprNode | (unique, 0x1000050c, 8) (register, 0x5060, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x71d6f4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000514, 4) (register, 0x5044, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x71d6fc | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x71d6fc | 163 |
| expr_327 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x71d700 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x71d700 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x71d708 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x71d710 | 167 |
| expr_335 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3d800000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x71d710 | 168 |
| expr_337 | ExprNode | None (ram, 0x71d744, 1), (unique, 0x2800, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x71d714 | 169 |
| expr_339 | ExprNode | (unique, 0x10000457, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x71d714 | 170 |
| expr_341 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x10000457, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x71d714 | 171 |
| expr_343 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000045f, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x71d714 | 172 |
| expr_345 | ExprNode | (unique, 0x1000046f, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x71d714 | 173 |
| expr_347 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000046f, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x71d714 | 174 |
| expr_349 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000477, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | load | 0x71d714 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000467, 8) | — | — |
| stmt_352 | StmtNode | load | 0x71d714 | 176 |
| expr_353 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000047f, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x71d718 | 177 |
| expr_355 | ExprNode | (unique, 0x10000487, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x71d718 | 178 |
| expr_357 | ExprNode | (unique, 0x1000048f, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_358 | StmtNode | load | 0x71d718 | 179 |
| expr_359 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000487, 8) | — | — |
| stmt_360 | StmtNode | load | 0x71d718 | 180 |
| expr_361 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000048f, 8) | — | — |
| stmt_362 | StmtNode | load | 0x71d71c | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003c6, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x71d71c | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x71d71c | 183 |
| expr_367 | ExprNode | (unique, 0x100002bc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x71d71c | 184 |
| expr_369 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | load | 0x71d720 | 185 |
| expr_371 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x71d720 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x71d72c | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (unique, 0x10000518, 4), (unique, 0x1000051c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x71d72c | 188 |
| expr_377 | ExprNode | (register, 0x5044, 4) (unique, 0x10000520, 4), (unique, 0x10000524, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x71d72c | 189 |
| expr_379 | ExprNode | (unique, 0x10000518, 4) (register, 0x5040, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x71d72c | 190 |
| expr_381 | ExprNode | (unique, 0x1000051c, 4) (register, 0x5060, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x71d72c | 191 |
| expr_383 | ExprNode | (unique, 0x10000520, 4) (register, 0x5044, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x71d72c | 192 |
| expr_385 | ExprNode | (unique, 0x10000524, 4) (register, 0x5064, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x71d730 | 193 |
| expr_387 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x71d730 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x71d738 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x71d73c | 196 |
| expr_393 | ExprNode | (register, 0x100, 1) (const, 0x3f666666, 4), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x71d740 | 197 |
| expr_395 | ExprNode | None (ram, 0x71d7b0, 1), (register, 0x100, 1) | — | — |
| stmt_396 | StmtNode | load | 0x71d744 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x71d744 | 199 |
| expr_399 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x71d744 | 200 |
| expr_401 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002cc, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | load | 0x71d754 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002e4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x71d754 | 202 |
| expr_405 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | load | 0x71d758 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x71d758 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | call | 0x71d75c | 205 |
| expr_411 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_412 | StmtNode | assignment | 0x71d75c | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000041b, 4), (const, 0x6b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x71d760 | 207 |
| expr_415 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x71d760 | 208 |
| expr_417 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x71d760 | 209 |
| expr_419 | ExprNode | None (ram, 0x71d7e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x71d764 | 210 |
| expr_421 | ExprNode | None (ram, 0x71d7a8, 1), (unique, 0x1000041a, 1) | — | — |
| stmt_422 | StmtNode | load | 0x71d768 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x71d768 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_426 | StmtNode | load | 0x71d76c | 213 |
| expr_427 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x71d76c | 214 |
| expr_429 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x71d76c | 215 |
| expr_431 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x71d76c | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000304, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x71d770 | 217 |
| expr_435 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x71d770 | 218 |
| expr_437 | ExprNode | None (ram, 0x71d7a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_438 | StmtNode | load | 0x71d774 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000031c, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x71d774 | 220 |
| expr_441 | ExprNode | (unique, 0x1000031c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | load | 0x71d77c | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x71d77c | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | call | 0x71d780 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x71d780 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x71d784 | 225 |
| expr_451 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bd, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x71d788 | 226 |
| expr_453 | ExprNode | None (ram, 0x71d7a8, 1), (register, 0x108, 1) | — | — |
| stmt_454 | StmtNode | load | 0x71d78c | 227 |
| expr_455 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000324, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x71d78c | 228 |
| expr_457 | ExprNode | (unique, 0x10000324, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | load | 0x71d79c | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x71d79c | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | call | 0x71d7a4 | 231 |
| expr_463 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_464 | StmtNode | assignment | 0x71d7a4 | 232 |
| expr_465 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x71d7a8 | 233 |
| expr_467 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71d5a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x71d5a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 2 | 0x71d5b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000075, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000075, 1), (const, 0x0, 1) | inferred |
| 3 | 0x71d5b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x71d610, 1) |  | (ram, 0x71d610, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x71d5b0 | (unique, 0x10000074, 1) = int_right((unique, 0x100004ef, 1), (const, 0x1, 4)) | (unique, 0x10000074, 1) | (unique, 0x100004ef, 1), (const, 0x1, 4) | inferred |
| 5 | 0x71d5b0 | (unique, 0x10000075, 1) = int_and((unique, 0x10000074, 1), (const, 0x1, 1)) | (unique, 0x10000075, 1) | (unique, 0x10000074, 1), (const, 0x1, 1) | inferred |
| 6 | 0x71d5b0 | (unique, 0x100004ef, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004ef, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x71d5b8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x71d5b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22, 4) | inferred |
| 9 | 0x71d5bc | if ((register, 0x4000, 1)) goto (ram, 0x71d63c, 1) |  | (ram, 0x71d63c, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x71d5c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x71d5c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x71d5c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71d5c4 | if ((unique, 0x31600, 1)) goto (ram, 0x71d63c, 1) |  | (ram, 0x71d63c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x71d5c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x71d5c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 16 | 0x71d5cc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x71d5d0 | if ((register, 0x108, 1)) goto (ram, 0x71d63c, 1) |  | (ram, 0x71d63c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x71d5d4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x71d5d4 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x71d5d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a4, 8), (const, 0x10, 8) | inferred |
| 21 | 0x71d5dc | (register, 0x4000, 1) = (ram, 0x3319e0, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x3319e0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 22 | 0x71d5dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 23 | 0x71d5e0 | if ((register, 0x4000, 1)) goto (ram, 0x71d63c, 1) |  | (ram, 0x71d63c, 1), (register, 0x4000, 1) | inferred |
| 24 | 0x71d5e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x71d5e4 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x71d5e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x10, 8) | inferred |
| 27 | 0x71d5e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 28 | 0x71d5e8 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x71d5ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x71d5ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 31 | 0x71d5f0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 32 | 0x71d5f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 33 | 0x71d5f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x389, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x389, 4) | inferred |
| 34 | 0x71d5f8 | if ((register, 0x108, 1)) goto (ram, 0x71d63c, 1) |  | (ram, 0x71d63c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x71d5fc | (register, 0x4040, 4) = copy((const, 0x516, 4)) | (register, 0x4040, 4) | (const, 0x516, 4) | inferred |
| 36 | 0x71d600 | (unique, 0x10000085, 1) = copy((const, 0x1, 1)) | (unique, 0x10000085, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x71d604 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x71d604 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x71d610 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003f0, 8) | exact |
| 40 | 0x71d610 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x71d610 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71d610 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71d618 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 44 | 0x71d61c | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 45 | 0x71d61c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fe, 4) | inferred |
| 46 | 0x71d61c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 47 | 0x71d620 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x71d620 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 49 | 0x71d638 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x71d638 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 51 | 0x71d638 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x71d638 | (unique, 0x100004f0, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100004f0, 8) | (register, 0x4000, 4) | inferred |
| 53 | 0x71d638 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x213, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x213, 4) | inferred |
| 54 | 0x71d638 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 55 | 0x71d638 | (register, 0x4000, 8) = cast((unique, 0x100004f0, 8)) | (register, 0x4000, 8) | (unique, 0x100004f0, 8) | inferred |
| 56 | 0x71d63c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x71d63c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 58 | 0x71d63c | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x71d63c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x10, 8) | inferred |
| 60 | 0x71d640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 61 | 0x71d640 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x71d644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x71d644 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 64 | 0x71d648 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 65 | 0x71d648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a0, 4) | inferred |
| 66 | 0x71d648 | (unique, 0x100004d7, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004d7, 4) | (ram, 0xcdc558, 4) | inferred |
| 67 | 0x71d64c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x389, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x389, 4) | inferred |
| 68 | 0x71d650 | if ((register, 0x108, 1)) goto (ram, 0x71d680, 1) |  | (ram, 0x71d680, 1), (register, 0x108, 1) | inferred |
| 69 | 0x71d654 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x71d654 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 71 | 0x71d654 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 72 | 0x71d658 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 73 | 0x71d658 | if ((unique, 0x31500, 1)) goto (ram, 0x71d680, 1) |  | (ram, 0x71d680, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x71d65c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x71d65c | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 76 | 0x71d65c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012c, 8), (const, 0x9, 8) | inferred |
| 77 | 0x71d660 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 78 | 0x71d660 | if ((unique, 0x31500, 1)) goto (ram, 0x71d694, 1) |  | (ram, 0x71d694, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x71d670 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 80 | 0x71d670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c0, 4) | inferred |
| 81 | 0x71d670 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 82 | 0x71d670 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000144, 8), (const, 0x9, 8) | inferred |
| 83 | 0x71d678 | *((unique, 0x10000164, 8)) = (unique, 0x100004d7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x100004d7, 4) | exact |
| 84 | 0x71d678 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c3, 4) | inferred |
| 85 | 0x71d678 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 86 | 0x71d678 | (unique, 0x10000164, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x71d67c | branch((ram, 0x71d6a4, 1)) |  | (ram, 0x71d6a4, 1) | inferred |
| 88 | 0x71d67c | (unique, 0x100004eb, 4) = copy((unique, 0x100004d7, 4)) | (unique, 0x100004eb, 4) | (unique, 0x100004d7, 4) | inferred |
| 89 | 0x71d680 | (unique, 0x10000082, 1) = copy((const, 0x0, 1)) | (unique, 0x10000082, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x71d684 | (register, 0x4040, 4) = copy((const, 0xc8, 4)) | (register, 0x4040, 4) | (const, 0xc8, 4) | inferred |
| 91 | 0x71d688 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x71d688 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 93 | 0x71d698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 94 | 0x71d698 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 95 | 0x71d698 | (unique, 0x1000017c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x71d6a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x71d6a4 | (unique, 0x10000050, 4) = phi((unique, 0x100004eb, 4), (unique, 0x48f00, 4)) | (unique, 0x10000050, 4) | (unique, 0x100004eb, 4), (unique, 0x48f00, 4) | inferred |
| 98 | 0x71d6a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 99 | 0x71d6a4 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 100 | 0x71d6a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x4, 8) | inferred |
| 101 | 0x71d6ac | (unique, 0x10000083, 1) = copy((const, 0x0, 1)) | (unique, 0x10000083, 1) | (const, 0x0, 1) | inferred |
| 102 | 0x71d6b0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000050, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000050, 4) | exact |
| 103 | 0x71d6bc | (unique, 0x3900, 1) = int_less((unique, 0x100004d7, 4), (unique, 0x23d00, 4)) | (unique, 0x3900, 1) | (unique, 0x100004d7, 4), (unique, 0x23d00, 4) | inferred |
| 104 | 0x71d6bc | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 105 | 0x71d6bc | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4058, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4058, 4) | inferred |
| 106 | 0x71d6bc | (register, 0x4040, 4) = copy((const, 0x516, 4)) | (register, 0x4040, 4) | (const, 0x516, 4) | inferred |
| 107 | 0x71d6bc | (register, 0x4058, 4) = copy((const, 0xc8, 4)) | (register, 0x4058, 4) | (const, 0xc8, 4) | inferred |
| 108 | 0x71d6c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x71d6c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 110 | 0x71d6c4 | (unique, 0x10000415, 1) = int_notequal((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x10000415, 1) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 111 | 0x71d6c4 | if ((unique, 0x10000415, 1)) goto (ram, 0x71d744, 1) |  | (ram, 0x71d744, 1), (unique, 0x10000415, 1) | inferred |
| 112 | 0x71d6c4 | (unique, 0x1000040d, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x1000040d, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 113 | 0x71d6c4 | (unique, 0x10000416, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x10000416, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 114 | 0x71d6c4 | (unique, 0x1000041a, 1) = phi((unique, 0x10000083, 1), (unique, 0x10000082, 1), (unique, 0x10000085, 1)) | (unique, 0x1000041a, 1) | (unique, 0x10000083, 1), (unique, 0x10000082, 1), (unique, 0x100000... | inferred |
| 115 | 0x71d6c4 | (unique, 0x1000041b, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000041b, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 116 | 0x71d6c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x71d6c8 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 118 | 0x71d6c8 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 119 | 0x71d6c8 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 120 | 0x71d6c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c4, 8), (const, 0x18, 8) | inferred |
| 121 | 0x71d6cc | (unique, 0x100001dc, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 122 | 0x71d6cc | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 123 | 0x71d6cc | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 124 | 0x71d6cc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 125 | 0x71d6d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003b6, 8) | exact |
| 126 | 0x71d6d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 127 | 0x71d6d0 | (unique, 0x1000021c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x71d6d0 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 129 | 0x71d6d4 | (unique, 0x1000041f, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000041f, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 130 | 0x71d6d4 | (unique, 0x10000427, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 131 | 0x71d6d4 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x4, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000427, 8), (const, 0x4, 8) | inferred |
| 132 | 0x71d6d4 | (unique, 0x10000437, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 133 | 0x71d6d4 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 134 | 0x71d6d4 | (unique, 0x10000447, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x8, 8)) | (unique, 0x10000447, 8) | (unique, 0x1000043f, 8), (const, 0x8, 8) | inferred |
| 135 | 0x71d6d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000042f, 8) | exact |
| 136 | 0x71d6d4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000447, 8) | exact |
| 137 | 0x71d6d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 138 | 0x71d6dc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 139 | 0x71d6e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 140 | 0x71d6e0 | (unique, 0x3b500, 8) = phi((unique, 0x100004db, 8), (unique, 0x100004e3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004db, 8), (unique, 0x100004e3, 8) | inferred |
| 141 | 0x71d6e0 | (unique, 0x100004db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004db, 8) | (unique, 0x23700, 8) | inferred |
| 142 | 0x71d6e0 | (unique, 0x100004e3, 8) = copy((unique, 0x100004f8, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004f8, 8) | inferred |
| 143 | 0x71d6e0 | (unique, 0x100004f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f8, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x71d6e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003f8, 8) | exact |
| 145 | 0x71d6e4 | (unique, 0x10000254, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 146 | 0x71d6e4 | (unique, 0x100003be, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 147 | 0x71d6e4 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 148 | 0x71d6e8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000500, 8) | exact |
| 149 | 0x71d6e8 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 150 | 0x71d6e8 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 151 | 0x71d6e8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000026c, 8), (const, 0x4, 8) | inferred |
| 152 | 0x71d6e8 | (unique, 0x10000500, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000500, 8) | (unique, 0xcb00, 8) | inferred |
| 153 | 0x71d6f0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x71d6f4 | (register, 0x5020, 4) = float_sub((unique, 0x10000508, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x10000508, 4), (register, 0x5060, 4) | inferred |
| 155 | 0x71d6f4 | (register, 0x5024, 4) = float_sub((unique, 0x10000514, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x10000514, 4), (register, 0x5064, 4) | inferred |
| 156 | 0x71d6f4 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 157 | 0x71d6f4 | (register, 0x5064, 4) = subpiece((unique, 0x1000044f, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000044f, 8), (const, 0x0, 4) | inferred |
| 158 | 0x71d6f4 | (unique, 0x1000044f, 8) = int_right((unique, 0x1000050c, 8), (const, 0x20, 4)) | (unique, 0x1000044f, 8) | (unique, 0x1000050c, 8), (const, 0x20, 4) | inferred |
| 159 | 0x71d6f4 | (unique, 0x10000508, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000508, 4) | (register, 0x5040, 4) | inferred |
| 160 | 0x71d6f4 | (unique, 0x1000050c, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000050c, 8) | (register, 0x5060, 8) | inferred |
| 161 | 0x71d6f4 | (unique, 0x10000514, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000514, 4) | (register, 0x5044, 4) | inferred |
| 162 | 0x71d6fc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 163 | 0x71d6fc | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 164 | 0x71d700 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x71d700 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x71d708 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 167 | 0x71d710 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 168 | 0x71d710 | if ((unique, 0x2800, 1)) goto (ram, 0x71d744, 1) |  | (ram, 0x71d744, 1), (unique, 0x2800, 1) | inferred |
| 169 | 0x71d714 | (unique, 0x10000457, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000457, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 170 | 0x71d714 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000457, 8), (const, 0x0, 8) | inferred |
| 171 | 0x71d714 | (unique, 0x10000467, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x4, 8)) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (const, 0x4, 8) | inferred |
| 172 | 0x71d714 | (unique, 0x1000046f, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000046f, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 173 | 0x71d714 | (unique, 0x10000477, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 174 | 0x71d714 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x8, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000477, 8), (const, 0x8, 8) | inferred |
| 175 | 0x71d714 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000467, 8) | exact |
| 176 | 0x71d714 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000047f, 8) | exact |
| 177 | 0x71d718 | (unique, 0x10000487, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000487, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 178 | 0x71d718 | (unique, 0x1000048f, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x1000048f, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 179 | 0x71d718 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000487, 8) | exact |
| 180 | 0x71d718 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000048f, 8) | exact |
| 181 | 0x71d71c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003c6, 8) | exact |
| 182 | 0x71d71c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 183 | 0x71d71c | (unique, 0x100002bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x71d71c | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 185 | 0x71d720 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x71d720 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 187 | 0x71d72c | (register, 0x5040, 4) = float_mult((unique, 0x10000518, 4), (unique, 0x1000051c, 4)) | (register, 0x5040, 4) | (unique, 0x10000518, 4), (unique, 0x1000051c, 4) | inferred |
| 188 | 0x71d72c | (register, 0x5044, 4) = float_mult((unique, 0x10000520, 4), (unique, 0x10000524, 4)) | (register, 0x5044, 4) | (unique, 0x10000520, 4), (unique, 0x10000524, 4) | inferred |
| 189 | 0x71d72c | (unique, 0x10000518, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000518, 4) | (register, 0x5040, 4) | inferred |
| 190 | 0x71d72c | (unique, 0x1000051c, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000051c, 4) | (register, 0x5060, 4) | inferred |
| 191 | 0x71d72c | (unique, 0x10000520, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000520, 4) | (register, 0x5044, 4) | inferred |
| 192 | 0x71d72c | (unique, 0x10000524, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000524, 4) | (register, 0x5064, 4) | inferred |
| 193 | 0x71d730 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 194 | 0x71d730 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 195 | 0x71d738 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 196 | 0x71d73c | (register, 0x100, 1) = float_lessequal((const, 0x3f666666, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f666666, 4), (register, 0x5020, 4) | inferred |
| 197 | 0x71d740 | if ((register, 0x100, 1)) goto (ram, 0x71d7b0, 1) |  | (ram, 0x71d7b0, 1), (register, 0x100, 1) | inferred |
| 198 | 0x71d744 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 199 | 0x71d744 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x71d744 | (register, 0x40a0, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x100002cc, 8), (const, 0x10, 8) | inferred |
| 201 | 0x71d754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e4, 8) | exact |
| 202 | 0x71d754 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x71d758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x71d758 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 205 | 0x71d75c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 206 | 0x71d75c | (ram, 0xcdc558, 4) = indirect((unique, 0x1000041b, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000041b, 4), (const, 0x6b, 4) | inferred |
| 207 | 0x71d760 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 208 | 0x71d760 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 209 | 0x71d760 | if ((unique, 0x30c00, 1)) goto (ram, 0x71d7e4, 1) |  | (ram, 0x71d7e4, 1), (unique, 0x30c00, 1) | inferred |
| 210 | 0x71d764 | if ((unique, 0x1000041a, 1)) goto (ram, 0x71d7a8, 1) |  | (ram, 0x71d7a8, 1), (unique, 0x1000041a, 1) | inferred |
| 211 | 0x71d768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x71d768 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 213 | 0x71d76c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x71d76c | (unique, 0x100002f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100002f4, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 215 | 0x71d76c | (unique, 0x10000304, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 216 | 0x71d76c | (unique, 0xc200, 8) = ptradd((unique, 0x10000304, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000304, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 217 | 0x71d770 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 218 | 0x71d770 | if ((unique, 0x31600, 1)) goto (ram, 0x71d7a8, 1) |  | (ram, 0x71d7a8, 1), (unique, 0x31600, 1) | inferred |
| 219 | 0x71d774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000031c, 8) | exact |
| 220 | 0x71d774 | (unique, 0x1000031c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 221 | 0x71d77c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x71d77c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 223 | 0x71d780 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 224 | 0x71d780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 225 | 0x71d784 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bd, 4) | inferred |
| 226 | 0x71d788 | if ((register, 0x108, 1)) goto (ram, 0x71d7a8, 1) |  | (ram, 0x71d7a8, 1), (register, 0x108, 1) | inferred |
| 227 | 0x71d78c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000324, 8) | exact |
| 228 | 0x71d78c | (unique, 0x10000324, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 229 | 0x71d79c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x71d79c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 231 | 0x71d7a4 | (register, 0x4040, 8)((register, 0x40a0, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8)... | inferred |
| 232 | 0x71d7a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 233 | 0x71d7a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 234 | 0x71d7b0 | (register, 0x108, 1) = int_equal((unique, 0x10000416, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (unique, 0x10000416, 4), (const, 0xc8, 4) | inferred |
| 235 | 0x71d7b4 | if ((register, 0x108, 1)) goto (ram, 0x71d744, 1) |  | (ram, 0x71d744, 1), (register, 0x108, 1) | inferred |
| 236 | 0x71d7b8 | (unique, 0x10000497, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000497, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 237 | 0x71d7b8 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 238 | 0x71d7b8 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x4, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000049f, 8), (const, 0x4, 8) | inferred |
| 239 | 0x71d7b8 | (unique, 0x100004af, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100004af, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 240 | 0x71d7b8 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 241 | 0x71d7b8 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x8, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100004b7, 8), (const, 0x8, 8) | inferred |
| 242 | 0x71d7b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004a7, 8) | exact |
| 243 | 0x71d7b8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100004bf, 8) | exact |
| 244 | 0x71d7bc | (unique, 0x100004c7, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x100004c7, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 245 | 0x71d7bc | (unique, 0x100004cf, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100004cf, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 246 | 0x71d7bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004c7, 8) | exact |
| 247 | 0x71d7bc | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100004cf, 8) | exact |
| 248 | 0x71d7c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003e6, 8) | exact |
| 249 | 0x71d7c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 250 | 0x71d7c0 | (unique, 0x10000364, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x71d7c0 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 252 | 0x71d7c4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000036c, 8) | exact |
| 253 | 0x71d7c4 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 254 | 0x71d7c8 | (register, 0x5040, 4) = float_mult((unique, 0x10000528, 4), (unique, 0x1000052c, 4)) | (register, 0x5040, 4) | (unique, 0x10000528, 4), (unique, 0x1000052c, 4) | inferred |
| 255 | 0x71d7c8 | (register, 0x5044, 4) = float_mult((unique, 0x10000530, 4), (unique, 0x10000534, 4)) | (register, 0x5044, 4) | (unique, 0x10000530, 4), (unique, 0x10000534, 4) | inferred |
| 256 | 0x71d7c8 | (unique, 0x10000528, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000528, 4) | (register, 0x5040, 4) | inferred |
| 257 | 0x71d7c8 | (unique, 0x1000052c, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000052c, 4) | (register, 0x5060, 4) | inferred |
| 258 | 0x71d7c8 | (unique, 0x10000530, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000530, 4) | (register, 0x5044, 4) | inferred |
| 259 | 0x71d7c8 | (unique, 0x10000534, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000534, 4) | (register, 0x5064, 4) | inferred |
| 260 | 0x71d7cc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 261 | 0x71d7cc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 262 | 0x71d7d4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 263 | 0x71d7d8 | (register, 0x100, 1) = float_lessequal((const, 0x3f666666, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f666666, 4), (register, 0x5020, 4) | inferred |
| 264 | 0x71d7dc | if ((register, 0x100, 1)) goto (ram, 0x71d744, 1) |  | (ram, 0x71d744, 1), (register, 0x100, 1) | inferred |
| 265 | 0x71d7e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 266 | 0x71d7e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x1000041b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x1000041b, 4) | inferred |
| 267 | 0x71d7e4 | (unique, 0x10000374, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x71d7e4 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x10000374, 8), (const, 0x10, 8) | inferred |
| 269 | 0x71d7e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 270 | 0x71d7e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 271 | 0x71d7e8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 272 | 0x71d7f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x71d7f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 274 | 0x71d7f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 275 | 0x71d7f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x71d594\n0x71d5b0"]
    BB1["Block 1\n0x71d610\n0x71d638"]
    BB2["Block 2\n0x71d5b4\n0x71d5bc"]
    BB3["Block 3\n0x71d5c0\n0x71d5c4"]
    BB4["Block 4\n0x71d5c8\n0x71d5d0"]
    BB5["Block 5\n0x71d5d4\n0x71d5e0"]
    BB6["Block 6\n0x71d5e4\n0x71d5f8"]
    BB7["Block 7\n0x71d63c\n0x71d650"]
    BB8["Block 8\n0x71d654\n0x71d658"]
    BB9["Block 9\n0x71d680\n0x71d68c"]
    BB10["Block 10\n0x71d65c\n0x71d660"]
    BB11["Block 11\n0x71d694\n0x71d6a0"]
    BB12["Block 12\n0x71d664\n0x71d67c"]
    BB13["Block 13\n0x71d6a4\n0x71d6bc"]
    BB14["Block 14\n0x71d6bc\n0x71d6bc"]
    BB15["Block 15\n0x71d6bc\n0x71d6c4"]
    BB16["Block 16\n0x71d5fc\n0x71d608"]
    BB17["Block 17\n0x71d6c4\n0x71d6c4"]
    BB18["Block 18\n0x71d6c8\n0x71d6e0"]
    BB19["Block 19\n0x71d6e0\n0x71d6e0"]
    BB20["Block 20\n0x71d6e0\n0x71d710"]
    BB21["Block 21\n0x71d714\n0x71d740"]
    BB22["Block 22\n0x71d7b0\n0x71d7b4"]
    BB23["Block 23\n0x71d7b8\n0x71d7dc"]
    BB24["Block 24\n0x71d744\n0x71d760"]
    BB25["Block 25\n0x71d764\n0x71d764"]
    BB26["Block 26\n0x71d768\n0x71d770"]
    BB27["Block 27\n0x71d774\n0x71d788"]
    BB28["Block 28\n0x71d78c\n0x71d7a4"]
    BB29["Block 29\n0x71d7a8\n0x71d7f4"]
    BB30["Block 30\n0x71d7e4\n0x71d7f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71d594 | 0x71d5b0 | 0 | 2 |
| 1 | 0x71d610 | 0x71d638 | 1 | 0 |
| 2 | 0x71d5b4 | 0x71d5bc | 1 | 2 |
| 3 | 0x71d5c0 | 0x71d5c4 | 1 | 2 |
| 4 | 0x71d5c8 | 0x71d5d0 | 1 | 2 |
| 5 | 0x71d5d4 | 0x71d5e0 | 1 | 2 |
| 6 | 0x71d5e4 | 0x71d5f8 | 1 | 2 |
| 7 | 0x71d63c | 0x71d650 | 5 | 2 |
| 8 | 0x71d654 | 0x71d658 | 1 | 2 |
| 9 | 0x71d680 | 0x71d68c | 2 | 1 |
| 10 | 0x71d65c | 0x71d660 | 1 | 2 |
| 11 | 0x71d694 | 0x71d6a0 | 1 | 1 |
| 12 | 0x71d664 | 0x71d67c | 1 | 1 |
| 13 | 0x71d6a4 | 0x71d6bc | 2 | 2 |
| 14 | 0x71d6bc | 0x71d6bc | 1 | 1 |
| 15 | 0x71d6bc | 0x71d6c4 | 2 | 1 |
| 16 | 0x71d5fc | 0x71d608 | 1 | 1 |
| 17 | 0x71d6c4 | 0x71d6c4 | 3 | 2 |
| 18 | 0x71d6c8 | 0x71d6e0 | 1 | 2 |
| 19 | 0x71d6e0 | 0x71d6e0 | 1 | 1 |
| 20 | 0x71d6e0 | 0x71d710 | 2 | 2 |
| 21 | 0x71d714 | 0x71d740 | 1 | 2 |
| 22 | 0x71d7b0 | 0x71d7b4 | 1 | 2 |
| 23 | 0x71d7b8 | 0x71d7dc | 1 | 2 |
| 24 | 0x71d744 | 0x71d760 | 5 | 2 |
| 25 | 0x71d764 | 0x71d764 | 1 | 2 |
| 26 | 0x71d768 | 0x71d770 | 1 | 2 |
| 27 | 0x71d774 | 0x71d788 | 1 | 2 |
| 28 | 0x71d78c | 0x71d7a4 | 1 | 1 |
| 29 | 0x71d7a8 | 0x71d7f4 | 4 | 0 |
| 30 | 0x71d7e4 | 0x71d7f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x71d594\n0x71d5b3"]
    BB1["Block 1\n0x71d5b4\n0x71d5bf"]
    BB2["Block 2\n0x71d5c0\n0x71d5c7"]
    BB3["Block 3\n0x71d5c8\n0x71d5d3"]
    BB4["Block 4\n0x71d5d4\n0x71d5e3"]
    BB5["Block 5\n0x71d5e4\n0x71d5fb"]
    BB6["Block 6\n0x71d5fc\n0x71d60b"]
    BB7["Block 7\n0x71d60c\n0x71d60f"]
    BB8["Block 8\n0x71d610\n0x71d63b"]
    BB9["Block 9\n0x71d63c\n0x71d653"]
    BB10["Block 10\n0x71d654\n0x71d65b"]
    BB11["Block 11\n0x71d65c\n0x71d663"]
    BB12["Block 12\n0x71d664\n0x71d67f"]
    BB13["Block 13\n0x71d680\n0x71d68f"]
    BB14["Block 14\n0x71d690\n0x71d693"]
    BB15["Block 15\n0x71d694\n0x71d6a3"]
    BB16["Block 16\n0x71d6a4\n0x71d6c7"]
    BB17["Block 17\n0x71d6c8\n0x71d713"]
    BB18["Block 18\n0x71d714\n0x71d743"]
    BB19["Block 19\n0x71d744\n0x71d763"]
    BB20["Block 20\n0x71d764\n0x71d767"]
    BB21["Block 21\n0x71d768\n0x71d773"]
    BB22["Block 22\n0x71d774\n0x71d78b"]
    BB23["Block 23\n0x71d78c\n0x71d7a7"]
    BB24["Block 24\n0x71d7a8\n0x71d7af"]
    BB25["Block 25\n0x71d7b0\n0x71d7b7"]
    BB26["Block 26\n0x71d7b8\n0x71d7df"]
    BB27["Block 27\n0x71d7e0\n0x71d7e3"]
    BB28["Block 28\n0x71d7e4\n0x71d7e7"]
    BB29["Block 29\n0x71d7e8\n0x71d7f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB29
    BB25 -->|"CONDITIONAL JUMP"| BB19
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB19
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71d594 | 0x71d5b3 | 8 |
| 1 | 0x71d5b4 | 0x71d5bf | 3 |
| 2 | 0x71d5c0 | 0x71d5c7 | 2 |
| 3 | 0x71d5c8 | 0x71d5d3 | 3 |
| 4 | 0x71d5d4 | 0x71d5e3 | 4 |
| 5 | 0x71d5e4 | 0x71d5fb | 6 |
| 6 | 0x71d5fc | 0x71d60b | 4 |
| 7 | 0x71d60c | 0x71d60f | 1 |
| 8 | 0x71d610 | 0x71d63b | 11 |
| 9 | 0x71d63c | 0x71d653 | 6 |
| 10 | 0x71d654 | 0x71d65b | 2 |
| 11 | 0x71d65c | 0x71d663 | 2 |
| 12 | 0x71d664 | 0x71d67f | 7 |
| 13 | 0x71d680 | 0x71d68f | 4 |
| 14 | 0x71d690 | 0x71d693 | 1 |
| 15 | 0x71d694 | 0x71d6a3 | 4 |
| 16 | 0x71d6a4 | 0x71d6c7 | 9 |
| 17 | 0x71d6c8 | 0x71d713 | 19 |
| 18 | 0x71d714 | 0x71d743 | 12 |
| 19 | 0x71d744 | 0x71d763 | 8 |
| 20 | 0x71d764 | 0x71d767 | 1 |
| 21 | 0x71d768 | 0x71d773 | 3 |
| 22 | 0x71d774 | 0x71d78b | 6 |
| 23 | 0x71d78c | 0x71d7a7 | 7 |
| 24 | 0x71d7a8 | 0x71d7af | 2 |
| 25 | 0x71d7b0 | 0x71d7b7 | 2 |
| 26 | 0x71d7b8 | 0x71d7df | 10 |
| 27 | 0x71d7e0 | 0x71d7e3 | 1 |
| 28 | 0x71d7e4 | 0x71d7e7 | 1 |
| 29 | 0x71d7e8 | 0x71d7f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 6 | 16 |
| 17 | 18 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 25 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3319e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    IsPlayerToQuitCarEnter_callee["IsPlayerToQuitCarEnter"]
    ControlSubTask -->|"call"| IsPlayerToQuitCarEnter_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x71d5b8` | No | Yes | IsPlayer |
| `IsPlayerToQuitCarEnter` | `CCarEnterExit` | `0x3319e0` | `0x71d5dc` | No | Yes | IsPlayerToQuitCarEnter |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71d5f0` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x71d638` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71d648` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71d75c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71d780` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71d7a4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ac8` | — | — | INDIRECTION | No | Yes |
| `0x8f6670` | — | — | DATA | No | Yes |
| `0x937cd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWalkRoundCar::ControlSubTask | CTaskComplexWalkRoundCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundCar`

```mermaid
classDiagram
    class CTaskComplexWalkRoundCar {
        CTaskComplex super_CTaskComplex
        int8 m_iMoveState
        uint8:1 m_bGoingForDoor
        uint8:1 m_bNewVehicle
        int8:4 m_iDirectionGoingRoundCar
        CreateTask()
        SetNewVehicle()
        CTaskComplexWalkRoundCar()
        GoingForDoor()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c68`
