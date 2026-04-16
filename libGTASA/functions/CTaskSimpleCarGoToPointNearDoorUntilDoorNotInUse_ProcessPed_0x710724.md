# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710724` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Class** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x710724` .. `0x71085f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2486
DWARF DIE: f22ab3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x710724
 * Qualified namespace: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Class / struct (namespace): CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Signature: bool ProcessPed(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionToOpenCarDoor @ 0x3218b0 | CCarEnterExit
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2486
   DWARF DIE: f22ab3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse *
   this, CPed * pPed) */

bool __thiscall
CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::ProcessPed
          (CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  CTaskSimpleGoToPoint *pCVar5;
  CVehicle *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  CTaskSimpleStandStill CStack_48;
  
                    /* Unresolved local var: CVector vTarget@[???] */
                    /* Begin: inline void
                       ComputeTarget(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this,
                       CVector * vTarget) */
  CVar11 = CCarEnterExit::GetPositionToOpenCarDoor
                     (this->m_pTaskWaitForDoor->m_pTargetVehicle,
                      this->m_pTaskWaitForDoor->m_iTargetDoor);
  pCVar5 = this->m_pTaskGoToPoint;
  pCVar6 = this->m_pTaskWaitForDoor->m_pTargetVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  fVar8 = (pCVar1->m_translate).super_RwV3d.x;
  fVar9 = (pCVar1->m_translate).super_RwV3d.y;
  fVar10 = (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline void SetTarget(CTaskSimpleGoTo * this, CVector * vTarget, float
                       fTargetRadius, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
  fVar8 = fVar8 + (CVar11.super_RwV3d.x - fVar8) * 2.0;
  fVar9 = fVar9 + (CVar11.super_RwV3d.y - fVar9) * 2.0;
  fVar10 = fVar10 + (CVar11.super_RwV3d.z - fVar10) * 2.0;
  if (((((pCVar5->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.x != fVar8) ||
       ((pCVar5->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.y != fVar9)) ||
      ((pCVar5->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.z != fVar10)) ||
     ((pCVar5->super_CTaskSimpleGoTo).m_fTargetRadius != 0.5)) {
    bVar2 = (pCVar5->super_CTaskSimpleGoTo).field_0x24;
    (pCVar5->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.x = fVar8;
    (pCVar5->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.y = fVar9;
    (pCVar5->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.z = fVar10;
    (pCVar5->super_CTaskSimpleGoTo).m_fTargetRadius = 0.5;
    (pCVar5->super_CTaskSimpleGoTo).field_0x24 = bVar2 & 0xd0 | 0x20;
    pCVar5 = this->m_pTaskGoToPoint;
  }
  uVar3 = (*(pCVar5->super_CTaskSimpleGoTo).super_CTaskSimple.super_CTask._vptr_CTask[9])
                    (pCVar5,pPed);
  if ((uVar3 & 1) != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskSimpleStandStill taskStandStill@[???] */
    CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_48,-1,false,false,8.0);
    CTaskSimpleStandStill::ProcessPed(&CStack_48,pPed);
    CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_48);
    return true;
  }
                    /* WARNING: Could not recover jumptable at 0x0071085c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar4 = (*(this->m_pTaskWaitForDoor->super_CTaskSimple).super_CTask._vptr_CTask[9])
                    (this->m_pTaskWaitForDoor,pPed);
  return SUB41(iVar4,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x710738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x710738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x710740` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x710740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x710744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x710744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71074c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 7 | `0x71074c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x71074c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x71074c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x710750` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x710750` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 12 | `0x710750` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x710750` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x710758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x710758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71075c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x71075c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71075c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71075c` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71075c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x710760` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x710760` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x710760` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x710760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x710764` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x710768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71076c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x71076c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000385, 8), (unique, 0x1000038d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x71076c` | **COPY** | `(unique, 0x10000385, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x71076c` | **COPY** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000395, 8)` | Direct copy/assignment of a value |
| 31 | `0x71076c` | **CAST** | `(unique, 0x10000395, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x710770` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 33 | `0x710770` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 34 | `0x710770` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x710770` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x710770` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x710770` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x710770` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x710770` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000200, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x71077c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x71077c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71077c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71077c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000210, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x710780` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 45 | `0x710784` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000220, 8)` | Load value from memory address |
| 46 | `0x710784` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x710784` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x710784` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x710784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x710788` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 51 | `0x710788` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x71078c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 53 | `0x710790` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 54 | `0x710790` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x710798` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 56 | `0x71079c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 57 | `0x7107a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 58 | `0x7107a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x7107a4` | **CBRANCH** | `` | `(ram, 0x7107cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7107a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x7107a8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7107a8` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000107, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7107a8` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7107a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7107ac` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point inequality comparison |
| 66 | `0x7107b0` | **CBRANCH** | `` | `(ram, 0x7107cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7107b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x7107b4` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7107b4` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000117, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7107b4` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7107b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7107b8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 73 | `0x7107bc` | **CBRANCH** | `` | `(ram, 0x7107cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7107c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x7107c0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7107c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7107c4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point inequality comparison |
| 78 | `0x7107c8` | **CBRANCH** | `` | `(ram, 0x7107ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7107cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x7107cc` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7107cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000137, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7107d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (register, 0x5060, 4)` | Store value to memory address |
| 83 | `0x7107d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 84 | `0x7107d4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7107d4` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7107d4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7107d4` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7107d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000147, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7107d4` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x1000015f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7107d4` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7107d4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000030d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7107d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 93 | `0x7107d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 94 | `0x7107d8` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7107d8` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7107d8` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x1000016f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7107d8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000017f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7107d8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7107d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000031d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7107dc` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xd0, 1)` | Bitwise AND |
| 101 | `0x7107e0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x20, 1)` | Bitwise OR |
| 102 | `0x7107e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 103 | `0x7107e4` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7107e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018f, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7107e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x7107e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7107ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8)` | Load value from memory address |
| 108 | `0x7107ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7107ec` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7107ec` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7107ec` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7107ec` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7107f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x7107f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7107f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 116 | `0x7107fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 117 | `0x7107fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x7107fc` | **CBRANCH** | `` | `(ram, 0x710840, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x710804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x710814` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (co...` | Direct function call |
| 121 | `0x710818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x710820` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 123 | `0x710824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x710828` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 125 | `0x71083c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 126 | `0x71083c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 127 | `0x710840` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x710840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x710850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 130 | `0x710850` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x710850` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x710850` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x710854` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x710854` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x71085c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 136 | `0x71085c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 137 | `0x71085c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5080, 4) | ? | — | 115 | 764 | 649 |
| fVar9 | (register, 0x5080, 4) | ? | — | 82 | 115 | 33 |
| fVar10 | (register, 0x5020, 4) | ? | — | 140 | 768 | 628 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 91 | 140 | 49 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 31 | 343 | 312 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 33 | 869 | 836 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 230 | 872 | 642 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 222 | 460 | 238 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 44 | 841 | 797 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 46 | 843 | 797 |
| fVar8 | (register, 0x5060, 4) | ? | — | 108 | 756 | 648 |
| fVar8 | (register, 0x5060, 4) | ? | — | 76 | 108 | 32 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 358 | 847 | 489 |
| pCVar1 | (unique, 0x10000385, 8) | ? | — | 358 | 937 | 579 |
| pCVar1 | (unique, 0x1000038d, 8) | ? | — | 358 | 938 | 580 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 203 | 777 | 574 |
| pPed | (register, 0x4008, 8) | ? | — | 230 | 323 | 93 |
| uVar3 | (register, 0x4000, 4) | ? | — | 230 | 232 | 2 |
| iVar4 | (register, 0x4000, 4) | ? | — | 323 | 443 | 120 |
| this | (register, 0x4000, 8) | ? | — | 833 | 876 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | 0x7107ec | PTRSUB@0x7107ec, CALLIND@0x7107f8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x71076c | PTRSUB@0x710770, PTRSUB@0x710770, PTRSUB@0x71077c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 67

## Decompiler AST

Nodes: 287 | Edges: 286

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x710724 | — |
| block_1 | BlockNode | B1 | 0x71076c | — |
| block_2 | BlockNode | B2 | 0x71076c | — |
| block_3 | BlockNode | B3 | 0x7107a8 | — |
| block_4 | BlockNode | B4 | 0x7107b4 | — |
| block_5 | BlockNode | B5 | 0x7107c0 | — |
| block_6 | BlockNode | B6 | 0x7107cc | — |
| block_7 | BlockNode | B7 | 0x7107ec | — |
| block_8 | BlockNode | B8 | 0x710840 | — |
| block_9 | BlockNode | B9 | 0x710800 | — |
| stmt_0 | StmtNode | load | 0x710738 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x710738 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x710740 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x710740 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x710744 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x710744 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | call | 0x71074c | 6 |
| expr_13 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f... | — | — |
| stmt_14 | StmtNode | assignment | 0x71074c | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x71074c | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x71074c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x710750 | 10 |
| expr_21 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x710750 | 11 |
| expr_23 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x710750 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x710750 | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x710758 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x710758 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x71075c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71075c | 17 |
| expr_35 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71075c | 18 |
| expr_37 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71075c | 19 |
| expr_39 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71075c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b5, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x710760 | 21 |
| expr_43 | ExprNode | (unique, 0x100000af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x710760 | 22 |
| expr_45 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x710760 | 23 |
| expr_47 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x710760 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c5, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x710764 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x710768 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x71076c | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x71076c | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000385, 8), (unique, 0x1000038d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71076c | 29 |
| expr_59 | ExprNode | (unique, 0x10000385, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71076c | 30 |
| expr_61 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000395, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71076c | 31 |
| expr_63 | ExprNode | (unique, 0x10000395, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | load | 0x710770 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002d5, 8) | — | — |
| stmt_66 | StmtNode | load | 0x710770 | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x710770 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x710770 | 35 |
| expr_71 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x710770 | 36 |
| expr_73 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x710770 | 37 |
| expr_75 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x710770 | 38 |
| expr_77 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x710770 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000200, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x71077c | 40 |
| expr_81 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71077c | 41 |
| expr_83 | ExprNode | (unique, 0x100000df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71077c | 42 |
| expr_85 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71077c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000210, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x710780 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | load | 0x710784 | 45 |
| expr_91 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000220, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x710784 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x710784 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ff, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x710784 | 48 |
| expr_97 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x710784 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x710788 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x710788 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x71078c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x710790 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x710790 | 54 |
| expr_109 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x710798 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x71079c | 56 |
| expr_113 | ExprNode | (register, 0x101, 1) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7107a0 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7107a0 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7107a4 | 59 |
| expr_119 | ExprNode | None (ram, 0x7107cc, 1), (register, 0x101, 1) | — | — |
| stmt_120 | StmtNode | load | 0x7107a8 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7107a8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000107, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7107a8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000107, 8), (const, 0x14, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7107a8 | 63 |
| expr_127 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7107a8 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ed, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7107ac | 65 |
| expr_131 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7107b0 | 66 |
| expr_133 | ExprNode | None (ram, 0x7107cc, 1), (register, 0x101, 1) | — | — |
| stmt_134 | StmtNode | load | 0x7107b4 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7107b4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000117, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7107b4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000117, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7107b4 | 70 |
| expr_141 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7107b4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fd, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7107b8 | 72 |
| expr_145 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7107bc | 73 |
| expr_147 | ExprNode | None (ram, 0x7107cc, 1), (register, 0x101, 1) | — | — |
| stmt_148 | StmtNode | load | 0x7107c0 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7107c0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000127, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7107c0 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7107c4 | 77 |
| expr_155 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x7107c8 | 78 |
| expr_157 | ExprNode | None (ram, 0x7107ec, 1), (register, 0x101, 1) | — | — |
| stmt_158 | StmtNode | load | 0x7107cc | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7107cc | 80 |
| expr_161 | ExprNode | (unique, 0x10000137, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7107cc | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000137, 8), (const, 0x24, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7107d4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | store | 0x7107d4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7107d4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000147, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7107d4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000157, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7107d4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7107d4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7107d4 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000147, 8), (const, 0x14, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7107d4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000270, 8) (unique, 0x1000015f, 8), (const, 0x14, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7107d4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7107d4 | 91 |
| expr_183 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000030d, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x7107d8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | store | 0x7107d8 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (const, 0x3f000000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7107d8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7107d8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7107d8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000280, 8) (unique, 0x1000016f, 8), (const, 0x14, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7107d8 | 97 |
| expr_195 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000017f, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7107d8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7107d8 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000031d, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7107dc | 100 |
| expr_201 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xd0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7107e0 | 101 |
| expr_203 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x20, 1) | — | — |
| stmt_204 | StmtNode | store | 0x7107e4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7107e4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7107e4 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018f, 8), (const, 0x24, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7107e8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7107e8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7107ec | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000036d, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7107ec | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (unique, 0x48400, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7107ec | 109 |
| expr_219 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7107ec | 110 |
| expr_221 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7107ec | 111 |
| expr_223 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7107ec | 112 |
| expr_225 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x7107f4 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7107f4 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | call | 0x7107f8 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_232 | StmtNode | assignment | 0x7107fc | 116 |
| expr_233 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7107fc | 117 |
| expr_235 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x7107fc | 118 |
| expr_237 | ExprNode | None (ram, 0x710840, 1), (unique, 0x30c00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x710804 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x710814 | 120 |
| expr_241 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const... | — | — |
| stmt_242 | StmtNode | assignment | 0x710818 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_244 | StmtNode | call | 0x710820 | 122 |
| expr_245 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x710824 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x710828 | 124 |
| expr_249 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | return | 0x71083c | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x71083c | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | load | 0x710840 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x710840 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | load | 0x710850 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000335, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x710850 | 130 |
| expr_261 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x710850 | 131 |
| expr_263 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x710850 | 132 |
| expr_265 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x710854 | 133 |
| expr_267 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x710854 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x71085c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_272 | StmtNode | return | 0x71085c | 136 |
| expr_273 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x71085c | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x710738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x710738 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x710740 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x710740 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 4 | 0x710744 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x710744 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 6 | 0x71074c | (VARIABLE, 0x0, 12) = (ram, 0x3218b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x3218b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 7 | 0x71074c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 8 | 0x71074c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 9 | 0x71074c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 10 | 0x710750 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x710750 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 12 | 0x710750 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x710750 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x710758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x710758 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 16 | 0x71075c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x71075c | (unique, 0x1000009f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x71075c | (unique, 0x100001d8, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 19 | 0x71075c | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x71075c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b5, 8), (const, 0x18, 8) | inferred |
| 21 | 0x710760 | (unique, 0x100000af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x710760 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 23 | 0x710760 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x710760 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c5, 8), (const, 0x8, 8) | inferred |
| 25 | 0x710764 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x710768 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 27 | 0x71076c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x71076c | (unique, 0x3b500, 8) = phi((unique, 0x10000385, 8), (unique, 0x1000038d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000385, 8), (unique, 0x1000038d, 8) | inferred |
| 29 | 0x71076c | (unique, 0x10000385, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000385, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x71076c | (unique, 0x1000038d, 8) = copy((unique, 0x10000395, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000395, 8) | inferred |
| 31 | 0x71076c | (unique, 0x10000395, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000395, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x710770 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 33 | 0x710770 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 34 | 0x710770 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x710770 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x710770 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 37 | 0x710770 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 38 | 0x710770 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x710770 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000200, 8), (const, 0x4, 8) | inferred |
| 40 | 0x71077c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x71077c | (unique, 0x100000df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71077c | (unique, 0x10000210, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71077c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000210, 8), (const, 0x8, 8) | inferred |
| 44 | 0x710780 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x710784 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000220, 8) | exact |
| 46 | 0x710784 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 47 | 0x710784 | (unique, 0x100000ff, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x710784 | (unique, 0x10000220, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 49 | 0x710784 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8), (const, 0x14, 8) | inferred |
| 50 | 0x710788 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 51 | 0x710788 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x71078c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 53 | 0x710790 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 54 | 0x710790 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x710798 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 56 | 0x71079c | (register, 0x101, 1) = float_notequal((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 57 | 0x7107a0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 58 | 0x7107a0 | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x7107a4 | if ((register, 0x101, 1)) goto (ram, 0x7107cc, 1) |  | (ram, 0x7107cc, 1), (register, 0x101, 1) | inferred |
| 60 | 0x7107a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x7107a8 | (unique, 0x10000107, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7107a8 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x14, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000107, 8), (const, 0x14, 8) | inferred |
| 63 | 0x7107a8 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7107a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ed, 8), (const, 0x4, 8) | inferred |
| 65 | 0x7107ac | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 66 | 0x7107b0 | if ((register, 0x101, 1)) goto (ram, 0x7107cc, 1) |  | (ram, 0x7107cc, 1), (register, 0x101, 1) | inferred |
| 67 | 0x7107b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x7107b4 | (unique, 0x10000117, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7107b4 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x14, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000117, 8), (const, 0x14, 8) | inferred |
| 70 | 0x7107b4 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7107b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fd, 8), (const, 0x8, 8) | inferred |
| 72 | 0x7107b8 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x7107bc | if ((register, 0x101, 1)) goto (ram, 0x7107cc, 1) |  | (ram, 0x7107cc, 1), (register, 0x101, 1) | inferred |
| 74 | 0x7107c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x7107c0 | (unique, 0x10000127, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7107c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8), (const, 0x20, 8) | inferred |
| 77 | 0x7107c4 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 78 | 0x7107c8 | if ((register, 0x101, 1)) goto (ram, 0x7107ec, 1) |  | (ram, 0x7107ec, 1), (register, 0x101, 1) | inferred |
| 79 | 0x7107cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x7107cc | (unique, 0x10000137, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7107cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000137, 8), (const, 0x24, 8) | inferred |
| 82 | 0x7107d4 | *((unique, 0x10000260, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (register, 0x5060, 4) | exact |
| 83 | 0x7107d4 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 84 | 0x7107d4 | (unique, 0x10000147, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7107d4 | (unique, 0x10000157, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7107d4 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7107d4 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7107d4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000147, 8), (const, 0x14, 8) | inferred |
| 89 | 0x7107d4 | (unique, 0x10000270, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x14, 8)) | (unique, 0x10000270, 8) | (unique, 0x1000015f, 8), (const, 0x14, 8) | inferred |
| 90 | 0x7107d4 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7107d4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000030d, 8), (const, 0x4, 8) | inferred |
| 92 | 0x7107d8 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 93 | 0x7107d8 | *((unique, 0x282500, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (const, 0x3f000000, 4) | exact |
| 94 | 0x7107d8 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7107d8 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7107d8 | (unique, 0x10000280, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x14, 8)) | (unique, 0x10000280, 8) | (unique, 0x1000016f, 8), (const, 0x14, 8) | inferred |
| 97 | 0x7107d8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x20, 8)) | (unique, 0x282500, 8) | (unique, 0x1000017f, 8), (const, 0x20, 8) | inferred |
| 98 | 0x7107d8 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7107d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000031d, 8), (const, 0x8, 8) | inferred |
| 100 | 0x7107dc | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xd0, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xd0, 1) | inferred |
| 101 | 0x7107e0 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x20, 1) | inferred |
| 102 | 0x7107e4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 103 | 0x7107e4 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7107e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018f, 8), (const, 0x24, 8) | inferred |
| 105 | 0x7107e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x7107e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 107 | 0x7107ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036d, 8) | exact |
| 108 | 0x7107ec | (register, 0x4000, 8) = phi((unique, 0x48400, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x48400, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x7107ec | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7107ec | (unique, 0x100002a0, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7107ec | (unique, 0x1000032d, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7107ec | (unique, 0x1000036d, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7107f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x7107f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 115 | 0x7107f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 116 | 0x7107fc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 117 | 0x7107fc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 118 | 0x7107fc | if ((unique, 0x30c00, 1)) goto (ram, 0x710840, 1) |  | (ram, 0x710840, 1), (unique, 0x30c00, 1) | inferred |
| 119 | 0x710804 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 120 | 0x710814 | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (... | inferred |
| 121 | 0x710818 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 122 | 0x710820 | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 123 | 0x710824 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 124 | 0x710828 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 125 | 0x71083c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 126 | 0x71083c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 127 | 0x710840 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x710840 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 129 | 0x710850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 130 | 0x710850 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x710850 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 132 | 0x710850 | (unique, 0x10000335, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 133 | 0x710854 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x710854 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 135 | 0x71085c | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 136 | 0x71085c | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 137 | 0x71085c | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x710724\n0x71076c"]
    BB1["Block 1\n0x71076c\n0x71076c"]
    BB2["Block 2\n0x71076c\n0x7107a4"]
    BB3["Block 3\n0x7107a8\n0x7107b0"]
    BB4["Block 4\n0x7107b4\n0x7107bc"]
    BB5["Block 5\n0x7107c0\n0x7107c8"]
    BB6["Block 6\n0x7107cc\n0x7107e8"]
    BB7["Block 7\n0x7107ec\n0x7107fc"]
    BB8["Block 8\n0x710840\n0x71085c"]
    BB9["Block 9\n0x710800\n0x71083c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710724 | 0x71076c | 0 | 2 |
| 1 | 0x71076c | 0x71076c | 1 | 1 |
| 2 | 0x71076c | 0x7107a4 | 2 | 2 |
| 3 | 0x7107a8 | 0x7107b0 | 1 | 2 |
| 4 | 0x7107b4 | 0x7107bc | 1 | 2 |
| 5 | 0x7107c0 | 0x7107c8 | 1 | 2 |
| 6 | 0x7107cc | 0x7107e8 | 4 | 1 |
| 7 | 0x7107ec | 0x7107fc | 2 | 2 |
| 8 | 0x710840 | 0x71085c | 1 | 0 |
| 9 | 0x710800 | 0x71083c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x710724\n0x7107a7"]
    BB1["Block 1\n0x7107a8\n0x7107b3"]
    BB2["Block 2\n0x7107b4\n0x7107bf"]
    BB3["Block 3\n0x7107c0\n0x7107cb"]
    BB4["Block 4\n0x7107cc\n0x7107eb"]
    BB5["Block 5\n0x7107ec\n0x7107ff"]
    BB6["Block 6\n0x710800\n0x71083f"]
    BB7["Block 7\n0x710840\n0x71085f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x710724 | 0x7107a7 | 33 |
| 1 | 0x7107a8 | 0x7107b3 | 3 |
| 2 | 0x7107b4 | 0x7107bf | 3 |
| 3 | 0x7107c0 | 0x7107cb | 3 |
| 4 | 0x7107cc | 0x7107eb | 8 |
| 5 | 0x7107ec | 0x7107ff | 5 |
| 6 | 0x710800 | 0x71083f | 16 |
| 7 | 0x710840 | 0x71085f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarGoToPointNearDoorUntilD... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3218b0, 8) |
| global_write | addr: (unique, 0x10000260, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    ProcessPed -->|"call"| GetPositionToOpenCarDoor_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ProcessPed -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    ProcessPed -->|"call"| _CTaskSimpleStandStill_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` | `0x71074c` | No | Yes | GetPositionToOpenCarDoor |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7107f8` | Yes | No |  |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x710814` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x710820` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x710828` | No | Yes | ~CTaskSimpleStandStill |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x71085c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881148` | — | — | INDIRECTION | No | Yes |
| `0x8f4010` | — | — | DATA | No | Yes |
| `0x9370f0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse`

```mermaid
classDiagram
    class CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse {
        CTaskSimple super_CTaskSimple
        CTaskSimpleGoToPoint * m_pTaskGoToPoint
        CTaskSimpleCarWaitForDoorNotToBeInUse * m_pTaskWaitForDoor
        CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual Clone()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937098`
