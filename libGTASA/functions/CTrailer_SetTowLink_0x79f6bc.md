# Function: `SetTowLink`

> **Qualified Name:** `CTrailer::SetTowLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79f6bc` |
| **Signature** | `bool SetTowLink(CTrailer * this, CVehicle * pTractor, bool bWarpPosition)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x79f6bc` .. `0x79f8c3` |

## Function Metadata

**Comment:**

Trailer.cpp:526
DWARF DIE: 1183579
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetTowLink(CTrailer * this, CVehicle * pTractor, bool bWarpPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79f6bc
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: bool SetTowLink(CTrailer * this, CVehicle * pTractor, bool bWarpPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: UpdateTractorLink @ 0x31c5d0 | CVehicle
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: CTrailer * | CTrailer
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:526
   DWARF DIE: 1183579
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetTowLink(CTrailer * this, CVehicle * pTractor, bool
   bWarpPosition) */

bool __thiscall CTrailer::SetTowLink(CTrailer *this,CVehicle *pTractor,bool bWarpPosition)

{
  CSimpleTransform *pCVar1;
  CEntityInfo CVar2;
  byte bVar3;
  CVehicle *pCVar4;
  RwReal RVar5;
  bool bVar6;
  uint uVar7;
  CMatrix *pCVar8;
  float fVar9;
  float fVar10;
  ulonglong local_50;
  float local_48;
  ulonglong local_40;
  float local_38;
  
  if (pTractor == (CVehicle *)0x0) {
LAB_0079f888:
    bVar6 = false;
  }
  else {
                    /* Begin: inline int32 GetStatus(CEntity * this) */
    CVar2 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info;
    bVar3 = (byte)CVar2 >> 3;
    if (10 < bVar3) {
      return false;
    }
    if ((1 << (ulong)bVar3 & 0x418U) == 0) {
      return false;
    }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
         (CEntityInfo)((byte)CVar2 & 7 | 0x50);
    (this->super_CAutomobile).super_CVehicle.m_pTowingVehicle = pTractor;
    CEntity::RegisterReference
              ((CEntity *)pTractor,
               (CEntity **)&(this->super_CAutomobile).super_CVehicle.m_pTowingVehicle);
    pTractor->m_pVehicleBeingTowed = (CVehicle *)this;
    CEntity::RegisterReference((CEntity *)this,(CEntity **)&pTractor->m_pVehicleBeingTowed);
    CPhysical::RemoveFromMovingList((CPhysical *)this);
    CPhysical::RemoveFromMovingList(&pTractor->super_CPhysical);
    CPhysical::AddToMovingList((CPhysical *)this);
    CPhysical::AddToMovingList(&pTractor->super_CPhysical);
    if (bWarpPosition) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CVector vecTowHitchPos@[???]
                       Unresolved local var: CVector vecTowBarPos@[???] */
      if (-1000.0 < this->m_fSupportExtension) {
        this->m_fSupportExtension = 0.0;
      }
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      pCVar8 = (pTractor->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar8 == (CMatrix *)0x0) {
        fVar9 = (pTractor->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
        pCVar8 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                 super_CPlaceable.m_pMat;
        if (pCVar8 != (CMatrix *)0x0) goto LAB_0079f78c;
LAB_0079f7c8:
        (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
        m_transform.m_heading = fVar9;
      }
      else {
        fVar9 = atan2f(-pCVar8->xy,pCVar8->yy);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
        pCVar8 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                 super_CPlaceable.m_pMat;
        if (pCVar8 == (CMatrix *)0x0) goto LAB_0079f7c8;
LAB_0079f78c:
        CMatrix::SetRotateZOnly(pCVar8,fVar9);
      }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_40 = 0;
      local_38 = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_50 = 0;
      local_48 = 0.0;
      uVar7 = (*(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable._vptr_CPlaceable[0x3c])(this,&local_50,1,this);
      if (((uVar7 & 1) == 0) ||
         (uVar7 = (*(pTractor->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
                    [0x3d])(pTractor,&local_40,1,this), (uVar7 & 1) == 0)) goto LAB_0079f888;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      local_50._0_4_ = (float)local_50 - (pCVar1->m_translate).super_RwV3d.x;
      local_50._4_4_ = local_50._4_4_ - (pCVar1->m_translate).super_RwV3d.y;
      fVar10 = (float)local_40 - (float)local_50;
      fVar9 = local_40._4_4_ - local_50._4_4_;
      local_48 = local_48 - (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      if (pCVar8 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
        m_transform.m_translate.super_RwV3d.x = fVar10;
        (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
        m_transform.m_translate.super_RwV3d.y = fVar9;
        (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
        m_transform.m_translate.super_RwV3d.z = local_38 - local_48;
      }
      else {
        pCVar8->tx = fVar10;
        ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
        m_pMat)->ty = fVar9;
        ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
        m_pMat)->tz = local_38 - local_48;
      }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z =
           (pTractor->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      RVar5 = (pTractor->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      pCVar4 = &(this->super_CAutomobile).super_CVehicle;
      (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
           (pTractor->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar5;
      CAutomobile::PlaceOnRoadProperly(&this->super_CAutomobile);
    }
    else {
      CVehicle::UpdateTractorLink(pTractor,true,false);
    }
    CAEVehicleAudioEntity::AddAudioEvent(&pTractor->m_VehicleAudioEntity,0x71,0.0);
    bVar6 = true;
  }
  return bVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79f6bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x79f6dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x79f6dc` | **CBRANCH** | `` | `(ram, 0x79f888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x79f6e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x79f6e0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79f6e0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79f6e0` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79f6e0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79f6e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ef, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79f6e8` | **INT_ZEXT** | `(unique, 0x1000007d, 8)` | `(unique, 0x100000a3, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x79f6e8` | **INT_RIGHT** | `(unique, 0x100000a3, 1)` | `(unique, 0x100008cd, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x79f6e8` | **CAST** | `(unique, 0x100008cd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x79f6f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xa, 1), (unique, 0x100000a3, 1)` | Unsigned integer less-than (<) |
| 13 | `0x79f6f0` | **CBRANCH** | `` | `(ram, 0x79f88c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x79f6f8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x1000007d, 8)` | Left bit shift |
| 15 | `0x79f700` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x418, 4)` | Bitwise AND |
| 16 | `0x79f704` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x79f704` | **CBRANCH** | `` | `(ram, 0x79f88c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x79f70c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x79f70c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x79f70c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000117, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x79f710` | **INT_AND** | `(unique, 0x100000a6, 1)` | `(unique, 0x100008ce, 1), (const, 0x7, 1)` | Bitwise AND |
| 22 | `0x79f710` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000a6, 1), (const, 0x50, 1)` | Bitwise OR |
| 23 | `0x79f710` | **CAST** | `(unique, 0x100008ce, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 24 | `0x79f718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100008cf, 1)` | Store value to memory address |
| 25 | `0x79f718` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x79f718` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x79f718` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x79f718` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79f718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x79f718` | **CAST** | `(unique, 0x100008cf, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 31 | `0x79f71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 32 | `0x79f71c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x79f71c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79f71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x79f720` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100008d0, 8), (unique, 0x100008d8, 8)` | Direct function call |
| 36 | `0x79f720` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x79f720` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x79f720` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x79f720` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x79f720` | **CAST** | `(unique, 0x100008d0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x79f720` | **CAST** | `(unique, 0x100008d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x79f724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x79f72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008e0, 8)` | Store value to memory address |
| 44 | `0x79f72c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x79f72c` | **CAST** | `(unique, 0x100008e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x79f730` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100008e8, 8), (unique, 0x100008f0, 8)` | Direct function call |
| 47 | `0x79f730` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x79f730` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x79f730` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x79f730` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x79f730` | **CAST** | `(unique, 0x100008e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x79f730` | **CAST** | `(unique, 0x100008f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x79f738` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x100008f8, 8)` | Direct function call |
| 54 | `0x79f738` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x79f738` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x79f738` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x79f738` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x79f738` | **CAST** | `(unique, 0x100008f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x79f740` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x10000900, 8)` | Direct function call |
| 60 | `0x79f740` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x79f740` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x79f740` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x79f740` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x79f740` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x79f748` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x10000908, 8)` | Direct function call |
| 66 | `0x79f748` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x79f748` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x79f748` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x79f748` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x79f748` | **CAST** | `(unique, 0x10000908, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x79f750` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x10000910, 8)` | Direct function call |
| 72 | `0x79f750` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x79f750` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x79f750` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x79f750` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x79f750` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x79f754` | **CBRANCH** | `` | `(ram, 0x79f794, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 78 | `0x79f75c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x79f75c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x79f768` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc47a0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 81 | `0x79f768` | **CBRANCH** | `` | `(ram, 0x79f770, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x79f76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x79f76c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc2c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x79f770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x79f770` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x79f770` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x79f770` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x79f770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x79f774` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 90 | `0x79f774` | **CBRANCH** | `` | `(ram, 0x79f7bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x79f778` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 92 | `0x79f778` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x79f778` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x79f778` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x79f77c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 96 | `0x79f780` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 97 | `0x79f784` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x79f784` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x79f784` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x79f784` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x79f784` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x79f784` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x79f784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000247, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x79f788` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x79f788` | **CBRANCH** | `` | `(ram, 0x79f7c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x79f78c` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 107 | `0x79f78c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x79f78c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x79f790` | **BRANCH** | `` | `(ram, 0x79f7cc, 1)` | Unconditional jump to target address |
| 110 | `0x79f7a0` | **CALL** | `` | `(ram, 0x31c5d0, 8), (register, 0x4008, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 111 | `0x79f7a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x79f7a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x79f7a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x79f7a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x79f7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x79f7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x79f7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x79f7a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x79f7a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x79f7b0` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x71, 4), (const, 0...` | Direct function call |
| 121 | `0x79f7b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x79f7b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x79f7b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x79f7b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x79f7b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 126 | `0x79f7b8` | **BRANCH** | `` | `(ram, 0x79f88c, 1)` | Unconditional jump to target address |
| 127 | `0x79f7bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x79f7bc` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x79f7bc` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x79f7bc` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x79f7bc` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x10000287, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x79f7bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000297, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x79f7c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x79f7c0` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x79f7c0` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x79f7c0` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x79f7c0` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x79f7c0` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x79f7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x79f7c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x79f7c4` | **CBRANCH** | `` | `(ram, 0x79f78c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 142 | `0x79f7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 143 | `0x79f7c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x79f7c8` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x79f7c8` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x79f7c8` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x79f7c8` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x79f7c8` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x79f7c8` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x10000347, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x79f7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000357, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x79f7cc` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x79f7d0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 153 | `0x79f7d4` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 154 | `0x79f7d8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x79f7dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000823, 8)` | Load value from memory address |
| 156 | `0x79f7dc` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x79f7dc` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x79f7dc` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x100007c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x79f7dc` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100007e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x79f7dc` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x10000803, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x79f7dc` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x10000813, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x79f7ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x79f7ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x79f7f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x8, 8), (co...` | Indirect (virtual/computed) function call |
| 165 | `0x79f7f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x79f7f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x79f7f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x79f7f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x79f7f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 170 | `0x79f7f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 171 | `0x79f7f8` | **CBRANCH** | `` | `(ram, 0x79f888, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x79f7fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000080b, 8)` | Load value from memory address |
| 173 | `0x79f7fc` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x79f7fc` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x79f7fc` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x79f7fc` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(unique, 0x100007eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x79f800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x79f80c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x79f80c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x79f814` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 181 | `0x79f814` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x79f814` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x79f814` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x79f814` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x79f818` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 186 | `0x79f818` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 187 | `0x79f818` | **CBRANCH** | `` | `(ram, 0x79f888, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x79f81c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x79f81c` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x79f81c` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x79f81c` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x79f81c` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x79f81c` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x79f81c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x79f820` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x79f820` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x79f820` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x79f820` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x79f820` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x79f820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000041f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x79f824` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x79f824` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x79f828` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x79f828` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x79f82c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x79f830` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 207 | `0x79f834` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x79f834` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008bd, 8), (unique, 0x100008c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x79f834` | **COPY** | `(unique, 0x100008bd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 210 | `0x79f834` | **COPY** | `(unique, 0x100008c5, 8)` | `(unique, 0x10000918, 8)` | Direct copy/assignment of a value |
| 211 | `0x79f834` | **CAST** | `(unique, 0x10000918, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 212 | `0x79f838` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f3, 8)` | Load value from memory address |
| 213 | `0x79f838` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x79f838` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x79f838` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x100007d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x79f840` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 217 | `0x79f844` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x79f844` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x79f844` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x10000447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x79f844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000457, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x79f848` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 222 | `0x79f84c` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 223 | `0x79f850` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x79f850` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x79f850` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x79f850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x79f854` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 228 | `0x79f85c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 229 | `0x79f860` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 230 | `0x79f868` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 231 | `0x79f86c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 232 | `0x79f86c` | **CBRANCH** | `` | `(ram, 0x79f8a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 233 | `0x79f870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5040, 4)` | Store value to memory address |
| 234 | `0x79f874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x79f874` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x79f874` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x79f874` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x79f874` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x79f874` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x79f874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x79f878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 242 | `0x79f878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x79f87c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x79f87c` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x79f87c` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x100004ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x79f87c` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x1000050f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x79f87c` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000051f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x79f87c` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x1000052f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x79f87c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x79f880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 251 | `0x79f880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x79f884` | **BRANCH** | `` | `(ram, 0x79f8a8, 1)` | Unconditional jump to target address |
| 253 | `0x79f888` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 254 | `0x79f88c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x79f89c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 256 | `0x79f89c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 257 | `0x79f89c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 258 | `0x79f89c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 259 | `0x79f89c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 260 | `0x79f89c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 261 | `0x79f8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fb, 8), (register, 0x5040, 4)` | Store value to memory address |
| 262 | `0x79f8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 263 | `0x79f8a0` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x79f8a0` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x79f8a0` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x79f8a0` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x1000055f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x79f8a0` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x10000577, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x79f8a0` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x10000587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x79f8a0` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x10000597, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x79f8a0` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x100005a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x79f8a0` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100005b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x79f8a0` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x79f8a0` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x100005d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x79f8a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x79f8a0` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x100005f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x79f8a0` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x1000060f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x79f8a0` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(unique, 0x1000061f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x79f8a0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000062f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x79f8a0` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x1000056f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x79f8a0` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(unique, 0x100007d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x79f8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 282 | `0x79f8a4` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x79f8a4` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x10000647, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x79f8a4` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x10000657, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x79f8a4` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x10000667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x79f8a4` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x79f8a4` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x10000687, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x79f8a4` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x79f8a4` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x100006a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x79f8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x79f8a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x79f8a8` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x79f8a8` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x100006cf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x79f8a8` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x100006df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x79f8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x79f8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 297 | `0x79f8b0` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x79f8b0` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x10000707, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x79f8b0` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x10000717, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x79f8b0` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x10000727, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x79f8b0` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x79f8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000747, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x79f8b4` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x79f8b4` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x10000835, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x79f8b4` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x1000083d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x79f8b4` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x79f8b4` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x79f8b4` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x10000855, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x79f8b4` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x1000085d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x79f8b4` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000865, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x79f8b4` | **LOAD** | `(unique, 0x10000875, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084d, 8)` | Load value from memory address |
| 312 | `0x79f8b4` | **LOAD** | `(unique, 0x10000879, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086d, 8)` | Load value from memory address |
| 313 | `0x79f8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000895, 8), (unique, 0x10000875, 4)` | Store value to memory address |
| 314 | `0x79f8b8` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x79f8b8` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x1000077f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x79f8b8` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x10000797, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x79f8b8` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x1000087d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x79f8b8` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000885, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x79f8b8` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x1000088d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x79f8b8` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0x10000797, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x79f8b8` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x1000089d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x79f8b8` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0x100008a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x79f8b8` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x100008ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x79f8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b5, 8), (unique, 0x10000879, 4)` | Store value to memory address |
| 325 | `0x79f8bc` | **CALL** | `` | `(ram, 0x32f7f0, 8), (unique, 0x10000920, 8)` | Direct function call |
| 326 | `0x79f8bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x79f8bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5060, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x79f8bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x79f8bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x79f8bc` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x79f8c0` | **BRANCH** | `` | `(ram, 0x79f7a4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 578 | 1961 | 1383 |
| pCVar1 | (unique, 0x100008bd, 8) | ? | — | 578 | 2112 | 1534 |
| pCVar1 | (unique, 0x100008c5, 8) | ? | — | 578 | 2113 | 1535 |
| bVar3 | (unique, 0x100000a3, 1) | ? | — | 32 | 1641 | 1609 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 28 | 2115 | 2087 |
| RVar5 | (unique, 0x10000879, 4) | ? | — | 2102 | 2111 | 9 |
| pCVar4 | (unique, 0x10000797, 8) | ? | — | 2062 | 2107 | 45 |
| uVar7 | (register, 0x4000, 4) | ? | — | 193 | 195 | 2 |
| uVar7 | (register, 0x4000, 4) | ? | — | 215 | 217 | 2 |
| bVar6 | (register, 0x4000, 1) | ? | — | 783 | 1841 | 1058 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1839 | 1841 | 2 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1840 | 1841 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 169 | 967 | 798 |
| fVar9 | (register, 0x5000, 4) | ? | — | 417 | 966 | 549 |
| fVar9 | (register, 0x5000, 4) | ? | — | 163 | 967 | 804 |
| fVar9 | (register, 0x5000, 4) | ? | — | 419 | 967 | 548 |
| fVar9 | (register, 0x5020, 4) | ? | — | 324 | 411 | 87 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 169 | 809 | 640 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 165 | 809 | 644 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 425 | 809 | 384 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 142 | 1883 | 1741 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 222 | 1954 | 1732 |
| fVar10 | (register, 0x5040, 4) | ? | — | 313 | 409 | 96 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1656 | 1656 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1656 | 1657 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1657 | 1658 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1658 | 1659 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1659 | 1660 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1660 | 1661 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1661 | 1662 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1662 | 1669 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1668 | 1669 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1668 | 1668 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 179 | 1665 | 1486 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1665 | 1666 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1650 | 1666 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1655 | 1667 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1667 | 1669 | 2 |
| this | (register, 0x4000, 8) | ? | — | 193 | 2127 | 1934 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1715 | 1715 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1715 | 1716 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1716 | 1717 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1717 | 1718 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1718 | 1719 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1719 | 1720 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1720 | 1721 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1721 | 1728 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1727 | 1728 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1727 | 1727 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 176 | 1724 | 1548 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1724 | 1725 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 336 | 1726 | 1390 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1726 | 1728 | 2 |
| local_48 | (register, 0x5060, 4) | ? | — | 329 | 1686 | 1357 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1675 | 1675 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1675 | 1676 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1676 | 1677 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1677 | 1678 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1678 | 1679 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1679 | 1680 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1680 | 1681 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1681 | 1688 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1687 | 1688 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1687 | 1687 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 182 | 1684 | 1502 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1684 | 1685 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 329 | 1685 | 1356 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1686 | 1688 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1696 | 1696 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1696 | 1697 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1697 | 1698 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1698 | 1699 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1699 | 1700 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1700 | 1701 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1701 | 1702 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1702 | 1709 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1708 | 1709 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1708 | 1708 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 173 | 1705 | 1532 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1705 | 1706 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1694 | 1707 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1707 | 1709 | 2 |
| pTractor | (register, 0x4008, 8) | ? | — | 25 | 2125 | 2100 |
| bWarpPosition | (register, 0x4010, 1) | ? | — | 109 | 109 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrailer * | 1 |
| pTractor | CVehicle * | 1 |
| bWarpPosition | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x79f834 | PTRSUB@0x79f838, PTRSUB@0x79f844, PTRSUB@0x79f850 |
| bVar6 | (register, 0x4000, 1) | 0x79f88c | COPY@0x79f89c |
| fVar9 | (register, 0x5000, 4) | 0x79f78c | CALL@0x79f78c |
| fVar9 | (register, 0x5000, 4) | 0x79f7c8 | STORE@0x79f7c8 |
| pCVar8 | (register, 0x4000, 8) | 0x79f78c | CALL@0x79f78c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x79f7a4 | INDIRECT@0x79f7b0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x79f7a4 | INDIRECT@0x79f7b0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x79f7a4 | INDIRECT@0x79f7b0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x79f7a4 | INDIRECT@0x79f7b0 |

### SSA Def-Use Graph

Nodes: 84 | Edges: 218

## Decompiler AST

Nodes: 690 | Edges: 689

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79f6bc | — |
| block_1 | BlockNode | B1 | 0x79f6e0 | — |
| block_2 | BlockNode | B2 | 0x79f88c | — |
| block_3 | BlockNode | B3 | 0x79f6f4 | — |
| block_4 | BlockNode | B4 | 0x79f88c | — |
| block_5 | BlockNode | B5 | 0x79f708 | — |
| block_6 | BlockNode | B6 | 0x79f794 | — |
| block_7 | BlockNode | B7 | 0x79f758 | — |
| block_8 | BlockNode | B8 | 0x79f76c | — |
| block_9 | BlockNode | B9 | 0x79f770 | — |
| block_10 | BlockNode | B10 | 0x79f7bc | — |
| block_11 | BlockNode | B11 | 0x79f778 | — |
| block_12 | BlockNode | B12 | 0x79f78c | — |
| block_13 | BlockNode | B13 | 0x79f7c8 | — |
| block_14 | BlockNode | B14 | 0x79f7cc | — |
| block_15 | BlockNode | B15 | 0x79f7fc | — |
| block_16 | BlockNode | B16 | 0x79f888 | — |
| block_17 | BlockNode | B17 | 0x79f81c | — |
| block_18 | BlockNode | B18 | 0x79f834 | — |
| block_19 | BlockNode | B19 | 0x79f834 | — |
| block_20 | BlockNode | B20 | 0x79f8a0 | — |
| block_21 | BlockNode | B21 | 0x79f870 | — |
| block_22 | BlockNode | B22 | 0x79f8a8 | — |
| block_23 | BlockNode | B23 | 0x79f7a4 | — |
| block_24 | BlockNode | B24 | 0x79f88c | — |
| stmt_0 | StmtNode | assignment | 0x79f6bc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79f6dc | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x79f6dc | 2 |
| expr_5 | ExprNode | None (ram, 0x79f888, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x79f6e0 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79f6e0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79f6e0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79f6e0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79f6e0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79f6e0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ef, 8), (const, 0x5a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79f6e8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x100000a3, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x79f6e8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x100008cd, 1), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x79f6e8 | 11 |
| expr_23 | ExprNode | (unique, 0x100008cd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x79f6f0 | 12 |
| expr_25 | ExprNode | (unique, 0x1d00, 1) (const, 0xa, 1), (unique, 0x100000a3, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x79f6f0 | 13 |
| expr_27 | ExprNode | None (ram, 0x79f88c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x79f6f8 | 14 |
| expr_29 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79f700 | 15 |
| expr_31 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x418, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x79f704 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x79f704 | 17 |
| expr_35 | ExprNode | None (ram, 0x79f88c, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x79f70c | 18 |
| expr_37 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79f70c | 19 |
| expr_39 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79f70c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000117, 8), (const, 0x638, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79f710 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a6, 1) (unique, 0x100008ce, 1), (const, 0x7, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x79f710 | 22 |
| expr_45 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000a6, 1), (const, 0x50, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x79f710 | 23 |
| expr_47 | ExprNode | (unique, 0x100008ce, 1) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | store | 0x79f718 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100008cf, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x79f718 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x79f718 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x79f718 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x79f718 | 28 |
| expr_57 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79f718 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015f, 8), (const, 0x5a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x79f718 | 30 |
| expr_61 | ExprNode | (unique, 0x100008cf, 1) (unique, 0x74700, 1) | — | — |
| stmt_62 | StmtNode | store | 0x79f71c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x79f71c | 32 |
| expr_65 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x79f71c | 33 |
| expr_67 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79f71c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8), (const, 0x638, 8) | — | — |
| stmt_70 | StmtNode | call | 0x79f720 | 35 |
| expr_71 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100008d0, 8), (unique, 0x100008d8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x79f720 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x50, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x79f720 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x50, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x79f720 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x79f720 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x50, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x79f720 | 40 |
| expr_81 | ExprNode | (unique, 0x100008d0, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79f720 | 41 |
| expr_83 | ExprNode | (unique, 0x100008d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x79f724 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x640, 8) | — | — |
| stmt_86 | StmtNode | store | 0x79f72c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008e0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x79f72c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x640, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x79f72c | 45 |
| expr_91 | ExprNode | (unique, 0x100008e0, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | call | 0x79f730 | 46 |
| expr_93 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100008e8, 8), (unique, 0x100008f0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79f730 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x79f730 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x79f730 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x79f730 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x79f730 | 51 |
| expr_103 | ExprNode | (unique, 0x100008e8, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x79f730 | 52 |
| expr_105 | ExprNode | (unique, 0x100008f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | call | 0x79f738 | 53 |
| expr_107 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x100008f8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x79f738 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x79f738 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x79f738 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x79f738 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x79f738 | 58 |
| expr_117 | ExprNode | (unique, 0x100008f8, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | call | 0x79f740 | 59 |
| expr_119 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x10000900, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x79f740 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x62, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x79f740 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x62, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x79f740 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x62, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x79f740 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x62, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x79f740 | 64 |
| expr_129 | ExprNode | (unique, 0x10000900, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | call | 0x79f748 | 65 |
| expr_131 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x10000908, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x79f748 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x65, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x79f748 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x79f748 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x65, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x79f748 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x79f748 | 70 |
| expr_141 | ExprNode | (unique, 0x10000908, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | call | 0x79f750 | 71 |
| expr_143 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x10000910, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x79f750 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x68, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x79f750 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x68, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x79f750 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x68, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x79f750 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x68, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x79f750 | 76 |
| expr_153 | ExprNode | (unique, 0x10000910, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x79f754 | 77 |
| expr_155 | ExprNode | None (ram, 0x79f794, 1), (register, 0x4010, 1) | — | — |
| stmt_156 | StmtNode | load | 0x79f75c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x79f75c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x79f768 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (const, 0xc47a0000, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x79f768 | 81 |
| expr_163 | ExprNode | None (ram, 0x79f770, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | store | 0x79f76c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x79f76c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc2c, 8) | — | — |
| stmt_168 | StmtNode | load | 0x79f770 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x79f770 | 85 |
| expr_171 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x79f770 | 86 |
| expr_173 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x79f770 | 87 |
| expr_175 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x79f770 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001df, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x79f774 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x79f774 | 90 |
| expr_181 | ExprNode | None (ram, 0x79f7bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | load | 0x79f778 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_184 | StmtNode | load | 0x79f778 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x79f778 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x79f778 | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x79f77c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | call | 0x79f780 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_194 | StmtNode | load | 0x79f784 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x79f784 | 98 |
| expr_197 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x79f784 | 99 |
| expr_199 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x79f784 | 100 |
| expr_201 | ExprNode | (unique, 0x10000227, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x79f784 | 101 |
| expr_203 | ExprNode | (unique, 0x10000237, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x79f784 | 102 |
| expr_205 | ExprNode | (unique, 0x10000247, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x79f784 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000247, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x79f788 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x79f788 | 105 |
| expr_211 | ExprNode | None (ram, 0x79f7c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | call | 0x79f78c | 106 |
| expr_213 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x79f78c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x79f78c | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x79f790 | 109 |
| expr_219 | ExprNode | None (ram, 0x79f7cc, 1) | — | — |
| stmt_220 | StmtNode | call | 0x79f7a0 | 110 |
| expr_221 | ExprNode | None (ram, 0x31c5d0, 8), (register, 0x4008, 8), (const, 0x1, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x79f7a0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1b1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x79f7a0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1b1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x79f7a0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1b1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x79f7a0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1b1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x79f7a4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x79f7a4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x79f7a4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x79f7a4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x79f7a4 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x198, 8) | — | — |
| stmt_240 | StmtNode | call | 0x79f7b0 | 120 |
| expr_241 | ExprNode | None (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x71, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x79f7b0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x17e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x79f7b0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x17e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x79f7b0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x79f7b0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x79f7b4 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x79f7b8 | 126 |
| expr_253 | ExprNode | None (ram, 0x79f88c, 1) | — | — |
| stmt_254 | StmtNode | load | 0x79f7bc | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x79f7bc | 128 |
| expr_257 | ExprNode | (unique, 0x10000267, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x79f7bc | 129 |
| expr_259 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x79f7bc | 130 |
| expr_261 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x79f7bc | 131 |
| expr_263 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000287, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x79f7bc | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000297, 8), (const, 0xc, 8) | — | — |
| stmt_266 | StmtNode | load | 0x79f7c0 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x79f7c0 | 134 |
| expr_269 | ExprNode | (unique, 0x100002af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x79f7c0 | 135 |
| expr_271 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x79f7c0 | 136 |
| expr_273 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x79f7c0 | 137 |
| expr_275 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x79f7c0 | 138 |
| expr_277 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x79f7c0 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ef, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x79f7c4 | 140 |
| expr_281 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x79f7c4 | 141 |
| expr_283 | ExprNode | None (ram, 0x79f78c, 1), (unique, 0x31400, 1) | — | — |
| stmt_284 | StmtNode | store | 0x79f7c8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x79f7c8 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x79f7c8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x79f7c8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000317, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x79f7c8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000327, 8) (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x79f7c8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000337, 8) (unique, 0x10000327, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x79f7c8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000347, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x79f7c8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000357, 8) (unique, 0x10000347, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x79f7c8 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000357, 8), (const, 0xc, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x79f7cc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x79f7d0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x79f7d4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x79f7d8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | load | 0x79f7dc | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000823, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x79f7dc | 156 |
| expr_313 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x79f7dc | 157 |
| expr_315 | ExprNode | (unique, 0x100007c1, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x79f7dc | 158 |
| expr_317 | ExprNode | (unique, 0x100007e3, 8) (unique, 0x100007c1, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x79f7dc | 159 |
| expr_319 | ExprNode | (unique, 0x10000803, 8) (unique, 0x100007e3, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x79f7dc | 160 |
| expr_321 | ExprNode | (unique, 0x10000813, 8) (unique, 0x10000803, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x79f7dc | 161 |
| expr_323 | ExprNode | (unique, 0x10000823, 8) (unique, 0x10000813, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | load | 0x79f7ec | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x79f7ec | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | call | 0x79f7f4 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_330 | StmtNode | assignment | 0x79f7f4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x79f7f4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x79f7f4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xc1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x79f7f4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x79f7f8 | 169 |
| expr_339 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x79f7f8 | 170 |
| expr_341 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x79f7f8 | 171 |
| expr_343 | ExprNode | None (ram, 0x79f888, 1), (unique, 0x30c00, 1) | — | — |
| stmt_344 | StmtNode | load | 0x79f7fc | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000080b, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x79f7fc | 173 |
| expr_347 | ExprNode | (unique, 0x10000377, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x79f7fc | 174 |
| expr_349 | ExprNode | (unique, 0x100007c9, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x79f7fc | 175 |
| expr_351 | ExprNode | (unique, 0x100007eb, 8) (unique, 0x100007c9, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x79f7fc | 176 |
| expr_353 | ExprNode | (unique, 0x1000080b, 8) (unique, 0x100007eb, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x79f800 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_356 | StmtNode | load | 0x79f80c | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x79f80c | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | call | 0x79f814 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_362 | StmtNode | assignment | 0x79f814 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x79f814 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x79f814 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xd7, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x79f814 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x79f818 | 185 |
| expr_371 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x79f818 | 186 |
| expr_373 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x79f818 | 187 |
| expr_375 | ExprNode | None (ram, 0x79f888, 1), (unique, 0x30c00, 1) | — | — |
| stmt_376 | StmtNode | load | 0x79f81c | 188 |
| expr_377 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x79f81c | 189 |
| expr_379 | ExprNode | (unique, 0x10000387, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x79f81c | 190 |
| expr_381 | ExprNode | (unique, 0x10000397, 8) (unique, 0x10000387, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x79f81c | 191 |
| expr_383 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x10000397, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x79f81c | 192 |
| expr_385 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x100003a7, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x79f81c | 193 |
| expr_387 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100003b7, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x79f81c | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c7, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x79f820 | 195 |
| expr_391 | ExprNode | (unique, 0x100003df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x79f820 | 196 |
| expr_393 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x100003df, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x79f820 | 197 |
| expr_395 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x100003ef, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x79f820 | 198 |
| expr_397 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x100003ff, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x79f820 | 199 |
| expr_399 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x1000040f, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x79f820 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000041f, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x79f824 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x79f824 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x79f828 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x79f828 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x79f82c | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x79f830 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x79f834 | 207 |
| expr_415 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x79f834 | 208 |
| expr_417 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100008bd, 8), (unique, 0x100008c5, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x79f834 | 209 |
| expr_419 | ExprNode | (unique, 0x100008bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x79f834 | 210 |
| expr_421 | ExprNode | (unique, 0x100008c5, 8) (unique, 0x10000918, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x79f834 | 211 |
| expr_423 | ExprNode | (unique, 0x10000918, 8) (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | load | 0x79f838 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100007f3, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x79f838 | 213 |
| expr_427 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x79f838 | 214 |
| expr_429 | ExprNode | (unique, 0x100007d1, 8) (unique, 0x1000043f, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x79f838 | 215 |
| expr_431 | ExprNode | (unique, 0x100007f3, 8) (unique, 0x100007d1, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x79f840 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | load | 0x79f844 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x79f844 | 218 |
| expr_437 | ExprNode | (unique, 0x10000447, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x79f844 | 219 |
| expr_439 | ExprNode | (unique, 0x10000457, 8) (unique, 0x10000447, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x79f844 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000457, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x79f848 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x79f84c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | load | 0x79f850 | 223 |
| expr_447 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x79f850 | 224 |
| expr_449 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x79f850 | 225 |
| expr_451 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x1000046f, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x79f850 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000047f, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x79f854 | 227 |
| expr_455 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x79f85c | 228 |
| expr_457 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x79f860 | 229 |
| expr_459 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffb8, 4), (register, 0x50a0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x79f868 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x79f86c | 231 |
| expr_463 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | branch | 0x79f86c | 232 |
| expr_465 | ExprNode | None (ram, 0x79f8a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_466 | StmtNode | store | 0x79f870 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5040, 4) | — | — |
| stmt_468 | StmtNode | load | 0x79f874 | 234 |
| expr_469 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x79f874 | 235 |
| expr_471 | ExprNode | (unique, 0x1000049f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x79f874 | 236 |
| expr_473 | ExprNode | (unique, 0x100004af, 8) (unique, 0x1000049f, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79f6bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x79f6dc | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x79f6dc | if ((unique, 0x31600, 1)) goto (ram, 0x79f888, 1) |  | (ram, 0x79f888, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x79f6e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x79f6e0 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79f6e0 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 6 | 0x79f6e0 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 7 | 0x79f6e0 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 8 | 0x79f6e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ef, 8), (const, 0x5a, 8) | inferred |
| 9 | 0x79f6e8 | (unique, 0x1000007d, 8) = int_zext((unique, 0x100000a3, 1)) | (unique, 0x1000007d, 8) | (unique, 0x100000a3, 1) | inferred |
| 10 | 0x79f6e8 | (unique, 0x100000a3, 1) = int_right((unique, 0x100008cd, 1), (const, 0x3, 4)) | (unique, 0x100000a3, 1) | (unique, 0x100008cd, 1), (const, 0x3, 4) | inferred |
| 11 | 0x79f6e8 | (unique, 0x100008cd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008cd, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x79f6f0 | (unique, 0x1d00, 1) = int_less((const, 0xa, 1), (unique, 0x100000a3, 1)) | (unique, 0x1d00, 1) | (const, 0xa, 1), (unique, 0x100000a3, 1) | inferred |
| 13 | 0x79f6f0 | if ((unique, 0x1d00, 1)) goto (ram, 0x79f88c, 1) |  | (ram, 0x79f88c, 1), (unique, 0x1d00, 1) | inferred |
| 14 | 0x79f6f8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x1000007d, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x1000007d, 8) | inferred |
| 15 | 0x79f700 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x418, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x418, 4) | inferred |
| 16 | 0x79f704 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 17 | 0x79f704 | if ((unique, 0x31500, 1)) goto (ram, 0x79f88c, 1) |  | (ram, 0x79f88c, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x79f70c | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x79f70c | (unique, 0x10000117, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 20 | 0x79f70c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x638, 8)) | (unique, 0x23700, 8) | (unique, 0x10000117, 8), (const, 0x638, 8) | inferred |
| 21 | 0x79f710 | (unique, 0x100000a6, 1) = int_and((unique, 0x100008ce, 1), (const, 0x7, 1)) | (unique, 0x100000a6, 1) | (unique, 0x100008ce, 1), (const, 0x7, 1) | inferred |
| 22 | 0x79f710 | (unique, 0x74700, 1) = int_or((unique, 0x100000a6, 1), (const, 0x50, 1)) | (unique, 0x74700, 1) | (unique, 0x100000a6, 1), (const, 0x50, 1) | inferred |
| 23 | 0x79f710 | (unique, 0x100008ce, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008ce, 1) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x79f718 | *((unique, 0xbc00, 8)) = (unique, 0x100008cf, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100008cf, 1) | exact |
| 25 | 0x79f718 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x79f718 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x79f718 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 28 | 0x79f718 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x79f718 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015f, 8), (const, 0x5a, 8) | inferred |
| 30 | 0x79f718 | (unique, 0x100008cf, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100008cf, 1) | (unique, 0x74700, 1) | inferred |
| 31 | 0x79f71c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 32 | 0x79f71c | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x79f71c | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 34 | 0x79f71c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8), (const, 0x638, 8) | inferred |
| 35 | 0x79f720 | (ram, 0x325aa0, 8)((unique, 0x100008d0, 8), (unique, 0x100008d8, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100008d0, 8), (unique, 0x100008d8, 8) | inferred |
| 36 | 0x79f720 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x50, 4) | inferred |
| 37 | 0x79f720 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x50, 4) | inferred |
| 38 | 0x79f720 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x50, 4) | inferred |
| 39 | 0x79f720 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x50, 4) | inferred |
| 40 | 0x79f720 | (unique, 0x100008d0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008d0, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x79f720 | (unique, 0x100008d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008d8, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x79f724 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x640, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x640, 8) | inferred |
| 43 | 0x79f72c | *((unique, 0xc200, 8)) = (unique, 0x100008e0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008e0, 8) | exact |
| 44 | 0x79f72c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x640, 8) | inferred |
| 45 | 0x79f72c | (unique, 0x100008e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008e0, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x79f730 | (ram, 0x325aa0, 8)((unique, 0x100008e8, 8), (unique, 0x100008f0, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100008e8, 8), (unique, 0x100008f0, 8) | inferred |
| 47 | 0x79f730 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5c, 4) | inferred |
| 48 | 0x79f730 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4) | inferred |
| 49 | 0x79f730 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4) | inferred |
| 50 | 0x79f730 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4) | inferred |
| 51 | 0x79f730 | (unique, 0x100008e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008e8, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x79f730 | (unique, 0x100008f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008f0, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x79f738 | (ram, 0x31def0, 8)((unique, 0x100008f8, 8)) |  | (ram, 0x31def0, 8), (unique, 0x100008f8, 8) | inferred |
| 54 | 0x79f738 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5f, 4) | inferred |
| 55 | 0x79f738 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5f, 4) | inferred |
| 56 | 0x79f738 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5f, 4) | inferred |
| 57 | 0x79f738 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5f, 4) | inferred |
| 58 | 0x79f738 | (unique, 0x100008f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008f8, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x79f740 | (ram, 0x31def0, 8)((unique, 0x10000900, 8)) |  | (ram, 0x31def0, 8), (unique, 0x10000900, 8) | inferred |
| 60 | 0x79f740 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x62, 4) | inferred |
| 61 | 0x79f740 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x62, 4) | inferred |
| 62 | 0x79f740 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x62, 4) | inferred |
| 63 | 0x79f740 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x62, 4) | inferred |
| 64 | 0x79f740 | (unique, 0x10000900, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000900, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 65 | 0x79f748 | (ram, 0x31b310, 8)((unique, 0x10000908, 8)) |  | (ram, 0x31b310, 8), (unique, 0x10000908, 8) | inferred |
| 66 | 0x79f748 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x65, 4) | inferred |
| 67 | 0x79f748 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | inferred |
| 68 | 0x79f748 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x65, 4) | inferred |
| 69 | 0x79f748 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | inferred |
| 70 | 0x79f748 | (unique, 0x10000908, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000908, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x79f750 | (ram, 0x31b310, 8)((unique, 0x10000910, 8)) |  | (ram, 0x31b310, 8), (unique, 0x10000910, 8) | inferred |
| 72 | 0x79f750 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x68, 4) | inferred |
| 73 | 0x79f750 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x68, 4) | inferred |
| 74 | 0x79f750 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x68, 4) | inferred |
| 75 | 0x79f750 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x68, 4) | inferred |
| 76 | 0x79f750 | (unique, 0x10000910, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000910, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 77 | 0x79f754 | if ((register, 0x4010, 1)) goto (ram, 0x79f794, 1) |  | (ram, 0x79f794, 1), (register, 0x4010, 1) | inferred |
| 78 | 0x79f75c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x79f75c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 80 | 0x79f768 | (unique, 0x2b00, 1) = float_less((const, 0xc47a0000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xc47a0000, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x79f768 | if ((unique, 0x2b00, 1)) goto (ram, 0x79f770, 1) |  | (ram, 0x79f770, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x79f76c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 83 | 0x79f76c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc2c, 8) | inferred |
| 84 | 0x79f770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x79f770 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x79f770 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 87 | 0x79f770 | (unique, 0x100001df, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 88 | 0x79f770 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001df, 8), (const, 0x18, 8) | inferred |
| 89 | 0x79f774 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x79f774 | if ((unique, 0x31600, 1)) goto (ram, 0x79f7bc, 1) |  | (ram, 0x79f7bc, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x79f778 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 92 | 0x79f778 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x79f778 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 94 | 0x79f778 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 95 | 0x79f77c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x79f780 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 97 | 0x79f784 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x79f784 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x79f784 | (unique, 0x10000217, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 100 | 0x79f784 | (unique, 0x10000227, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 101 | 0x79f784 | (unique, 0x10000237, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 102 | 0x79f784 | (unique, 0x10000247, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 103 | 0x79f784 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000247, 8), (const, 0x18, 8) | inferred |
| 104 | 0x79f788 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x79f788 | if ((unique, 0x31600, 1)) goto (ram, 0x79f7c8, 1) |  | (ram, 0x79f7c8, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x79f78c | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 107 | 0x79f78c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x79f78c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x79f790 | branch((ram, 0x79f7cc, 1)) |  | (ram, 0x79f7cc, 1) | inferred |
| 110 | 0x79f7a0 | (ram, 0x31c5d0, 8)((register, 0x4008, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x31c5d0, 8), (register, 0x4008, 8), (const, 0x1, 1), (const,... | inferred |
| 111 | 0x79f7a0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1b1, 4) | inferred |
| 112 | 0x79f7a0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b1, 4) | inferred |
| 113 | 0x79f7a0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1b1, 4) | inferred |
| 114 | 0x79f7a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1b1, 4) | inferred |
| 115 | 0x79f7a4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 116 | 0x79f7a4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 117 | 0x79f7a4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 118 | 0x79f7a4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 119 | 0x79f7a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 120 | 0x79f7b0 | (ram, 0x331510, 8)((unique, 0x23700, 8), (const, 0x71, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x71, 4), (const,... | inferred |
| 121 | 0x79f7b0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x17e, 4) | inferred |
| 122 | 0x79f7b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x17e, 4) | inferred |
| 123 | 0x79f7b0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4) | inferred |
| 124 | 0x79f7b0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4) | inferred |
| 125 | 0x79f7b4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 126 | 0x79f7b8 | branch((ram, 0x79f88c, 1)) |  | (ram, 0x79f88c, 1) | inferred |
| 127 | 0x79f7bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x79f7bc | (unique, 0x10000267, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 129 | 0x79f7bc | (unique, 0x10000277, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 130 | 0x79f7bc | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 131 | 0x79f7bc | (unique, 0x10000297, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x8, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000287, 8), (const, 0x8, 8) | inferred |
| 132 | 0x79f7bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000297, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000297, 8), (const, 0xc, 8) | inferred |
| 133 | 0x79f7c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x79f7c0 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x79f7c0 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 136 | 0x79f7c0 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 137 | 0x79f7c0 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 138 | 0x79f7c0 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 139 | 0x79f7c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ef, 8), (const, 0x18, 8) | inferred |
| 140 | 0x79f7c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x79f7c4 | if ((unique, 0x31400, 1)) goto (ram, 0x79f78c, 1) |  | (ram, 0x79f78c, 1), (unique, 0x31400, 1) | inferred |
| 142 | 0x79f7c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 143 | 0x79f7c8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x79f7c8 | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x79f7c8 | (unique, 0x10000317, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 146 | 0x79f7c8 | (unique, 0x10000327, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 147 | 0x79f7c8 | (unique, 0x10000337, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 148 | 0x79f7c8 | (unique, 0x10000347, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 149 | 0x79f7c8 | (unique, 0x10000357, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x8, 8)) | (unique, 0x10000357, 8) | (unique, 0x10000347, 8), (const, 0x8, 8) | inferred |
| 150 | 0x79f7c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000357, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000357, 8), (const, 0xc, 8) | inferred |
| 151 | 0x79f7cc | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x79f7d0 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 153 | 0x79f7d4 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 154 | 0x79f7d8 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 155 | 0x79f7dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000823, 8) | exact |
| 156 | 0x79f7dc | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x79f7dc | (unique, 0x100007c1, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x100007c1, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 158 | 0x79f7dc | (unique, 0x100007e3, 8) = ptrsub((unique, 0x100007c1, 8), (const, 0x0, 8)) | (unique, 0x100007e3, 8) | (unique, 0x100007c1, 8), (const, 0x0, 8) | inferred |
| 159 | 0x79f7dc | (unique, 0x10000803, 8) = ptrsub((unique, 0x100007e3, 8), (const, 0x0, 8)) | (unique, 0x10000803, 8) | (unique, 0x100007e3, 8), (const, 0x0, 8) | inferred |
| 160 | 0x79f7dc | (unique, 0x10000813, 8) = ptrsub((unique, 0x10000803, 8), (const, 0x0, 8)) | (unique, 0x10000813, 8) | (unique, 0x10000803, 8), (const, 0x0, 8) | inferred |
| 161 | 0x79f7dc | (unique, 0x10000823, 8) = ptrsub((unique, 0x10000813, 8), (const, 0x0, 8)) | (unique, 0x10000823, 8) | (unique, 0x10000813, 8), (const, 0x0, 8) | inferred |
| 162 | 0x79f7ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x79f7ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8) | inferred |
| 164 | 0x79f7f4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x1, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x8, 8), (... | inferred |
| 165 | 0x79f7f4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc1, 4) | inferred |
| 166 | 0x79f7f4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc1, 4) | inferred |
| 167 | 0x79f7f4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc1, 4) | inferred |
| 168 | 0x79f7f4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc1, 4) | inferred |
| 169 | 0x79f7f8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 170 | 0x79f7f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 171 | 0x79f7f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x79f888, 1) |  | (ram, 0x79f888, 1), (unique, 0x30c00, 1) | inferred |
| 172 | 0x79f7fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000080b, 8) | exact |
| 173 | 0x79f7fc | (unique, 0x10000377, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x79f7fc | (unique, 0x100007c9, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x100007c9, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 175 | 0x79f7fc | (unique, 0x100007eb, 8) = ptrsub((unique, 0x100007c9, 8), (const, 0x0, 8)) | (unique, 0x100007eb, 8) | (unique, 0x100007c9, 8), (const, 0x0, 8) | inferred |
| 176 | 0x79f7fc | (unique, 0x1000080b, 8) = ptrsub((unique, 0x100007eb, 8), (const, 0x0, 8)) | (unique, 0x1000080b, 8) | (unique, 0x100007eb, 8), (const, 0x0, 8) | inferred |
| 177 | 0x79f800 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 178 | 0x79f80c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x79f80c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8) | inferred |
| 180 | 0x79f814 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x23700, 8),... | inferred |
| 181 | 0x79f814 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd7, 4) | inferred |
| 182 | 0x79f814 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4) | inferred |
| 183 | 0x79f814 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xd7, 4) | inferred |
| 184 | 0x79f814 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4) | inferred |
| 185 | 0x79f818 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 186 | 0x79f818 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 187 | 0x79f818 | if ((unique, 0x30c00, 1)) goto (ram, 0x79f888, 1) |  | (ram, 0x79f888, 1), (unique, 0x30c00, 1) | inferred |
| 188 | 0x79f81c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x79f81c | (unique, 0x10000387, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x79f81c | (unique, 0x10000397, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x10000387, 8), (const, 0x0, 8) | inferred |
| 191 | 0x79f81c | (unique, 0x100003a7, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 192 | 0x79f81c | (unique, 0x100003b7, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 193 | 0x79f81c | (unique, 0x100003c7, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 194 | 0x79f81c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c7, 8), (const, 0x18, 8) | inferred |
| 195 | 0x79f820 | (unique, 0x100003df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x79f820 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100003df, 8), (const, 0x0, 8) | inferred |
| 197 | 0x79f820 | (unique, 0x100003ff, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x100003ef, 8), (const, 0x0, 8) | inferred |
| 198 | 0x79f820 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x100003ff, 8), (const, 0x0, 8) | inferred |
| 199 | 0x79f820 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 200 | 0x79f820 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041f, 8), (const, 0x8, 8) | inferred |
| 201 | 0x79f824 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 202 | 0x79f824 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 203 | 0x79f828 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 204 | 0x79f828 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | inferred |
| 205 | 0x79f82c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 206 | 0x79f830 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 207 | 0x79f834 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 208 | 0x79f834 | (unique, 0x3b500, 8) = phi((unique, 0x100008bd, 8), (unique, 0x100008c5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008bd, 8), (unique, 0x100008c5, 8) | inferred |
| 209 | 0x79f834 | (unique, 0x100008bd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008bd, 8) | (unique, 0x23700, 8) | inferred |
| 210 | 0x79f834 | (unique, 0x100008c5, 8) = copy((unique, 0x10000918, 8)) | (unique, 0x100008c5, 8) | (unique, 0x10000918, 8) | inferred |
| 211 | 0x79f834 | (unique, 0x10000918, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000918, 8) | (unique, 0x23700, 8) | inferred |
| 212 | 0x79f838 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007f3, 8) | exact |
| 213 | 0x79f838 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 214 | 0x79f838 | (unique, 0x100007d1, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 8)) | (unique, 0x100007d1, 8) | (unique, 0x1000043f, 8), (const, 0x0, 8) | inferred |
| 215 | 0x79f838 | (unique, 0x100007f3, 8) = ptrsub((unique, 0x100007d1, 8), (const, 0x0, 8)) | (unique, 0x100007f3, 8) | (unique, 0x100007d1, 8), (const, 0x0, 8) | inferred |
| 216 | 0x79f840 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4) | inferred |
| 217 | 0x79f844 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x79f844 | (unique, 0x10000447, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 219 | 0x79f844 | (unique, 0x10000457, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x10000447, 8), (const, 0x0, 8) | inferred |
| 220 | 0x79f844 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000457, 8), (const, 0x4, 8) | inferred |
| 221 | 0x79f848 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4) | inferred |
| 222 | 0x79f84c | (stack, 0xffffffffffffffb0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x79f850 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x79f850 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 225 | 0x79f850 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 226 | 0x79f850 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047f, 8), (const, 0x8, 8) | inferred |
| 227 | 0x79f854 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4) | inferred |
| 228 | 0x79f85c | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x79f860 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffffb8, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x50a0, 4) | inferred |
| 230 | 0x79f868 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4) | inferred |
| 231 | 0x79f86c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 232 | 0x79f86c | if ((unique, 0x31600, 1)) goto (ram, 0x79f8a0, 1) |  | (ram, 0x79f8a0, 1), (unique, 0x31600, 1) | inferred |
| 233 | 0x79f870 | *((unique, 0x23700, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5040, 4) | exact |
| 234 | 0x79f874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x79f874 | (unique, 0x1000049f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x79f874 | (unique, 0x100004af, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x1000049f, 8), (const, 0x0, 8) | inferred |
| 237 | 0x79f874 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 238 | 0x79f874 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 239 | 0x79f874 | (unique, 0x100004df, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004cf, 8), (const, 0x0, 8) | inferred |
| 240 | 0x79f874 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004df, 8), (const, 0x18, 8) | inferred |
| 241 | 0x79f878 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 242 | 0x79f878 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 243 | 0x79f87c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x79f87c | (unique, 0x100004ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x79f87c | (unique, 0x1000050f, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x100004ff, 8), (const, 0x0, 8) | inferred |
| 246 | 0x79f87c | (unique, 0x1000051f, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x1000050f, 8), (const, 0x0, 8) | inferred |
| 247 | 0x79f87c | (unique, 0x1000052f, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x1000051f, 8), (const, 0x0, 8) | inferred |
| 248 | 0x79f87c | (unique, 0x1000053f, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x1000052f, 8), (const, 0x0, 8) | inferred |
| 249 | 0x79f87c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053f, 8), (const, 0x18, 8) | inferred |
| 250 | 0x79f880 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 251 | 0x79f880 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 252 | 0x79f884 | branch((ram, 0x79f8a8, 1)) |  | (ram, 0x79f8a8, 1) | inferred |
| 253 | 0x79f888 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 254 | 0x79f88c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 255 | 0x79f89c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 256 | 0x79f89c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 257 | 0x79f89c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 258 | 0x79f89c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 259 | 0x79f89c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 260 | 0x79f89c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 261 | 0x79f8a0 | *((unique, 0x100007fb, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100007fb, 8), (register, 0x5040, 4) | exact |
| 262 | 0x79f8a0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 263 | 0x79f8a0 | (unique, 0x1000055f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x79f8a0 | (unique, 0x1000056f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 265 | 0x79f8a0 | (unique, 0x10000577, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x79f8a0 | (unique, 0x10000587, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x1000055f, 8), (const, 0x0, 8) | inferred |
| 267 | 0x79f8a0 | (unique, 0x10000597, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0x10000577, 8), (const, 0x0, 8) | inferred |
| 268 | 0x79f8a0 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x10000587, 8), (const, 0x0, 8) | inferred |
| 269 | 0x79f8a0 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x10000597, 8), (const, 0x0, 8) | inferred |
| 270 | 0x79f8a0 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x100005a7, 8), (const, 0x0, 8) | inferred |
| 271 | 0x79f8a0 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100005b7, 8), (const, 0x0, 8) | inferred |
| 272 | 0x79f8a0 | (unique, 0x100005e7, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x0, 8)) | (unique, 0x100005e7, 8) | (unique, 0x100005c7, 8), (const, 0x0, 8) | inferred |
| 273 | 0x79f8a0 | (unique, 0x100005f7, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (unique, 0x100005d7, 8), (const, 0x0, 8) | inferred |
| 274 | 0x79f8a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100005e7, 8), (const, 0x8, 8) | inferred |
| 275 | 0x79f8a0 | (unique, 0x1000060f, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x8, 8)) | (unique, 0x1000060f, 8) | (unique, 0x100005f7, 8), (const, 0x8, 8) | inferred |
| 276 | 0x79f8a0 | (unique, 0x1000061f, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x0, 8)) | (unique, 0x1000061f, 8) | (unique, 0x1000060f, 8), (const, 0x0, 8) | inferred |
| 277 | 0x79f8a0 | (unique, 0x1000062f, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (unique, 0x1000061f, 8), (const, 0x0, 8) | inferred |
| 278 | 0x79f8a0 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000062f, 8), (const, 0x4, 8) | inferred |
| 279 | 0x79f8a0 | (unique, 0x100007d9, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x0, 8)) | (unique, 0x100007d9, 8) | (unique, 0x1000056f, 8), (const, 0x0, 8) | inferred |
| 280 | 0x79f8a0 | (unique, 0x100007fb, 8) = ptrsub((unique, 0x100007d9, 8), (const, 0x0, 8)) | (unique, 0x100007fb, 8) | (unique, 0x100007d9, 8), (const, 0x0, 8) | inferred |
| 281 | 0x79f8a4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 282 | 0x79f8a4 | (unique, 0x10000647, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x79f8a4 | (unique, 0x10000657, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0x10000647, 8), (const, 0x0, 8) | inferred |
| 284 | 0x79f8a4 | (unique, 0x10000667, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x10000657, 8), (const, 0x0, 8) | inferred |
| 285 | 0x79f8a4 | (unique, 0x10000677, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0x10000667, 8), (const, 0x0, 8) | inferred |
| 286 | 0x79f8a4 | (unique, 0x10000687, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x0, 8)) | (unique, 0x10000687, 8) | (unique, 0x10000677, 8), (const, 0x0, 8) | inferred |
| 287 | 0x79f8a4 | (unique, 0x10000697, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x8, 8)) | (unique, 0x10000697, 8) | (unique, 0x10000687, 8), (const, 0x8, 8) | inferred |
| 288 | 0x79f8a4 | (unique, 0x100006a7, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x10000697, 8), (const, 0x0, 8) | inferred |
| 289 | 0x79f8a4 | (unique, 0x100006b7, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x0, 8)) | (unique, 0x100006b7, 8) | (unique, 0x100006a7, 8), (const, 0x0, 8) | inferred |
| 290 | 0x79f8a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b7, 8), (const, 0x8, 8) | inferred |
| 291 | 0x79f8a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x79f8a8 | (unique, 0x100006cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006cf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 293 | 0x79f8a8 | (unique, 0x100006df, 8) = ptrsub((unique, 0x100006cf, 8), (const, 0x68, 8)) | (unique, 0x100006df, 8) | (unique, 0x100006cf, 8), (const, 0x68, 8) | inferred |
| 294 | 0x79f8a8 | (unique, 0x100006ef, 8) = ptrsub((unique, 0x100006df, 8), (const, 0x0, 8)) | (unique, 0x100006ef, 8) | (unique, 0x100006df, 8), (const, 0x0, 8) | inferred |
| 295 | 0x79f8a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ef, 8), (const, 0x8, 8) | inferred |
| 296 | 0x79f8b0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 297 | 0x79f8b0 | (unique, 0x10000707, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000707, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x79f8b0 | (unique, 0x10000717, 8) = ptrsub((unique, 0x10000707, 8), (const, 0x0, 8)) | (unique, 0x10000717, 8) | (unique, 0x10000707, 8), (const, 0x0, 8) | inferred |
| 299 | 0x79f8b0 | (unique, 0x10000727, 8) = ptrsub((unique, 0x10000717, 8), (const, 0x0, 8)) | (unique, 0x10000727, 8) | (unique, 0x10000717, 8), (const, 0x0, 8) | inferred |
| 300 | 0x79f8b0 | (unique, 0x10000737, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x68, 8)) | (unique, 0x10000737, 8) | (unique, 0x10000727, 8), (const, 0x68, 8) | inferred |
| 301 | 0x79f8b0 | (unique, 0x10000747, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (unique, 0x10000737, 8), (const, 0x0, 8) | inferred |
| 302 | 0x79f8b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000747, 8), (const, 0x8, 8) | inferred |
| 303 | 0x79f8b4 | (unique, 0x10000835, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000835, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 304 | 0x79f8b4 | (unique, 0x1000083d, 8) = ptrsub((unique, 0x10000835, 8), (const, 0x68, 8)) | (unique, 0x1000083d, 8) | (unique, 0x10000835, 8), (const, 0x68, 8) | inferred |
| 305 | 0x79f8b4 | (unique, 0x10000845, 8) = ptrsub((unique, 0x1000083d, 8), (const, 0x0, 8)) | (unique, 0x10000845, 8) | (unique, 0x1000083d, 8), (const, 0x0, 8) | inferred |
| 306 | 0x79f8b4 | (unique, 0x1000084d, 8) = ptrsub((unique, 0x10000845, 8), (const, 0x0, 8)) | (unique, 0x1000084d, 8) | (unique, 0x10000845, 8), (const, 0x0, 8) | inferred |
| 307 | 0x79f8b4 | (unique, 0x10000855, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 308 | 0x79f8b4 | (unique, 0x1000085d, 8) = ptrsub((unique, 0x10000855, 8), (const, 0x68, 8)) | (unique, 0x1000085d, 8) | (unique, 0x10000855, 8), (const, 0x68, 8) | inferred |
| 309 | 0x79f8b4 | (unique, 0x10000865, 8) = ptrsub((unique, 0x1000085d, 8), (const, 0x0, 8)) | (unique, 0x10000865, 8) | (unique, 0x1000085d, 8), (const, 0x0, 8) | inferred |
| 310 | 0x79f8b4 | (unique, 0x1000086d, 8) = ptrsub((unique, 0x10000865, 8), (const, 0x4, 8)) | (unique, 0x1000086d, 8) | (unique, 0x10000865, 8), (const, 0x4, 8) | inferred |
| 311 | 0x79f8b4 | (unique, 0x10000875, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000875, 4) | (const, 0x1b1, 4), (unique, 0x1000084d, 8) | exact |
| 312 | 0x79f8b4 | (unique, 0x10000879, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000879, 4) | (const, 0x1b1, 4), (unique, 0x1000086d, 8) | exact |
| 313 | 0x79f8b8 | *((unique, 0x10000895, 8)) = (unique, 0x10000875, 4) |  | (const, 0x1b1, 4), (unique, 0x10000895, 8), (unique, 0x10000875, 4) | exact |
| 314 | 0x79f8b8 | (unique, 0x1000077f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x79f8b8 | (unique, 0x10000797, 8) = ptrsub((unique, 0x1000077f, 8), (const, 0x0, 8)) | (unique, 0x10000797, 8) | (unique, 0x1000077f, 8), (const, 0x0, 8) | inferred |
| 316 | 0x79f8b8 | (unique, 0x1000087d, 8) = ptrsub((unique, 0x10000797, 8), (const, 0x0, 8)) | (unique, 0x1000087d, 8) | (unique, 0x10000797, 8), (const, 0x0, 8) | inferred |
| 317 | 0x79f8b8 | (unique, 0x10000885, 8) = ptrsub((unique, 0x1000087d, 8), (const, 0x68, 8)) | (unique, 0x10000885, 8) | (unique, 0x1000087d, 8), (const, 0x68, 8) | inferred |
| 318 | 0x79f8b8 | (unique, 0x1000088d, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x0, 8)) | (unique, 0x1000088d, 8) | (unique, 0x10000885, 8), (const, 0x0, 8) | inferred |
| 319 | 0x79f8b8 | (unique, 0x10000895, 8) = ptrsub((unique, 0x1000088d, 8), (const, 0x0, 8)) | (unique, 0x10000895, 8) | (unique, 0x1000088d, 8), (const, 0x0, 8) | inferred |
| 320 | 0x79f8b8 | (unique, 0x1000089d, 8) = ptrsub((unique, 0x10000797, 8), (const, 0x0, 8)) | (unique, 0x1000089d, 8) | (unique, 0x10000797, 8), (const, 0x0, 8) | inferred |
| 321 | 0x79f8b8 | (unique, 0x100008a5, 8) = ptrsub((unique, 0x1000089d, 8), (const, 0x68, 8)) | (unique, 0x100008a5, 8) | (unique, 0x1000089d, 8), (const, 0x68, 8) | inferred |
| 322 | 0x79f8b8 | (unique, 0x100008ad, 8) = ptrsub((unique, 0x100008a5, 8), (const, 0x0, 8)) | (unique, 0x100008ad, 8) | (unique, 0x100008a5, 8), (const, 0x0, 8) | inferred |
| 323 | 0x79f8b8 | (unique, 0x100008b5, 8) = ptrsub((unique, 0x100008ad, 8), (const, 0x4, 8)) | (unique, 0x100008b5, 8) | (unique, 0x100008ad, 8), (const, 0x4, 8) | inferred |
| 324 | 0x79f8b8 | *((unique, 0x100008b5, 8)) = (unique, 0x10000879, 4) |  | (const, 0x1b1, 4), (unique, 0x100008b5, 8), (unique, 0x10000879, 4) | exact |
| 325 | 0x79f8bc | (ram, 0x32f7f0, 8)((unique, 0x10000920, 8)) |  | (ram, 0x32f7f0, 8), (unique, 0x10000920, 8) | inferred |
| 326 | 0x79f8bc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x16d, 4) | inferred |
| 327 | 0x79f8bc | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5060, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5060, 4), (const, 0x16d, 4) | inferred |
| 328 | 0x79f8bc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x16d, 4) | inferred |
| 329 | 0x79f8bc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x16d, 4) | inferred |
| 330 | 0x79f8bc | (unique, 0x10000920, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000920, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 331 | 0x79f8c0 | branch((ram, 0x79f7a4, 1)) |  | (ram, 0x79f7a4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x79f6bc\n0x79f6dc"]
    BB1["Block 1\n0x79f6e0\n0x79f6f0"]
    BB2["Block 2\n0x79f88c\n0x79f89c"]
    BB3["Block 3\n0x79f6f4\n0x79f704"]
    BB4["Block 4\n0x79f88c\n0x79f89c"]
    BB5["Block 5\n0x79f708\n0x79f754"]
    BB6["Block 6\n0x79f794\n0x79f7a0"]
    BB7["Block 7\n0x79f758\n0x79f768"]
    BB8["Block 8\n0x79f76c\n0x79f76c"]
    BB9["Block 9\n0x79f770\n0x79f774"]
    BB10["Block 10\n0x79f7bc\n0x79f7c4"]
    BB11["Block 11\n0x79f778\n0x79f788"]
    BB12["Block 12\n0x79f78c\n0x79f790"]
    BB13["Block 13\n0x79f7c8\n0x79f7c8"]
    BB14["Block 14\n0x79f7cc\n0x79f7f8"]
    BB15["Block 15\n0x79f7fc\n0x79f818"]
    BB16["Block 16\n0x79f888\n0x79f888"]
    BB17["Block 17\n0x79f81c\n0x79f834"]
    BB18["Block 18\n0x79f834\n0x79f834"]
    BB19["Block 19\n0x79f834\n0x79f86c"]
    BB20["Block 20\n0x79f8a0\n0x79f8a4"]
    BB21["Block 21\n0x79f870\n0x79f884"]
    BB22["Block 22\n0x79f8a8\n0x79f8c0"]
    BB23["Block 23\n0x79f7a4\n0x79f7b8"]
    BB24["Block 24\n0x79f88c\n0x79f89c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB24
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB23
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79f6bc | 0x79f6dc | 0 | 2 |
| 1 | 0x79f6e0 | 0x79f6f0 | 1 | 2 |
| 2 | 0x79f88c | 0x79f89c | 1 | 0 |
| 3 | 0x79f6f4 | 0x79f704 | 1 | 2 |
| 4 | 0x79f88c | 0x79f89c | 1 | 0 |
| 5 | 0x79f708 | 0x79f754 | 1 | 2 |
| 6 | 0x79f794 | 0x79f7a0 | 1 | 1 |
| 7 | 0x79f758 | 0x79f768 | 1 | 2 |
| 8 | 0x79f76c | 0x79f76c | 1 | 1 |
| 9 | 0x79f770 | 0x79f774 | 2 | 2 |
| 10 | 0x79f7bc | 0x79f7c4 | 1 | 2 |
| 11 | 0x79f778 | 0x79f788 | 1 | 2 |
| 12 | 0x79f78c | 0x79f790 | 2 | 1 |
| 13 | 0x79f7c8 | 0x79f7c8 | 2 | 1 |
| 14 | 0x79f7cc | 0x79f7f8 | 2 | 2 |
| 15 | 0x79f7fc | 0x79f818 | 1 | 2 |
| 16 | 0x79f888 | 0x79f888 | 3 | 1 |
| 17 | 0x79f81c | 0x79f834 | 1 | 2 |
| 18 | 0x79f834 | 0x79f834 | 1 | 1 |
| 19 | 0x79f834 | 0x79f86c | 2 | 2 |
| 20 | 0x79f8a0 | 0x79f8a4 | 1 | 1 |
| 21 | 0x79f870 | 0x79f884 | 1 | 1 |
| 22 | 0x79f8a8 | 0x79f8c0 | 2 | 1 |
| 23 | 0x79f7a4 | 0x79f7b8 | 2 | 1 |
| 24 | 0x79f88c | 0x79f89c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x79f6bc\n0x79f6df"]
    BB1["Block 1\n0x79f6e0\n0x79f6f3"]
    BB2["Block 2\n0x79f6f4\n0x79f707"]
    BB3["Block 3\n0x79f708\n0x79f757"]
    BB4["Block 4\n0x79f758\n0x79f76b"]
    BB5["Block 5\n0x79f76c\n0x79f76f"]
    BB6["Block 6\n0x79f770\n0x79f777"]
    BB7["Block 7\n0x79f778\n0x79f78b"]
    BB8["Block 8\n0x79f78c\n0x79f793"]
    BB9["Block 9\n0x79f794\n0x79f7a3"]
    BB10["Block 10\n0x79f7a4\n0x79f7bb"]
    BB11["Block 11\n0x79f7bc\n0x79f7c7"]
    BB12["Block 12\n0x79f7c8\n0x79f7cb"]
    BB13["Block 13\n0x79f7cc\n0x79f7fb"]
    BB14["Block 14\n0x79f7fc\n0x79f81b"]
    BB15["Block 15\n0x79f81c\n0x79f86f"]
    BB16["Block 16\n0x79f870\n0x79f887"]
    BB17["Block 17\n0x79f888\n0x79f88b"]
    BB18["Block 18\n0x79f88c\n0x79f89f"]
    BB19["Block 19\n0x79f8a0\n0x79f8a7"]
    BB20["Block 20\n0x79f8a8\n0x79f8c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79f6bc | 0x79f6df | 9 |
| 1 | 0x79f6e0 | 0x79f6f3 | 5 |
| 2 | 0x79f6f4 | 0x79f707 | 5 |
| 3 | 0x79f708 | 0x79f757 | 20 |
| 4 | 0x79f758 | 0x79f76b | 5 |
| 5 | 0x79f76c | 0x79f76f | 1 |
| 6 | 0x79f770 | 0x79f777 | 2 |
| 7 | 0x79f778 | 0x79f78b | 5 |
| 8 | 0x79f78c | 0x79f793 | 2 |
| 9 | 0x79f794 | 0x79f7a3 | 4 |
| 10 | 0x79f7a4 | 0x79f7bb | 6 |
| 11 | 0x79f7bc | 0x79f7c7 | 3 |
| 12 | 0x79f7c8 | 0x79f7cb | 1 |
| 13 | 0x79f7cc | 0x79f7fb | 12 |
| 14 | 0x79f7fc | 0x79f81b | 8 |
| 15 | 0x79f81c | 0x79f86f | 21 |
| 16 | 0x79f870 | 0x79f887 | 6 |
| 17 | 0x79f888 | 0x79f88b | 1 |
| 18 | 0x79f88c | 0x79f89f | 5 |
| 19 | 0x79f8a0 | 0x79f8a7 | 2 |
| 20 | 0x79f8a8 | 0x79f8c3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 9 | 13 |
| 9 | 14 |
| 14 | 15 |
| 0 | 16 |
| 15 | 17 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrailer * |
| parameter | pTractor | CVehicle * |
| parameter | bWarpPosition | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| call_arg | callee: (ram, 0x31c5d0, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100007fb, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000895, 8) |
| global_write | addr: (unique, 0x100008b5, 8) |
| call_arg | callee: (ram, 0x32f7f0, 8) |

## Call Graph

```mermaid
flowchart LR
    SetTowLink["SetTowLink"]
    RegisterReference_callee["RegisterReference"]
    SetTowLink -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    SetTowLink -->|"call"| RegisterReference_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    SetTowLink -->|"call"| RemoveFromMovingList_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    SetTowLink -->|"call"| RemoveFromMovingList_callee
    AddToMovingList_callee["AddToMovingList"]
    SetTowLink -->|"call"| AddToMovingList_callee
    AddToMovingList_callee["AddToMovingList"]
    SetTowLink -->|"call"| AddToMovingList_callee
    atan2f_callee["atan2f"]
    SetTowLink -->|"call"| atan2f_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    SetTowLink -->|"call"| SetRotateZOnly_callee
    UpdateTractorLink_callee["UpdateTractorLink"]
    SetTowLink -->|"call"| UpdateTractorLink_callee
    AddAudioEvent_callee["AddAudioEvent"]
    SetTowLink -->|"call"| AddAudioEvent_callee
    None_callee[""]
    SetTowLink --->|"indirect"| None_callee
    None_callee[""]
    SetTowLink --->|"indirect"| None_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    SetTowLink -->|"call"| PlaceOnRoadProperly_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x79f720` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x79f730` | No | Yes | RegisterReference |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x79f738` | No | Yes | RemoveFromMovingList |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x79f740` | No | Yes | RemoveFromMovingList |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x79f748` | No | Yes | AddToMovingList |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x79f750` | No | Yes | AddToMovingList |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x79f780` | No | Yes | atan2f |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x79f78c` | No | Yes | SetRotateZOnly |
| `UpdateTractorLink` | `CVehicle` | `0x31c5d0` | `0x79f7a0` | No | Yes | UpdateTractorLink |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x79f7b0` | No | Yes | AddAudioEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x79f7f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x79f814` | Yes | No |  |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x79f8bc` | No | Yes | PlaceOnRoadProperly |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885550` | — | — | INDIRECTION | No | Yes |
| `0x905d90` | — | — | DATA | No | Yes |
| `0x93cff8` | — | — | DATA | No | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
