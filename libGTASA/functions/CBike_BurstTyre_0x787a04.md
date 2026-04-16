# Function: `BurstTyre`

> **Qualified Name:** `CBike::BurstTyre`

| Property | Value |
| -------- | ----- |
| **Address** | `0x787a04` |
| **Signature** | `bool BurstTyre(CBike * this, uint8 nWheelPieceType, bool bApplyForce)` |
| **Return Type** | `bool` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 199 |
| **Body Range** | `0x787a04` .. `0x787d1f` |

## Function Metadata

**Comment:**

Bike.cpp:4927
DWARF DIE: 10f68ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool BurstTyre(CBike * this, uint8 nWheelPieceType, bool bApplyForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x787a04
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: bool BurstTyre(CBike * this, uint8 nWheelPieceType, bool bApplyForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: SwitchVehicleToRealPhysics @ 0x323550 | CCarCtrl
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: CEventKnockOffBike @ 0x322ed0 | CEventKnockOffBike
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventKnockOffBike @ 0x322d20 | CEventKnockOffBike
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
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 * TYPE: CBike * | CBike
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:4927
   DWARF DIE: 10f68ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool BurstTyre(CBike * this, uint8 nWheelPieceType, bool bApplyForce)
    */

bool __thiscall CBike::BurstTyre(CBike *this,uint8 nWheelPieceType,bool bApplyForce)

{
  CVector *vecNorm;
  CVector vecOffset;
  CVector vecOffset_00;
  int iVar1;
  uint uVar2;
  CPed *pCVar3;
  CMatrix *pCVar4;
  bool bVar5;
  CVector *vecSpeed;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecForce_01;
  CEventKnockOffBike CStack_e0;
  CEventKnockOffBike CStack_90;
  bool bVar6;
  
                    /* Unresolved local var: bool bBurstTyre@[???]
                       Unresolved local var: float fSpeed@[???] */
  uVar2 = (uint)nWheelPieceType;
  if ((*(int *)&(this->super_CVehicle).m_nVehicleFlags < 0) ||
     (((byte)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x3 >> 5 & 1) != 0)) {
    return false;
  }
  if (nWheelPieceType == '\x0f') {
    uVar2 = 1;
  }
  else if (nWheelPieceType == '\r') {
    uVar2 = 0;
  }
  if (this->m_nWheelStatus[uVar2] == '\0') {
    this->m_nWheelStatus[uVar2] = '\x01';
    CAEVehicleAudioEntity::AddAudioEvent(&(this->super_CVehicle).m_VehicleAudioEntity,0x5a,0.0);
    if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x10) {
      CCarCtrl::SwitchVehicleToRealPhysics(&this->super_CVehicle);
    }
    fVar7 = fBikeBurstForceMult;
    if (bApplyForce) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar1 = rand();
      pCVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar7 = (this->super_CVehicle).super_CPhysical.m_fMass *
              ((fVar7 + fVar7) * (float)iVar1 * 4.656613e-10 - fVar7);
      vecForce.super_RwV3d.x = pCVar4->xx * fVar7;
      vecForce.super_RwV3d.y = pCVar4->yx * fVar7;
      vecForce.super_RwV3d.z = pCVar4->zx * fVar7;
      CPhysical::ApplyMoveForce((CPhysical *)this,vecForce);
      fVar7 = fBikeBurstForceMult;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar1 = rand();
      pCVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      fVar7 = (this->super_CVehicle).super_CPhysical.m_fTurnMass *
              ((fVar7 + fVar7) * (float)iVar1 * 4.656613e-10 - fVar7);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      vecOffset.super_RwV3d.x = pCVar4->xy;
      vecOffset.super_RwV3d.y = pCVar4->yy;
      vecOffset.super_RwV3d.z = pCVar4->zy;
      vecForce_00.super_RwV3d.x = pCVar4->xx * fVar7;
      vecForce_00.super_RwV3d.y = pCVar4->yx * fVar7;
      vecForce_00.super_RwV3d.z = pCVar4->zx * fVar7;
      CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_00,vecOffset);
    }
    bVar6 = true;
    bVar5 = true;
    pCVar3 = (this->super_CVehicle).pDriver;
  }
  else {
    bVar5 = false;
    bVar6 = false;
    pCVar3 = (this->super_CVehicle).pDriver;
  }
  if (pCVar3 == (CPed *)0x0) {
    return bVar5;
  }
  if (uVar2 == 0xd) {
    if (this->m_aRatioHistory[0] < 1.0) goto LAB_00787bc4;
    fVar7 = this->m_aRatioHistory[1];
  }
  else {
    if (uVar2 != 0xe) {
      return bVar6;
    }
    if (this->m_aRatioHistory[2] < 1.0) goto LAB_00787bc4;
    fVar7 = this->m_aRatioHistory[3];
  }
  if (1.0 <= fVar7) {
    return bVar6;
  }
LAB_00787bc4:
  vecSpeed = &(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar7 = (vecSpeed->super_RwV3d).x;
  fVar8 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar9 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  fVar7 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9);
  if ((fBikeBurstFallSpeed < fVar7) &&
     ((7 < (byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info ||
      (fBikeBurstFallSpeedPlayer < fVar7)))) {
    if (uVar2 == 0xd) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CEventKnockOffBike event@[???] */
      vecNorm = &(this->super_CVehicle).super_CPhysical.m_vecDamageNormal;
      CEventKnockOffBike::CEventKnockOffBike
                (&CStack_90,&this->super_CVehicle,vecSpeed,vecNorm,0.0,0.0,WEAPONTYPE_RAMMEDBYCAR,
                 '\0',0,(CPed *)0x0,true,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&((this->super_CVehicle).pDriver)->m_pPedIntelligence->m_eventGroup,
                       &CStack_90.super_CEvent,false);
      if ((this->super_CVehicle).pPassengers[0] != (CPed *)0x0) {
                    /* Begin: lexical_block_9_2
                       Unresolved local var: CEventKnockOffBike event@[???] */
        CEventKnockOffBike::CEventKnockOffBike
                  (&CStack_e0,&this->super_CVehicle,vecSpeed,vecNorm,0.0,0.0,WEAPONTYPE_RAMMEDBYCAR,
                   '\0',0,(CPed *)0x0,false,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&(this->super_CVehicle).pPassengers[0]->m_pPedIntelligence->m_eventGroup,
                         &CStack_e0.super_CEvent,false);
        CEventKnockOffBike::~CEventKnockOffBike(&CStack_e0);
      }
      CEventKnockOffBike::~CEventKnockOffBike(&CStack_90);
    }
    else {
      pCVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      vecOffset_00.super_RwV3d.x = pCVar4->xy;
      vecOffset_00.super_RwV3d.y = pCVar4->yy;
      vecOffset_00.super_RwV3d.z = pCVar4->zy;
      fVar7 = (fBikeBurstForceMult + fBikeBurstForceMult) *
              (this->super_CVehicle).super_CPhysical.m_fTurnMass;
      vecForce_01.super_RwV3d.x = fVar7 * pCVar4->xx;
      vecForce_01.super_RwV3d.y = fVar7 * pCVar4->yx;
      vecForce_01.super_RwV3d.z = fVar7 * pCVar4->zx;
      CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_01,vecOffset_00);
    }
  }
  return bVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x787a04` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x787a20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000672, 8)` | Load value from memory address |
| 2 | `0x787a20` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x787a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015e, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x787a20` | **CAST** | `(unique, 0x10000672, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5 | `0x787a2c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6 | `0x787a2c` | **CBRANCH** | `` | `(ram, 0x787a54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x787a30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x787a30` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x787a30` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x787a30` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100003de, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x787a30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000500, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x787a34` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000130, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x787a34` | **CBRANCH** | `` | `(ram, 0x787a54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x787a34` | **INT_RIGHT** | `(unique, 0x1000012f, 1)` | `(unique, 0x1000067a, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x787a34` | **INT_AND** | `(unique, 0x10000130, 1)` | `(unique, 0x1000012f, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x787a34` | **CAST** | `(unique, 0x1000067a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 17 | `0x787a3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| 18 | `0x787a40` | **CBRANCH** | `` | `(ram, 0x787a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x787a44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 20 | `0x787a48` | **CBRANCH** | `` | `(ram, 0x787a78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x787a4c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x787a50` | **BRANCH** | `` | `(ram, 0x787a78, 1)` | Unconditional jump to target address |
| 23 | `0x787a58` | **MULTIEQUAL** | `(ram, 0x98cf50, 4)` | `(unique, 0x100003c9, 4), (unique, 0x100003c9, 4), (ram, 0x98cf50, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x787a58` | **MULTIEQUAL** | `(ram, 0x98cf54, 4)` | `(unique, 0x100003cd, 4), (unique, 0x100003cd, 4), (ram, 0x98cf54, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x787a58` | **MULTIEQUAL** | `(ram, 0x98cf58, 4)` | `(unique, 0x100003d1, 4), (unique, 0x100003d1, 4), (ram, 0x98cf58, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x787a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x787a70` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x100003c8, 1)` | Direct copy/assignment of a value |
| 28 | `0x787a70` | **COPY** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4)` | Direct copy/assignment of a value |
| 29 | `0x787a70` | **COPY** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4)` | Direct copy/assignment of a value |
| 30 | `0x787a70` | **COPY** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4)` | Direct copy/assignment of a value |
| 31 | `0x787a70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x787a70` | **COPY** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4)` | Direct copy/assignment of a value |
| 33 | `0x787a70` | **COPY** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4)` | Direct copy/assignment of a value |
| 34 | `0x787a70` | **COPY** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4)` | Direct copy/assignment of a value |
| 35 | `0x787a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x787a70` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x100003c7, 1)` | Direct copy/assignment of a value |
| 37 | `0x787a70` | **COPY** | `(ram, 0x98cf50, 4)` | `(unique, 0x100003c9, 4)` | Direct copy/assignment of a value |
| 38 | `0x787a70` | **COPY** | `(ram, 0x98cf54, 4)` | `(unique, 0x100003cd, 4)` | Direct copy/assignment of a value |
| 39 | `0x787a70` | **COPY** | `(ram, 0x98cf58, 4)` | `(unique, 0x100003d1, 4)` | Direct copy/assignment of a value |
| 40 | `0x787a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x787a70` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x100003c8, 1)` | Direct copy/assignment of a value |
| 42 | `0x787a70` | **COPY** | `(ram, 0x98cf50, 4)` | `(unique, 0x100003c9, 4)` | Direct copy/assignment of a value |
| 43 | `0x787a70` | **COPY** | `(ram, 0x98cf54, 4)` | `(unique, 0x100003cd, 4)` | Direct copy/assignment of a value |
| 44 | `0x787a70` | **COPY** | `(ram, 0x98cf58, 4)` | `(unique, 0x100003d1, 4)` | Direct copy/assignment of a value |
| 45 | `0x787a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x787a70` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x100003c8, 1)` | Direct copy/assignment of a value |
| 47 | `0x787a70` | **COPY** | `(ram, 0x98cf50, 4)` | `(unique, 0x100003c9, 4)` | Direct copy/assignment of a value |
| 48 | `0x787a70` | **COPY** | `(ram, 0x98cf54, 4)` | `(unique, 0x100003cd, 4)` | Direct copy/assignment of a value |
| 49 | `0x787a70` | **COPY** | `(ram, 0x98cf58, 4)` | `(unique, 0x100003d1, 4)` | Direct copy/assignment of a value |
| 50 | `0x787a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x787a74` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 52 | `0x787a78` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4008, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x787a78` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x787a78` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x787a80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x787a80` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x84c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x787a80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000196, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x787a84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x787a84` | **CBRANCH** | `` | `(ram, 0x787a98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x787a88` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x787a88` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x787a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x787a8c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x787a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x787a98` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x84c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x787a98` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001be, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x787aa0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x787aa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ce, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x787aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 1)` | Store value to memory address |
| 70 | `0x787aac` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x787aac` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x787aac` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x787ab0` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x5a, 4), (const, 0...` | Direct function call |
| 74 | `0x787ab0` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x787ab0` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x787ab0` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x787ab4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x787ab4` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x787ab4` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x787ab4` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x787ab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000510, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x787ab8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000067b, 1), (const, 0xf8, 1)` | Bitwise AND |
| 83 | `0x787ab8` | **CAST** | `(unique, 0x1000067b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 84 | `0x787abc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 85 | `0x787ac0` | **CBRANCH** | `` | `(ram, 0x787acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x787ac8` | **CALL** | `` | `(ram, 0x323550, 8), (unique, 0x1000067c, 8)` | Direct function call |
| 87 | `0x787ac8` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x787ac8` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x787ac8` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x787ac8` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x787acc` | **CBRANCH** | `` | `(ram, 0x787b68, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 92 | `0x787acc` | **MULTIEQUAL** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (ram, 0x98cf50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x787acc` | **MULTIEQUAL** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (ram, 0x98cf54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x787acc` | **MULTIEQUAL** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (ram, 0x98cf58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x787acc` | **COPY** | `(unique, 0x1000066a, 4)` | `(ram, 0x98cf50, 4)` | Direct copy/assignment of a value |
| 96 | `0x787adc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 97 | `0x787adc` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x787adc` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x787adc` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x787ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x787ae8` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x787ae8` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x787ae8` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x787ae8` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x787ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x787aec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 107 | `0x787af0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000066a, 4), (unique, 0x1000066a, 4)` | Floating-point addition |
| 108 | `0x787af4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x787af4` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x787af4` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x787af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041e, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x787af8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 113 | `0x787afc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 114 | `0x787afc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (unique, 0x1000066a, 4)` | Floating-point subtraction |
| 115 | `0x787b00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 116 | `0x787b00` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 117 | `0x787b00` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x787b00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x787b04` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x787b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x787b08` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x787b10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 123 | `0x787b14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 124 | `0x787b18` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 125 | `0x787b1c` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000684, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 126 | `0x787b1c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 127 | `0x787b1c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 128 | `0x787b1c` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x787b1c` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x787b1c` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x787b1c` | **COPY** | `(unique, 0x1000066e, 4)` | `(ram, 0x98cf50, 4)` | Direct copy/assignment of a value |
| 132 | `0x787b1c` | **CAST** | `(unique, 0x10000684, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 133 | `0x787b24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 134 | `0x787b24` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x787b24` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x787b24` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x787b28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x787b28` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x787b28` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x787b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042e, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x787b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x787b2c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x787b2c` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x787b2c` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x787b2c` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x787b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x787b30` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 148 | `0x787b34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000066e, 4), (unique, 0x1000066e, 4)` | Floating-point addition |
| 149 | `0x787b38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 150 | `0x787b3c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 151 | `0x787b3c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (unique, 0x1000066e, 4)` | Floating-point subtraction |
| 152 | `0x787b40` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 153 | `0x787b44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000246, 8)` | Load value from memory address |
| 154 | `0x787b44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 155 | `0x787b44` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x787b44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x787b48` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x787b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x787b50` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x787b50` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x787b50` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x787b50` | **PIECE** | `(unique, 0x10000136, 8)` | `(unique, 0x1000013a, 4), (unique, 0x10000136, 4)` | Concatenate two values into a larger one |
| 163 | `0x787b50` | **PIECE** | `(unique, 0x10000132, 12)` | `(unique, 0x10000136, 8), (unique, 0x10000132, 4)` | Concatenate two values into a larger one |
| 164 | `0x787b50` | **LOAD** | `(unique, 0x10000132, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063a, 8)` | Load value from memory address |
| 165 | `0x787b50` | **LOAD** | `(unique, 0x10000136, 4)` | `(const, 0x1b1, 4), (unique, 0x10000642, 8)` | Load value from memory address |
| 166 | `0x787b50` | **LOAD** | `(unique, 0x1000013a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064a, 8)` | Load value from memory address |
| 167 | `0x787b54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 168 | `0x787b58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 169 | `0x787b5c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 170 | `0x787b64` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x1000068c, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 171 | `0x787b64` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 172 | `0x787b64` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 173 | `0x787b64` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x787b64` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x787b64` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x787b64` | **CAST** | `(unique, 0x1000068c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 177 | `0x787b68` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 178 | `0x787b68` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 179 | `0x787b68` | **MULTIEQUAL** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (ram, 0x98cf50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x787b68` | **MULTIEQUAL** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (ram, 0x98cf54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x787b68` | **MULTIEQUAL** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (ram, 0x98cf58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x787b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x787b6c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x787b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x787b70` | **INT_EQUAL** | `(unique, 0x100003c6, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 186 | `0x787b70` | **CBRANCH** | `` | `(ram, 0x787a58, 1), (unique, 0x100003c6, 1)` | Conditional branch based on boolean condition |
| 187 | `0x787b70` | **MULTIEQUAL** | `(unique, 0x100003c7, 1)` | `(register, 0x40a0, 1), (unique, 0x0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x787b70` | **MULTIEQUAL** | `(unique, 0x100003c8, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x787b70` | **MULTIEQUAL** | `(unique, 0x100003c9, 4)` | `(ram, 0x98cf50, 4), (ram, 0x98cf50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x787b70` | **MULTIEQUAL** | `(unique, 0x100003cd, 4)` | `(ram, 0x98cf54, 4), (ram, 0x98cf54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x787b70` | **MULTIEQUAL** | `(unique, 0x100003d1, 4)` | `(ram, 0x98cf58, 4), (ram, 0x98cf58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x787b70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x787b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 194 | `0x787b7c` | **CBRANCH** | `` | `(ram, 0x787ba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x787b80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x787b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x787b88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 198 | `0x787b8c` | **CBRANCH** | `` | `(ram, 0x787bc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 199 | `0x787b90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x787b90` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x787b90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000027e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x787ba0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0xe, 4)` | Integer inequality comparison (!=) |
| 203 | `0x787ba4` | **CBRANCH** | `` | `(ram, 0x787a58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x787ba8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x787ba8` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x787ba8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000028e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x787bb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 208 | `0x787bb4` | **CBRANCH** | `` | `(ram, 0x787bc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 209 | `0x787bb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x787bb8` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x787bb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000029e, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x787bbc` | **FLOAT_LESSEQUAL** | `(unique, 0x100003d5, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 213 | `0x787bc0` | **CBRANCH** | `` | `(ram, 0x787a58, 1), (unique, 0x100003d5, 1)` | Conditional branch based on boolean condition |
| 214 | `0x787bc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x787bc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046e, 8)` | Load value from memory address |
| 216 | `0x787bc8` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x787bc8` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x787bc8` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x787bc8` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x787bc8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000476, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x787bd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 222 | `0x787bd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 223 | `0x787bd0` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x787bd0` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x787bd0` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x787bd0` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x787bd0` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000486, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x787bd0` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000496, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x787bd0` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x787bd0` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x787bd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x787bd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x787bd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 234 | `0x787be0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 235 | `0x787be0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x787be4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 237 | `0x787be4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x787be8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 239 | `0x787bf0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100003cd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 240 | `0x787bf0` | **CBRANCH** | `` | `(ram, 0x787a58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x787bf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 242 | `0x787bf4` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x787bf4` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x787bf4` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x787bf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000578, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x787bfc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 1), (unique, 0x10000694, 1)` | Unsigned integer less-than (<) |
| 247 | `0x787bfc` | **CBRANCH** | `` | `(ram, 0x787c14, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x787bfc` | **CAST** | `(unique, 0x10000694, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 249 | `0x787c10` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100003d1, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 250 | `0x787c10` | **CBRANCH** | `` | `(ram, 0x787a58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x787c18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 252 | `0x787c1c` | **CBRANCH** | `` | `(ram, 0x787cdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x787c20` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x787c20` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x787c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b6, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x787c28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x787c58` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (unique, 0x1000069d, 8), (r...` | Direct function call |
| 258 | `0x787c58` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(unique, 0x100003c9, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x787c58` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(unique, 0x100003cd, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x787c58` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(unique, 0x100003d1, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x787c58` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x787c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x787c5c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x787c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030e, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x787c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x787c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x787c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x787c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x787c70` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006a5, 8), (c...` | Direct function call |
| 270 | `0x787c70` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x787c70` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x787c70` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x787c70` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 274 | `0x787c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x787c74` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x787c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000336, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x787c78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x787c78` | **CBRANCH** | `` | `(ram, 0x787cd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 279 | `0x787c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x787cac` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (unique, 0x100006ad, 8), (r...` | Direct function call |
| 281 | `0x787cac` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x787cac` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x787cac` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x787cac` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x787cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x787cb0` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x787cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034e, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x787cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x787cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x787cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x787cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x787cc4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006b5, 8), (c...` | Direct function call |
| 293 | `0x787cc4` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x787cc4` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x787cc4` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x787cc4` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x787cc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x787ccc` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 299 | `0x787ccc` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x787ccc` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x787ccc` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x787cd0` | **MULTIEQUAL** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (ram, 0x98cf50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x787cd0` | **MULTIEQUAL** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (ram, 0x98cf54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x787cd0` | **MULTIEQUAL** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (ram, 0x98cf58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x787cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x787cd4` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 307 | `0x787cd4` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(ram, 0x98cf50, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x787cd4` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(ram, 0x98cf54, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x787cd4` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(ram, 0x98cf58, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x787cd8` | **BRANCH** | `` | `(ram, 0x787a58, 1)` | Unconditional jump to target address |
| 311 | `0x787ce0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x787ce0` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x787ce0` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x787ce0` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x787ce0` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x787ce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000600, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x787ce8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 318 | `0x787ce8` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x787ce8` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x787ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ee, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x787cf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 322 | `0x787cf0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 323 | `0x787cf0` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x787cf0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x787cf8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x787cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x787d00` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x787d00` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x787d00` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x787d00` | **PIECE** | `(unique, 0x10000142, 8)` | `(unique, 0x10000146, 4), (unique, 0x10000142, 4)` | Concatenate two values into a larger one |
| 331 | `0x787d00` | **PIECE** | `(unique, 0x1000013e, 12)` | `(unique, 0x10000142, 8), (unique, 0x1000013e, 4)` | Concatenate two values into a larger one |
| 332 | `0x787d00` | **LOAD** | `(unique, 0x1000013e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000652, 8)` | Load value from memory address |
| 333 | `0x787d00` | **LOAD** | `(unique, 0x10000142, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8)` | Load value from memory address |
| 334 | `0x787d00` | **LOAD** | `(unique, 0x10000146, 4)` | `(const, 0x1b1, 4), (unique, 0x10000662, 8)` | Load value from memory address |
| 335 | `0x787d04` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100003c9, 4), (unique, 0x100003c9, 4)` | Floating-point addition |
| 336 | `0x787d08` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 337 | `0x787d0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 338 | `0x787d10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 339 | `0x787d14` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 340 | `0x787d18` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10000695, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 341 | `0x787d18` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 342 | `0x787d18` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 343 | `0x787d18` | **INDIRECT** | `(ram, 0x98cf50, 4)` | `(unique, 0x100003c9, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x787d18` | **INDIRECT** | `(ram, 0x98cf54, 4)` | `(unique, 0x100003cd, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x787d18` | **INDIRECT** | `(ram, 0x98cf58, 4)` | `(unique, 0x100003d1, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x787d18` | **CAST** | `(unique, 0x10000695, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 347 | `0x787d1c` | **BRANCH** | `` | `(ram, 0x787a58, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 735 | 874 | 139 |
| vecSpeed | (register, 0x40b0, 8) | ? | — | 351 | 2921 | 2570 |
| bApplyForce | (register, 0x4010, 1) | ? | — | 647 | 647 | 0 |
| vecForce_01 | (VARIABLE, 0x0, 12) | ? | — | 537 | 886 | 349 |
| nWheelPieceType | (register, 0x4008, 1) | ? | — | 56 | 840 | 784 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 831 | 880 | 49 |
| fVar8 | (register, 0x5020, 4) | ? | — | 205 | 218 | 13 |
| fVar7 | (unique, 0x1000066a, 4) | ? | — | 673 | 3004 | 2331 |
| fVar7 | (unique, 0x1000066e, 4) | ? | — | 757 | 3005 | 2248 |
| fVar7 | (register, 0x5000, 4) | ? | — | 198 | 229 | 31 |
| fVar7 | (register, 0x5000, 4) | ? | — | 233 | 291 | 58 |
| fVar7 | (register, 0x5020, 4) | ? | — | 2473 | 2871 | 398 |
| fVar7 | (register, 0x5020, 4) | ? | — | 577 | 2871 | 2294 |
| fVar7 | (register, 0x5020, 4) | ? | — | 176 | 2871 | 2695 |
| fVar7 | (register, 0x5040, 4) | ? | — | 713 | 729 | 16 |
| fVar7 | (register, 0x5040, 4) | ? | — | 773 | 824 | 51 |
| fVar7 | (register, 0x5200, 4) | ? | — | 516 | 531 | 15 |
| fVar9 | (register, 0x5040, 4) | ? | — | 211 | 231 | 20 |
| this | (register, 0x4000, 8) | ? | — | 2784 | 3016 | 232 |
| vecNorm | (unique, 0x23700, 8) | ? | — | 351 | 2928 | 2577 |
| vecOffset_00 | (unique, 0x1000013e, 12) | ? | — | 537 | 3000 | 2463 |
| vecOffset | (unique, 0x10000132, 12) | ? | — | 831 | 2992 | 2161 |
| uVar2 | (register, 0x4008, 4) | ? | — | 840 | 2432 | 1592 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 143 | 2791 | 2648 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 2431 | 2432 | 1 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 2432 | 2433 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 658 | 668 | 10 |
| iVar1 | (register, 0x4000, 4) | ? | — | 743 | 752 | 9 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 667 | 2810 | 2143 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 751 | 2990 | 2239 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 459 | 2998 | 2539 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 835 | 2870 | 2035 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 834 | 2870 | 2036 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 94 | 2870 | 2776 |
| bVar6 | (unique, 0x100003c8, 1) | ? | — | 1221 | 2981 | 1760 |
| bVar6 | (register, 0x40a0, 1) | ? | — | 2706 | 2865 | 159 |
| bVar6 | (register, 0x40a0, 1) | ? | — | 2707 | 2865 | 158 |
| bVar5 | (unique, 0x0, 1) | ? | — | 2692 | 2864 | 172 |
| bVar5 | (unique, 0x100003c7, 1) | ? | — | 2864 | 2963 | 99 |
| bVar5 | (register, 0x40a0, 1) | ? | — | 2694 | 2864 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bApplyForce | bool | 1 |
| nWheelPieceType | typedef uint8 uchar | 1 |
| this | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5020, 4) | 0x787bc0 | FLOAT_LESSEQUAL@0x787bbc |
| uVar2 | (register, 0x40a8, 4) | 0x787a78 | INT_ZEXT@0x787a78, INT_ZEXT@0x787a78, INT_EQUAL@0x787b78, INT_NOTEQUAL@0x787ba0, INT_EQ... |
| pCVar3 | (register, 0x4040, 8) | 0x787b70 | INT_EQUAL@0x787b70 |
| bVar6 | (unique, 0x100003c8, 1) | 0x787b70 | COPY@0x787a70, COPY@0x787a70, COPY@0x787a70 |
| bVar5 | (unique, 0x100003c7, 1) | 0x787b70 | COPY@0x787a70 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 145

## Decompiler AST

Nodes: 731 | Edges: 730

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x787a04 | — |
| block_1 | BlockNode | B1 | 0x787a30 | — |
| block_2 | BlockNode | B2 | 0x787a54 | — |
| block_3 | BlockNode | B3 | 0x787a38 | — |
| block_4 | BlockNode | B4 | 0x787a74 | — |
| block_5 | BlockNode | B5 | 0x787a44 | — |
| block_6 | BlockNode | B6 | 0x787a4c | — |
| block_7 | BlockNode | B7 | 0x787a78 | — |
| block_8 | BlockNode | B8 | 0x787a98 | — |
| block_9 | BlockNode | B9 | 0x787ac4 | — |
| block_10 | BlockNode | B10 | 0x787acc | — |
| block_11 | BlockNode | B11 | 0x787ad0 | — |
| block_12 | BlockNode | B12 | 0x787b68 | — |
| block_13 | BlockNode | B13 | 0x787a88 | — |
| block_14 | BlockNode | B14 | 0x787b70 | — |
| block_15 | BlockNode | B15 | 0x787a58 | — |
| block_16 | BlockNode | B16 | 0x787b74 | — |
| block_17 | BlockNode | B17 | 0x787ba0 | — |
| block_18 | BlockNode | B18 | 0x787a58 | — |
| block_19 | BlockNode | B19 | 0x787ba8 | — |
| block_20 | BlockNode | B20 | 0x787bb8 | — |
| block_21 | BlockNode | B21 | 0x787b80 | — |
| block_22 | BlockNode | B22 | 0x787b90 | — |
| block_23 | BlockNode | B23 | 0x787bc0 | — |
| block_24 | BlockNode | B24 | 0x787a58 | — |
| block_25 | BlockNode | B25 | 0x787bc4 | — |
| block_26 | BlockNode | B26 | 0x787bf4 | — |
| block_27 | BlockNode | B27 | 0x787c00 | — |
| block_28 | BlockNode | B28 | 0x787c14 | — |
| block_29 | BlockNode | B29 | 0x787cdc | — |
| block_30 | BlockNode | B30 | 0x787c20 | — |
| block_31 | BlockNode | B31 | 0x787c7c | — |
| block_32 | BlockNode | B32 | 0x787cd0 | — |
| block_33 | BlockNode | B33 | 0x787a58 | — |
| stmt_0 | StmtNode | assignment | 0x787a04 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | load | 0x787a20 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000672, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x787a20 | 2 |
| expr_5 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x787a20 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015e, 8), (const, 0x568, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x787a20 | 4 |
| expr_9 | ExprNode | (unique, 0x10000672, 8) (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x787a2c | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x787a2c | 6 |
| expr_13 | ExprNode | None (ram, 0x787a54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | load | 0x787a30 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x787a30 | 8 |
| expr_17 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x787a30 | 9 |
| expr_19 | ExprNode | (unique, 0x100003de, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x787a30 | 10 |
| expr_21 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100003de, 8), (const, 0x64, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x787a30 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000500, 8), (const, 0x3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x787a34 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000130, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x787a34 | 13 |
| expr_27 | ExprNode | None (ram, 0x787a54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x787a34 | 14 |
| expr_29 | ExprNode | (unique, 0x1000012f, 1) (unique, 0x1000067a, 1), (const, 0x5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x787a34 | 15 |
| expr_31 | ExprNode | (unique, 0x10000130, 1) (unique, 0x1000012f, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x787a34 | 16 |
| expr_33 | ExprNode | (unique, 0x1000067a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x787a3c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xf, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x787a40 | 18 |
| expr_37 | ExprNode | None (ram, 0x787a74, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x787a44 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xd, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x787a48 | 20 |
| expr_41 | ExprNode | None (ram, 0x787a78, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x787a4c | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x787a50 | 22 |
| expr_45 | ExprNode | None (ram, 0x787a78, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x787a58 | 23 |
| expr_47 | ExprNode | (ram, 0x98cf50, 4) (unique, 0x100003c9, 4), (unique, 0x100003c9, 4), (ram, 0x... | — | — |
| stmt_48 | StmtNode | assignment | 0x787a58 | 24 |
| expr_49 | ExprNode | (ram, 0x98cf54, 4) (unique, 0x100003cd, 4), (unique, 0x100003cd, 4), (ram, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x787a58 | 25 |
| expr_51 | ExprNode | (ram, 0x98cf58, 4) (unique, 0x100003d1, 4), (unique, 0x100003d1, 4), (ram, 0x... | — | — |
| stmt_52 | StmtNode | return | 0x787a70 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x787a70 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (unique, 0x100003c8, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x787a70 | 28 |
| expr_57 | ExprNode | (ram, 0x98cf50, 4) (ram, 0x98cf50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x787a70 | 29 |
| expr_59 | ExprNode | (ram, 0x98cf54, 4) (ram, 0x98cf54, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x787a70 | 30 |
| expr_61 | ExprNode | (ram, 0x98cf58, 4) (ram, 0x98cf58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x787a70 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x787a70 | 32 |
| expr_65 | ExprNode | (ram, 0x98cf50, 4) (ram, 0x98cf50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x787a70 | 33 |
| expr_67 | ExprNode | (ram, 0x98cf54, 4) (ram, 0x98cf54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x787a70 | 34 |
| expr_69 | ExprNode | (ram, 0x98cf58, 4) (ram, 0x98cf58, 4) | — | — |
| stmt_70 | StmtNode | return | 0x787a70 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x787a70 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (unique, 0x100003c7, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x787a70 | 37 |
| expr_75 | ExprNode | (ram, 0x98cf50, 4) (unique, 0x100003c9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x787a70 | 38 |
| expr_77 | ExprNode | (ram, 0x98cf54, 4) (unique, 0x100003cd, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x787a70 | 39 |
| expr_79 | ExprNode | (ram, 0x98cf58, 4) (unique, 0x100003d1, 4) | — | — |
| stmt_80 | StmtNode | return | 0x787a70 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x787a70 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (unique, 0x100003c8, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x787a70 | 42 |
| expr_85 | ExprNode | (ram, 0x98cf50, 4) (unique, 0x100003c9, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x787a70 | 43 |
| expr_87 | ExprNode | (ram, 0x98cf54, 4) (unique, 0x100003cd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x787a70 | 44 |
| expr_89 | ExprNode | (ram, 0x98cf58, 4) (unique, 0x100003d1, 4) | — | — |
| stmt_90 | StmtNode | return | 0x787a70 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x787a70 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (unique, 0x100003c8, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x787a70 | 47 |
| expr_95 | ExprNode | (ram, 0x98cf50, 4) (unique, 0x100003c9, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x787a70 | 48 |
| expr_97 | ExprNode | (ram, 0x98cf54, 4) (unique, 0x100003cd, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x787a70 | 49 |
| expr_99 | ExprNode | (ram, 0x98cf58, 4) (unique, 0x100003d1, 4) | — | — |
| stmt_100 | StmtNode | return | 0x787a70 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x787a74 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x787a78 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 4) (register, 0x4008, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_106 | StmtNode | assignment | 0x787a78 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x787a78 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 4) | — | — |
| stmt_110 | StmtNode | load | 0x787a80 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x787a80 | 56 |
| expr_113 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x84c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x787a80 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000196, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x787a84 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x787a84 | 59 |
| expr_119 | ExprNode | None (ram, 0x787a98, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x787a88 | 60 |
| expr_121 | ExprNode | (unique, 0x0, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x787a88 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | load | 0x787a8c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x787a8c | 63 |
| expr_127 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x787a8c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x5a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x787a98 | 65 |
| expr_131 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x84c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x787a98 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001be, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_134 | StmtNode | assignment | 0x787aa0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x787aa0 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ce, 8), (const, 0x198, 8) | — | — |
| stmt_138 | StmtNode | store | 0x787aac | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x787aac | 70 |
| expr_141 | ExprNode | (ram, 0x98cf50, 4) (ram, 0x98cf50, 4), (const, 0x26c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x787aac | 71 |
| expr_143 | ExprNode | (ram, 0x98cf54, 4) (ram, 0x98cf54, 4), (const, 0x26c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x787aac | 72 |
| expr_145 | ExprNode | (ram, 0x98cf58, 4) (ram, 0x98cf58, 4), (const, 0x26c, 4) | — | — |
| stmt_146 | StmtNode | call | 0x787ab0 | 73 |
| expr_147 | ExprNode | None (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x5a, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x787ab0 | 74 |
| expr_149 | ExprNode | (ram, 0x98cf50, 4) (ram, 0x98cf50, 4), (const, 0x26e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x787ab0 | 75 |
| expr_151 | ExprNode | (ram, 0x98cf54, 4) (ram, 0x98cf54, 4), (const, 0x26e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x787ab0 | 76 |
| expr_153 | ExprNode | (ram, 0x98cf58, 4) (ram, 0x98cf58, 4), (const, 0x26e, 4) | — | — |
| stmt_154 | StmtNode | load | 0x787ab4 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x787ab4 | 78 |
| expr_157 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x787ab4 | 79 |
| expr_159 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x787ab4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000510, 8) (unique, 0x100003fe, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x787ab4 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000510, 8), (const, 0x5a, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x787ab8 | 82 |
| expr_165 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000067b, 1), (const, 0xf8, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x787ab8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000067b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x787abc | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x787ac0 | 85 |
| expr_171 | ExprNode | None (ram, 0x787acc, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | call | 0x787ac8 | 86 |
| expr_173 | ExprNode | None (ram, 0x323550, 8), (unique, 0x1000067c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x787ac8 | 87 |
| expr_175 | ExprNode | (ram, 0x98cf50, 4) (ram, 0x98cf50, 4), (const, 0x282, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x787ac8 | 88 |
| expr_177 | ExprNode | (ram, 0x98cf54, 4) (ram, 0x98cf54, 4), (const, 0x282, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x787ac8 | 89 |
| expr_179 | ExprNode | (ram, 0x98cf58, 4) (ram, 0x98cf58, 4), (const, 0x282, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x787ac8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000067c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x787acc | 91 |
| expr_183 | ExprNode | None (ram, 0x787b68, 1), (register, 0x4010, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x787acc | 92 |
| expr_185 | ExprNode | (ram, 0x98cf50, 4) (ram, 0x98cf50, 4), (ram, 0x98cf50, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x787acc | 93 |
| expr_187 | ExprNode | (ram, 0x98cf54, 4) (ram, 0x98cf54, 4), (ram, 0x98cf54, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x787acc | 94 |
| expr_189 | ExprNode | (ram, 0x98cf58, 4) (ram, 0x98cf58, 4), (ram, 0x98cf58, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x787acc | 95 |
| expr_191 | ExprNode | (unique, 0x1000066a, 4) (ram, 0x98cf50, 4) | — | — |
| stmt_192 | StmtNode | call | 0x787adc | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x787adc | 97 |
| expr_195 | ExprNode | (ram, 0x98cf50, 4) (ram, 0x98cf50, 4), (const, 0x292, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x787adc | 98 |
| expr_197 | ExprNode | (ram, 0x98cf54, 4) (ram, 0x98cf54, 4), (const, 0x292, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x787adc | 99 |
| expr_199 | ExprNode | (ram, 0x98cf58, 4) (ram, 0x98cf58, 4), (const, 0x292, 4) | — | — |
| stmt_200 | StmtNode | load | 0x787ae8 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x787ae8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x787ae8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x787ae8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000520, 8) (unique, 0x1000040e, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x787ae8 | 104 |
| expr_209 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x10000520, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x787ae8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005b8, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x787aec | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x787af0 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (unique, 0x1000066a, 4), (unique, 0x1000066a, 4) | — | — |
| stmt_216 | StmtNode | load | 0x787af4 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x787af4 | 109 |
| expr_219 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x787af4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x787af4 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041e, 8), (const, 0xb0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x787af8 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x787afc | 113 |
| expr_227 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x787afc | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (unique, 0x1000066a, 4) | — | — |
| stmt_230 | StmtNode | load | 0x787b00 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_232 | StmtNode | load | 0x787b00 | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x787b00 | 117 |
| expr_235 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x787b00 | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x787b04 | 119 |
| expr_239 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x787b04 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x787b08 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x787b10 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x787b14 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x787b18 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | call | 0x787b1c | 125 |
| expr_251 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x10000684, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_252 | StmtNode | assignment | 0x787b1c | 126 |
| expr_253 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x787b1c | 127 |
| expr_255 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x787b1c | 128 |
| expr_257 | ExprNode | (ram, 0x98cf50, 4) (ram, 0x98cf50, 4), (const, 0x2df, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x787b1c | 129 |
| expr_259 | ExprNode | (ram, 0x98cf54, 4) (ram, 0x98cf54, 4), (const, 0x2df, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x787b1c | 130 |
| expr_261 | ExprNode | (ram, 0x98cf58, 4) (ram, 0x98cf58, 4), (const, 0x2df, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x787b1c | 131 |
| expr_263 | ExprNode | (unique, 0x1000066e, 4) (ram, 0x98cf50, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x787b1c | 132 |
| expr_265 | ExprNode | (unique, 0x10000684, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | call | 0x787b24 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x787b24 | 134 |
| expr_269 | ExprNode | (ram, 0x98cf50, 4) (ram, 0x98cf50, 4), (const, 0x2e7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x787b24 | 135 |
| expr_271 | ExprNode | (ram, 0x98cf54, 4) (ram, 0x98cf54, 4), (const, 0x2e7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x787b24 | 136 |
| expr_273 | ExprNode | (ram, 0x98cf58, 4) (ram, 0x98cf58, 4), (const, 0x2e7, 4) | — | — |
| stmt_274 | StmtNode | load | 0x787b28 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x787b28 | 138 |
| expr_277 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x787b28 | 139 |
| expr_279 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x787b28 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042e, 8), (const, 0xb4, 8) | — | — |
| stmt_282 | StmtNode | load | 0x787b2c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x787b2c | 142 |
| expr_285 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x787b2c | 143 |
| expr_287 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x787b2c | 144 |
| expr_289 | ExprNode | (unique, 0x10000540, 8) (unique, 0x1000043e, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x787b2c | 145 |
| expr_291 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x10000540, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x787b2c | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005c8, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x787b30 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x787b34 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (unique, 0x1000066e, 4), (unique, 0x1000066e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x787b38 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x787b3c | 150 |
| expr_301 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x787b3c | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (unique, 0x1000066e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x787b40 | 152 |
| expr_305 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | load | 0x787b44 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000246, 8) | — | — |
| stmt_308 | StmtNode | load | 0x787b44 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x787b44 | 155 |
| expr_311 | ExprNode | (unique, 0x10000246, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x787b44 | 156 |
| expr_313 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | load | 0x787b48 | 157 |
| expr_315 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x787b48 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x787b50 | 159 |
| expr_319 | ExprNode | (unique, 0x1000063a, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x787b50 | 160 |
| expr_321 | ExprNode | (unique, 0x10000642, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x787b50 | 161 |
| expr_323 | ExprNode | (unique, 0x1000064a, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x787b50 | 162 |
| expr_325 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000013a, 4), (unique, 0x10000136, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x787b50 | 163 |
| expr_327 | ExprNode | (unique, 0x10000132, 12) (unique, 0x10000136, 8), (unique, 0x10000132, 4) | — | — |
| stmt_328 | StmtNode | load | 0x787b50 | 164 |
| expr_329 | ExprNode | (unique, 0x10000132, 4) (const, 0x1b1, 4), (unique, 0x1000063a, 8) | — | — |
| stmt_330 | StmtNode | load | 0x787b50 | 165 |
| expr_331 | ExprNode | (unique, 0x10000136, 4) (const, 0x1b1, 4), (unique, 0x10000642, 8) | — | — |
| stmt_332 | StmtNode | load | 0x787b50 | 166 |
| expr_333 | ExprNode | (unique, 0x1000013a, 4) (const, 0x1b1, 4), (unique, 0x1000064a, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x787b54 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x787b58 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x787b5c | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | call | 0x787b64 | 170 |
| expr_341 | ExprNode | None (ram, 0x31c000, 8), (unique, 0x1000068c, 8), (VARIABLE, 0x0, 12), (uniqu... | — | — |
| stmt_342 | StmtNode | assignment | 0x787b64 | 171 |
| expr_343 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x787b64 | 172 |
| expr_345 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x787b64 | 173 |
| expr_347 | ExprNode | (ram, 0x98cf50, 4) (ram, 0x98cf50, 4), (const, 0x33f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x787b64 | 174 |
| expr_349 | ExprNode | (ram, 0x98cf54, 4) (ram, 0x98cf54, 4), (const, 0x33f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x787b64 | 175 |
| expr_351 | ExprNode | (ram, 0x98cf58, 4) (ram, 0x98cf58, 4), (const, 0x33f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x787b64 | 176 |
| expr_353 | ExprNode | (unique, 0x1000068c, 8) (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x787b68 | 177 |
| expr_355 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x787b68 | 178 |
| expr_357 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x787b68 | 179 |
| expr_359 | ExprNode | (ram, 0x98cf50, 4) (ram, 0x98cf50, 4), (ram, 0x98cf50, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x787b68 | 180 |
| expr_361 | ExprNode | (ram, 0x98cf54, 4) (ram, 0x98cf54, 4), (ram, 0x98cf54, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x787b68 | 181 |
| expr_363 | ExprNode | (ram, 0x98cf58, 4) (ram, 0x98cf58, 4), (ram, 0x98cf58, 4) | — | — |
| stmt_364 | StmtNode | load | 0x787b6c | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x787b6c | 183 |
| expr_367 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x787b6c | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000266, 8), (const, 0x5a0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x787b70 | 185 |
| expr_371 | ExprNode | (unique, 0x100003c6, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x787b70 | 186 |
| expr_373 | ExprNode | None (ram, 0x787a58, 1), (unique, 0x100003c6, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x787b70 | 187 |
| expr_375 | ExprNode | (unique, 0x100003c7, 1) (register, 0x40a0, 1), (unique, 0x0, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x787b70 | 188 |
| expr_377 | ExprNode | (unique, 0x100003c8, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x787b70 | 189 |
| expr_379 | ExprNode | (unique, 0x100003c9, 4) (ram, 0x98cf50, 4), (ram, 0x98cf50, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x787b70 | 190 |
| expr_381 | ExprNode | (unique, 0x100003cd, 4) (ram, 0x98cf54, 4), (ram, 0x98cf54, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x787b70 | 191 |
| expr_383 | ExprNode | (unique, 0x100003d1, 4) (ram, 0x98cf58, 4), (ram, 0x98cf58, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x787b70 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x787b78 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0xd, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x787b7c | 194 |
| expr_389 | ExprNode | None (ram, 0x787ba0, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | load | 0x787b80 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x787b80 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x787b88 | 197 |
| expr_395 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x787b8c | 198 |
| expr_397 | ExprNode | None (ram, 0x787bc4, 1), (register, 0x100, 1) | — | — |
| stmt_398 | StmtNode | load | 0x787b90 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x787b90 | 200 |
| expr_401 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x787b90 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027e, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x787ba0 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0xe, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x787ba4 | 203 |
| expr_407 | ExprNode | None (ram, 0x787a58, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | load | 0x787ba8 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x787ba8 | 205 |
| expr_411 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x787ba8 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028e, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x787bb0 | 207 |
| expr_415 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x787bb4 | 208 |
| expr_417 | ExprNode | None (ram, 0x787bc4, 1), (register, 0x100, 1) | — | — |
| stmt_418 | StmtNode | load | 0x787bb8 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x787bb8 | 210 |
| expr_421 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x787bb8 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029e, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x787bbc | 212 |
| expr_425 | ExprNode | (unique, 0x100003d5, 1) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x787bc0 | 213 |
| expr_427 | ExprNode | None (ram, 0x787a58, 1), (unique, 0x100003d5, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x787bc0 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_430 | StmtNode | load | 0x787bc8 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000046e, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x787bc8 | 216 |
| expr_433 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x787bc8 | 217 |
| expr_435 | ExprNode | (unique, 0x100002be, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x787bc8 | 218 |
| expr_437 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x787bc8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000476, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x787bc8 | 220 |
| expr_441 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000476, 8), (const, 0x68, 8) | — | — |
| stmt_442 | StmtNode | load | 0x787bd0 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_444 | StmtNode | load | 0x787bd0 | 222 |
| expr_445 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x787bd0 | 223 |
| expr_447 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x787bd0 | 224 |
| expr_449 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x787bd0 | 225 |
| expr_451 | ExprNode | (unique, 0x10000486, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x787bd0 | 226 |
| expr_453 | ExprNode | (unique, 0x10000496, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x787bd0 | 227 |
| expr_455 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000486, 8), (const, 0x68, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x787bd0 | 228 |
| expr_457 | ExprNode | (unique, 0x10000568, 8) (unique, 0x10000496, 8), (const, 0x68, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x787bd0 | 229 |
| expr_459 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x10000558, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x787bd0 | 230 |
| expr_461 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x10000568, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x787bd0 | 231 |
| expr_463 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005d8, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x787bd0 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x787a04 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 1 | 0x787a20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000672, 8) | exact |
| 2 | 0x787a20 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x787a20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x568, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015e, 8), (const, 0x568, 8) | inferred |
| 4 | 0x787a20 | (unique, 0x10000672, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000672, 8) | (unique, 0xc000, 8) | inferred |
| 5 | 0x787a2c | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x787a2c | if ((unique, 0x30c00, 1)) goto (ram, 0x787a54, 1) |  | (ram, 0x787a54, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x787a30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x787a30 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x787a30 | (unique, 0x100003de, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x787a30 | (unique, 0x10000500, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x64, 8)) | (unique, 0x10000500, 8) | (unique, 0x100003de, 8), (const, 0x64, 8) | inferred |
| 11 | 0x787a30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000500, 8), (const, 0x3, 8) | inferred |
| 12 | 0x787a34 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000130, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000130, 1), (const, 0x0, 1) | inferred |
| 13 | 0x787a34 | if ((unique, 0x30c00, 1)) goto (ram, 0x787a54, 1) |  | (ram, 0x787a54, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x787a34 | (unique, 0x1000012f, 1) = int_right((unique, 0x1000067a, 1), (const, 0x5, 4)) | (unique, 0x1000012f, 1) | (unique, 0x1000067a, 1), (const, 0x5, 4) | inferred |
| 15 | 0x787a34 | (unique, 0x10000130, 1) = int_and((unique, 0x1000012f, 1), (const, 0x1, 1)) | (unique, 0x10000130, 1) | (unique, 0x1000012f, 1), (const, 0x1, 1) | inferred |
| 16 | 0x787a34 | (unique, 0x1000067a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000067a, 1) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x787a3c | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xf, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xf, 1) | inferred |
| 18 | 0x787a40 | if ((register, 0x108, 1)) goto (ram, 0x787a74, 1) |  | (ram, 0x787a74, 1), (register, 0x108, 1) | inferred |
| 19 | 0x787a44 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xd, 1) | inferred |
| 20 | 0x787a48 | if ((register, 0x108, 1)) goto (ram, 0x787a78, 1) |  | (ram, 0x787a78, 1), (register, 0x108, 1) | inferred |
| 21 | 0x787a4c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x787a50 | branch((ram, 0x787a78, 1)) |  | (ram, 0x787a78, 1) | inferred |
| 23 | 0x787a58 | (ram, 0x98cf50, 4) = phi((unique, 0x100003c9, 4), (unique, 0x100003c9, 4), (ram, 0x98cf50, 4), (ram, 0x98cf50, 4)) | (ram, 0x98cf50, 4) | (unique, 0x100003c9, 4), (unique, 0x100003c9, 4), (ram, 0x98cf50, 4... | inferred |
| 24 | 0x787a58 | (ram, 0x98cf54, 4) = phi((unique, 0x100003cd, 4), (unique, 0x100003cd, 4), (ram, 0x98cf54, 4), (ram, 0x98cf54, 4)) | (ram, 0x98cf54, 4) | (unique, 0x100003cd, 4), (unique, 0x100003cd, 4), (ram, 0x98cf54, 4... | inferred |
| 25 | 0x787a58 | (ram, 0x98cf58, 4) = phi((unique, 0x100003d1, 4), (unique, 0x100003d1, 4), (ram, 0x98cf58, 4), (ram, 0x98cf58, 4)) | (ram, 0x98cf58, 4) | (unique, 0x100003d1, 4), (unique, 0x100003d1, 4), (ram, 0x98cf58, 4... | inferred |
| 26 | 0x787a70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x787a70 | (register, 0x4000, 1) = copy((unique, 0x100003c8, 1)) | (register, 0x4000, 1) | (unique, 0x100003c8, 1) | inferred |
| 28 | 0x787a70 | (ram, 0x98cf50, 4) = copy((ram, 0x98cf50, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4) | inferred |
| 29 | 0x787a70 | (ram, 0x98cf54, 4) = copy((ram, 0x98cf54, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4) | inferred |
| 30 | 0x787a70 | (ram, 0x98cf58, 4) = copy((ram, 0x98cf58, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4) | inferred |
| 31 | 0x787a70 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x787a70 | (ram, 0x98cf50, 4) = copy((ram, 0x98cf50, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4) | inferred |
| 33 | 0x787a70 | (ram, 0x98cf54, 4) = copy((ram, 0x98cf54, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4) | inferred |
| 34 | 0x787a70 | (ram, 0x98cf58, 4) = copy((ram, 0x98cf58, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4) | inferred |
| 35 | 0x787a70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x787a70 | (register, 0x4000, 1) = copy((unique, 0x100003c7, 1)) | (register, 0x4000, 1) | (unique, 0x100003c7, 1) | inferred |
| 37 | 0x787a70 | (ram, 0x98cf50, 4) = copy((unique, 0x100003c9, 4)) | (ram, 0x98cf50, 4) | (unique, 0x100003c9, 4) | inferred |
| 38 | 0x787a70 | (ram, 0x98cf54, 4) = copy((unique, 0x100003cd, 4)) | (ram, 0x98cf54, 4) | (unique, 0x100003cd, 4) | inferred |
| 39 | 0x787a70 | (ram, 0x98cf58, 4) = copy((unique, 0x100003d1, 4)) | (ram, 0x98cf58, 4) | (unique, 0x100003d1, 4) | inferred |
| 40 | 0x787a70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x787a70 | (register, 0x4000, 1) = copy((unique, 0x100003c8, 1)) | (register, 0x4000, 1) | (unique, 0x100003c8, 1) | inferred |
| 42 | 0x787a70 | (ram, 0x98cf50, 4) = copy((unique, 0x100003c9, 4)) | (ram, 0x98cf50, 4) | (unique, 0x100003c9, 4) | inferred |
| 43 | 0x787a70 | (ram, 0x98cf54, 4) = copy((unique, 0x100003cd, 4)) | (ram, 0x98cf54, 4) | (unique, 0x100003cd, 4) | inferred |
| 44 | 0x787a70 | (ram, 0x98cf58, 4) = copy((unique, 0x100003d1, 4)) | (ram, 0x98cf58, 4) | (unique, 0x100003d1, 4) | inferred |
| 45 | 0x787a70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x787a70 | (register, 0x4000, 1) = copy((unique, 0x100003c8, 1)) | (register, 0x4000, 1) | (unique, 0x100003c8, 1) | inferred |
| 47 | 0x787a70 | (ram, 0x98cf50, 4) = copy((unique, 0x100003c9, 4)) | (ram, 0x98cf50, 4) | (unique, 0x100003c9, 4) | inferred |
| 48 | 0x787a70 | (ram, 0x98cf54, 4) = copy((unique, 0x100003cd, 4)) | (ram, 0x98cf54, 4) | (unique, 0x100003cd, 4) | inferred |
| 49 | 0x787a70 | (ram, 0x98cf58, 4) = copy((unique, 0x100003d1, 4)) | (ram, 0x98cf58, 4) | (unique, 0x100003d1, 4) | inferred |
| 50 | 0x787a70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x787a74 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 52 | 0x787a78 | (register, 0x40a8, 4) = phi((register, 0x4008, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x4008, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 53 | 0x787a78 | (register, 0x4040, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4040, 8) | (register, 0x40a8, 4) | inferred |
| 54 | 0x787a78 | (register, 0x4040, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4040, 8) | (register, 0x40a8, 4) | inferred |
| 55 | 0x787a80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x787a80 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x84c, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x84c, 8) | inferred |
| 57 | 0x787a80 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000196, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000196, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 58 | 0x787a84 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x787a84 | if ((unique, 0x31500, 1)) goto (ram, 0x787a98, 1) |  | (ram, 0x787a98, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x787a88 | (unique, 0x0, 1) = copy((const, 0x0, 1)) | (unique, 0x0, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x787a88 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x787a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x787a8c | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x787a8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x5a0, 8) | inferred |
| 65 | 0x787a98 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x84c, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x84c, 8) | inferred |
| 66 | 0x787a98 | (unique, 0x23700, 8) = ptradd((unique, 0x100001be, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001be, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 67 | 0x787aa0 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x787aa0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ce, 8), (const, 0x198, 8) | inferred |
| 69 | 0x787aac | *((unique, 0x23700, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 1) | exact |
| 70 | 0x787aac | (ram, 0x98cf50, 4) = indirect((ram, 0x98cf50, 4), (const, 0x26c, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (const, 0x26c, 4) | inferred |
| 71 | 0x787aac | (ram, 0x98cf54, 4) = indirect((ram, 0x98cf54, 4), (const, 0x26c, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (const, 0x26c, 4) | inferred |
| 72 | 0x787aac | (ram, 0x98cf58, 4) = indirect((ram, 0x98cf58, 4), (const, 0x26c, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (const, 0x26c, 4) | inferred |
| 73 | 0x787ab0 | (ram, 0x331510, 8)((unique, 0x23700, 8), (const, 0x5a, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x5a, 4), (const,... | inferred |
| 74 | 0x787ab0 | (ram, 0x98cf50, 4) = indirect((ram, 0x98cf50, 4), (const, 0x26e, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (const, 0x26e, 4) | inferred |
| 75 | 0x787ab0 | (ram, 0x98cf54, 4) = indirect((ram, 0x98cf54, 4), (const, 0x26e, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (const, 0x26e, 4) | inferred |
| 76 | 0x787ab0 | (ram, 0x98cf58, 4) = indirect((ram, 0x98cf58, 4), (const, 0x26e, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (const, 0x26e, 4) | inferred |
| 77 | 0x787ab4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x787ab4 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x787ab4 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 80 | 0x787ab4 | (unique, 0x10000510, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 81 | 0x787ab4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000510, 8), (const, 0x5a, 8) | inferred |
| 82 | 0x787ab8 | (unique, 0x24300, 1) = int_and((unique, 0x1000067b, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000067b, 1), (const, 0xf8, 1) | inferred |
| 83 | 0x787ab8 | (unique, 0x1000067b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000067b, 1) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x787abc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 85 | 0x787ac0 | if ((register, 0x108, 1)) goto (ram, 0x787acc, 1) |  | (ram, 0x787acc, 1), (register, 0x108, 1) | inferred |
| 86 | 0x787ac8 | (ram, 0x323550, 8)((unique, 0x1000067c, 8)) |  | (ram, 0x323550, 8), (unique, 0x1000067c, 8) | inferred |
| 87 | 0x787ac8 | (ram, 0x98cf50, 4) = indirect((ram, 0x98cf50, 4), (const, 0x282, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (const, 0x282, 4) | inferred |
| 88 | 0x787ac8 | (ram, 0x98cf54, 4) = indirect((ram, 0x98cf54, 4), (const, 0x282, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (const, 0x282, 4) | inferred |
| 89 | 0x787ac8 | (ram, 0x98cf58, 4) = indirect((ram, 0x98cf58, 4), (const, 0x282, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (const, 0x282, 4) | inferred |
| 90 | 0x787ac8 | (unique, 0x1000067c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000067c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 91 | 0x787acc | if ((register, 0x4010, 1)) goto (ram, 0x787b68, 1) |  | (ram, 0x787b68, 1), (register, 0x4010, 1) | inferred |
| 92 | 0x787acc | (ram, 0x98cf50, 4) = phi((ram, 0x98cf50, 4), (ram, 0x98cf50, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (ram, 0x98cf50, 4) | inferred |
| 93 | 0x787acc | (ram, 0x98cf54, 4) = phi((ram, 0x98cf54, 4), (ram, 0x98cf54, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (ram, 0x98cf54, 4) | inferred |
| 94 | 0x787acc | (ram, 0x98cf58, 4) = phi((ram, 0x98cf58, 4), (ram, 0x98cf58, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (ram, 0x98cf58, 4) | inferred |
| 95 | 0x787acc | (unique, 0x1000066a, 4) = copy((ram, 0x98cf50, 4)) | (unique, 0x1000066a, 4) | (ram, 0x98cf50, 4) | inferred |
| 96 | 0x787adc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 97 | 0x787adc | (ram, 0x98cf50, 4) = indirect((ram, 0x98cf50, 4), (const, 0x292, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (const, 0x292, 4) | inferred |
| 98 | 0x787adc | (ram, 0x98cf54, 4) = indirect((ram, 0x98cf54, 4), (const, 0x292, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (const, 0x292, 4) | inferred |
| 99 | 0x787adc | (ram, 0x98cf58, 4) = indirect((ram, 0x98cf58, 4), (const, 0x292, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (const, 0x292, 4) | inferred |
| 100 | 0x787ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x787ae8 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x787ae8 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 103 | 0x787ae8 | (unique, 0x10000520, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 104 | 0x787ae8 | (unique, 0x100005b8, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x10000520, 8), (const, 0x0, 8) | inferred |
| 105 | 0x787ae8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b8, 8), (const, 0x18, 8) | inferred |
| 106 | 0x787aec | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 107 | 0x787af0 | (register, 0x5020, 4) = float_add((unique, 0x1000066a, 4), (unique, 0x1000066a, 4)) | (register, 0x5020, 4) | (unique, 0x1000066a, 4), (unique, 0x1000066a, 4) | inferred |
| 108 | 0x787af4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x787af4 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x787af4 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 111 | 0x787af4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041e, 8), (const, 0xb0, 8) | inferred |
| 112 | 0x787af8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 113 | 0x787afc | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x787afc | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x1000066a, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (unique, 0x1000066a, 4) | inferred |
| 115 | 0x787b00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 116 | 0x787b00 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 117 | 0x787b00 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x787b00 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 119 | 0x787b04 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x787b04 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 121 | 0x787b08 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x787b10 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 123 | 0x787b14 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x787b18 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 125 | 0x787b1c | (ram, 0x3229c0, 8)((unique, 0x10000684, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000684, 8), (VARIABLE, 0x0, 12) | inferred |
| 126 | 0x787b1c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 127 | 0x787b1c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x787b1c | (ram, 0x98cf50, 4) = indirect((ram, 0x98cf50, 4), (const, 0x2df, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (const, 0x2df, 4) | inferred |
| 129 | 0x787b1c | (ram, 0x98cf54, 4) = indirect((ram, 0x98cf54, 4), (const, 0x2df, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (const, 0x2df, 4) | inferred |
| 130 | 0x787b1c | (ram, 0x98cf58, 4) = indirect((ram, 0x98cf58, 4), (const, 0x2df, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (const, 0x2df, 4) | inferred |
| 131 | 0x787b1c | (unique, 0x1000066e, 4) = copy((ram, 0x98cf50, 4)) | (unique, 0x1000066e, 4) | (ram, 0x98cf50, 4) | inferred |
| 132 | 0x787b1c | (unique, 0x10000684, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000684, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x787b24 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 134 | 0x787b24 | (ram, 0x98cf50, 4) = indirect((ram, 0x98cf50, 4), (const, 0x2e7, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (const, 0x2e7, 4) | inferred |
| 135 | 0x787b24 | (ram, 0x98cf54, 4) = indirect((ram, 0x98cf54, 4), (const, 0x2e7, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (const, 0x2e7, 4) | inferred |
| 136 | 0x787b24 | (ram, 0x98cf58, 4) = indirect((ram, 0x98cf58, 4), (const, 0x2e7, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (const, 0x2e7, 4) | inferred |
| 137 | 0x787b28 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x787b28 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x787b28 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 140 | 0x787b28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042e, 8), (const, 0xb4, 8) | inferred |
| 141 | 0x787b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x787b2c | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x787b2c | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 144 | 0x787b2c | (unique, 0x10000540, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 145 | 0x787b2c | (unique, 0x100005c8, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x10000540, 8), (const, 0x0, 8) | inferred |
| 146 | 0x787b2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c8, 8), (const, 0x18, 8) | inferred |
| 147 | 0x787b30 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 148 | 0x787b34 | (register, 0x5020, 4) = float_add((unique, 0x1000066e, 4), (unique, 0x1000066e, 4)) | (register, 0x5020, 4) | (unique, 0x1000066e, 4), (unique, 0x1000066e, 4) | inferred |
| 149 | 0x787b38 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 150 | 0x787b3c | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x787b3c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x1000066e, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (unique, 0x1000066e, 4) | inferred |
| 152 | 0x787b40 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x787b44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000246, 8) | exact |
| 154 | 0x787b44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 155 | 0x787b44 | (unique, 0x10000246, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 156 | 0x787b44 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 157 | 0x787b48 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x787b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 159 | 0x787b50 | (unique, 0x1000063a, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000063a, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 160 | 0x787b50 | (unique, 0x10000642, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000642, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 161 | 0x787b50 | (unique, 0x1000064a, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000064a, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 162 | 0x787b50 | (unique, 0x10000136, 8) = piece((unique, 0x1000013a, 4), (unique, 0x10000136, 4)) | (unique, 0x10000136, 8) | (unique, 0x1000013a, 4), (unique, 0x10000136, 4) | inferred |
| 163 | 0x787b50 | (unique, 0x10000132, 12) = piece((unique, 0x10000136, 8), (unique, 0x10000132, 4)) | (unique, 0x10000132, 12) | (unique, 0x10000136, 8), (unique, 0x10000132, 4) | inferred |
| 164 | 0x787b50 | (unique, 0x10000132, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000132, 4) | (const, 0x1b1, 4), (unique, 0x1000063a, 8) | exact |
| 165 | 0x787b50 | (unique, 0x10000136, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000136, 4) | (const, 0x1b1, 4), (unique, 0x10000642, 8) | exact |
| 166 | 0x787b50 | (unique, 0x1000013a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000013a, 4) | (const, 0x1b1, 4), (unique, 0x1000064a, 8) | exact |
| 167 | 0x787b54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 168 | 0x787b58 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 169 | 0x787b5c | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x787b64 | (ram, 0x31c000, 8)((unique, 0x1000068c, 8), (VARIABLE, 0x0, 12), (unique, 0x10000132, 12)) |  | (ram, 0x31c000, 8), (unique, 0x1000068c, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 171 | 0x787b64 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 172 | 0x787b64 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x787b64 | (ram, 0x98cf50, 4) = indirect((ram, 0x98cf50, 4), (const, 0x33f, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (const, 0x33f, 4) | inferred |
| 174 | 0x787b64 | (ram, 0x98cf54, 4) = indirect((ram, 0x98cf54, 4), (const, 0x33f, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (const, 0x33f, 4) | inferred |
| 175 | 0x787b64 | (ram, 0x98cf58, 4) = indirect((ram, 0x98cf58, 4), (const, 0x33f, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (const, 0x33f, 4) | inferred |
| 176 | 0x787b64 | (unique, 0x1000068c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000068c, 8) | (register, 0x4000, 8) | inferred |
| 177 | 0x787b68 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 178 | 0x787b68 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 179 | 0x787b68 | (ram, 0x98cf50, 4) = phi((ram, 0x98cf50, 4), (ram, 0x98cf50, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (ram, 0x98cf50, 4) | inferred |
| 180 | 0x787b68 | (ram, 0x98cf54, 4) = phi((ram, 0x98cf54, 4), (ram, 0x98cf54, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (ram, 0x98cf54, 4) | inferred |
| 181 | 0x787b68 | (ram, 0x98cf58, 4) = phi((ram, 0x98cf58, 4), (ram, 0x98cf58, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (ram, 0x98cf58, 4) | inferred |
| 182 | 0x787b6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x787b6c | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x787b6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000266, 8), (const, 0x5a0, 8) | inferred |
| 185 | 0x787b70 | (unique, 0x100003c6, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 186 | 0x787b70 | if ((unique, 0x100003c6, 1)) goto (ram, 0x787a58, 1) |  | (ram, 0x787a58, 1), (unique, 0x100003c6, 1) | inferred |
| 187 | 0x787b70 | (unique, 0x100003c7, 1) = phi((register, 0x40a0, 1), (unique, 0x0, 1)) | (unique, 0x100003c7, 1) | (register, 0x40a0, 1), (unique, 0x0, 1) | inferred |
| 188 | 0x787b70 | (unique, 0x100003c8, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (unique, 0x100003c8, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 189 | 0x787b70 | (unique, 0x100003c9, 4) = phi((ram, 0x98cf50, 4), (ram, 0x98cf50, 4)) | (unique, 0x100003c9, 4) | (ram, 0x98cf50, 4), (ram, 0x98cf50, 4) | inferred |
| 190 | 0x787b70 | (unique, 0x100003cd, 4) = phi((ram, 0x98cf54, 4), (ram, 0x98cf54, 4)) | (unique, 0x100003cd, 4) | (ram, 0x98cf54, 4), (ram, 0x98cf54, 4) | inferred |
| 191 | 0x787b70 | (unique, 0x100003d1, 4) = phi((ram, 0x98cf58, 4), (ram, 0x98cf58, 4)) | (unique, 0x100003d1, 4) | (ram, 0x98cf58, 4), (ram, 0x98cf58, 4) | inferred |
| 192 | 0x787b70 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 193 | 0x787b78 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0xd, 4) | inferred |
| 194 | 0x787b7c | if ((register, 0x108, 1)) goto (ram, 0x787ba0, 1) |  | (ram, 0x787ba0, 1), (register, 0x108, 1) | inferred |
| 195 | 0x787b80 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x787b80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 197 | 0x787b88 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 198 | 0x787b8c | if ((register, 0x100, 1)) goto (ram, 0x787bc4, 1) |  | (ram, 0x787bc4, 1), (register, 0x100, 1) | inferred |
| 199 | 0x787b90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x787b90 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 201 | 0x787b90 | (unique, 0xc000, 8) = ptradd((unique, 0x1000027e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 202 | 0x787ba0 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (const, 0xe, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0xe, 4) | inferred |
| 203 | 0x787ba4 | if ((register, 0x108, 1)) goto (ram, 0x787a58, 1) |  | (ram, 0x787a58, 1), (register, 0x108, 1) | inferred |
| 204 | 0x787ba8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x787ba8 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 206 | 0x787ba8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000028e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 207 | 0x787bb0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 208 | 0x787bb4 | if ((register, 0x100, 1)) goto (ram, 0x787bc4, 1) |  | (ram, 0x787bc4, 1), (register, 0x100, 1) | inferred |
| 209 | 0x787bb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x787bb8 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 211 | 0x787bb8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000029e, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029e, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 212 | 0x787bbc | (unique, 0x100003d5, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5020, 4)) | (unique, 0x100003d5, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 213 | 0x787bc0 | if ((unique, 0x100003d5, 1)) goto (ram, 0x787a58, 1) |  | (ram, 0x787a58, 1), (unique, 0x100003d5, 1) | inferred |
| 214 | 0x787bc0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 215 | 0x787bc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000046e, 8) | exact |
| 216 | 0x787bc8 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x787bc8 | (unique, 0x100002be, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 218 | 0x787bc8 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 219 | 0x787bc8 | (unique, 0x10000476, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 220 | 0x787bc8 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x68, 8)) | (register, 0x40b0, 8) | (unique, 0x10000476, 8), (const, 0x68, 8) | inferred |
| 221 | 0x787bd0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 222 | 0x787bd0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 223 | 0x787bd0 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x787bd0 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x787bd0 | (unique, 0x10000486, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 226 | 0x787bd0 | (unique, 0x10000496, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 227 | 0x787bd0 | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x68, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000486, 8), (const, 0x68, 8) | inferred |
| 228 | 0x787bd0 | (unique, 0x10000568, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x68, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000496, 8), (const, 0x68, 8) | inferred |
| 229 | 0x787bd0 | (unique, 0x100005d8, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 230 | 0x787bd0 | (unique, 0x100005e8, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x10000568, 8), (const, 0x0, 8) | inferred |
| 231 | 0x787bd0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100005d8, 8), (const, 0x4, 8) | inferred |
| 232 | 0x787bd0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005e8, 8), (const, 0x8, 8) | inferred |
| 233 | 0x787bd8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 234 | 0x787be0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 235 | 0x787be0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x787be4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 237 | 0x787be4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x787be8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 239 | 0x787bf0 | (unique, 0x2b00, 1) = float_less((unique, 0x100003cd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (unique, 0x100003cd, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x787bf0 | if ((unique, 0x2b00, 1)) goto (ram, 0x787a58, 1) |  | (ram, 0x787a58, 1), (unique, 0x2b00, 1) | inferred |
| 241 | 0x787bf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 242 | 0x787bf4 | (unique, 0x100002e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x787bf4 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 244 | 0x787bf4 | (unique, 0x10000578, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (unique, 0x100004a6, 8), (const, 0x0, 8) | inferred |
| 245 | 0x787bf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000578, 8), (const, 0x5a, 8) | inferred |
| 246 | 0x787bfc | (unique, 0x1d00, 1) = int_less((const, 0x7, 1), (unique, 0x10000694, 1)) | (unique, 0x1d00, 1) | (const, 0x7, 1), (unique, 0x10000694, 1) | inferred |
| 247 | 0x787bfc | if ((unique, 0x1d00, 1)) goto (ram, 0x787c14, 1) |  | (ram, 0x787c14, 1), (unique, 0x1d00, 1) | inferred |
| 248 | 0x787bfc | (unique, 0x10000694, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000694, 1) | (unique, 0x4a100, 1) | inferred |
| 249 | 0x787c10 | (unique, 0x2b00, 1) = float_less((unique, 0x100003d1, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (unique, 0x100003d1, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x787c10 | if ((unique, 0x2b00, 1)) goto (ram, 0x787a58, 1) |  | (ram, 0x787a58, 1), (unique, 0x2b00, 1) | inferred |
| 251 | 0x787c18 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0xd, 4) | inferred |
| 252 | 0x787c1c | if ((register, 0x108, 1)) goto (ram, 0x787cdc, 1) |  | (ram, 0x787cdc, 1), (register, 0x108, 1) | inferred |
| 253 | 0x787c20 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x787c20 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 255 | 0x787c20 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x130, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b6, 8), (const, 0x130, 8) | inferred |
| 256 | 0x787c28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 257 | 0x787c58 | (ram, 0x322ed0, 8)((unique, 0x23700, 8), (unique, 0x1000069d, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x31, 4), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x322ed0, 8), (unique, 0x23700, 8), (unique, 0x1000069d, 8), ... | inferred |
| 258 | 0x787c58 | (ram, 0x98cf50, 4) = indirect((unique, 0x100003c9, 4), (const, 0x15f, 4)) | (ram, 0x98cf50, 4) | (unique, 0x100003c9, 4), (const, 0x15f, 4) | inferred |
| 259 | 0x787c58 | (ram, 0x98cf54, 4) = indirect((unique, 0x100003cd, 4), (const, 0x15f, 4)) | (ram, 0x98cf54, 4) | (unique, 0x100003cd, 4), (const, 0x15f, 4) | inferred |
| 260 | 0x787c58 | (ram, 0x98cf58, 4) = indirect((unique, 0x100003d1, 4), (const, 0x15f, 4)) | (ram, 0x98cf58, 4) | (unique, 0x100003d1, 4), (const, 0x15f, 4) | inferred |
| 261 | 0x787c58 | (unique, 0x1000069d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000069d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 262 | 0x787c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x787c5c | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x787c5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030e, 8), (const, 0x5a0, 8) | inferred |
| 265 | 0x787c60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 266 | 0x787c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x787c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 268 | 0x787c6c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 269 | 0x787c70 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100006a5, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006a5, 8), ... | inferred |
| 270 | 0x787c70 | (ram, 0x98cf50, 4) = indirect((ram, 0x98cf50, 4), (const, 0x175, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (const, 0x175, 4) | inferred |
| 271 | 0x787c70 | (ram, 0x98cf54, 4) = indirect((ram, 0x98cf54, 4), (const, 0x175, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (const, 0x175, 4) | inferred |
| 272 | 0x787c70 | (ram, 0x98cf58, 4) = indirect((ram, 0x98cf58, 4), (const, 0x175, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (const, 0x175, 4) | inferred |
| 273 | 0x787c70 | (unique, 0x100006a5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006a5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 274 | 0x787c74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x787c74 | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x787c74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000336, 8), (const, 0x5a8, 8) | inferred |
| 277 | 0x787c78 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 278 | 0x787c78 | if ((unique, 0x31600, 1)) goto (ram, 0x787cd0, 1) |  | (ram, 0x787cd0, 1), (unique, 0x31600, 1) | inferred |
| 279 | 0x787c7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 280 | 0x787cac | (ram, 0x322ed0, 8)((unique, 0x23700, 8), (unique, 0x100006ad, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x31, 4), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x322ed0, 8), (unique, 0x23700, 8), (unique, 0x100006ad, 8), ... | inferred |
| 281 | 0x787cac | (ram, 0x98cf50, 4) = indirect((ram, 0x98cf50, 4), (const, 0x19f, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (const, 0x19f, 4) | inferred |
| 282 | 0x787cac | (ram, 0x98cf54, 4) = indirect((ram, 0x98cf54, 4), (const, 0x19f, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (const, 0x19f, 4) | inferred |
| 283 | 0x787cac | (ram, 0x98cf58, 4) = indirect((ram, 0x98cf58, 4), (const, 0x19f, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (const, 0x19f, 4) | inferred |
| 284 | 0x787cac | (unique, 0x100006ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006ad, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 285 | 0x787cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x787cb0 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x787cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034e, 8), (const, 0x5a8, 8) | inferred |
| 288 | 0x787cb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 289 | 0x787cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x787cbc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 291 | 0x787cc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 292 | 0x787cc4 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100006b5, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006b5, 8), ... | inferred |
| 293 | 0x787cc4 | (ram, 0x98cf50, 4) = indirect((ram, 0x98cf50, 4), (const, 0x1b5, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (const, 0x1b5, 4) | inferred |
| 294 | 0x787cc4 | (ram, 0x98cf54, 4) = indirect((ram, 0x98cf54, 4), (const, 0x1b5, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (const, 0x1b5, 4) | inferred |
| 295 | 0x787cc4 | (ram, 0x98cf58, 4) = indirect((ram, 0x98cf58, 4), (const, 0x1b5, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (const, 0x1b5, 4) | inferred |
| 296 | 0x787cc4 | (unique, 0x100006b5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006b5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 297 | 0x787cc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 298 | 0x787ccc | (ram, 0x322d20, 8)((unique, 0x23700, 8)) |  | (ram, 0x322d20, 8), (unique, 0x23700, 8) | inferred |
| 299 | 0x787ccc | (ram, 0x98cf50, 4) = indirect((ram, 0x98cf50, 4), (const, 0x1be, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (const, 0x1be, 4) | inferred |
| 300 | 0x787ccc | (ram, 0x98cf54, 4) = indirect((ram, 0x98cf54, 4), (const, 0x1be, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (const, 0x1be, 4) | inferred |
| 301 | 0x787ccc | (ram, 0x98cf58, 4) = indirect((ram, 0x98cf58, 4), (const, 0x1be, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (const, 0x1be, 4) | inferred |
| 302 | 0x787cd0 | (ram, 0x98cf50, 4) = phi((ram, 0x98cf50, 4), (ram, 0x98cf50, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (ram, 0x98cf50, 4) | inferred |
| 303 | 0x787cd0 | (ram, 0x98cf54, 4) = phi((ram, 0x98cf54, 4), (ram, 0x98cf54, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (ram, 0x98cf54, 4) | inferred |
| 304 | 0x787cd0 | (ram, 0x98cf58, 4) = phi((ram, 0x98cf58, 4), (ram, 0x98cf58, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (ram, 0x98cf58, 4) | inferred |
| 305 | 0x787cd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 306 | 0x787cd4 | (ram, 0x322d20, 8)((unique, 0x23700, 8)) |  | (ram, 0x322d20, 8), (unique, 0x23700, 8) | inferred |
| 307 | 0x787cd4 | (ram, 0x98cf50, 4) = indirect((ram, 0x98cf50, 4), (const, 0x1c7, 4)) | (ram, 0x98cf50, 4) | (ram, 0x98cf50, 4), (const, 0x1c7, 4) | inferred |
| 308 | 0x787cd4 | (ram, 0x98cf54, 4) = indirect((ram, 0x98cf54, 4), (const, 0x1c7, 4)) | (ram, 0x98cf54, 4) | (ram, 0x98cf54, 4), (const, 0x1c7, 4) | inferred |
| 309 | 0x787cd4 | (ram, 0x98cf58, 4) = indirect((ram, 0x98cf58, 4), (const, 0x1c7, 4)) | (ram, 0x98cf58, 4) | (ram, 0x98cf58, 4), (const, 0x1c7, 4) | inferred |
| 310 | 0x787cd8 | branch((ram, 0x787a58, 1)) |  | (ram, 0x787a58, 1) | inferred |
| 311 | 0x787ce0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x787ce0 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x787ce0 | (unique, 0x100004de, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 314 | 0x787ce0 | (unique, 0x10000590, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 315 | 0x787ce0 | (unique, 0x10000600, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 316 | 0x787ce0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000600, 8), (const, 0x18, 8) | inferred |
| 317 | 0x787ce8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 318 | 0x787ce8 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x787ce8 | (unique, 0x100004ee, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 320 | 0x787ce8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ee, 8), (const, 0xb4, 8) | inferred |
| 321 | 0x787cf0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003a6, 8) | exact |
| 322 | 0x787cf0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 323 | 0x787cf0 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 324 | 0x787cf0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 325 | 0x787cf8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x787cf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 327 | 0x787d00 | (unique, 0x10000652, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000652, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 328 | 0x787d00 | (unique, 0x1000065a, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000065a, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 329 | 0x787d00 | (unique, 0x10000662, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000662, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 330 | 0x787d00 | (unique, 0x10000142, 8) = piece((unique, 0x10000146, 4), (unique, 0x10000142, 4)) | (unique, 0x10000142, 8) | (unique, 0x10000146, 4), (unique, 0x10000142, 4) | inferred |
| 331 | 0x787d00 | (unique, 0x1000013e, 12) = piece((unique, 0x10000142, 8), (unique, 0x1000013e, 4)) | (unique, 0x1000013e, 12) | (unique, 0x10000142, 8), (unique, 0x1000013e, 4) | inferred |
| 332 | 0x787d00 | (unique, 0x1000013e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000013e, 4) | (const, 0x1b1, 4), (unique, 0x10000652, 8) | exact |
| 333 | 0x787d00 | (unique, 0x10000142, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000142, 4) | (const, 0x1b1, 4), (unique, 0x1000065a, 8) | exact |
| 334 | 0x787d00 | (unique, 0x10000146, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000146, 4) | (const, 0x1b1, 4), (unique, 0x10000662, 8) | exact |
| 335 | 0x787d04 | (register, 0x5020, 4) = float_add((unique, 0x100003c9, 4), (unique, 0x100003c9, 4)) | (register, 0x5020, 4) | (unique, 0x100003c9, 4), (unique, 0x100003c9, 4) | inferred |
| 336 | 0x787d08 | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 337 | 0x787d0c | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 338 | 0x787d10 | (register, 0x5020, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 339 | 0x787d14 | (register, 0x5040, 4) = float_mult((register, 0x5200, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 340 | 0x787d18 | (ram, 0x31c000, 8)((unique, 0x10000695, 8), (VARIABLE, 0x0, 12), (unique, 0x1000013e, 12)) |  | (ram, 0x31c000, 8), (unique, 0x10000695, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 341 | 0x787d18 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 342 | 0x787d18 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 343 | 0x787d18 | (ram, 0x98cf50, 4) = indirect((unique, 0x100003c9, 4), (const, 0x219, 4)) | (ram, 0x98cf50, 4) | (unique, 0x100003c9, 4), (const, 0x219, 4) | inferred |
| 344 | 0x787d18 | (ram, 0x98cf54, 4) = indirect((unique, 0x100003cd, 4), (const, 0x219, 4)) | (ram, 0x98cf54, 4) | (unique, 0x100003cd, 4), (const, 0x219, 4) | inferred |
| 345 | 0x787d18 | (ram, 0x98cf58, 4) = indirect((unique, 0x100003d1, 4), (const, 0x219, 4)) | (ram, 0x98cf58, 4) | (unique, 0x100003d1, 4), (const, 0x219, 4) | inferred |
| 346 | 0x787d18 | (unique, 0x10000695, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000695, 8) | (register, 0x4000, 8) | inferred |
| 347 | 0x787d1c | branch((ram, 0x787a58, 1)) |  | (ram, 0x787a58, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x787a04\n0x787a2c"]
    BB1["Block 1\n0x787a30\n0x787a34"]
    BB2["Block 2\n0x787a54\n0x787a70"]
    BB3["Block 3\n0x787a38\n0x787a40"]
    BB4["Block 4\n0x787a74\n0x787a74"]
    BB5["Block 5\n0x787a44\n0x787a48"]
    BB6["Block 6\n0x787a4c\n0x787a50"]
    BB7["Block 7\n0x787a78\n0x787a84"]
    BB8["Block 8\n0x787a98\n0x787ac0"]
    BB9["Block 9\n0x787ac4\n0x787ac8"]
    BB10["Block 10\n0x787acc\n0x787acc"]
    BB11["Block 11\n0x787ad0\n0x787b64"]
    BB12["Block 12\n0x787b68\n0x787b70"]
    BB13["Block 13\n0x787a88\n0x787a90"]
    BB14["Block 14\n0x787b70\n0x787b70"]
    BB15["Block 15\n0x787a58\n0x787a70"]
    BB16["Block 16\n0x787b74\n0x787b7c"]
    BB17["Block 17\n0x787ba0\n0x787ba4"]
    BB18["Block 18\n0x787a58\n0x787a70"]
    BB19["Block 19\n0x787ba8\n0x787bb4"]
    BB20["Block 20\n0x787bb8\n0x787bc0"]
    BB21["Block 21\n0x787b80\n0x787b8c"]
    BB22["Block 22\n0x787b90\n0x787b98"]
    BB23["Block 23\n0x787bc0\n0x787bc0"]
    BB24["Block 24\n0x787a58\n0x787a70"]
    BB25["Block 25\n0x787bc4\n0x787bf0"]
    BB26["Block 26\n0x787bf4\n0x787bfc"]
    BB27["Block 27\n0x787c00\n0x787c10"]
    BB28["Block 28\n0x787c14\n0x787c1c"]
    BB29["Block 29\n0x787cdc\n0x787d1c"]
    BB30["Block 30\n0x787c20\n0x787c78"]
    BB31["Block 31\n0x787c7c\n0x787ccc"]
    BB32["Block 32\n0x787cd0\n0x787cd8"]
    BB33["Block 33\n0x787a58\n0x787a70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB33
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB33
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB33
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x787a04 | 0x787a2c | 0 | 2 |
| 1 | 0x787a30 | 0x787a34 | 1 | 2 |
| 2 | 0x787a54 | 0x787a70 | 2 | 0 |
| 3 | 0x787a38 | 0x787a40 | 1 | 2 |
| 4 | 0x787a74 | 0x787a74 | 1 | 1 |
| 5 | 0x787a44 | 0x787a48 | 1 | 2 |
| 6 | 0x787a4c | 0x787a50 | 1 | 1 |
| 7 | 0x787a78 | 0x787a84 | 3 | 2 |
| 8 | 0x787a98 | 0x787ac0 | 1 | 2 |
| 9 | 0x787ac4 | 0x787ac8 | 1 | 1 |
| 10 | 0x787acc | 0x787acc | 2 | 2 |
| 11 | 0x787ad0 | 0x787b64 | 1 | 1 |
| 12 | 0x787b68 | 0x787b70 | 2 | 1 |
| 13 | 0x787a88 | 0x787a90 | 1 | 1 |
| 14 | 0x787b70 | 0x787b70 | 2 | 2 |
| 15 | 0x787a58 | 0x787a70 | 1 | 0 |
| 16 | 0x787b74 | 0x787b7c | 1 | 2 |
| 17 | 0x787ba0 | 0x787ba4 | 1 | 2 |
| 18 | 0x787a58 | 0x787a70 | 1 | 0 |
| 19 | 0x787ba8 | 0x787bb4 | 1 | 2 |
| 20 | 0x787bb8 | 0x787bc0 | 1 | 1 |
| 21 | 0x787b80 | 0x787b8c | 1 | 2 |
| 22 | 0x787b90 | 0x787b98 | 1 | 1 |
| 23 | 0x787bc0 | 0x787bc0 | 2 | 2 |
| 24 | 0x787a58 | 0x787a70 | 1 | 0 |
| 25 | 0x787bc4 | 0x787bf0 | 3 | 2 |
| 26 | 0x787bf4 | 0x787bfc | 1 | 2 |
| 27 | 0x787c00 | 0x787c10 | 1 | 2 |
| 28 | 0x787c14 | 0x787c1c | 2 | 2 |
| 29 | 0x787cdc | 0x787d1c | 1 | 1 |
| 30 | 0x787c20 | 0x787c78 | 1 | 2 |
| 31 | 0x787c7c | 0x787ccc | 1 | 1 |
| 32 | 0x787cd0 | 0x787cd8 | 2 | 1 |
| 33 | 0x787a58 | 0x787a70 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x787a04\n0x787a2f"]
    BB1["Block 1\n0x787a30\n0x787a37"]
    BB2["Block 2\n0x787a38\n0x787a43"]
    BB3["Block 3\n0x787a44\n0x787a4b"]
    BB4["Block 4\n0x787a4c\n0x787a53"]
    BB5["Block 5\n0x787a54\n0x787a57"]
    BB6["Block 6\n0x787a58\n0x787a73"]
    BB7["Block 7\n0x787a74\n0x787a77"]
    BB8["Block 8\n0x787a78\n0x787a87"]
    BB9["Block 9\n0x787a88\n0x787a93"]
    BB10["Block 10\n0x787a94\n0x787a97"]
    BB11["Block 11\n0x787a98\n0x787ac3"]
    BB12["Block 12\n0x787ac4\n0x787acb"]
    BB13["Block 13\n0x787acc\n0x787acf"]
    BB14["Block 14\n0x787ad0\n0x787b67"]
    BB15["Block 15\n0x787b68\n0x787b73"]
    BB16["Block 16\n0x787b74\n0x787b7f"]
    BB17["Block 17\n0x787b80\n0x787b8f"]
    BB18["Block 18\n0x787b90\n0x787b9b"]
    BB19["Block 19\n0x787b9c\n0x787b9f"]
    BB20["Block 20\n0x787ba0\n0x787ba7"]
    BB21["Block 21\n0x787ba8\n0x787bb7"]
    BB22["Block 22\n0x787bb8\n0x787bc3"]
    BB23["Block 23\n0x787bc4\n0x787bf3"]
    BB24["Block 24\n0x787bf4\n0x787bff"]
    BB25["Block 25\n0x787c00\n0x787c13"]
    BB26["Block 26\n0x787c14\n0x787c1f"]
    BB27["Block 27\n0x787c20\n0x787c7b"]
    BB28["Block 28\n0x787c7c\n0x787ccf"]
    BB29["Block 29\n0x787cd0\n0x787cdb"]
    BB30["Block 30\n0x787cdc\n0x787d1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB6
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB6
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB6
    BB20 -->|"CONDITIONAL JUMP"| BB6
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB6
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB6
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB6
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB6
    BB30 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x787a04 | 0x787a2f | 11 |
| 1 | 0x787a30 | 0x787a37 | 2 |
| 2 | 0x787a38 | 0x787a43 | 3 |
| 3 | 0x787a44 | 0x787a4b | 2 |
| 4 | 0x787a4c | 0x787a53 | 2 |
| 5 | 0x787a54 | 0x787a57 | 1 |
| 6 | 0x787a58 | 0x787a73 | 7 |
| 7 | 0x787a74 | 0x787a77 | 1 |
| 8 | 0x787a78 | 0x787a87 | 4 |
| 9 | 0x787a88 | 0x787a93 | 3 |
| 10 | 0x787a94 | 0x787a97 | 1 |
| 11 | 0x787a98 | 0x787ac3 | 11 |
| 12 | 0x787ac4 | 0x787acb | 2 |
| 13 | 0x787acc | 0x787acf | 1 |
| 14 | 0x787ad0 | 0x787b67 | 38 |
| 15 | 0x787b68 | 0x787b73 | 3 |
| 16 | 0x787b74 | 0x787b7f | 3 |
| 17 | 0x787b80 | 0x787b8f | 4 |
| 18 | 0x787b90 | 0x787b9b | 3 |
| 19 | 0x787b9c | 0x787b9f | 1 |
| 20 | 0x787ba0 | 0x787ba7 | 2 |
| 21 | 0x787ba8 | 0x787bb7 | 4 |
| 22 | 0x787bb8 | 0x787bc3 | 3 |
| 23 | 0x787bc4 | 0x787bf3 | 12 |
| 24 | 0x787bf4 | 0x787bff | 3 |
| 25 | 0x787c00 | 0x787c13 | 5 |
| 26 | 0x787c14 | 0x787c1f | 3 |
| 27 | 0x787c20 | 0x787c7b | 23 |
| 28 | 0x787c7c | 0x787ccf | 21 |
| 29 | 0x787cd0 | 0x787cdb | 3 |
| 30 | 0x787cdc | 0x787d1f | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 7 | 13 |
| 7 | 14 |
| 14 | 16 |
| 16 | 17 |
| 17 | 19 |
| 19 | 20 |
| 16 | 21 |
| 21 | 22 |
| 16 | 23 |
| 16 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 14 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bApplyForce | bool |
| parameter | nWheelPieceType | typedef uint8 uchar |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| call_arg | callee: (ram, 0x323550, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x322ed0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x322ed0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x322d20, 8) |
| call_arg | callee: (ram, 0x322d20, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |

## Call Graph

```mermaid
flowchart LR
    BurstTyre["BurstTyre"]
    AddAudioEvent_callee["AddAudioEvent"]
    BurstTyre -->|"call"| AddAudioEvent_callee
    SwitchVehicleToRealPhysics_callee["SwitchVehicleToRealPhysics"]
    BurstTyre -->|"call"| SwitchVehicleToRealPhysics_callee
    rand_callee["rand"]
    BurstTyre -->|"call"| rand_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    BurstTyre -->|"call"| ApplyMoveForce_callee
    rand_callee["rand"]
    BurstTyre -->|"call"| rand_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    BurstTyre -->|"call"| ApplyTurnForce_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    BurstTyre -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    BurstTyre -->|"call"| Add_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    BurstTyre -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    BurstTyre -->|"call"| Add_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    BurstTyre -->|"call"| _CEventKnockOffBike_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    BurstTyre -->|"call"| _CEventKnockOffBike_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    BurstTyre -->|"call"| ApplyTurnForce_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x787ab0` | No | Yes | AddAudioEvent |
| `SwitchVehicleToRealPhysics` | `CCarCtrl` | `0x323550` | `0x787ac8` | No | Yes | SwitchVehicleToRealPhysics |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x787adc` | No | Yes | rand |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x787b1c` | No | Yes | ApplyMoveForce |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x787b24` | No | Yes | rand |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x787b64` | No | Yes | ApplyTurnForce |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x787c58` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x787c70` | No | Yes | Add |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x787cac` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x787cc4` | No | Yes | Add |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x787ccc` | No | Yes | ~CEventKnockOffBike |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x787cd4` | No | Yes | ~CEventKnockOffBike |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x787d18` | No | Yes | ApplyTurnForce |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884d28` | — | — | INDIRECTION | No | Yes |
| `0x903c68` | — | — | DATA | No | Yes |
| `0x93bfa8` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
