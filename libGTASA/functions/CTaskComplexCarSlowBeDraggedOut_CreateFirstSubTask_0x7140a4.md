# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOut::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7140a4` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOut` |
| **Class** | `CTaskComplexCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x7140a4` .. `0x71426f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5006
DWARF DIE: f2b4c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7140a4
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOut
 * Signature: CTask * CreateFirstSubTask(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CTaskUtilityLineUpPedWithCar @ 0x325940 | CTaskUtilityLineUpPedWithCar
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: CTaskComplexCarSlowBeDraggedOut * | CTaskComplexCarSlowBeDraggedOut
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5006
   DWARF DIE: f2b4c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexCarSlowBeDraggedOut * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexCarSlowBeDraggedOut::CreateFirstSubTask
          (CTaskComplexCarSlowBeDraggedOut *this,CPed *pPed)

{
  int iVar1;
  bool bVar2;
  CMatrix *pCVar3;
  CTaskUtilityLineUpPedWithCar *pCVar4;
  CTask *this_00;
  CVehicle *pCVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  RwV3d local_70;
  
  if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) {
    this_00 = (CTask *)0x0;
  }
  else {
                    /* Begin: inline void PrepareVehicleForPedExit(CTaskComplexCarSlowBeDraggedOut *
                       this, CPed * pPed) */
    if (this->m_iTargetDoor == 10) {
      pCVar5 = this->m_pTargetVehicle;
      if (pCVar5->pDriver == (CPed *)0x0) {
        bVar6 = 0x20;
      }
      else {
        bVar2 = CPed::IsPlayer(pCVar5->pDriver);
        pCVar5 = this->m_pTargetVehicle;
        bVar6 = 0x48;
        if (!bVar2) {
          bVar6 = 0x20;
        }
      }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      (pCVar5->super_CPhysical).super_CEntity.m_info =
           (CEntityInfo)((byte)(pCVar5->super_CPhysical).super_CEntity.m_info & 7 | bVar6);
    }
                    /* Begin: inline void PreparePedForVehicleExit(CTaskComplexCarSlowBeDraggedOut *
                       this, CPed * pPed)
                       Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
    pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar3 == (CMatrix *)0x0) {
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading =
           pPed->m_fCurrentHeading;
    }
    else {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: CVector vec@[???] */
      fVar7 = pCVar3->tx;
      fVar8 = pCVar3->ty;
      fVar9 = pCVar3->tz;
      CMatrix::SetRotate(pCVar3,0.0,0.0,pPed->m_fCurrentHeading);
      pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar3->tx = fVar7 + pCVar3->tx;
      pCVar3->ty = fVar8 + pCVar3->ty;
      pCVar3->tz = fVar9 + pCVar3->tz;
    }
    CPed::SetPedState(pPed,PED_NONE);
    local_70.x = 0.0;
    local_70.y = 0.0;
                    /* Begin: inline void
                       CreateTaskUtilityLineUpPedWithCar(CTaskComplexCarSlowBeDraggedOut * this,
                       CPed * pPed)
                       Unresolved local var: int iBlendTime@[???]
                       Unresolved local var: CVector vInitialBlendVector@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_70.z = 0.0;
    pCVar4 = operator_new(0x1c);
    CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar
              (pCVar4,(CVector *)&local_70,0,0,this->m_iTargetDoor);
    bVar2 = this->m_bDraggedBySelf;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarSlowBeDraggedOut * this,
                       int iSubTaskType) */
    this->m_pTaskUtilityLineUpPedWithCar = pCVar4;
    this_00 = CTask::operator_new(0x38);
    pCVar5 = this->m_pTargetVehicle;
    iVar1 = this->m_iTargetDoor;
    pCVar4 = this->m_pTaskUtilityLineUpPedWithCar;
    if (bVar2 == false) {
      bVar2 = this->m_bDraggedBySelf;
                    /* Begin: inline void
                       CTaskSimpleCarSlowBeDraggedOut(CTaskSimpleCarSlowBeDraggedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar *
                       pUtility, bool bDraggedBySelf) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
      this_00[1].m_pParent = (CTask *)0x0;
      ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarSlowBeDraggedOut_009373e8;
      ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)pCVar5;
      *(int *)&this_00[2].m_pParent = iVar1;
      *(bool *)((long)&this_00[2].m_pParent + 4) = bVar2;
      *(undefined1 *)((long)&this_00[2].m_pParent + 5) = 0;
      ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)pCVar4;
    }
    else {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarSlowBeDraggedOut * this,
                       int iSubTaskType)
                       Begin: inline void CTaskSimpleCarFallOut(CTaskSimpleCarFallOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar *
                       pUtility) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
      this_00[1].m_pParent = (CTask *)0x0;
      ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleCarFallOut_00937610;
      ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)pCVar5;
      *(int *)&this_00[2].m_pParent = iVar1;
      ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)pCVar4;
    }
    if (pCVar5 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar5,(CEntity **)(this_00 + 2));
    }
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7140a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7140c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x7140c8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7140c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000085, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7140d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x7140d0` | **CBRANCH** | `` | `(ram, 0x714110, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7140d0` | **INT_AND** | `(unique, 0x10000065, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x7140d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7140d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7140d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x7140d8` | **CBRANCH** | `` | `(ram, 0x714110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7140dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x7140dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7140e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 14 | `0x7140e4` | **CBRANCH** | `` | `(ram, 0x71412c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7140e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7140e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7140ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x7140ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7140f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x7140f0` | **CBRANCH** | `` | `(ram, 0x714118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7140f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x7140f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7140f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x714108` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 25 | `0x714108` | **BOOL_NEGATE** | `(unique, 0x1000006b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 26 | `0x714108` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 27 | `0x714108` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| 28 | `0x714110` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x714114` | **BRANCH** | `` | `(ram, 0x714208, 1)` | Unconditional jump to target address |
| 30 | `0x714118` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 31 | `0x71411c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x71411c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x71411c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4050, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x71411c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71411c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71411c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000292, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x714120` | **INT_AND** | `(unique, 0x10000066, 1)` | `(unique, 0x1000038b, 1), (const, 0x7, 1)` | Bitwise AND |
| 38 | `0x714120` | **CAST** | `(unique, 0x1000038b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 39 | `0x714124` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000066, 1), (register, 0x4048, 1)` | Bitwise OR |
| 40 | `0x714128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000038c, 1)` | Store value to memory address |
| 41 | `0x714128` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x714128` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x714128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x714128` | **CAST** | `(unique, 0x1000038c, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 45 | `0x71412c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x71412c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71412c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x71412c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71412c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000333, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x714130` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x714130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x714134` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x714134` | **CBRANCH** | `` | `(ram, 0x714170, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x714138` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 55 | `0x714138` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 56 | `0x714138` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x714138` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x71413c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x71413c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x714148` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 61 | `0x71414c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x71414c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71414c` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x71414c` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71414c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000343, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x714150` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 67 | `0x714150` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x714150` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x714150` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x714154` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x714154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x714158` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 73 | `0x71415c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 74 | `0x714160` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 75 | `0x714164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 76 | `0x714164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 77 | `0x714164` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x714164` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x714168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 80 | `0x714168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71416c` | **BRANCH** | `` | `(ram, 0x714174, 1)` | Unconditional jump to target address |
| 82 | `0x714170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 83 | `0x714170` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x714170` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x714170` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x714170` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x10000353, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x714170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000373, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x71417c` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 89 | `0x714184` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 90 | `0x714184` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x714184` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x714188` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x71418c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x1c, 8)` | Direct function call |
| 94 | `0x71418c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x71418c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x714190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x714190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7141a4` | **CALL** | `` | `(ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x1000038d, 8), (...` | Direct function call |
| 99 | `0x7141a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7141a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7141a4` | **CAST** | `(unique, 0x1000038d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 102 | `0x7141a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x7141a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7141b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 105 | `0x7141b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7141b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 107 | `0x7141b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7141b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7141b8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x7141b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7141bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x7141bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7141c0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x7141c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7141c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 116 | `0x7141c8` | **CBRANCH** | `` | `(ram, 0x71422c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7141d0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000405, 8)` | Direct function call |
| 118 | `0x7141d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7141d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7141d0` | **CAST** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 121 | `0x7141e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000415, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x7141e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7141e0` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7141e0` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7141e0` | **CAST** | `(unique, 0x10000195, 8)` | `(unique, 0x1000040d, 8)` | Type cast without changing bit representation |
| 126 | `0x7141e0` | **CAST** | `(unique, 0x10000415, 8)` | `(unique, 0x100002e2, 8)` | Type cast without changing bit representation |
| 127 | `0x7141e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 128 | `0x7141e4` | **PTRADD** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7141e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7141ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x10000425, 8)` | Store value to memory address |
| 131 | `0x7141ec` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0x937610, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7141ec` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7141ec` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7141ec` | **CAST** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000041d, 8)` | Type cast without changing bit representation |
| 135 | `0x7141ec` | **CAST** | `(unique, 0x10000425, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 136 | `0x7141f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x10000435, 8)` | Store value to memory address |
| 137 | `0x7141f0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7141f0` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7141f0` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7141f0` | **CAST** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000042d, 8)` | Type cast without changing bit representation |
| 141 | `0x7141f0` | **CAST** | `(unique, 0x10000435, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 142 | `0x7141f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 143 | `0x7141f4` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7141f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7141f4` | **CAST** | `(unique, 0x1000043d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 146 | `0x7141f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x1000044d, 8)` | Store value to memory address |
| 147 | `0x7141f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7141f8` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7141f8` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7141f8` | **CAST** | `(unique, 0x100001dd, 8)` | `(unique, 0x10000445, 8)` | Type cast without changing bit representation |
| 151 | `0x7141f8` | **CAST** | `(unique, 0x1000044d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 152 | `0x714200` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x714204` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000455, 8), (unique, 0x1000045d, 8)` | Direct function call |
| 154 | `0x714204` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000027e, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x714204` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000286, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x714204` | **CAST** | `(unique, 0x10000455, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 157 | `0x714204` | **CAST** | `(unique, 0x1000045d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 158 | `0x714208` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 159 | `0x714208` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x714228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 161 | `0x71422c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x71422c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x714234` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000395, 8)` | Direct function call |
| 164 | `0x714234` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x714234` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x714234` | **CAST** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 167 | `0x714244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8), (const, 0x0, 1)` | Store value to memory address |
| 168 | `0x714244` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x714244` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x714244` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x714244` | **CAST** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000039d, 8)` | Type cast without changing bit representation |
| 172 | `0x714244` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000302, 8)` | Type cast without changing bit representation |
| 173 | `0x714248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 174 | `0x714248` | **PTRADD** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x714248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x714250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8), (unique, 0x100003b5, 8)` | Store value to memory address |
| 177 | `0x714250` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0x9373e8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x714250` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x714250` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x714250` | **CAST** | `(unique, 0x10000215, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 181 | `0x714250` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 182 | `0x714254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000312, 8), (unique, 0x100003c5, 8)` | Store value to memory address |
| 183 | `0x714254` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x714254` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x714254` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x714254` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0x100003bd, 8)` | Type cast without changing bit representation |
| 187 | `0x714254` | **CAST** | `(unique, 0x100003c5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 188 | `0x714258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 189 | `0x714258` | **PTRADD** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x714258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x714258` | **CAST** | `(unique, 0x100003cd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 192 | `0x71425c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 193 | `0x71425c` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x71425c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x71425c` | **INT_ADD** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003d5, 8), (const, 0x4, 8)` | Integer addition |
| 196 | `0x71425c` | **CAST** | `(unique, 0x100003d5, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 197 | `0x71425c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003dd, 8)` | Type cast without changing bit representation |
| 198 | `0x714260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 199 | `0x714260` | **PTRADD** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x714260` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x714260` | **INT_ADD** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x5, 8)` | Integer addition |
| 202 | `0x714260` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 203 | `0x714260` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ed, 8)` | Type cast without changing bit representation |
| 204 | `0x714264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8), (unique, 0x100003fd, 8)` | Store value to memory address |
| 205 | `0x714264` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x714264` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x714264` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x714264` | **CAST** | `(unique, 0x10000275, 8)` | `(unique, 0x100003f5, 8)` | Type cast without changing bit representation |
| 209 | `0x714264` | **CAST** | `(unique, 0x100003fd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 210 | `0x714268` | **INT_NOTEQUAL** | `(unique, 0x1000027d, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 211 | `0x714268` | **CBRANCH** | `` | `(ram, 0x714200, 1), (unique, 0x1000027d, 1)` | Conditional branch based on boolean condition |
| 212 | `0x714268` | **MULTIEQUAL** | `(unique, 0x1000027e, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x714268` | **MULTIEQUAL** | `(unique, 0x10000286, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 103 | 1322 | 1219 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 145 | 1330 | 1185 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 201 | 220 | 19 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 229 | 1434 | 1205 |
| this_00 | (register, 0x4000, 8) | ? | — | 222 | 1425 | 1203 |
| this_00 | (register, 0x40a0, 8) | ? | — | 268 | 712 | 444 |
| this_00 | (register, 0x40a0, 8) | ? | — | 363 | 712 | 349 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 672 | 1315 | 643 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 68 | 1311 | 1243 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 76 | 672 | 596 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 224 | 1435 | 1211 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 226 | 347 | 121 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 214 | 231 | 17 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 318 | 350 | 32 |
| bVar2 | (register, 0x4000, 1) | ? | — | 74 | 1293 | 1219 |
| local_70 | (unique, 0x1000027e, 8) | ? | — | 1118 | 1370 | 252 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1113 | 1405 | 292 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1113 | 1114 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1114 | 1115 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1115 | 1117 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1117 | 1370 | 253 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1118 | 1118 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1116 | 1370 | 254 |
| pPed | (register, 0x4008, 8) | ? | — | 190 | 1331 | 1141 |
| bVar6 | (register, 0x4048, 1) | ? | — | 97 | 1296 | 1199 |
| bVar6 | (register, 0x4048, 1) | ? | — | 1295 | 1296 | 1 |
| bVar6 | (register, 0x4048, 1) | ? | — | 1296 | 1301 | 5 |
| bVar6 | (register, 0x4050, 1) | ? | — | 1296 | 1302 | 6 |
| this | (register, 0x4000, 8) | ? | — | 1309 | 1351 | 42 |
| fVar7 | (register, 0x5100, 4) | ? | — | 113 | 164 | 51 |
| fVar8 | (register, 0x5120, 4) | ? | — | 119 | 169 | 50 |
| fVar9 | (register, 0x5140, 4) | ? | — | 125 | 174 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexCarSlowBeDraggedOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CMatrix * | (register, 0x4000, 8) |
| pCVar4 | CTaskUtilityLineUpPedWithCar * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexCarSlowBeDraggedOut * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x714208 | COPY@0x714208 |
| pCVar5 | (register, 0x4040, 8) | 0x71411c | PTRSUB@0x71411c, PTRSUB@0x714128 |
| local_70 | (unique, 0x1000027e, 8) | 0x714268 | INDIRECT@0x714204 |
| bVar6 | (register, 0x4048, 1) | 0x71411c | INT_OR@0x714124 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 113

## Decompiler AST

Nodes: 447 | Edges: 446

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7140a4 | — |
| block_1 | BlockNode | B1 | 0x7140d4 | — |
| block_2 | BlockNode | B2 | 0x714110 | — |
| block_3 | BlockNode | B3 | 0x7140dc | — |
| block_4 | BlockNode | B4 | 0x7140e8 | — |
| block_5 | BlockNode | B5 | 0x714118 | — |
| block_6 | BlockNode | B6 | 0x7140f4 | — |
| block_7 | BlockNode | B7 | 0x714108 | — |
| block_8 | BlockNode | B8 | 0x71411c | — |
| block_9 | BlockNode | B9 | 0x71412c | — |
| block_10 | BlockNode | B10 | 0x714170 | — |
| block_11 | BlockNode | B11 | 0x714138 | — |
| block_12 | BlockNode | B12 | 0x714174 | — |
| block_13 | BlockNode | B13 | 0x71422c | — |
| block_14 | BlockNode | B14 | 0x7141cc | — |
| block_15 | BlockNode | B15 | 0x714268 | — |
| block_16 | BlockNode | B16 | 0x714200 | — |
| block_17 | BlockNode | B17 | 0x714208 | — |
| stmt_0 | StmtNode | assignment | 0x7140a4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7140c8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7140c8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7140c8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000085, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7140d0 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000065, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7140d0 | 5 |
| expr_11 | ExprNode | None (ram, 0x714110, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7140d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7140d4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7140d4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7140d8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7140d8 | 10 |
| expr_21 | ExprNode | None (ram, 0x714110, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7140dc | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7140dc | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7140e0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7140e4 | 14 |
| expr_29 | ExprNode | None (ram, 0x71412c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7140e8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7140e8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7140ec | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7140ec | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7140f0 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7140f0 | 20 |
| expr_41 | ExprNode | None (ram, 0x714118, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x7140f4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7140f8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7140f8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x714108 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x714108 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006b, 1) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x714108 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 1) (const, 0x20, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x714108 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 1) (const, 0x48, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x714110 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x714114 | 29 |
| expr_59 | ExprNode | None (ram, 0x714208, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x714118 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 1) (const, 0x20, 1) | — | — |
| stmt_62 | StmtNode | load | 0x71411c | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71411c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_66 | StmtNode | assignment | 0x71411c | 33 |
| expr_67 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4050, 1), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x71411c | 34 |
| expr_69 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71411c | 35 |
| expr_71 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71411c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000292, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x714120 | 37 |
| expr_75 | ExprNode | (unique, 0x10000066, 1) (unique, 0x1000038b, 1), (const, 0x7, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x714120 | 38 |
| expr_77 | ExprNode | (unique, 0x1000038b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x714124 | 39 |
| expr_79 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000066, 1), (register, 0x4048, 1) | — | — |
| stmt_80 | StmtNode | store | 0x714128 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000038c, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x714128 | 41 |
| expr_83 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x714128 | 42 |
| expr_85 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x714128 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a2, 8), (const, 0x5a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x714128 | 44 |
| expr_89 | ExprNode | (unique, 0x1000038c, 1) (unique, 0x74700, 1) | — | — |
| stmt_90 | StmtNode | load | 0x71412c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71412c | 46 |
| expr_93 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71412c | 47 |
| expr_95 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71412c | 48 |
| expr_97 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71412c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000333, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x714130 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x714130 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x714134 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x714134 | 53 |
| expr_107 | ExprNode | None (ram, 0x714170, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x714138 | 54 |
| expr_109 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_110 | StmtNode | load | 0x714138 | 55 |
| expr_111 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x714138 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x714138 | 57 |
| expr_115 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_116 | StmtNode | load | 0x71413c | 58 |
| expr_117 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71413c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_120 | StmtNode | call | 0x714148 | 60 |
| expr_121 | ExprNode | None (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_122 | StmtNode | load | 0x71414c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71414c | 62 |
| expr_125 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71414c | 63 |
| expr_127 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x71414c | 64 |
| expr_129 | ExprNode | (unique, 0x10000343, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71414c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000343, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x714150 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | load | 0x714150 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x714150 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x714150 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_140 | StmtNode | load | 0x714154 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x714154 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x714158 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x71415c | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x714160 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | store | 0x714164 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | store | 0x714164 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x714164 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x714164 | 78 |
| expr_157 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_158 | StmtNode | store | 0x714168 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x714168 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x71416c | 81 |
| expr_163 | ExprNode | None (ram, 0x714174, 1) | — | — |
| stmt_164 | StmtNode | store | 0x714170 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x714170 | 83 |
| expr_167 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x714170 | 84 |
| expr_169 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x714170 | 85 |
| expr_171 | ExprNode | (unique, 0x10000353, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x714170 | 86 |
| expr_173 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000353, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x714170 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000373, 8), (const, 0xc, 8) | — | — |
| stmt_176 | StmtNode | call | 0x71417c | 88 |
| expr_177 | ExprNode | None (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x714184 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x714184 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x714184 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x714188 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | call | 0x71418c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x1c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71418c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x71418c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc9, 4) | — | — |
| stmt_192 | StmtNode | load | 0x714190 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x714190 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | call | 0x7141a4 | 98 |
| expr_197 | ExprNode | None (ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x1000038d, 8), (con... | — | — |
| stmt_198 | StmtNode | assignment | 0x7141a4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7141a4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7141a4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000038d, 8) (register, 0x8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7141a8 | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7141a8 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7141b0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7141b0 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | call | 0x7141b4 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7141b4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xde, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7141b4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xde, 4) | — | — |
| stmt_218 | StmtNode | load | 0x7141b8 | 109 |
| expr_219 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7141b8 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7141bc | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7141bc | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | load | 0x7141c0 | 113 |
| expr_227 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7141c0 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7141c8 | 115 |
| expr_231 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x7141c8 | 116 |
| expr_233 | ExprNode | None (ram, 0x71422c, 1), (unique, 0x31500, 1) | — | — |
| stmt_234 | StmtNode | call | 0x7141d0 | 117 |
| expr_235 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000405, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7141d0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xeb, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7141d0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xeb, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7141d0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | store | 0x7141e0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000415, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7141e0 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7141e0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000040d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7141e0 | 124 |
| expr_249 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7141e0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000040d, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7141e0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000415, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_254 | StmtNode | store | 0x7141e4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7141e4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7141e4 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019d, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x7141ec | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x10000425, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7141ec | 131 |
| expr_263 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0x937610, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7141ec | 132 |
| expr_265 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7141ec | 133 |
| expr_267 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7141ec | 134 |
| expr_269 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000041d, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7141ec | 135 |
| expr_271 | ExprNode | (unique, 0x10000425, 8) (unique, 0x10000075, 8) | — | — |
| stmt_272 | StmtNode | store | 0x7141f0 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x10000435, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7141f0 | 137 |
| expr_275 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7141f0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7141f0 | 139 |
| expr_279 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7141f0 | 140 |
| expr_281 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000042d, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7141f0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000435, 8) (register, 0x40a8, 8) | — | — |
| stmt_284 | StmtNode | store | 0x7141f4 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7141f4 | 143 |
| expr_287 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7141f4 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7141f4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000043d, 8) (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | store | 0x7141f8 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x1000044d, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7141f8 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7141f8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000445, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7141f8 | 149 |
| expr_299 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7141f8 | 150 |
| expr_301 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x10000445, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7141f8 | 151 |
| expr_303 | ExprNode | (unique, 0x1000044d, 8) (register, 0x40b0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x714200 | 152 |
| expr_305 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | call | 0x714204 | 153 |
| expr_307 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000455, 8), (unique, 0x1000045d, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x714204 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x1000027e, 8), (const, 0x10b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x714204 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000286, 4), (const, 0x10b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x714204 | 156 |
| expr_313 | ExprNode | (unique, 0x10000455, 8) (register, 0x40a8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x714204 | 157 |
| expr_315 | ExprNode | (unique, 0x1000045d, 8) (register, 0x4008, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x714208 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x714208 | 159 |
| expr_319 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_320 | StmtNode | return | 0x714228 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | load | 0x71422c | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x71422c | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_326 | StmtNode | call | 0x714234 | 163 |
| expr_327 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000395, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x714234 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x142, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x714234 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x142, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x714234 | 166 |
| expr_333 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | store | 0x714244 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a5, 8), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x714244 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x714244 | 169 |
| expr_339 | ExprNode | (unique, 0x1000039d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x714244 | 170 |
| expr_341 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x714244 | 171 |
| expr_343 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x1000039d, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x714244 | 172 |
| expr_345 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000302, 8) | — | — |
| stmt_346 | StmtNode | store | 0x714248 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x714248 | 174 |
| expr_349 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x714248 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | store | 0x714250 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030a, 8), (unique, 0x100003b5, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x714250 | 177 |
| expr_355 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0x9373e8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x714250 | 178 |
| expr_357 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x714250 | 179 |
| expr_359 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x714250 | 180 |
| expr_361 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100003ad, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x714250 | 181 |
| expr_363 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_364 | StmtNode | store | 0x714254 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000312, 8), (unique, 0x100003c5, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x714254 | 183 |
| expr_367 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x714254 | 184 |
| expr_369 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x714254 | 185 |
| expr_371 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x714254 | 186 |
| expr_373 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100003bd, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x714254 | 187 |
| expr_375 | ExprNode | (unique, 0x100003c5, 8) (register, 0x40a8, 8) | — | — |
| stmt_376 | StmtNode | store | 0x714258 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cd, 8), (unique, 0x48f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x714258 | 189 |
| expr_379 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x714258 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022d, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x714258 | 191 |
| expr_383 | ExprNode | (unique, 0x100003cd, 8) (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | store | 0x71425c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x71425c | 193 |
| expr_387 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x71425c | 194 |
| expr_389 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x71425c | 195 |
| expr_391 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100003d5, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x71425c | 196 |
| expr_393 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x10000245, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x71425c | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003dd, 8) | — | — |
| stmt_396 | StmtNode | store | 0x714260 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x714260 | 199 |
| expr_399 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x714260 | 200 |
| expr_401 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x714260 | 201 |
| expr_403 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003e5, 8), (const, 0x5, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x714260 | 202 |
| expr_405 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x714260 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ed, 8) | — | — |
| stmt_408 | StmtNode | store | 0x714264 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031a, 8), (unique, 0x100003fd, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x714264 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x714264 | 206 |
| expr_413 | ExprNode | (unique, 0x100003f5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x714264 | 207 |
| expr_415 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x714264 | 208 |
| expr_417 | ExprNode | (unique, 0x10000275, 8) (unique, 0x100003f5, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x714264 | 209 |
| expr_419 | ExprNode | (unique, 0x100003fd, 8) (register, 0x40b0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x714268 | 210 |
| expr_421 | ExprNode | (unique, 0x1000027d, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x714268 | 211 |
| expr_423 | ExprNode | None (ram, 0x714200, 1), (unique, 0x1000027d, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x714268 | 212 |
| expr_425 | ExprNode | (unique, 0x1000027e, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xfffffffffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x714268 | 213 |
| expr_427 | ExprNode | (unique, 0x10000286, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7140a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x7140c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x7140c8 | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 3 | 0x7140c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000085, 8), (const, 0x1, 8) | inferred |
| 4 | 0x7140d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000065, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000065, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7140d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x714110, 1) |  | (ram, 0x714110, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x7140d0 | (unique, 0x10000065, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000065, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x7140d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7140d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 9 | 0x7140d8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7140d8 | if ((unique, 0x31600, 1)) goto (ram, 0x714110, 1) |  | (ram, 0x714110, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x7140dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x7140dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x7140e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 14 | 0x7140e4 | if ((register, 0x108, 1)) goto (ram, 0x71412c, 1) |  | (ram, 0x71412c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7140e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7140e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x7140ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x7140ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 19 | 0x7140f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7140f0 | if ((unique, 0x31600, 1)) goto (ram, 0x714118, 1) |  | (ram, 0x714118, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x7140f4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x7140f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7140f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x714108 | if ((unique, 0x1000006b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000006b, 1) | inferred |
| 25 | 0x714108 | (unique, 0x1000006b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000006b, 1) | (register, 0x4000, 1) | inferred |
| 26 | 0x714108 | (register, 0x4048, 1) = copy((const, 0x20, 1)) | (register, 0x4048, 1) | (const, 0x20, 1) | inferred |
| 27 | 0x714108 | (register, 0x4050, 1) = copy((const, 0x48, 1)) | (register, 0x4050, 1) | (const, 0x48, 1) | inferred |
| 28 | 0x714110 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x714114 | branch((ram, 0x714208, 1)) |  | (ram, 0x714208, 1) | inferred |
| 30 | 0x714118 | (register, 0x4048, 1) = copy((const, 0x20, 1)) | (register, 0x4048, 1) | (const, 0x20, 1) | inferred |
| 31 | 0x71411c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x71411c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x71411c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4050, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4050, 1), (register, 0x4048, 1) | inferred |
| 34 | 0x71411c | (unique, 0x100000bd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x71411c | (unique, 0x10000292, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 36 | 0x71411c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000292, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x714120 | (unique, 0x10000066, 1) = int_and((unique, 0x1000038b, 1), (const, 0x7, 1)) | (unique, 0x10000066, 1) | (unique, 0x1000038b, 1), (const, 0x7, 1) | inferred |
| 38 | 0x714120 | (unique, 0x1000038b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000038b, 1) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x714124 | (unique, 0x74700, 1) = int_or((unique, 0x10000066, 1), (register, 0x4048, 1)) | (unique, 0x74700, 1) | (unique, 0x10000066, 1), (register, 0x4048, 1) | inferred |
| 40 | 0x714128 | *((unique, 0xbc00, 8)) = (unique, 0x1000038c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000038c, 1) | exact |
| 41 | 0x714128 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x714128 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 43 | 0x714128 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a2, 8), (const, 0x5a, 8) | inferred |
| 44 | 0x714128 | (unique, 0x1000038c, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000038c, 1) | (unique, 0x74700, 1) | inferred |
| 45 | 0x71412c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x71412c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x71412c | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 48 | 0x71412c | (unique, 0x10000333, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 49 | 0x71412c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000333, 8), (const, 0x18, 8) | inferred |
| 50 | 0x714130 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x714130 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 52 | 0x714134 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x714134 | if ((unique, 0x31600, 1)) goto (ram, 0x714170, 1) |  | (ram, 0x714170, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x714138 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 55 | 0x714138 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 56 | 0x714138 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 57 | 0x714138 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 58 | 0x71413c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x71413c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 60 | 0x714148 | (ram, 0x319cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4)) |  | (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 61 | 0x71414c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x71414c | (unique, 0x1000010d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x71414c | (unique, 0x100002c2, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 64 | 0x71414c | (unique, 0x10000343, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 65 | 0x71414c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000343, 8), (const, 0x18, 8) | inferred |
| 66 | 0x714150 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 67 | 0x714150 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x714150 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 69 | 0x714150 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 70 | 0x714154 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x714154 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 72 | 0x714158 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x71415c | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x714160 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x714164 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 76 | 0x714164 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 77 | 0x714164 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 78 | 0x714164 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 79 | 0x714168 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 80 | 0x714168 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 81 | 0x71416c | branch((ram, 0x714174, 1)) |  | (ram, 0x714174, 1) | inferred |
| 82 | 0x714170 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 83 | 0x714170 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x714170 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 85 | 0x714170 | (unique, 0x10000353, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 86 | 0x714170 | (unique, 0x10000373, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x8, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000353, 8), (const, 0x8, 8) | inferred |
| 87 | 0x714170 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000373, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000373, 8), (const, 0xc, 8) | inferred |
| 88 | 0x71417c | (ram, 0x31cd70, 8)((register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 89 | 0x714184 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 90 | 0x714184 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x714184 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x714188 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x71418c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x1c, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x1c, 8) | inferred |
| 94 | 0x71418c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc9, 4) | inferred |
| 95 | 0x71418c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc9, 4) | inferred |
| 96 | 0x714190 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x714190 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 98 | 0x7141a4 | (ram, 0x325940, 8)((register, 0x4000, 8), (unique, 0x1000038d, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x48f00, 4)) |  | (ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x1000038d, 8),... | inferred |
| 99 | 0x7141a4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd4, 4) | inferred |
| 100 | 0x7141a4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd4, 4) | inferred |
| 101 | 0x7141a4 | (unique, 0x1000038d, 8) = cast((register, 0x8, 8)) | (unique, 0x1000038d, 8) | (register, 0x8, 8) | inferred |
| 102 | 0x7141a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x7141a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 104 | 0x7141b0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 105 | 0x7141b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 106 | 0x7141b4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 107 | 0x7141b4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xde, 4) | inferred |
| 108 | 0x7141b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xde, 4) | inferred |
| 109 | 0x7141b8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x7141b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 111 | 0x7141bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x7141bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 113 | 0x7141c0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x7141c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 115 | 0x7141c8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 116 | 0x7141c8 | if ((unique, 0x31500, 1)) goto (ram, 0x71422c, 1) |  | (ram, 0x71422c, 1), (unique, 0x31500, 1) | inferred |
| 117 | 0x7141d0 | (ram, 0x32b7f0, 8)((unique, 0x10000405, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000405, 8) | inferred |
| 118 | 0x7141d0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xeb, 4) | inferred |
| 119 | 0x7141d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xeb, 4) | inferred |
| 120 | 0x7141d0 | (unique, 0x10000405, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8) | inferred |
| 121 | 0x7141e0 | *((unique, 0x10000415, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000415, 8), (const, 0x0, 1) | exact |
| 122 | 0x7141e0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 123 | 0x7141e0 | (unique, 0x1000040d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7141e0 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7141e0 | (unique, 0x10000195, 8) = cast((unique, 0x1000040d, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000040d, 8) | inferred |
| 126 | 0x7141e0 | (unique, 0x10000415, 8) = cast((unique, 0x100002e2, 8)) | (unique, 0x10000415, 8) | (unique, 0x100002e2, 8) | inferred |
| 127 | 0x7141e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 128 | 0x7141e4 | (unique, 0x1000019d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 129 | 0x7141e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019d, 8), (const, 0x8, 8) | inferred |
| 130 | 0x7141ec | *((unique, 0x100002ea, 8)) = (unique, 0x10000425, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x10000425, 8) | exact |
| 131 | 0x7141ec | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0x937610, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0x937610, 8) | inferred |
| 132 | 0x7141ec | (unique, 0x1000041d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7141ec | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7141ec | (unique, 0x100001ad, 8) = cast((unique, 0x1000041d, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000041d, 8) | inferred |
| 135 | 0x7141ec | (unique, 0x10000425, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x10000425, 8) | (unique, 0x10000075, 8) | inferred |
| 136 | 0x7141f0 | *((unique, 0x100002f2, 8)) = (unique, 0x10000435, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f2, 8), (unique, 0x10000435, 8) | exact |
| 137 | 0x7141f0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 138 | 0x7141f0 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7141f0 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7141f0 | (unique, 0x100001bd, 8) = cast((unique, 0x1000042d, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000042d, 8) | inferred |
| 141 | 0x7141f0 | (unique, 0x10000435, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000435, 8) | (register, 0x40a8, 8) | inferred |
| 142 | 0x7141f4 | *((unique, 0x1000043d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043d, 8), (unique, 0x48f00, 4) | exact |
| 143 | 0x7141f4 | (unique, 0x100001c5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 144 | 0x7141f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 145 | 0x7141f4 | (unique, 0x1000043d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000043d, 8) | (unique, 0xc000, 8) | inferred |
| 146 | 0x7141f8 | *((unique, 0x100002fa, 8)) = (unique, 0x1000044d, 8) |  | (const, 0x1b1, 4), (unique, 0x100002fa, 8), (unique, 0x1000044d, 8) | exact |
| 147 | 0x7141f8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 148 | 0x7141f8 | (unique, 0x10000445, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7141f8 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7141f8 | (unique, 0x100001dd, 8) = cast((unique, 0x10000445, 8)) | (unique, 0x100001dd, 8) | (unique, 0x10000445, 8) | inferred |
| 151 | 0x7141f8 | (unique, 0x1000044d, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000044d, 8) | (register, 0x40b0, 8) | inferred |
| 152 | 0x714200 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 153 | 0x714204 | (ram, 0x325aa0, 8)((unique, 0x10000455, 8), (unique, 0x1000045d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000455, 8), (unique, 0x1000045d, 8) | inferred |
| 154 | 0x714204 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000027e, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000027e, 8), (const, 0x10b, 4) | inferred |
| 155 | 0x714204 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000286, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000286, 4), (const, 0x10b, 4) | inferred |
| 156 | 0x714204 | (unique, 0x10000455, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000455, 8) | (register, 0x40a8, 8) | inferred |
| 157 | 0x714204 | (unique, 0x1000045d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000045d, 8) | (register, 0x4008, 8) | inferred |
| 158 | 0x714208 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 159 | 0x714208 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 160 | 0x714228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x71422c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x71422c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 163 | 0x714234 | (ram, 0x32b7f0, 8)((unique, 0x10000395, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000395, 8) | inferred |
| 164 | 0x714234 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x142, 4) | inferred |
| 165 | 0x714234 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x142, 4) | inferred |
| 166 | 0x714234 | (unique, 0x10000395, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8) | inferred |
| 167 | 0x714244 | *((unique, 0x100003a5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a5, 8), (const, 0x0, 1) | exact |
| 168 | 0x714244 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 169 | 0x714244 | (unique, 0x1000039d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 170 | 0x714244 | (unique, 0x10000302, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 171 | 0x714244 | (unique, 0x100001fd, 8) = cast((unique, 0x1000039d, 8)) | (unique, 0x100001fd, 8) | (unique, 0x1000039d, 8) | inferred |
| 172 | 0x714244 | (unique, 0x100003a5, 8) = cast((unique, 0x10000302, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000302, 8) | inferred |
| 173 | 0x714248 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 174 | 0x714248 | (unique, 0x10000205, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 175 | 0x714248 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 176 | 0x714250 | *((unique, 0x1000030a, 8)) = (unique, 0x100003b5, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030a, 8), (unique, 0x100003b5, 8) | exact |
| 177 | 0x714250 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0x9373e8, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0x9373e8, 8) | inferred |
| 178 | 0x714250 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x714250 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 180 | 0x714250 | (unique, 0x10000215, 8) = cast((unique, 0x100003ad, 8)) | (unique, 0x10000215, 8) | (unique, 0x100003ad, 8) | inferred |
| 181 | 0x714250 | (unique, 0x100003b5, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x100003b5, 8) | (unique, 0x1000006d, 8) | inferred |
| 182 | 0x714254 | *((unique, 0x10000312, 8)) = (unique, 0x100003c5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000312, 8), (unique, 0x100003c5, 8) | exact |
| 183 | 0x714254 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 184 | 0x714254 | (unique, 0x100003bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 185 | 0x714254 | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 186 | 0x714254 | (unique, 0x10000225, 8) = cast((unique, 0x100003bd, 8)) | (unique, 0x10000225, 8) | (unique, 0x100003bd, 8) | inferred |
| 187 | 0x714254 | (unique, 0x100003c5, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003c5, 8) | (register, 0x40a8, 8) | inferred |
| 188 | 0x714258 | *((unique, 0x100003cd, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cd, 8), (unique, 0x48f00, 4) | exact |
| 189 | 0x714258 | (unique, 0x1000022d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 190 | 0x714258 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022d, 8), (const, 0x8, 8) | inferred |
| 191 | 0x714258 | (unique, 0x100003cd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003cd, 8) | (unique, 0xc000, 8) | inferred |
| 192 | 0x71425c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 193 | 0x71425c | (unique, 0x1000023d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 194 | 0x71425c | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x8, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x8, 8) | inferred |
| 195 | 0x71425c | (unique, 0x100003dd, 8) = (unique, 0x100003d5, 8) + (const, 0x4, 8) | (unique, 0x100003dd, 8) | (unique, 0x100003d5, 8), (const, 0x4, 8) | exact |
| 196 | 0x71425c | (unique, 0x100003d5, 8) = cast((unique, 0x10000245, 8)) | (unique, 0x100003d5, 8) | (unique, 0x10000245, 8) | inferred |
| 197 | 0x71425c | (unique, 0xbc00, 8) = cast((unique, 0x100003dd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003dd, 8) | inferred |
| 198 | 0x714260 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 199 | 0x714260 | (unique, 0x10000255, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 200 | 0x714260 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x8, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x8, 8) | inferred |
| 201 | 0x714260 | (unique, 0x100003ed, 8) = (unique, 0x100003e5, 8) + (const, 0x5, 8) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x5, 8) | exact |
| 202 | 0x714260 | (unique, 0x100003e5, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0x100003e5, 8) | (unique, 0x1000025d, 8) | inferred |
| 203 | 0x714260 | (unique, 0xbc00, 8) = cast((unique, 0x100003ed, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ed, 8) | inferred |
| 204 | 0x714264 | *((unique, 0x1000031a, 8)) = (unique, 0x100003fd, 8) |  | (const, 0x1b1, 4), (unique, 0x1000031a, 8), (unique, 0x100003fd, 8) | exact |
| 205 | 0x714264 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 206 | 0x714264 | (unique, 0x100003f5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 207 | 0x714264 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 208 | 0x714264 | (unique, 0x10000275, 8) = cast((unique, 0x100003f5, 8)) | (unique, 0x10000275, 8) | (unique, 0x100003f5, 8) | inferred |
| 209 | 0x714264 | (unique, 0x100003fd, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100003fd, 8) | (register, 0x40b0, 8) | inferred |
| 210 | 0x714268 | (unique, 0x1000027d, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 211 | 0x714268 | if ((unique, 0x1000027d, 1)) goto (ram, 0x714200, 1) |  | (ram, 0x714200, 1), (unique, 0x1000027d, 1) | inferred |
| 212 | 0x714268 | (unique, 0x1000027e, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x1000027e, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 213 | 0x714268 | (unique, 0x10000286, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x10000286, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7140a4\n0x7140d0"]
    BB1["Block 1\n0x7140d4\n0x7140d8"]
    BB2["Block 2\n0x714110\n0x714114"]
    BB3["Block 3\n0x7140dc\n0x7140e4"]
    BB4["Block 4\n0x7140e8\n0x7140f0"]
    BB5["Block 5\n0x714118\n0x714118"]
    BB6["Block 6\n0x7140f4\n0x714108"]
    BB7["Block 7\n0x714108\n0x714108"]
    BB8["Block 8\n0x71411c\n0x714128"]
    BB9["Block 9\n0x71412c\n0x714134"]
    BB10["Block 10\n0x714170\n0x714170"]
    BB11["Block 11\n0x714138\n0x71416c"]
    BB12["Block 12\n0x714174\n0x7141c8"]
    BB13["Block 13\n0x71422c\n0x714268"]
    BB14["Block 14\n0x7141cc\n0x7141fc"]
    BB15["Block 15\n0x714268\n0x714268"]
    BB16["Block 16\n0x714200\n0x714204"]
    BB17["Block 17\n0x714208\n0x714228"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB17
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7140a4 | 0x7140d0 | 0 | 2 |
| 1 | 0x7140d4 | 0x7140d8 | 1 | 2 |
| 2 | 0x714110 | 0x714114 | 2 | 1 |
| 3 | 0x7140dc | 0x7140e4 | 1 | 2 |
| 4 | 0x7140e8 | 0x7140f0 | 1 | 2 |
| 5 | 0x714118 | 0x714118 | 1 | 1 |
| 6 | 0x7140f4 | 0x714108 | 1 | 2 |
| 7 | 0x714108 | 0x714108 | 1 | 1 |
| 8 | 0x71411c | 0x714128 | 3 | 1 |
| 9 | 0x71412c | 0x714134 | 2 | 2 |
| 10 | 0x714170 | 0x714170 | 1 | 1 |
| 11 | 0x714138 | 0x71416c | 1 | 1 |
| 12 | 0x714174 | 0x7141c8 | 2 | 2 |
| 13 | 0x71422c | 0x714268 | 1 | 1 |
| 14 | 0x7141cc | 0x7141fc | 1 | 1 |
| 15 | 0x714268 | 0x714268 | 2 | 2 |
| 16 | 0x714200 | 0x714204 | 1 | 1 |
| 17 | 0x714208 | 0x714228 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7140a4\n0x7140d3"]
    BB1["Block 1\n0x7140d4\n0x7140db"]
    BB2["Block 2\n0x7140dc\n0x7140e7"]
    BB3["Block 3\n0x7140e8\n0x7140f3"]
    BB4["Block 4\n0x7140f4\n0x71410f"]
    BB5["Block 5\n0x714110\n0x714117"]
    BB6["Block 6\n0x714118\n0x71411b"]
    BB7["Block 7\n0x71411c\n0x71412b"]
    BB8["Block 8\n0x71412c\n0x714137"]
    BB9["Block 9\n0x714138\n0x71416f"]
    BB10["Block 10\n0x714170\n0x714173"]
    BB11["Block 11\n0x714174\n0x7141cb"]
    BB12["Block 12\n0x7141cc\n0x7141ff"]
    BB13["Block 13\n0x714200\n0x714207"]
    BB14["Block 14\n0x714208\n0x71422b"]
    BB15["Block 15\n0x71422c\n0x71426b"]
    BB16["Block 16\n0x71426c\n0x71426f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7140a4 | 0x7140d3 | 12 |
| 1 | 0x7140d4 | 0x7140db | 2 |
| 2 | 0x7140dc | 0x7140e7 | 3 |
| 3 | 0x7140e8 | 0x7140f3 | 3 |
| 4 | 0x7140f4 | 0x71410f | 7 |
| 5 | 0x714110 | 0x714117 | 2 |
| 6 | 0x714118 | 0x71411b | 1 |
| 7 | 0x71411c | 0x71412b | 4 |
| 8 | 0x71412c | 0x714137 | 3 |
| 9 | 0x714138 | 0x71416f | 14 |
| 10 | 0x714170 | 0x714173 | 1 |
| 11 | 0x714174 | 0x7141cb | 22 |
| 12 | 0x7141cc | 0x7141ff | 13 |
| 13 | 0x714200 | 0x714207 | 2 |
| 14 | 0x714208 | 0x71422b | 9 |
| 15 | 0x71422c | 0x71426b | 16 |
| 16 | 0x71426c | 0x71426f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 4 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexCarSlowBeDraggedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x325940, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000415, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002ea, 8) |
| global_write | addr: (unique, 0x100002f2, 8) |
| global_write | addr: (unique, 0x1000043d, 8) |
| global_write | addr: (unique, 0x100002fa, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100003a5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000030a, 8) |
| global_write | addr: (unique, 0x10000312, 8) |
| global_write | addr: (unique, 0x100003cd, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000031a, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    SetRotate_callee["SetRotate"]
    CreateFirstSubTask -->|"call"| SetRotate_callee
    SetPedState_callee["SetPedState"]
    CreateFirstSubTask -->|"call"| SetPedState_callee
    operator_new_callee["operator.new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskUtilityLineUpPedWithCar_callee["CTaskUtilityLineUpPedWithCar"]
    CreateFirstSubTask -->|"call"| CTaskUtilityLineUpPedWithCar_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x7140f4` | No | Yes | IsPlayer |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x714148` | No | Yes | SetRotate |
| `SetPedState` | `CPed` | `0x31cd70` | `0x71417c` | No | Yes | SetPedState |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x71418c` | No | Yes | operator.new |
| `CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x325940` | `0x7141a4` | No | Yes | CTaskUtilityLineUpPedWithCar |
| `operator_new` | `CTask` | `0x32c460` | `0x7141b4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7141d0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x714204` | No | Yes | RegisterReference |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x714234` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881360` | — | — | INDIRECTION | No | Yes |
| `0x8f4900` | — | — | DATA | No | Yes |
| `0x937510` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexCarSlowBeDraggedOut`

```mermaid
classDiagram
    class CTaskComplexCarSlowBeDraggedOut {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bDraggedBySelf
        CTaskUtilityLineUpPedWithCar * m_pTaskUtilityLineUpPedWithCar
        CTaskComplexCarSlowBeDraggedOut()
        CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9374a8`
