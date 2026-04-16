# Function: `SetTowLink`

> **Qualified Name:** `CAutomobile::SetTowLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77f474` |
| **Signature** | `bool SetTowLink(CAutomobile * this, CVehicle * pTractor, bool bWarpPosition)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x77f474` .. `0x77f697` |

## Function Metadata

**Comment:**

Automobile.cpp:10746
DWARF DIE: 10db90f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetTowLink(CAutomobile * this, CVehicle * pTractor, bool bWarpPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77f474
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool SetTowLink(CAutomobile * this, CVehicle * pTractor, bool bWarpPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchVehicleToRealPhysics @ 0x323550 | CCarCtrl
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: UpdateTrailerLink @ 0x32a4c0 | CVehicle
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: PlaceOnRoadProperly @ 0x77f698 | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: float | float
 * TYPE: CVehicle * * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:10746
   DWARF DIE: 10db90f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetTowLink(CAutomobile * this, CVehicle * pTractor, bool
   bWarpPosition) */

bool __thiscall CAutomobile::SetTowLink(CAutomobile *this,CVehicle *pTractor,bool bWarpPosition)

{
  CVehicle **ppAddress;
  CSimpleTransform *pCVar1;
  CEntityInfo CVar2;
  short sVar3;
  uint uVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  ulonglong local_50;
  float local_48;
  ulonglong local_40;
  float local_38;
  
  if (pTractor == (CVehicle *)0x0) {
    return false;
  }
  if ((this->super_CVehicle).m_pTowingVehicle != (CVehicle *)0x0) {
    return false;
  }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  CVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  if (10 < (byte)CVar2 >> 3) {
    return false;
  }
  if ((1 << (ulong)((byte)CVar2 >> 3) & 0x41cU) != 0) {
    ppAddress = &(this->super_CVehicle).m_pTowingVehicle;
    if (((byte)CVar2 & 0xf8) == 0x10) {
      CCarCtrl::SwitchVehicleToRealPhysics(&this->super_CVehicle);
      CVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
    }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
         (CEntityInfo)((byte)CVar2 & 7 | 0x50);
    (this->super_CVehicle).m_pTowingVehicle = pTractor;
    CEntity::RegisterReference((CEntity *)pTractor,(CEntity **)ppAddress);
    pTractor->m_pVehicleBeingTowed = &this->super_CVehicle;
    CEntity::RegisterReference((CEntity *)this,(CEntity **)&pTractor->m_pVehicleBeingTowed);
    CPhysical::RemoveFromMovingList((CPhysical *)this);
    CPhysical::RemoveFromMovingList(&((this->super_CVehicle).m_pTowingVehicle)->super_CPhysical);
    CPhysical::AddToMovingList((CPhysical *)this);
    CPhysical::AddToMovingList(&((this->super_CVehicle).m_pTowingVehicle)->super_CPhysical);
    if (!bWarpPosition) {
      CVehicle::UpdateTrailerLink(&this->super_CVehicle,true,false);
      return true;
    }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CVector vecTowHitchPos@[???]
                       Unresolved local var: CVector vecTowBarPos@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_40 = 0;
    local_38 = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_50 = 0;
    local_48 = 0.0;
    sVar3 = (pTractor->super_CPhysical).super_CEntity.m_nModelIndex;
    if ((sVar3 == 0x213) || (sVar3 == 0x20d)) {
      (*ppAddress)[1].m_VehicleAudioEntity.m_EngineSounds[10].EngineSoundType =
           TOWTRUCK_HOIST_UP_LIMIT;
    }
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar5 = (pTractor->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar5 == (CMatrix *)0x0) {
      fVar6 = (pTractor->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
      pCVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    }
    else {
      fVar6 = atan2f(-pCVar5->xy,pCVar5->yy);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
      pCVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    }
    if (pCVar5 == (CMatrix *)0x0) {
      (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_heading =
           fVar6;
    }
    else {
      CMatrix::SetRotateZOnly(pCVar5,fVar6);
    }
    uVar4 = (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
              [0x3c])(this,&local_50,1,this);
    if (((uVar4 & 1) != 0) &&
       (uVar4 = (*(pTractor->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x3d])
                          (pTractor,&local_40,1,this), (uVar4 & 1) != 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      local_50._0_4_ = (float)local_50 - (pCVar1->m_translate).super_RwV3d.x;
      local_50._4_4_ = local_50._4_4_ - (pCVar1->m_translate).super_RwV3d.y;
      fVar7 = (float)local_40 - (float)local_50;
      fVar6 = local_40._4_4_ - local_50._4_4_;
      local_48 = local_48 - (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      if (pCVar5 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
        m_translate.super_RwV3d.x = fVar7;
        (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
        m_translate.super_RwV3d.y = fVar6;
        (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
        m_translate.super_RwV3d.z = local_38 - local_48;
      }
      else {
        pCVar5->tx = fVar7;
        ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty = fVar6;
        ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
             local_38 - local_48;
      }
      PlaceOnRoadProperly(this);
      return true;
    }
    return false;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77f474` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77f494` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x77f494` | **CBRANCH** | `` | `(ram, 0x77f4a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x77f498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x77f498` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77f498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x77f49c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x77f49c` | **CBRANCH** | `` | `(ram, 0x77f4bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x77f4a0` | **MULTIEQUAL** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x77f4a4` | **COPY** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2)` | Direct copy/assignment of a value |
| 10 | `0x77f4b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x77f4b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x77f4b8` | **COPY** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2)` | Direct copy/assignment of a value |
| 13 | `0x77f4b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x77f4b8` | **COPY** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2)` | Direct copy/assignment of a value |
| 15 | `0x77f4b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x77f4b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x77f4b8` | **COPY** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2)` | Direct copy/assignment of a value |
| 18 | `0x77f4b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x77f4b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x77f4b8` | **COPY** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2)` | Direct copy/assignment of a value |
| 21 | `0x77f4b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x77f4b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x77f4b8` | **COPY** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2)` | Direct copy/assignment of a value |
| 24 | `0x77f4b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x77f4b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x77f4b8` | **COPY** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2)` | Direct copy/assignment of a value |
| 27 | `0x77f4b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x77f4b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x77f4b8` | **COPY** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2)` | Direct copy/assignment of a value |
| 30 | `0x77f4b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x77f4bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x77f4bc` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x77f4bc` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x77f4bc` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x77f4bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fe, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x77f4c4` | **INT_ZEXT** | `(unique, 0x1000007d, 8)` | `(unique, 0x100000a9, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x77f4c4` | **INT_RIGHT** | `(unique, 0x100000a9, 1)` | `(unique, 0x10000763, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x77f4c4` | **CAST** | `(unique, 0x10000763, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 39 | `0x77f4cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xa, 1), (unique, 0x100000a9, 1)` | Unsigned integer less-than (<) |
| 40 | `0x77f4cc` | **CBRANCH** | `` | `(ram, 0x77f4a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x77f4d4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x1000007d, 8)` | Left bit shift |
| 42 | `0x77f4dc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x41c, 4)` | Bitwise AND |
| 43 | `0x77f4e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x77f4e0` | **CBRANCH** | `` | `(ram, 0x77f4a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x77f4e4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000764, 1), (const, 0xf8, 1)` | Bitwise AND |
| 46 | `0x77f4e4` | **CAST** | `(unique, 0x10000764, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 47 | `0x77f4e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 48 | `0x77f4ec` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x77f4ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000116, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x77f4f0` | **CBRANCH** | `` | `(ram, 0x77f500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x77f4f8` | **CALL** | `` | `(ram, 0x323550, 8), (unique, 0x10000765, 8)` | Direct function call |
| 52 | `0x77f4f8` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x77f4f8` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x77f4fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x77f4fc` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x77f4fc` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x77f4fc` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x77f4fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x77f500` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x77f500` | **MULTIEQUAL** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x77f504` | **INT_AND** | `(unique, 0x100000ac, 1)` | `(unique, 0x1000076d, 1), (const, 0x7, 1)` | Bitwise AND |
| 62 | `0x77f504` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000ac, 1), (const, 0x50, 1)` | Bitwise OR |
| 63 | `0x77f504` | **CAST** | `(unique, 0x1000076d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 64 | `0x77f510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000076e, 1)` | Store value to memory address |
| 65 | `0x77f510` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x77f510` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x77f510` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x77f510` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x77f510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000186, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x77f510` | **CAST** | `(unique, 0x1000076e, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 71 | `0x77f514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 72 | `0x77f514` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x77f514` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x77f514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x77f518` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000076f, 8), (unique, 0x10000777, 8)` | Direct function call |
| 76 | `0x77f518` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x77f518` | **CAST** | `(unique, 0x1000076f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 78 | `0x77f518` | **CAST** | `(unique, 0x10000777, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 79 | `0x77f51c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x77f524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000077f, 8)` | Store value to memory address |
| 81 | `0x77f524` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x77f524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x77f524` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x77f528` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000787, 8), (unique, 0x1000078f, 8)` | Direct function call |
| 85 | `0x77f528` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x77f528` | **CAST** | `(unique, 0x10000787, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x77f528` | **CAST** | `(unique, 0x1000078f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x77f530` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x10000797, 8)` | Direct function call |
| 89 | `0x77f530` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x77f530` | **CAST** | `(unique, 0x10000797, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 91 | `0x77f534` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x77f534` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x77f534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c6, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x77f538` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x1000079f, 8)` | Direct function call |
| 95 | `0x77f538` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x77f538` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x77f540` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x100007a7, 8)` | Direct function call |
| 98 | `0x77f540` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x77f540` | **CAST** | `(unique, 0x100007a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x77f544` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x77f544` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x77f544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x77f548` | **CALL** | `` | `(ram, 0x31b310, 8), (unique, 0x100007af, 8)` | Direct function call |
| 104 | `0x77f548` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x77f548` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x77f54c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 107 | `0x77f54c` | **CBRANCH** | `` | `(ram, 0x77f5ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x77f550` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x77f554` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x77f558` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 111 | `0x77f55c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x77f560` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x77f560` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x77f560` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x77f560` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000206, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x77f564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x213, 2)` | Integer equality comparison (==) |
| 117 | `0x77f568` | **CBRANCH** | `` | `(ram, 0x77f574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x77f56c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x20d, 2)` | Integer equality comparison (==) |
| 119 | `0x77f570` | **CBRANCH** | `` | `(ram, 0x77f588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x77f57c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 121 | `0x77f584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000236, 8), (ram, 0x98cf0a, 2)` | Store value to memory address |
| 122 | `0x77f584` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x77f584` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x77f584` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x1000021e, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x77f584` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x77f584` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000226, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x77f584` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000023e, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x77f588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x77f588` | **MULTIEQUAL** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x77f588` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x77f588` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x77f588` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x77f588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x77f58c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x77f58c` | **CBRANCH** | `` | `(ram, 0x77f5c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x77f590` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 137 | `0x77f590` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 138 | `0x77f590` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x77f590` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x77f594` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 141 | `0x77f598` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 142 | `0x77f598` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x77f598` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x77f598` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x77f598` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x77f598` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x77f59c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x77f59c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x77f59c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x77f59c` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x77f59c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x77f59c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x77f5a4` | **CALL** | `` | `(ram, 0x328890, 8), (unique, 0x1000072f, 8), (unique, 0x1000072b, 4)` | Direct function call |
| 154 | `0x77f5a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000744, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x77f5a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000074c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x77f5a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x10000738, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x77f5a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000740, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x77f5a4` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(unique, 0x10000750, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x77f5a8` | **BRANCH** | `` | `(ram, 0x77f5d4, 1)` | Unconditional jump to target address |
| 160 | `0x77f5bc` | **CALL** | `` | `(ram, 0x32a4c0, 8), (unique, 0x100007b7, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 161 | `0x77f5bc` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x77f5bc` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x77f5c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x77f5c4` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x77f5c4` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x77f5c4` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x77f5c4` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x10000306, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x77f5c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000316, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x77f5c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x77f5c8` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x77f5c8` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x77f5c8` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x77f5c8` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x77f5c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x77f5cc` | **INT_EQUAL** | `(unique, 0x10000737, 1)` | `(unique, 0x1000072f, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 176 | `0x77f5cc` | **CBRANCH** | `` | `(ram, 0x77f5a4, 1), (unique, 0x10000737, 1)` | Conditional branch based on boolean condition |
| 177 | `0x77f5cc` | **MULTIEQUAL** | `(unique, 0x1000072b, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x77f5cc` | **MULTIEQUAL** | `(unique, 0x1000072f, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x77f5cc` | **MULTIEQUAL** | `(unique, 0x10000738, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x77f5cc` | **MULTIEQUAL** | `(unique, 0x10000740, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x77f5cc` | **MULTIEQUAL** | `(unique, 0x10000744, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x77f5cc` | **MULTIEQUAL** | `(unique, 0x1000074c, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x77f5cc` | **MULTIEQUAL** | `(unique, 0x10000750, 2)` | `(ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x77f5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000072b, 4)` | Store value to memory address |
| 185 | `0x77f5d0` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(unique, 0x10000750, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x77f5d0` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x77f5d0` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x77f5d0` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x77f5d0` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x77f5d0` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x77f5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x77f5d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000712, 8)` | Load value from memory address |
| 193 | `0x77f5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (unique, 0x10000744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x77f5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x1000074c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x77f5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (unique, 0x10000738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x77f5d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x77f5d4` | **MULTIEQUAL** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x77f5d4` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x77f5d4` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x77f5d4` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x77f5d4` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x77f5d4` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x10000702, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x77f5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x77f5e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x77f5ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x8, 8), (co...` | Indirect (virtual/computed) function call |
| 206 | `0x77f5ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x77f5ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x77f5ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x77f5ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x77f5ec` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x77f5f0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 212 | `0x77f5f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 213 | `0x77f5f0` | **CBRANCH** | `` | `(ram, 0x77f4a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x77f5f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070a, 8)` | Load value from memory address |
| 215 | `0x77f5f4` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x77f5f4` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x77f5f4` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x77f5f4` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x77f5f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x77f604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x77f604` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x77f60c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 223 | `0x77f60c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x77f60c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x77f60c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x77f60c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x77f60c` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x77f610` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 229 | `0x77f610` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 230 | `0x77f610` | **CBRANCH** | `` | `(ram, 0x77f4a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 231 | `0x77f614` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x77f614` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x77f614` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x77f614` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x77f614` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x77f614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000416, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x77f618` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x77f618` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x77f618` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x77f618` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x77f618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000045e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x77f61c` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x77f61c` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x77f620` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x77f620` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x77f624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x77f628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 248 | `0x77f62c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 249 | `0x77f62c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000753, 8), (unique, 0x1000075b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x77f62c` | **COPY** | `(unique, 0x10000753, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 251 | `0x77f62c` | **COPY** | `(unique, 0x1000075b, 8)` | `(unique, 0x100007bf, 8)` | Direct copy/assignment of a value |
| 252 | `0x77f62c` | **CAST** | `(unique, 0x100007bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 253 | `0x77f630` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f2, 8)` | Load value from memory address |
| 254 | `0x77f630` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x77f630` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x1000047e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x77f630` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x100006d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x77f638` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 258 | `0x77f63c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x77f63c` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x77f63c` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x77f63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000496, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x77f640` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 263 | `0x77f644` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 264 | `0x77f648` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x77f648` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x77f648` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100004ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x77f648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x77f64c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 269 | `0x77f654` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 270 | `0x77f658` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 271 | `0x77f660` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 272 | `0x77f664` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 273 | `0x77f664` | **CBRANCH** | `` | `(ram, 0x77f680, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 274 | `0x77f668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5040, 4)` | Store value to memory address |
| 275 | `0x77f668` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x77f66c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x77f66c` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x77f66c` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x77f66c` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x77f66c` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x77f66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000050e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x77f670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 283 | `0x77f670` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x77f670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x77f674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x77f674` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x77f674` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x1000052e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x77f674` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x77f674` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x1000054e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x77f674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x77f678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 292 | `0x77f678` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x77f678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x77f67c` | **BRANCH** | `` | `(ram, 0x77f688, 1)` | Unconditional jump to target address |
| 295 | `0x77f680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fa, 8), (register, 0x5040, 4)` | Store value to memory address |
| 296 | `0x77f680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 297 | `0x77f680` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x77f680` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x77f680` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x77f680` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x77f680` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x77f680` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x77f680` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x10000596, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x77f680` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x77f680` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x100005b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x77f680` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100005c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x77f680` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x77f680` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x77f680` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x77f680` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x77f680` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x1000061e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x77f680` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000062e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x77f680` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x1000058e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x77f680` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x77f684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 316 | `0x77f684` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x77f684` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x77f684` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x77f684` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x77f684` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x10000666, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x77f684` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x10000676, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x77f684` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x10000686, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x77f684` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x10000696, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x77f684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x77f688` | **MULTIEQUAL** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x77f68c` | **CALL** | `` | `(ram, 0x77f698, 8), (register, 0x4000, 8)` | Direct function call |
| 327 | `0x77f68c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x77f68c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5060, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x77f68c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x77f68c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x77f68c` | **INDIRECT** | `(ram, 0x98cf0a, 2)` | `(ram, 0x98cf0a, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 260 | 2199 | 1939 |
| local_38 | (unique, 0x10000740, 4) | ? | — | 1759 | 2178 | 419 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 176 | 2178 | 2002 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1758 | 2178 | 420 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1759 | 1765 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1760 | 1765 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1760 | 1761 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 403 | 1762 | 1359 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1762 | 1762 | 0 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 213 | 2191 | 1978 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 579 | 2080 | 1501 |
| pCVar1 | (unique, 0x10000753, 8) | ? | — | 579 | 2183 | 1604 |
| pCVar1 | (unique, 0x1000075b, 8) | ? | — | 579 | 2184 | 1605 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 1675 | 2188 | 513 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 66 | 2186 | 2120 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 120 | 1675 | 1555 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 184 | 202 | 18 |
| uVar4 | (register, 0x4000, 4) | ? | — | 260 | 262 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 282 | 284 | 2 |
| bWarpPosition | (register, 0x4010, 1) | ? | — | 168 | 168 | 0 |
| pCVar5 | (unique, 0x1000072f, 8) | ? | — | 248 | 2175 | 1927 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 441 | 2175 | 1734 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 244 | 2175 | 1931 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 221 | 2013 | 1792 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 289 | 2073 | 1784 |
| fVar6 | (unique, 0x1000072b, 4) | ? | — | 248 | 2174 | 1926 |
| fVar6 | (register, 0x5000, 4) | ? | — | 435 | 2174 | 1739 |
| fVar6 | (register, 0x5000, 4) | ? | — | 242 | 2174 | 1932 |
| fVar6 | (register, 0x5020, 4) | ? | — | 391 | 429 | 38 |
| pTractor | (register, 0x4008, 8) | ? | — | 29 | 2190 | 2161 |
| fVar7 | (register, 0x5040, 4) | ? | — | 380 | 427 | 47 |
| local_48 | (unique, 0x1000074c, 4) | ? | — | 1719 | 2180 | 461 |
| local_48 | (register, 0x5060, 4) | ? | — | 396 | 1722 | 1326 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 182 | 2180 | 1998 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1718 | 2180 | 462 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1719 | 1725 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1720 | 1725 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1720 | 1721 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 396 | 1721 | 1325 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1722 | 1722 | 0 |
| local_40 | (unique, 0x10000738, 8) | ? | — | 1740 | 2177 | 437 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 173 | 2177 | 2004 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1739 | 2177 | 438 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1740 | 1746 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1741 | 1746 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1741 | 1742 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1729 | 1743 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1743 | 1743 | 0 |
| local_50 | (unique, 0x10000744, 8) | ? | — | 1700 | 2179 | 479 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 179 | 2179 | 2000 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1699 | 2179 | 480 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1700 | 1706 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1701 | 1706 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1701 | 1702 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1685 | 1702 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1690 | 1703 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1703 | 1703 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| bWarpPosition | bool | 1 |
| pTractor | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (unique, 0x10000740, 4) | 0x77f5cc | INDIRECT@0x77f5a4, MULTIEQUAL@0x77f5d4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x77f5d4 | INDIRECT@0x77f5ec |
| pCVar1 | (unique, 0x3b500, 8) | 0x77f62c | PTRSUB@0x77f630, PTRSUB@0x77f63c, PTRSUB@0x77f648 |
| CVar2 | (unique, 0x4a100, 1) | 0x77f500 | CAST@0x77f504 |
| pCVar5 | (unique, 0x1000072f, 8) | 0x77f5cc | INT_EQUAL@0x77f5cc, CALL@0x77f5a4 |
| fVar6 | (unique, 0x1000072b, 4) | 0x77f5cc | STORE@0x77f5d0, CALL@0x77f5a4 |
| local_48 | (unique, 0x1000074c, 4) | 0x77f5cc | INDIRECT@0x77f5a4, MULTIEQUAL@0x77f5d4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x77f5d4 | INDIRECT@0x77f5ec |
| local_40 | (unique, 0x10000738, 8) | 0x77f5cc | INDIRECT@0x77f5a4, MULTIEQUAL@0x77f5d4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x77f5d4 | INDIRECT@0x77f5ec |
| local_50 | (unique, 0x10000744, 8) | 0x77f5cc | INDIRECT@0x77f5a4, MULTIEQUAL@0x77f5d4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x77f5d4 | INDIRECT@0x77f5ec |

### SSA Def-Use Graph

Nodes: 57 | Edges: 171

## Decompiler AST

Nodes: 695 | Edges: 694

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77f474 | — |
| block_1 | BlockNode | B1 | 0x77f4a0 | — |
| block_2 | BlockNode | B2 | 0x77f498 | — |
| block_3 | BlockNode | B3 | 0x77f4a0 | — |
| block_4 | BlockNode | B4 | 0x77f4bc | — |
| block_5 | BlockNode | B5 | 0x77f4a4 | — |
| block_6 | BlockNode | B6 | 0x77f4d0 | — |
| block_7 | BlockNode | B7 | 0x77f4a4 | — |
| block_8 | BlockNode | B8 | 0x77f4e4 | — |
| block_9 | BlockNode | B9 | 0x77f4f4 | — |
| block_10 | BlockNode | B10 | 0x77f500 | — |
| block_11 | BlockNode | B11 | 0x77f4a4 | — |
| block_12 | BlockNode | B12 | 0x77f550 | — |
| block_13 | BlockNode | B13 | 0x77f56c | — |
| block_14 | BlockNode | B14 | 0x77f574 | — |
| block_15 | BlockNode | B15 | 0x77f588 | — |
| block_16 | BlockNode | B16 | 0x77f5c4 | — |
| block_17 | BlockNode | B17 | 0x77f590 | — |
| block_18 | BlockNode | B18 | 0x77f5cc | — |
| block_19 | BlockNode | B19 | 0x77f5d0 | — |
| block_20 | BlockNode | B20 | 0x77f5a4 | — |
| block_21 | BlockNode | B21 | 0x77f5d4 | — |
| block_22 | BlockNode | B22 | 0x77f5f4 | — |
| block_23 | BlockNode | B23 | 0x77f614 | — |
| block_24 | BlockNode | B24 | 0x77f62c | — |
| block_25 | BlockNode | B25 | 0x77f62c | — |
| block_26 | BlockNode | B26 | 0x77f680 | — |
| block_27 | BlockNode | B27 | 0x77f668 | — |
| block_28 | BlockNode | B28 | 0x77f4a4 | — |
| block_29 | BlockNode | B29 | 0x77f4a0 | — |
| stmt_0 | StmtNode | assignment | 0x77f474 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77f494 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x77f494 | 2 |
| expr_5 | ExprNode | None (ram, 0x77f4a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x77f498 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77f498 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77f498 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x638, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x77f49c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x77f49c | 7 |
| expr_15 | ExprNode | None (ram, 0x77f4bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x77f4a0 | 8 |
| expr_17 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x77f4a4 | 9 |
| expr_19 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2) | — | — |
| stmt_20 | StmtNode | return | 0x77f4b8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x77f4b8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x77f4b8 | 12 |
| expr_25 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x77f4b8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x77f4b8 | 14 |
| expr_29 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2) | — | — |
| stmt_30 | StmtNode | return | 0x77f4b8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x77f4b8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x77f4b8 | 17 |
| expr_35 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2) | — | — |
| stmt_36 | StmtNode | return | 0x77f4b8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x77f4b8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x77f4b8 | 20 |
| expr_41 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2) | — | — |
| stmt_42 | StmtNode | return | 0x77f4b8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x77f4b8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x77f4b8 | 23 |
| expr_47 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2) | — | — |
| stmt_48 | StmtNode | return | 0x77f4b8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x77f4b8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x77f4b8 | 26 |
| expr_53 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2) | — | — |
| stmt_54 | StmtNode | return | 0x77f4b8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x77f4b8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x77f4b8 | 29 |
| expr_59 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2) | — | — |
| stmt_60 | StmtNode | return | 0x77f4b8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | load | 0x77f4bc | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77f4bc | 32 |
| expr_65 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77f4bc | 33 |
| expr_67 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x77f4bc | 34 |
| expr_69 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x77f4bc | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fe, 8), (const, 0x5a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x77f4c4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x100000a9, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x77f4c4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x10000763, 1), (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x77f4c4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000763, 1) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x77f4cc | 39 |
| expr_79 | ExprNode | (unique, 0x1d00, 1) (const, 0xa, 1), (unique, 0x100000a9, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x77f4cc | 40 |
| expr_81 | ExprNode | None (ram, 0x77f4a4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x77f4d4 | 41 |
| expr_83 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x77f4dc | 42 |
| expr_85 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x41c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x77f4e0 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x77f4e0 | 44 |
| expr_89 | ExprNode | None (ram, 0x77f4a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x77f4e4 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000764, 1), (const, 0xf8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x77f4e4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000764, 1) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x77f4e8 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x77f4ec | 48 |
| expr_97 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x77f4ec | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000116, 8), (const, 0x638, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x77f4f0 | 50 |
| expr_101 | ExprNode | None (ram, 0x77f500, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | call | 0x77f4f8 | 51 |
| expr_103 | ExprNode | None (ram, 0x323550, 8), (unique, 0x10000765, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x77f4f8 | 52 |
| expr_105 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x77f4f8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000765, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x77f4fc | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77f4fc | 55 |
| expr_111 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77f4fc | 56 |
| expr_113 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77f4fc | 57 |
| expr_115 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x77f4fc | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014e, 8), (const, 0x5a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x77f500 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x77f500 | 60 |
| expr_121 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x77f504 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x1000076d, 1), (const, 0x7, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x77f504 | 62 |
| expr_125 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000ac, 1), (const, 0x50, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x77f504 | 63 |
| expr_127 | ExprNode | (unique, 0x1000076d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | store | 0x77f510 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000076e, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x77f510 | 65 |
| expr_131 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x87, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x77f510 | 66 |
| expr_133 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77f510 | 67 |
| expr_135 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x77f510 | 68 |
| expr_137 | ExprNode | (unique, 0x10000186, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x77f510 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000186, 8), (const, 0x5a, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x77f510 | 70 |
| expr_141 | ExprNode | (unique, 0x1000076e, 1) (unique, 0x74700, 1) | — | — |
| stmt_142 | StmtNode | store | 0x77f514 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x77f514 | 72 |
| expr_145 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x89, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x77f514 | 73 |
| expr_147 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x77f514 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x638, 8) | — | — |
| stmt_150 | StmtNode | call | 0x77f518 | 75 |
| expr_151 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000076f, 8), (unique, 0x10000777, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x77f518 | 76 |
| expr_153 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x8b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x77f518 | 77 |
| expr_155 | ExprNode | (unique, 0x1000076f, 8) (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x77f518 | 78 |
| expr_157 | ExprNode | (unique, 0x10000777, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x77f51c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x640, 8) | — | — |
| stmt_160 | StmtNode | store | 0x77f524 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000077f, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x77f524 | 81 |
| expr_163 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x95, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x77f524 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x640, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x77f524 | 83 |
| expr_167 | ExprNode | (unique, 0x1000077f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x77f528 | 84 |
| expr_169 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000787, 8), (unique, 0x1000078f, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x77f528 | 85 |
| expr_171 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x97, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x77f528 | 86 |
| expr_173 | ExprNode | (unique, 0x10000787, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x77f528 | 87 |
| expr_175 | ExprNode | (unique, 0x1000078f, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | call | 0x77f530 | 88 |
| expr_177 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x10000797, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x77f530 | 89 |
| expr_179 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x9a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x77f530 | 90 |
| expr_181 | ExprNode | (unique, 0x10000797, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | load | 0x77f534 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x77f534 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x77f534 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c6, 8), (const, 0x638, 8) | — | — |
| stmt_188 | StmtNode | call | 0x77f538 | 94 |
| expr_189 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x1000079f, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x77f538 | 95 |
| expr_191 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x9e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x77f538 | 96 |
| expr_193 | ExprNode | (unique, 0x1000079f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | call | 0x77f540 | 97 |
| expr_195 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x100007a7, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x77f540 | 98 |
| expr_197 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0xa1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x77f540 | 99 |
| expr_199 | ExprNode | (unique, 0x100007a7, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | load | 0x77f544 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x77f544 | 101 |
| expr_203 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x77f544 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x638, 8) | — | — |
| stmt_206 | StmtNode | call | 0x77f548 | 103 |
| expr_207 | ExprNode | None (ram, 0x31b310, 8), (unique, 0x100007af, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x77f548 | 104 |
| expr_209 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0xa5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x77f548 | 105 |
| expr_211 | ExprNode | (unique, 0x100007af, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x77f54c | 106 |
| expr_213 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x77f54c | 107 |
| expr_215 | ExprNode | None (ram, 0x77f5ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x77f550 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x77f554 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x77f558 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x77f55c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | load | 0x77f560 | 112 |
| expr_225 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x77f560 | 113 |
| expr_227 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x77f560 | 114 |
| expr_229 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x77f560 | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000206, 8), (const, 0x32, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x77f564 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x213, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x77f568 | 117 |
| expr_235 | ExprNode | None (ram, 0x77f574, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x77f56c | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x20d, 2) | — | — |
| stmt_238 | StmtNode | branch | 0x77f570 | 119 |
| expr_239 | ExprNode | None (ram, 0x77f588, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | load | 0x77f57c | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | store | 0x77f584 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000236, 8), (ram, 0x98cf0a, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x77f584 | 122 |
| expr_245 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0xdb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x77f584 | 123 |
| expr_247 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_248 | StmtNode | assignment | 0x77f584 | 124 |
| expr_249 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000021e, 8), (const, 0x198, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x77f584 | 125 |
| expr_251 | ExprNode | (unique, 0x10000236, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x77f584 | 126 |
| expr_253 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000226, 8), (const, 0xf8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x77f584 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000023e, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | load | 0x77f588 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x77f588 | 129 |
| expr_259 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x77f588 | 130 |
| expr_261 | ExprNode | (unique, 0x10000256, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x77f588 | 131 |
| expr_263 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x77f588 | 132 |
| expr_265 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x77f588 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x77f58c | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x77f58c | 135 |
| expr_271 | ExprNode | None (ram, 0x77f5c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | load | 0x77f590 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_274 | StmtNode | load | 0x77f590 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x77f590 | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x77f590 | 139 |
| expr_279 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x77f594 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | call | 0x77f598 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_284 | StmtNode | assignment | 0x77f598 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x77f598 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x77f598 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xf2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x77f598 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x77f598 | 146 |
| expr_293 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0xf2, 4) | — | — |
| stmt_294 | StmtNode | load | 0x77f59c | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x77f59c | 148 |
| expr_297 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x77f59c | 149 |
| expr_299 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x77f59c | 150 |
| expr_301 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x77f59c | 151 |
| expr_303 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x77f59c | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ce, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | call | 0x77f5a4 | 153 |
| expr_307 | ExprNode | None (ram, 0x328890, 8), (unique, 0x1000072f, 8), (unique, 0x1000072b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x77f5a4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x10000744, 8), (const, 0xf8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x77f5a4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x1000074c, 4), (const, 0xf8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x77f5a4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffc0, 8) (unique, 0x10000738, 8), (const, 0xf8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x77f5a4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000740, 4), (const, 0xf8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x77f5a4 | 158 |
| expr_317 | ExprNode | (ram, 0x98cf0a, 2) (unique, 0x10000750, 2), (const, 0xf8, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x77f5a8 | 159 |
| expr_319 | ExprNode | None (ram, 0x77f5d4, 1) | — | — |
| stmt_320 | StmtNode | call | 0x77f5bc | 160 |
| expr_321 | ExprNode | None (ram, 0x32a4c0, 8), (unique, 0x100007b7, 8), (const, 0x1, 1), (const, 0x... | — | — |
| stmt_322 | StmtNode | assignment | 0x77f5bc | 161 |
| expr_323 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x1c2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x77f5bc | 162 |
| expr_325 | ExprNode | (unique, 0x100007b7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | load | 0x77f5c4 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x77f5c4 | 164 |
| expr_329 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x77f5c4 | 165 |
| expr_331 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x77f5c4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x77f5c4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000306, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x77f5c4 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000316, 8), (const, 0xc, 8) | — | — |
| stmt_338 | StmtNode | load | 0x77f5c8 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x77f5c8 | 170 |
| expr_341 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x77f5c8 | 171 |
| expr_343 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x77f5c8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x1000033e, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x77f5c8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x77f5c8 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035e, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x77f5cc | 175 |
| expr_351 | ExprNode | (unique, 0x10000737, 1) (unique, 0x1000072f, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x77f5cc | 176 |
| expr_353 | ExprNode | None (ram, 0x77f5a4, 1), (unique, 0x10000737, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x77f5cc | 177 |
| expr_355 | ExprNode | (unique, 0x1000072b, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x77f5cc | 178 |
| expr_357 | ExprNode | (unique, 0x1000072f, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x77f5cc | 179 |
| expr_359 | ExprNode | (unique, 0x10000738, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x77f5cc | 180 |
| expr_361 | ExprNode | (unique, 0x10000740, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x77f5cc | 181 |
| expr_363 | ExprNode | (unique, 0x10000744, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x77f5cc | 182 |
| expr_365 | ExprNode | (unique, 0x1000074c, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x77f5cc | 183 |
| expr_367 | ExprNode | (unique, 0x10000750, 2) (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | — | — |
| stmt_368 | StmtNode | store | 0x77f5d0 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000072b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x77f5d0 | 185 |
| expr_371 | ExprNode | (ram, 0x98cf0a, 2) (unique, 0x10000750, 2), (const, 0x1b1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x77f5d0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x77f5d0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000386, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x77f5d0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000396, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x77f5d0 | 189 |
| expr_379 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x77f5d0 | 190 |
| expr_381 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003a6, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x77f5d0 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b6, 8), (const, 0xc, 8) | — | — |
| stmt_384 | StmtNode | load | 0x77f5d4 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000712, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x77f5d4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (unique, 0x100... | — | — |
| stmt_388 | StmtNode | assignment | 0x77f5d4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (unique, 0x100... | — | — |
| stmt_390 | StmtNode | assignment | 0x77f5d4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (unique, 0x100... | — | — |
| stmt_392 | StmtNode | assignment | 0x77f5d4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (unique, 0x100... | — | — |
| stmt_394 | StmtNode | assignment | 0x77f5d4 | 197 |
| expr_395 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x77f5d4 | 198 |
| expr_397 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x77f5d4 | 199 |
| expr_399 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x100003ce, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x77f5d4 | 200 |
| expr_401 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x100006c2, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x77f5d4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000702, 8) (unique, 0x100006e2, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x77f5d4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000712, 8) (unique, 0x10000702, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | load | 0x77f5e4 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x77f5e4 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | call | 0x77f5ec | 205 |
| expr_411 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_412 | StmtNode | assignment | 0x77f5ec | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x104, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x77f5ec | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x104, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x77f5ec | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x104, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x77f5ec | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x104, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x77f5ec | 210 |
| expr_421 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x104, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x77f5f0 | 211 |
| expr_423 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x77f5f0 | 212 |
| expr_425 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x77f5f0 | 213 |
| expr_427 | ExprNode | None (ram, 0x77f4a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_428 | StmtNode | load | 0x77f5f4 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000070a, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x77f5f4 | 215 |
| expr_431 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x77f5f4 | 216 |
| expr_433 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x77f5f4 | 217 |
| expr_435 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x100006ca, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x77f5f4 | 218 |
| expr_437 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x100006ea, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x77f5f8 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_440 | StmtNode | load | 0x77f604 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x77f604 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | call | 0x77f60c | 222 |
| expr_445 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_446 | StmtNode | assignment | 0x77f60c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x11a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x77f60c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x11a, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x77f60c | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x11a, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x77f60c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x11a, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x77f60c | 227 |
| expr_455 | ExprNode | (ram, 0x98cf0a, 2) (ram, 0x98cf0a, 2), (const, 0x11a, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x77f610 | 228 |
| expr_457 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x77f610 | 229 |
| expr_459 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | branch | 0x77f610 | 230 |
| expr_461 | ExprNode | None (ram, 0x77f4a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_462 | StmtNode | load | 0x77f614 | 231 |
| expr_463 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x77f614 | 232 |
| expr_465 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x77f614 | 233 |
| expr_467 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x77f614 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77f474 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x77f494 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x77f494 | if ((unique, 0x31600, 1)) goto (ram, 0x77f4a0, 1) |  | (ram, 0x77f4a0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x77f498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x77f498 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x77f498 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x638, 8) | inferred |
| 6 | 0x77f49c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x77f49c | if ((unique, 0x31600, 1)) goto (ram, 0x77f4bc, 1) |  | (ram, 0x77f4bc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x77f4a0 | (ram, 0x98cf0a, 2) = phi((ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | inferred |
| 9 | 0x77f4a4 | (ram, 0x98cf0a, 2) = copy((ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2) | inferred |
| 10 | 0x77f4b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x77f4b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x77f4b8 | (ram, 0x98cf0a, 2) = copy((ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2) | inferred |
| 13 | 0x77f4b8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x77f4b8 | (ram, 0x98cf0a, 2) = copy((ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2) | inferred |
| 15 | 0x77f4b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x77f4b8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x77f4b8 | (ram, 0x98cf0a, 2) = copy((ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2) | inferred |
| 18 | 0x77f4b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x77f4b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x77f4b8 | (ram, 0x98cf0a, 2) = copy((ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2) | inferred |
| 21 | 0x77f4b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x77f4b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x77f4b8 | (ram, 0x98cf0a, 2) = copy((ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2) | inferred |
| 24 | 0x77f4b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x77f4b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x77f4b8 | (ram, 0x98cf0a, 2) = copy((ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2) | inferred |
| 27 | 0x77f4b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x77f4b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x77f4b8 | (ram, 0x98cf0a, 2) = copy((ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2) | inferred |
| 30 | 0x77f4b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x77f4bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x77f4bc | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x77f4bc | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 34 | 0x77f4bc | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 35 | 0x77f4bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fe, 8), (const, 0x5a, 8) | inferred |
| 36 | 0x77f4c4 | (unique, 0x1000007d, 8) = int_zext((unique, 0x100000a9, 1)) | (unique, 0x1000007d, 8) | (unique, 0x100000a9, 1) | inferred |
| 37 | 0x77f4c4 | (unique, 0x100000a9, 1) = int_right((unique, 0x10000763, 1), (const, 0x3, 4)) | (unique, 0x100000a9, 1) | (unique, 0x10000763, 1), (const, 0x3, 4) | inferred |
| 38 | 0x77f4c4 | (unique, 0x10000763, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000763, 1) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x77f4cc | (unique, 0x1d00, 1) = int_less((const, 0xa, 1), (unique, 0x100000a9, 1)) | (unique, 0x1d00, 1) | (const, 0xa, 1), (unique, 0x100000a9, 1) | inferred |
| 40 | 0x77f4cc | if ((unique, 0x1d00, 1)) goto (ram, 0x77f4a4, 1) |  | (ram, 0x77f4a4, 1), (unique, 0x1d00, 1) | inferred |
| 41 | 0x77f4d4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x1000007d, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x1000007d, 8) | inferred |
| 42 | 0x77f4dc | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x41c, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x41c, 4) | inferred |
| 43 | 0x77f4e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 44 | 0x77f4e0 | if ((unique, 0x31500, 1)) goto (ram, 0x77f4a4, 1) |  | (ram, 0x77f4a4, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x77f4e4 | (unique, 0x24300, 1) = int_and((unique, 0x10000764, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000764, 1), (const, 0xf8, 1) | inferred |
| 46 | 0x77f4e4 | (unique, 0x10000764, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000764, 1) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x77f4e8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 48 | 0x77f4ec | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x77f4ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x638, 8)) | (unique, 0x23700, 8) | (unique, 0x10000116, 8), (const, 0x638, 8) | inferred |
| 50 | 0x77f4f0 | if ((register, 0x108, 1)) goto (ram, 0x77f500, 1) |  | (ram, 0x77f500, 1), (register, 0x108, 1) | inferred |
| 51 | 0x77f4f8 | (ram, 0x323550, 8)((unique, 0x10000765, 8)) |  | (ram, 0x323550, 8), (unique, 0x10000765, 8) | inferred |
| 52 | 0x77f4f8 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x76, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x76, 4) | inferred |
| 53 | 0x77f4f8 | (unique, 0x10000765, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000765, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x77f4fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x77f4fc | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x77f4fc | (unique, 0x1000013e, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 57 | 0x77f4fc | (unique, 0x1000014e, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 58 | 0x77f4fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014e, 8), (const, 0x5a, 8) | inferred |
| 59 | 0x77f500 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 60 | 0x77f500 | (ram, 0x98cf0a, 2) = phi((ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | inferred |
| 61 | 0x77f504 | (unique, 0x100000ac, 1) = int_and((unique, 0x1000076d, 1), (const, 0x7, 1)) | (unique, 0x100000ac, 1) | (unique, 0x1000076d, 1), (const, 0x7, 1) | inferred |
| 62 | 0x77f504 | (unique, 0x74700, 1) = int_or((unique, 0x100000ac, 1), (const, 0x50, 1)) | (unique, 0x74700, 1) | (unique, 0x100000ac, 1), (const, 0x50, 1) | inferred |
| 63 | 0x77f504 | (unique, 0x1000076d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000076d, 1) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x77f510 | *((unique, 0xbc00, 8)) = (unique, 0x1000076e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000076e, 1) | exact |
| 65 | 0x77f510 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x87, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x87, 4) | inferred |
| 66 | 0x77f510 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x77f510 | (unique, 0x10000176, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 68 | 0x77f510 | (unique, 0x10000186, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 69 | 0x77f510 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000186, 8), (const, 0x5a, 8) | inferred |
| 70 | 0x77f510 | (unique, 0x1000076e, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000076e, 1) | (unique, 0x74700, 1) | inferred |
| 71 | 0x77f514 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 72 | 0x77f514 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x89, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x89, 4) | inferred |
| 73 | 0x77f514 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x77f514 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x638, 8) | inferred |
| 75 | 0x77f518 | (ram, 0x325aa0, 8)((unique, 0x1000076f, 8), (unique, 0x10000777, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000076f, 8), (unique, 0x10000777, 8) | inferred |
| 76 | 0x77f518 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x8b, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x8b, 4) | inferred |
| 77 | 0x77f518 | (unique, 0x1000076f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000076f, 8) | (register, 0x4008, 8) | inferred |
| 78 | 0x77f518 | (unique, 0x10000777, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000777, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x77f51c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x640, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x640, 8) | inferred |
| 80 | 0x77f524 | *((unique, 0xc200, 8)) = (unique, 0x1000077f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000077f, 8) | exact |
| 81 | 0x77f524 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x95, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x95, 4) | inferred |
| 82 | 0x77f524 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x640, 8) | inferred |
| 83 | 0x77f524 | (unique, 0x1000077f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000077f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x77f528 | (ram, 0x325aa0, 8)((unique, 0x10000787, 8), (unique, 0x1000078f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000787, 8), (unique, 0x1000078f, 8) | inferred |
| 85 | 0x77f528 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x97, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x97, 4) | inferred |
| 86 | 0x77f528 | (unique, 0x10000787, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000787, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x77f528 | (unique, 0x1000078f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000078f, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x77f530 | (ram, 0x31def0, 8)((unique, 0x10000797, 8)) |  | (ram, 0x31def0, 8), (unique, 0x10000797, 8) | inferred |
| 89 | 0x77f530 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x9a, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x9a, 4) | inferred |
| 90 | 0x77f530 | (unique, 0x10000797, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000797, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x77f534 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x77f534 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x77f534 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c6, 8), (const, 0x638, 8) | inferred |
| 94 | 0x77f538 | (ram, 0x31def0, 8)((unique, 0x1000079f, 8)) |  | (ram, 0x31def0, 8), (unique, 0x1000079f, 8) | inferred |
| 95 | 0x77f538 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x9e, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x9e, 4) | inferred |
| 96 | 0x77f538 | (unique, 0x1000079f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000079f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 97 | 0x77f540 | (ram, 0x31b310, 8)((unique, 0x100007a7, 8)) |  | (ram, 0x31b310, 8), (unique, 0x100007a7, 8) | inferred |
| 98 | 0x77f540 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0xa1, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0xa1, 4) | inferred |
| 99 | 0x77f540 | (unique, 0x100007a7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007a7, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x77f544 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x77f544 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x77f544 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x638, 8) | inferred |
| 103 | 0x77f548 | (ram, 0x31b310, 8)((unique, 0x100007af, 8)) |  | (ram, 0x31b310, 8), (unique, 0x100007af, 8) | inferred |
| 104 | 0x77f548 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0xa5, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0xa5, 4) | inferred |
| 105 | 0x77f548 | (unique, 0x100007af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100007af, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x77f54c | (unique, 0x30c00, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x30c00, 1) | (register, 0x4010, 1) | inferred |
| 107 | 0x77f54c | if ((unique, 0x30c00, 1)) goto (ram, 0x77f5ac, 1) |  | (ram, 0x77f5ac, 1), (unique, 0x30c00, 1) | inferred |
| 108 | 0x77f550 | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x77f554 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x77f558 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 111 | 0x77f55c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x77f560 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 113 | 0x77f560 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x77f560 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 115 | 0x77f560 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000206, 8), (const, 0x32, 8) | inferred |
| 116 | 0x77f564 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x213, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x213, 2) | inferred |
| 117 | 0x77f568 | if ((register, 0x108, 1)) goto (ram, 0x77f574, 1) |  | (ram, 0x77f574, 1), (register, 0x108, 1) | inferred |
| 118 | 0x77f56c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x20d, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x20d, 2) | inferred |
| 119 | 0x77f570 | if ((register, 0x108, 1)) goto (ram, 0x77f588, 1) |  | (ram, 0x77f588, 1), (register, 0x108, 1) | inferred |
| 120 | 0x77f57c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 121 | 0x77f584 | *((unique, 0x10000236, 8)) = (ram, 0x98cf0a, 2) |  | (const, 0x1b1, 4), (unique, 0x10000236, 8), (ram, 0x98cf0a, 2) | exact |
| 122 | 0x77f584 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0xdb, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0xdb, 4) | inferred |
| 123 | 0x77f584 | (unique, 0x1000021e, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000021e, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 124 | 0x77f584 | (unique, 0x10000226, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x198, 8)) | (unique, 0x10000226, 8) | (unique, 0x1000021e, 8), (const, 0x198, 8) | inferred |
| 125 | 0x77f584 | (unique, 0x10000236, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 126 | 0x77f584 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000226, 8), (const, 0xf8, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000226, 8), (const, 0xf8, 8) | inferred |
| 127 | 0x77f584 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000023e, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000023e, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 128 | 0x77f588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x77f588 | (ram, 0x98cf0a, 2) = phi((ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | inferred |
| 130 | 0x77f588 | (unique, 0x10000256, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 131 | 0x77f588 | (unique, 0x10000266, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 132 | 0x77f588 | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 133 | 0x77f588 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x18, 8) | inferred |
| 134 | 0x77f58c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x77f58c | if ((unique, 0x31600, 1)) goto (ram, 0x77f5c4, 1) |  | (ram, 0x77f5c4, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x77f590 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 137 | 0x77f590 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 138 | 0x77f590 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 139 | 0x77f590 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 140 | 0x77f594 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 141 | 0x77f598 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x77f598 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4) | inferred |
| 143 | 0x77f598 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4) | inferred |
| 144 | 0x77f598 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xf2, 4) | inferred |
| 145 | 0x77f598 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4) | inferred |
| 146 | 0x77f598 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0xf2, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0xf2, 4) | inferred |
| 147 | 0x77f59c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x77f59c | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x77f59c | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 150 | 0x77f59c | (unique, 0x100002be, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 151 | 0x77f59c | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 152 | 0x77f59c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ce, 8), (const, 0x18, 8) | inferred |
| 153 | 0x77f5a4 | (ram, 0x328890, 8)((unique, 0x1000072f, 8), (unique, 0x1000072b, 4)) |  | (ram, 0x328890, 8), (unique, 0x1000072f, 8), (unique, 0x1000072b, 4) | inferred |
| 154 | 0x77f5a4 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x10000744, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000744, 8), (const, 0xf8, 4) | inferred |
| 155 | 0x77f5a4 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x1000074c, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x1000074c, 4), (const, 0xf8, 4) | inferred |
| 156 | 0x77f5a4 | (stack, 0xffffffffffffffc0, 8) = indirect((unique, 0x10000738, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x10000738, 8), (const, 0xf8, 4) | inferred |
| 157 | 0x77f5a4 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000740, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000740, 4), (const, 0xf8, 4) | inferred |
| 158 | 0x77f5a4 | (ram, 0x98cf0a, 2) = indirect((unique, 0x10000750, 2), (const, 0xf8, 4)) | (ram, 0x98cf0a, 2) | (unique, 0x10000750, 2), (const, 0xf8, 4) | inferred |
| 159 | 0x77f5a8 | branch((ram, 0x77f5d4, 1)) |  | (ram, 0x77f5d4, 1) | inferred |
| 160 | 0x77f5bc | (ram, 0x32a4c0, 8)((unique, 0x100007b7, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32a4c0, 8), (unique, 0x100007b7, 8), (const, 0x1, 1), (cons... | inferred |
| 161 | 0x77f5bc | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x1c2, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x1c2, 4) | inferred |
| 162 | 0x77f5bc | (unique, 0x100007b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100007b7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 163 | 0x77f5c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x77f5c4 | (unique, 0x100002e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 165 | 0x77f5c4 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 166 | 0x77f5c4 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 167 | 0x77f5c4 | (unique, 0x10000316, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x8, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000306, 8), (const, 0x8, 8) | inferred |
| 168 | 0x77f5c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000316, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000316, 8), (const, 0xc, 8) | inferred |
| 169 | 0x77f5c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x77f5c8 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x77f5c8 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 172 | 0x77f5c8 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 173 | 0x77f5c8 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 174 | 0x77f5c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035e, 8), (const, 0x18, 8) | inferred |
| 175 | 0x77f5cc | (unique, 0x10000737, 1) = int_equal((unique, 0x1000072f, 8), (const, 0x0, 8)) | (unique, 0x10000737, 1) | (unique, 0x1000072f, 8), (const, 0x0, 8) | inferred |
| 176 | 0x77f5cc | if ((unique, 0x10000737, 1)) goto (ram, 0x77f5a4, 1) |  | (ram, 0x77f5a4, 1), (unique, 0x10000737, 1) | inferred |
| 177 | 0x77f5cc | (unique, 0x1000072b, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000072b, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x77f5cc | (unique, 0x1000072f, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000072f, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x77f5cc | (unique, 0x10000738, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (unique, 0x10000738, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 180 | 0x77f5cc | (unique, 0x10000740, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000740, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 181 | 0x77f5cc | (unique, 0x10000744, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (unique, 0x10000744, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 182 | 0x77f5cc | (unique, 0x1000074c, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000074c, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 183 | 0x77f5cc | (unique, 0x10000750, 2) = phi((ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)) | (unique, 0x10000750, 2) | (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | inferred |
| 184 | 0x77f5d0 | *((unique, 0xc000, 8)) = (unique, 0x1000072b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000072b, 4) | exact |
| 185 | 0x77f5d0 | (ram, 0x98cf0a, 2) = indirect((unique, 0x10000750, 2), (const, 0x1b1, 4)) | (ram, 0x98cf0a, 2) | (unique, 0x10000750, 2), (const, 0x1b1, 4) | inferred |
| 186 | 0x77f5d0 | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x77f5d0 | (unique, 0x10000386, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 188 | 0x77f5d0 | (unique, 0x10000396, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 189 | 0x77f5d0 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 190 | 0x77f5d0 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x8, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100003a6, 8), (const, 0x8, 8) | inferred |
| 191 | 0x77f5d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b6, 8), (const, 0xc, 8) | inferred |
| 192 | 0x77f5d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000712, 8) | exact |
| 193 | 0x77f5d4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (unique, 0x10000744, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (unique, 0x10000744, 8) | inferred |
| 194 | 0x77f5d4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (unique, 0x1000074c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (unique, 0x1000074c, 4) | inferred |
| 195 | 0x77f5d4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (unique, 0x10000738, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (unique, 0x10000738, 8) | inferred |
| 196 | 0x77f5d4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (unique, 0x10000740, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x10000740, 4) | inferred |
| 197 | 0x77f5d4 | (ram, 0x98cf0a, 2) = phi((ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | inferred |
| 198 | 0x77f5d4 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x77f5d4 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 200 | 0x77f5d4 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x100006c2, 8), (const, 0x0, 8) | inferred |
| 201 | 0x77f5d4 | (unique, 0x10000702, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 202 | 0x77f5d4 | (unique, 0x10000712, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x10000702, 8), (const, 0x0, 8) | inferred |
| 203 | 0x77f5e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x77f5e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3c, 8), (const, 0x8, 8) | inferred |
| 205 | 0x77f5ec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x1, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x8, 8), (... | inferred |
| 206 | 0x77f5ec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x104, 4) | inferred |
| 207 | 0x77f5ec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x104, 4) | inferred |
| 208 | 0x77f5ec | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x104, 4) | inferred |
| 209 | 0x77f5ec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x104, 4) | inferred |
| 210 | 0x77f5ec | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x104, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x104, 4) | inferred |
| 211 | 0x77f5f0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 212 | 0x77f5f0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 213 | 0x77f5f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x77f4a0, 1) |  | (ram, 0x77f4a0, 1), (unique, 0x30c00, 1) | inferred |
| 214 | 0x77f5f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000070a, 8) | exact |
| 215 | 0x77f5f4 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 216 | 0x77f5f4 | (unique, 0x100006ca, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 217 | 0x77f5f4 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x0, 8)) | (unique, 0x100006ea, 8) | (unique, 0x100006ca, 8), (const, 0x0, 8) | inferred |
| 218 | 0x77f5f4 | (unique, 0x1000070a, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (unique, 0x100006ea, 8), (const, 0x0, 8) | inferred |
| 219 | 0x77f5f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 220 | 0x77f604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x77f604 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3d, 8), (const, 0x8, 8) | inferred |
| 222 | 0x77f60c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x23700, 8),... | inferred |
| 223 | 0x77f60c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x11a, 4) | inferred |
| 224 | 0x77f60c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11a, 4) | inferred |
| 225 | 0x77f60c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x11a, 4) | inferred |
| 226 | 0x77f60c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11a, 4) | inferred |
| 227 | 0x77f60c | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x11a, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x11a, 4) | inferred |
| 228 | 0x77f610 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 229 | 0x77f610 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 230 | 0x77f610 | if ((unique, 0x30c00, 1)) goto (ram, 0x77f4a0, 1) |  | (ram, 0x77f4a0, 1), (unique, 0x30c00, 1) | inferred |
| 231 | 0x77f614 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x77f614 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x77f614 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 234 | 0x77f614 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 235 | 0x77f614 | (unique, 0x10000416, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 236 | 0x77f614 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000416, 8), (const, 0x18, 8) | inferred |
| 237 | 0x77f618 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x77f618 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 239 | 0x77f618 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 240 | 0x77f618 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 241 | 0x77f618 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045e, 8), (const, 0x8, 8) | inferred |
| 242 | 0x77f61c | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 243 | 0x77f61c | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 244 | 0x77f620 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 245 | 0x77f620 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | inferred |
| 246 | 0x77f624 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 247 | 0x77f628 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 248 | 0x77f62c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 249 | 0x77f62c | (unique, 0x3b500, 8) = phi((unique, 0x10000753, 8), (unique, 0x1000075b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000753, 8), (unique, 0x1000075b, 8) | inferred |
| 250 | 0x77f62c | (unique, 0x10000753, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000753, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x77f62c | (unique, 0x1000075b, 8) = copy((unique, 0x100007bf, 8)) | (unique, 0x1000075b, 8) | (unique, 0x100007bf, 8) | inferred |
| 252 | 0x77f62c | (unique, 0x100007bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007bf, 8) | (unique, 0x23700, 8) | inferred |
| 253 | 0x77f630 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006f2, 8) | exact |
| 254 | 0x77f630 | (unique, 0x1000047e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 255 | 0x77f630 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x1000047e, 8), (const, 0x0, 8) | inferred |
| 256 | 0x77f630 | (unique, 0x100006f2, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x100006d2, 8), (const, 0x0, 8) | inferred |
| 257 | 0x77f638 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4) | inferred |
| 258 | 0x77f63c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x77f63c | (unique, 0x10000486, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 260 | 0x77f63c | (unique, 0x10000496, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x10000486, 8), (const, 0x0, 8) | inferred |
| 261 | 0x77f63c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000496, 8), (const, 0x4, 8) | inferred |
| 262 | 0x77f640 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4) | inferred |
| 263 | 0x77f644 | (stack, 0xffffffffffffffb0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 264 | 0x77f648 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x77f648 | (unique, 0x100004ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 266 | 0x77f648 | (unique, 0x100004be, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x100004ae, 8), (const, 0x0, 8) | inferred |
| 267 | 0x77f648 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004be, 8), (const, 0x8, 8) | inferred |
| 268 | 0x77f64c | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x77f654 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5020, 4) | inferred |
| 270 | 0x77f658 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffffb8, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x50a0, 4) | inferred |
| 271 | 0x77f660 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5060, 4) | inferred |
| 272 | 0x77f664 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 273 | 0x77f664 | if ((unique, 0x31600, 1)) goto (ram, 0x77f680, 1) |  | (ram, 0x77f680, 1), (unique, 0x31600, 1) | inferred |
| 274 | 0x77f668 | *((unique, 0x23700, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5040, 4) | exact |
| 275 | 0x77f668 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x19b, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x19b, 4) | inferred |
| 276 | 0x77f66c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x77f66c | (unique, 0x100004de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x77f66c | (unique, 0x100004ee, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 279 | 0x77f66c | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100004ee, 8), (const, 0x0, 8) | inferred |
| 280 | 0x77f66c | (unique, 0x1000050e, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100004fe, 8), (const, 0x0, 8) | inferred |
| 281 | 0x77f66c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050e, 8), (const, 0x18, 8) | inferred |
| 282 | 0x77f670 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 283 | 0x77f670 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x19f, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x19f, 4) | inferred |
| 284 | 0x77f670 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 285 | 0x77f674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x77f674 | (unique, 0x1000052e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x77f674 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x1000052e, 8), (const, 0x0, 8) | inferred |
| 288 | 0x77f674 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 289 | 0x77f674 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x1000054e, 8), (const, 0x0, 8) | inferred |
| 290 | 0x77f674 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055e, 8), (const, 0x18, 8) | inferred |
| 291 | 0x77f678 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 292 | 0x77f678 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x1a3, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x1a3, 4) | inferred |
| 293 | 0x77f678 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 294 | 0x77f67c | branch((ram, 0x77f688, 1)) |  | (ram, 0x77f688, 1) | inferred |
| 295 | 0x77f680 | *((unique, 0x100006fa, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100006fa, 8), (register, 0x5040, 4) | exact |
| 296 | 0x77f680 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 297 | 0x77f680 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x1ab, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x1ab, 4) | inferred |
| 298 | 0x77f680 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x1ad, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x1ad, 4) | inferred |
| 299 | 0x77f680 | (unique, 0x1000057e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x77f680 | (unique, 0x1000058e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 301 | 0x77f680 | (unique, 0x10000596, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x77f680 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x1000057e, 8), (const, 0x0, 8) | inferred |
| 303 | 0x77f680 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x10000596, 8), (const, 0x0, 8) | inferred |
| 304 | 0x77f680 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x100005a6, 8), (const, 0x0, 8) | inferred |
| 305 | 0x77f680 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x100005b6, 8), (const, 0x0, 8) | inferred |
| 306 | 0x77f680 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100005c6, 8), (const, 0x0, 8) | inferred |
| 307 | 0x77f680 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100005d6, 8), (const, 0x0, 8) | inferred |
| 308 | 0x77f680 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100005e6, 8), (const, 0x8, 8) | inferred |
| 309 | 0x77f680 | (unique, 0x1000060e, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0x1000060e, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 310 | 0x77f680 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 311 | 0x77f680 | (unique, 0x1000062e, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x1000061e, 8), (const, 0x0, 8) | inferred |
| 312 | 0x77f680 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000062e, 8), (const, 0x4, 8) | inferred |
| 313 | 0x77f680 | (unique, 0x100006da, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x0, 8)) | (unique, 0x100006da, 8) | (unique, 0x1000058e, 8), (const, 0x0, 8) | inferred |
| 314 | 0x77f680 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x100006da, 8), (const, 0x0, 8) | inferred |
| 315 | 0x77f684 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 316 | 0x77f684 | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x1af, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x1af, 4) | inferred |
| 317 | 0x77f684 | (unique, 0x10000646, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x77f684 | (unique, 0x10000656, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 319 | 0x77f684 | (unique, 0x10000666, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 320 | 0x77f684 | (unique, 0x10000676, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x10000666, 8), (const, 0x0, 8) | inferred |
| 321 | 0x77f684 | (unique, 0x10000686, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x8, 8)) | (unique, 0x10000686, 8) | (unique, 0x10000676, 8), (const, 0x8, 8) | inferred |
| 322 | 0x77f684 | (unique, 0x10000696, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (unique, 0x10000686, 8), (const, 0x0, 8) | inferred |
| 323 | 0x77f684 | (unique, 0x100006a6, 8) = ptrsub((unique, 0x10000696, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (unique, 0x10000696, 8), (const, 0x0, 8) | inferred |
| 324 | 0x77f684 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a6, 8), (const, 0x8, 8) | inferred |
| 325 | 0x77f688 | (ram, 0x98cf0a, 2) = phi((ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (ram, 0x98cf0a, 2) | inferred |
| 326 | 0x77f68c | (ram, 0x77f698, 8)((register, 0x4000, 8)) |  | (ram, 0x77f698, 8), (register, 0x4000, 8) | inferred |
| 327 | 0x77f68c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1a7, 4) | inferred |
| 328 | 0x77f68c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5060, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5060, 4), (const, 0x1a7, 4) | inferred |
| 329 | 0x77f68c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1a7, 4) | inferred |
| 330 | 0x77f68c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1a7, 4) | inferred |
| 331 | 0x77f68c | (ram, 0x98cf0a, 2) = indirect((ram, 0x98cf0a, 2), (const, 0x1a7, 4)) | (ram, 0x98cf0a, 2) | (ram, 0x98cf0a, 2), (const, 0x1a7, 4) | inferred |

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

**Basic Blocks:** 30 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x77f474\n0x77f494"]
    BB1["Block 1\n0x77f4a0\n0x77f4b8"]
    BB2["Block 2\n0x77f498\n0x77f49c"]
    BB3["Block 3\n0x77f4a0\n0x77f4b8"]
    BB4["Block 4\n0x77f4bc\n0x77f4cc"]
    BB5["Block 5\n0x77f4a4\n0x77f4b8"]
    BB6["Block 6\n0x77f4d0\n0x77f4e0"]
    BB7["Block 7\n0x77f4a4\n0x77f4b8"]
    BB8["Block 8\n0x77f4e4\n0x77f4f0"]
    BB9["Block 9\n0x77f4f4\n0x77f4fc"]
    BB10["Block 10\n0x77f500\n0x77f54c"]
    BB11["Block 11\n0x77f4a4\n0x77f5c0"]
    BB12["Block 12\n0x77f550\n0x77f568"]
    BB13["Block 13\n0x77f56c\n0x77f570"]
    BB14["Block 14\n0x77f574\n0x77f584"]
    BB15["Block 15\n0x77f588\n0x77f58c"]
    BB16["Block 16\n0x77f5c4\n0x77f5cc"]
    BB17["Block 17\n0x77f590\n0x77f5a0"]
    BB18["Block 18\n0x77f5cc\n0x77f5cc"]
    BB19["Block 19\n0x77f5d0\n0x77f5d0"]
    BB20["Block 20\n0x77f5a4\n0x77f5a8"]
    BB21["Block 21\n0x77f5d4\n0x77f5f0"]
    BB22["Block 22\n0x77f5f4\n0x77f610"]
    BB23["Block 23\n0x77f614\n0x77f62c"]
    BB24["Block 24\n0x77f62c\n0x77f62c"]
    BB25["Block 25\n0x77f62c\n0x77f664"]
    BB26["Block 26\n0x77f680\n0x77f684"]
    BB27["Block 27\n0x77f668\n0x77f67c"]
    BB28["Block 28\n0x77f4a4\n0x77f694"]
    BB29["Block 29\n0x77f4a0\n0x77f4b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB29
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB29
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB28
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB28
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77f474 | 0x77f494 | 0 | 2 |
| 1 | 0x77f4a0 | 0x77f4b8 | 1 | 0 |
| 2 | 0x77f498 | 0x77f49c | 1 | 2 |
| 3 | 0x77f4a0 | 0x77f4b8 | 1 | 0 |
| 4 | 0x77f4bc | 0x77f4cc | 1 | 2 |
| 5 | 0x77f4a4 | 0x77f4b8 | 1 | 0 |
| 6 | 0x77f4d0 | 0x77f4e0 | 1 | 2 |
| 7 | 0x77f4a4 | 0x77f4b8 | 1 | 0 |
| 8 | 0x77f4e4 | 0x77f4f0 | 1 | 2 |
| 9 | 0x77f4f4 | 0x77f4fc | 1 | 1 |
| 10 | 0x77f500 | 0x77f54c | 2 | 2 |
| 11 | 0x77f4a4 | 0x77f5c0 | 1 | 0 |
| 12 | 0x77f550 | 0x77f568 | 1 | 2 |
| 13 | 0x77f56c | 0x77f570 | 1 | 2 |
| 14 | 0x77f574 | 0x77f584 | 2 | 1 |
| 15 | 0x77f588 | 0x77f58c | 2 | 2 |
| 16 | 0x77f5c4 | 0x77f5cc | 1 | 1 |
| 17 | 0x77f590 | 0x77f5a0 | 1 | 1 |
| 18 | 0x77f5cc | 0x77f5cc | 2 | 2 |
| 19 | 0x77f5d0 | 0x77f5d0 | 1 | 1 |
| 20 | 0x77f5a4 | 0x77f5a8 | 1 | 1 |
| 21 | 0x77f5d4 | 0x77f5f0 | 2 | 2 |
| 22 | 0x77f5f4 | 0x77f610 | 1 | 2 |
| 23 | 0x77f614 | 0x77f62c | 1 | 2 |
| 24 | 0x77f62c | 0x77f62c | 1 | 1 |
| 25 | 0x77f62c | 0x77f664 | 2 | 2 |
| 26 | 0x77f680 | 0x77f684 | 1 | 1 |
| 27 | 0x77f668 | 0x77f67c | 1 | 1 |
| 28 | 0x77f4a4 | 0x77f694 | 2 | 0 |
| 29 | 0x77f4a0 | 0x77f4b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x77f474\n0x77f497"]
    BB1["Block 1\n0x77f498\n0x77f49f"]
    BB2["Block 2\n0x77f4a0\n0x77f4a3"]
    BB3["Block 3\n0x77f4a4\n0x77f4bb"]
    BB4["Block 4\n0x77f4bc\n0x77f4cf"]
    BB5["Block 5\n0x77f4d0\n0x77f4e3"]
    BB6["Block 6\n0x77f4e4\n0x77f4f3"]
    BB7["Block 7\n0x77f4f4\n0x77f4ff"]
    BB8["Block 8\n0x77f500\n0x77f54f"]
    BB9["Block 9\n0x77f550\n0x77f56b"]
    BB10["Block 10\n0x77f56c\n0x77f573"]
    BB11["Block 11\n0x77f574\n0x77f587"]
    BB12["Block 12\n0x77f588\n0x77f58f"]
    BB13["Block 13\n0x77f590\n0x77f5a3"]
    BB14["Block 14\n0x77f5a4\n0x77f5ab"]
    BB15["Block 15\n0x77f5ac\n0x77f5c3"]
    BB16["Block 16\n0x77f5c4\n0x77f5cf"]
    BB17["Block 17\n0x77f5d0\n0x77f5d3"]
    BB18["Block 18\n0x77f5d4\n0x77f5f3"]
    BB19["Block 19\n0x77f5f4\n0x77f613"]
    BB20["Block 20\n0x77f614\n0x77f667"]
    BB21["Block 21\n0x77f668\n0x77f67f"]
    BB22["Block 22\n0x77f680\n0x77f687"]
    BB23["Block 23\n0x77f688\n0x77f697"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB3
    BB16 -->|"CONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77f474 | 0x77f497 | 9 |
| 1 | 0x77f498 | 0x77f49f | 2 |
| 2 | 0x77f4a0 | 0x77f4a3 | 1 |
| 3 | 0x77f4a4 | 0x77f4bb | 6 |
| 4 | 0x77f4bc | 0x77f4cf | 5 |
| 5 | 0x77f4d0 | 0x77f4e3 | 5 |
| 6 | 0x77f4e4 | 0x77f4f3 | 4 |
| 7 | 0x77f4f4 | 0x77f4ff | 3 |
| 8 | 0x77f500 | 0x77f54f | 20 |
| 9 | 0x77f550 | 0x77f56b | 7 |
| 10 | 0x77f56c | 0x77f573 | 2 |
| 11 | 0x77f574 | 0x77f587 | 5 |
| 12 | 0x77f588 | 0x77f58f | 2 |
| 13 | 0x77f590 | 0x77f5a3 | 5 |
| 14 | 0x77f5a4 | 0x77f5ab | 2 |
| 15 | 0x77f5ac | 0x77f5c3 | 6 |
| 16 | 0x77f5c4 | 0x77f5cf | 3 |
| 17 | 0x77f5d0 | 0x77f5d3 | 1 |
| 18 | 0x77f5d4 | 0x77f5f3 | 8 |
| 19 | 0x77f5f4 | 0x77f613 | 8 |
| 20 | 0x77f614 | 0x77f667 | 21 |
| 21 | 0x77f668 | 0x77f67f | 6 |
| 22 | 0x77f680 | 0x77f687 | 2 |
| 23 | 0x77f688 | 0x77f697 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 25 | 26 |
| 25 | 27 |
| 0 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | bWarpPosition | bool |
| parameter | pTractor | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| global_write | addr: (unique, 0x10000236, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| call_arg | callee: (ram, 0x32a4c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006fa, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    SetTowLink["SetTowLink"]
    SwitchVehicleToRealPhysics_callee["SwitchVehicleToRealPhysics"]
    SetTowLink -->|"call"| SwitchVehicleToRealPhysics_callee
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
    UpdateTrailerLink_callee["UpdateTrailerLink"]
    SetTowLink -->|"call"| UpdateTrailerLink_callee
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
| `SwitchVehicleToRealPhysics` | `CCarCtrl` | `0x323550` | `0x77f4f8` | No | Yes | SwitchVehicleToRealPhysics |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x77f518` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x77f528` | No | Yes | RegisterReference |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x77f530` | No | Yes | RemoveFromMovingList |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x77f538` | No | Yes | RemoveFromMovingList |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x77f540` | No | Yes | AddToMovingList |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x77f548` | No | Yes | AddToMovingList |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x77f598` | No | Yes | atan2f |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x77f5a4` | No | Yes | SetRotateZOnly |
| `UpdateTrailerLink` | `CVehicle` | `0x32a4c0` | `0x77f5bc` | No | Yes | UpdateTrailerLink |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x77f5ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x77f60c` | Yes | No |  |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x77f698` | `0x77f68c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b48` | — | — | INDIRECTION | No | Yes |
| `0x9033d0` | — | — | DATA | No | Yes |
| `0x93bd40` | — | — | DATA | No | Yes |
| `0x93c6b8` | — | — | DATA | No | Yes |
| `0x93c908` | — | — | DATA | No | Yes |
| `0x93cb58` | — | — | DATA | No | Yes |
| `0x93cda8` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
