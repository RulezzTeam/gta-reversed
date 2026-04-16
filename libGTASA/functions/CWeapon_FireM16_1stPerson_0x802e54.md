# Function: `FireM16_1stPerson`

> **Qualified Name:** `CWeapon::FireM16_1stPerson`

| Property | Value |
| -------- | ----- |
| **Address** | `0x802e54` |
| **Signature** | `bool FireM16_1stPerson(CWeapon * this, CPed * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 264 |
| **Body Range** | `0x802e54` .. `0x803273` |

## Function Metadata

**Comment:**

Weapon.cpp:2618
DWARF DIE: 13278f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FireM16_1stPerson(CWeapon * this, CPed * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x802e54
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: bool FireM16_1stPerson(CWeapon * this, CPed * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: HandleGunShot @ 0x31e290 | CBirds
 * CALLEE: GunShotSetsOilOnFire @ 0x31fe90 | CShadows
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: CheckForShootingVehicleOccupant @ 0x804b18 | CWeapon
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: DoBulletImpact @ 0x805c7c | CWeapon
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake @ 0x31e6b0 | CPad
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
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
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
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CColPoint * | CColPoint
 * TYPE: ulong | ulong
 * TYPE: double | double
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CWeapon * | CWeapon
 * TYPE: ushort | ushort
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPad * | CPad
 * TYPE: uint | uint
 * TYPE: CWeaponInfo * | CWeaponInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:2618
   DWARF DIE: 13278f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FireM16_1stPerson(CWeapon * this, CPed * pEntity) */

bool __thiscall CWeapon::FireM16_1stPerson(CWeapon *this,CPed *pEntity)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  bool bVar4;
  uint uVar5;
  CWeaponInfo *pCVar6;
  CPlayerPed *pCVar7;
  CPad *this_00;
  CColPoint *colPoint;
  ulong uVar8;
  CEntity *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  CEntity *local_c8;
  CColPoint local_c0;
  RwV3d local_90;
  CVector local_80;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CVector vecShotTarget@[???]
                       Unresolved local var: CVector vecShotOrigin@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: int32 nHeliDamage@[???]
                       Unresolved local var: CVector HeliCollCoors@[???]
                       Unresolved local var: CVector2D vec2DShotVector@[???] */
  uVar2 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
  if (0x34 < uVar2) {
    return false;
  }
  if ((1L << ((ulong)uVar2 & 0x3f) & 0x18658400000180U) == 0) {
    return false;
  }
  pCVar6 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
  uVar8 = (ulong)TheCamera.ActiveCam;
  local_90.z = TheCamera.Cams[uVar8].Source.super_RwV3d.z;
  local_90.x = TheCamera.Cams[uVar8].Source.super_RwV3d.x;
  local_90.y = TheCamera.Cams[uVar8].Source.super_RwV3d.y;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar10 = pCVar6->m_fWeaponRange;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_80.super_RwV3d.x = local_90.x + fVar10 * TheCamera.Cams[uVar8].Front.super_RwV3d.x * 3.0;
  local_80.super_RwV3d.y = local_90.y + fVar10 * TheCamera.Cams[uVar8].Front.super_RwV3d.y * 3.0;
                    /* Begin: inline bool ProcessLineOfSight(CVector * vecShotOrigin, CVector *
                       vecShotVector, CColPoint * colPoint, CEntity * * pHitEntity, eWeaponType
                       WeaponType, CEntity * pOwner, bool bCheckBuildings, bool bCheckVehicles, bool
                       bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff,
                       bool bIgnoreSomeObjectsForCamera) */
  local_80.super_RwV3d.z = local_90.z + fVar10 * TheCamera.Cams[uVar8].Front.super_RwV3d.z * 3.0;
  CWorld::bIncludeDeadPeds = '\x01';
  CWorld::bIncludeCarTyres = '\x01';
  CWorld::bIncludeBikers = '\x01';
  CWorld::pIgnoreEntity = (CEntity *)pEntity;
  CBirds::HandleGunShot((CVector *)&local_90,&local_80);
  CShadows::GunShotSetsOilOnFire((CVector *)&local_90,&local_80);
  colPoint = &local_c0;
  bVar4 = CWorld::ProcessLineOfSight
                    ((CVector *)&local_90,&local_80,colPoint,&local_c8,true,true,true,true,true,
                     false,false,true);
  if (bVar4) {
    CheckForShootingVehicleOccupant
              (&local_c8,&local_c0,(eWeaponType)colPoint,(CVector *)&local_90,&local_80);
  }
  CWorld::bIncludeDeadPeds = '\0';
  CWorld::bIncludeCarTyres = '\0';
  CWorld::bIncludeBikers = '\0';
  CWorld::pIgnoreEntity = (CEntity *)0x0;
  if (local_c8 == (CEntity *)0x0) {
    pCVar9 = (CEntity *)0x0;
    goto LAB_008030d4;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar10 = local_c0.m_vecPosition.super_RwV3d.x - local_90.x;
  fVar11 = local_c0.m_vecPosition.super_RwV3d.y - local_90.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float TargetWeaponRangeMultiplier(CEntity * pTarget, CEntity *
                       pOwner) */
  if (pEntity == (CPed *)0x0) {
LAB_008030b0:
    fVar14 = 1.0;
  }
  else {
    bVar1 = (byte)local_c8->m_info & 7;
    pCVar9 = local_c8;
    if (bVar1 == 3) {
      if ((*(long *)&local_c8[0x12].m_nScanCode == 0) ||
         (fVar14 = 3.0, *(int *)(*(long *)&local_c8[0x12].m_nScanCode + 0x734) == 9)) {
        pCVar9 = *(CEntity **)&local_c8[3].RandomSeed;
        if (pCVar9 != (CEntity *)0x0) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
          bVar1 = (byte)pCVar9->m_info & 7;
          goto joined_r0x0080305c;
        }
        goto LAB_00803060;
      }
    }
    else {
joined_r0x0080305c:
                    /* Begin: lexical_block_6_1 - Disjoint
                       Unresolved local var: CPed * pPed@[???]
                       Begin: lexical_block_6_1_0
                       Unresolved local var: CVehicle * pVeh@[???]
                       Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
      if ((bVar1 != 2) ||
         (fVar14 = 3.0, pCVar9[0x13].super_CPlaceable.m_transform.m_heading == 1.26117e-44)) {
LAB_00803060:
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if (((byte)(pEntity->super_CPhysical).super_CEntity.m_info & 7) != 3) goto LAB_008030b0;
        bVar4 = CPed::IsPlayer(pEntity);
        fVar14 = 1.0;
        if (bVar4) {
          fVar12 = 3.0;
          sVar3 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
          if (sVar3 != 0x2d) {
            fVar12 = 1.0;
          }
          fVar14 = 2.0;
          if (sVar3 != 0x31) {
            fVar14 = fVar12;
          }
        }
      }
    }
  }
  pCVar9 = local_c8;
  if (fVar14 * pCVar6->m_fWeaponRange < SQRT(fVar11 * fVar11 + fVar10 * fVar10)) {
    local_c8 = (CEntity *)0x0;
    pCVar9 = (CEntity *)0x0;
  }
LAB_008030d4:
  DoBulletImpact(this,(CEntity *)pEntity,pCVar9,(CVector *)&local_90,&local_80,&local_c0,0);
  if ((uint)pEntity->m_nPedType < 2) {
                    /* Begin: lexical_block_9
                       Unresolved local var: float fCameraShakeMult@[???]
                       Unresolved local var: uint8 nFreq@[???]
                       Unresolved local var: uint16 nLength@[???] */
    fVar10 = 0.00015;
    if (this->m_eWeaponType != WEAPONTYPE_AK47) {
      fVar10 = *(float *)(&DAT_00865448 + (ulong)(this->m_eWeaponType == WEAPONTYPE_M4) * 4);
    }
    pCVar7 = FindPlayerPed(-1);
    if ((((byte)(pCVar7->super_CPed).m_nPedFlags.field_0x3 >> 2 & 1) != 0) ||
       (pCVar7 = FindPlayerPed(-1),
       (pCVar7->super_CPed).super_CPhysical.m_pAttachToEntity != (CEntity *)0x0)) {
      fVar10 = fVar10 * 0.3;
    }
    uVar5 = rand();
    TheCamera.Cams[TheCamera.ActiveCam].Beta =
         TheCamera.Cams[TheCamera.ActiveCam].Beta + (float)(int)((uVar5 & 0x7f) - 0x40) * fVar10;
    uVar5 = rand();
    TheCamera.Cams[TheCamera.ActiveCam].Alpha =
         TheCamera.Cams[TheCamera.ActiveCam].Alpha + (float)(int)((uVar5 & 0x7f) - 0x40) * fVar10;
                    /* Begin: inline int32 GetWeaponFiringRate(CWeaponInfo * this) */
    dVar13 = (20.0 - (double)(int)((pCVar6->m_animLoopEnd - pCVar6->m_animLoopStart) * 900.0)) /
             80.0;
    if ((dVar13 < 0.0) || (dVar13 <= 1.0)) {
      if (0.0 <= dVar13) {
        uVar5 = (uint)(dVar13 * 80.0 + 130.0);
      }
      else {
        uVar5 = 0x82;
      }
    }
    else {
      uVar5 = 0xd2;
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar10 = CTimer::ms_fTimeStep * 20000.0;
    this_00 = CPad::GetPad(pEntity->m_nPedType);
    CPad::StartShake(this_00,(Int16)(int)(fVar10 / (float)uVar5),(UInt8)uVar5,0);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x802e90` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x802e9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x802e9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x802e9c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x802e9c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000110, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x802e9c` | **PTRADD** | `(unique, 0x10000451, 8)` | `(unique, 0x10000350, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x802e9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000451, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x802ea4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x34, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 8 | `0x802ea4` | **CBRANCH** | `` | `(ram, 0x80324c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x802eb4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 10 | `0x802eb4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 11 | `0x802ebc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x18658400000180, 8)` | Bitwise AND |
| 12 | `0x802ec0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x802ec0` | **CBRANCH** | `` | `(ram, 0x80324c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x802ec4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 15 | `0x802ec4` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x802ecc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 17 | `0x802ecc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x802ecc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x802ecc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x802ecc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x802ecc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x802ecc` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x802ecc` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x802ecc` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x802ecc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x802ed0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x802ee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x802ee4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x802ee4` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x100001b0, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x802ee4` | **PTRADD** | `(unique, 0x10000461, 8)` | `(unique, 0x10000368, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x802ee4` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000461, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x802ee4` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x802ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000559, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x802ee8` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x802ee8` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x100001a0, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x802ee8` | **PTRADD** | `(unique, 0x10000479, 8)` | `(unique, 0x10000380, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x802eec` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x10000479, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x802eec` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x100005d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x802eec` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x100005e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x802eec` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x10000479, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x802eec` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100005f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x802eec` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x100005f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x802eec` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 44 | `0x802eec` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e9, 8)` | Load value from memory address |
| 45 | `0x802eec` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10000601, 8)` | Load value from memory address |
| 46 | `0x802f0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c1, 8)` | Load value from memory address |
| 47 | `0x802f0c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x802f0c` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000170, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x802f0c` | **PTRADD** | `(unique, 0x10000489, 8)` | `(unique, 0x10000398, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x802f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000489, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x802f0c` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x802f0c` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x802f10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x802f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x802f18` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 56 | `0x802f18` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 57 | `0x802f1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x802f1c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x802f1c` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000180, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x802f1c` | **PTRADD** | `(unique, 0x10000499, 8)` | `(unique, 0x100003b0, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x802f1c` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x802f1c` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x802f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000579, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x802f20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 65 | `0x802f24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x802f24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x4050, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x802f2c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x802f2c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x802f2c` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000190, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x802f2c` | **PTRADD** | `(unique, 0x100004b1, 8)` | `(unique, 0x100003c8, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x802f2c` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100004b1, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x802f2c` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x802f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000589, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x802f34` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 75 | `0x802f3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 76 | `0x802f3c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x4054, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x802f44` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 78 | `0x802f48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x802f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x802f50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 81 | `0x802f50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x48f00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x802f54` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x802f58` | **COPY** | `(ram, 0xcdcaec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x802f5c` | **COPY** | `(ram, 0xcdcaed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x802f6c` | **CALL** | `` | `(ram, 0x31e290, 8), (unique, 0x10000661, 8), (unique, 0x23700, 8)` | Direct function call |
| 86 | `0x802f6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x802f6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x802f6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x802f6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4050, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x802f6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x802f6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x802f6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5040, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x802f6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5020, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x802f6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x802f6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x802f6c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x802f6c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x802f6c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x802f6c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000651, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x802f6c` | **COPY** | `(unique, 0x10000651, 8)` | `(unique, 0x10000659, 8)` | Direct copy/assignment of a value |
| 101 | `0x802f6c` | **CAST** | `(unique, 0x10000659, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 102 | `0x802f6c` | **CAST** | `(unique, 0x10000661, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x802f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x802f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x802f78` | **CALL** | `` | `(ram, 0x31fe90, 8), (unique, 0x10000669, 8), (unique, 0x23700, 8)` | Direct function call |
| 106 | `0x802f78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x802f78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x802f78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x802f78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x802f78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x802f78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x802f78` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x802f78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x802f78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x802f78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x802f78` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x802f78` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x802f78` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x802f78` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x802f78` | **CAST** | `(unique, 0x10000669, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 121 | `0x802f7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x802f80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x802f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x802f88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x802fac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x10000671, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 126 | `0x802fac` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x802fac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x802fac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x802fac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x802fac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x802fac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x802fac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x802fac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x802fac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x802fac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x802fac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x802fac` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x802fac` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x802fac` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x802fac` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x802fac` | **CAST** | `(unique, 0x10000671, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 142 | `0x802fb0` | **CBRANCH** | `` | `(ram, 0x802fc8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 143 | `0x802fb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x802fb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x802fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x802fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x802fc4` | **CALL** | `` | `(ram, 0x804b18, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 148 | `0x802fc4` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x802fc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x802fc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x802fc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x802fc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x802fc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x802fc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x802fc4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x802fc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x802fc4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x802fc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x802fc4` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x802fc4` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x802fc4` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x802fc4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x802fc4` | **CAST** | `(unique, 0x10000679, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 164 | `0x802fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x802fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x802fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x802fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x802fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x802fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x802fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x802fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x802fc8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x802fc8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x802fcc` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 175 | `0x802fd0` | **COPY** | `(ram, 0xcdcaec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 176 | `0x802fd4` | **COPY** | `(ram, 0xcdcaed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 177 | `0x802fd8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 178 | `0x802fdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 179 | `0x802fdc` | **CBRANCH** | `` | `(ram, 0x80302c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 180 | `0x802fe4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x802fe4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x802fec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point subtraction |
| 183 | `0x802ff0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point subtraction |
| 184 | `0x802ff4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 185 | `0x802ff8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 186 | `0x802ff8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x802ffc` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 188 | `0x803000` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 189 | `0x803000` | **CBRANCH** | `` | `(ram, 0x8030b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x803004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 191 | `0x803004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x803008` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000681, 1), (const, 0x7, 1)` | Bitwise AND |
| 193 | `0x803008` | **CAST** | `(unique, 0x10000681, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 194 | `0x80300c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 195 | `0x803010` | **CBRANCH** | `` | `(ram, 0x803034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x803010` | **COPY** | `(unique, 0x10000649, 8)` | `(stack, 0xffffffffffffff38, 8)` | Direct copy/assignment of a value |
| 197 | `0x80301c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x80301c` | **PTRADD** | `(unique, 0x10000268, 8)` | `(unique, 0x100000fd, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x80301c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x80301c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000270, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x80301c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x803020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 203 | `0x803024` | **CBRANCH** | `` | `(ram, 0x803060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x803024` | **COPY** | `(unique, 0x10000635, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 205 | `0x80302c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 206 | `0x803030` | **BRANCH** | `` | `(ram, 0x8030d4, 1)` | Unconditional jump to target address |
| 207 | `0x803030` | **COPY** | `(unique, 0x10000611, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 208 | `0x803034` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000682, 8)` | Load value from memory address |
| 209 | `0x803034` | **PTRADD** | `(unique, 0x10000280, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x803034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x803034` | **CAST** | `(unique, 0x10000682, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 212 | `0x803038` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x803038` | **CBRANCH** | `` | `(ram, 0x803048, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 214 | `0x80303c` | **INT_ADD** | `(unique, 0x1000068a, 8)` | `(register, 0x4048, 8), (const, 0x734, 8)` | Integer addition |
| 215 | `0x80303c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x80303c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000068a, 8)` | Type cast without changing bit representation |
| 217 | `0x803040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 218 | `0x803044` | **CBRANCH** | `` | `(ram, 0x8030b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x803044` | **COPY** | `(unique, 0x10000629, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 220 | `0x803048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000692, 8)` | Load value from memory address |
| 221 | `0x803048` | **PTRADD** | `(unique, 0x10000290, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x803048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000290, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x803048` | **CAST** | `(unique, 0x10000692, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 224 | `0x80304c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x80304c` | **CBRANCH** | `` | `(ram, 0x803060, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x803050` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 227 | `0x803050` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x803054` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000069a, 1), (const, 0x7, 1)` | Bitwise AND |
| 229 | `0x803054` | **CAST** | `(unique, 0x1000069a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 230 | `0x803058` | **INT_NOTEQUAL** | `(unique, 0x10000105, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 231 | `0x80305c` | **CBRANCH** | `` | `(ram, 0x80301c, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| 232 | `0x80305c` | **MULTIEQUAL** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000641, 8), (unique, 0x10000649, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x80305c` | **MULTIEQUAL** | `(unique, 0x24300, 1)` | `(unique, 0x24300, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x80305c` | **COPY** | `(unique, 0x10000641, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 235 | `0x803060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x803060` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x803060` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x803060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x803064` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000069b, 1), (const, 0x7, 1)` | Bitwise AND |
| 240 | `0x803064` | **CAST** | `(unique, 0x1000069b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 241 | `0x803068` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 242 | `0x80306c` | **CBRANCH** | `` | `(ram, 0x8030b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x803074` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 244 | `0x803074` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x803074` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x803074` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x803074` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x803074` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x803074` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x803074` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x803074` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x803074` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x803074` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x803074` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x803074` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x803078` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 257 | `0x80307c` | **CBRANCH** | `` | `(ram, 0x8030b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 258 | `0x80307c` | **COPY** | `(unique, 0x10000621, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 259 | `0x803080` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 260 | `0x80308c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 261 | `0x803094` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 262 | `0x803094` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x803094` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000120, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x803094` | **PTRADD** | `(unique, 0x100004e9, 8)` | `(unique, 0x100003e0, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x803094` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e9, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x803098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2d, 2)` | Integer inequality comparison (!=) |
| 267 | `0x80309c` | **CBRANCH** | `` | `(ram, 0x8030a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x80309c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 269 | `0x8030a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x31, 2)` | Integer inequality comparison (!=) |
| 270 | `0x8030a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x8030a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 272 | `0x8030a8` | **CBRANCH** | `` | `(ram, 0x8030ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x8030a8` | **COPY** | `(unique, 0x1000062d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 274 | `0x8030a8` | **COPY** | `(unique, 0x10000631, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 275 | `0x8030b0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 276 | `0x8030b0` | **COPY** | `(unique, 0x10000625, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 277 | `0x8030b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x8030b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000621, 4), (unique, 0x10000625, 4), (unique, 0x10000629...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x8030b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x8030b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x8030b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x8030b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x8030b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x8030b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x8030b4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x8030b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x8030b4` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x8030b4` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x8030b4` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x8030b4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x8030b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x8030b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 293 | `0x8030c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 294 | `0x8030c0` | **CBRANCH** | `` | `(ram, 0x8030d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 295 | `0x8030c0` | **COPY** | `(unique, 0x10000619, 8)` | `(stack, 0xffffffffffffff38, 8)` | Direct copy/assignment of a value |
| 296 | `0x8030c4` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 297 | `0x8030c8` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 298 | `0x8030cc` | **BRANCH** | `` | `(ram, 0x8030d4, 1)` | Unconditional jump to target address |
| 299 | `0x8030cc` | **COPY** | `(unique, 0x10000609, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 300 | `0x8030d4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000609, 8), (unique, 0x10000611, 8), (unique, 0x10000619...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x8030d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x8030d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x8030d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x8030d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x8030d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x8030d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x8030d4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x8030d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x8030d4` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x8030d4` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x8030d4` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x8030d4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x8030d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x8030d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x8030dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x8030ec` | **CALL** | `` | `(ram, 0x805c7c, 8), (register, 0x4000, 8), (unique, 0x1000069c, 8), (...` | Direct function call |
| 317 | `0x8030ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x8030ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x8030ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x8030ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x8030ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x8030ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x8030ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x8030ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x8030ec` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x8030ec` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x8030ec` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x8030ec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x8030ec` | **CAST** | `(unique, 0x1000069c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 330 | `0x8030ec` | **CAST** | `(unique, 0x100006a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 331 | `0x8030f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x8030f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x8030f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100006ac, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 334 | `0x8030f8` | **CBRANCH** | `` | `(ram, 0x803248, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 335 | `0x8030f8` | **CAST** | `(unique, 0x100006ac, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 336 | `0x8030fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 337 | `0x8030fc` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x80310c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| 339 | `0x803110` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 340 | `0x803114` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 341 | `0x803114` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000108, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x803114` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b0, 8)` | Load value from memory address |
| 343 | `0x803114` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0x865448, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x803114` | **CAST** | `(unique, 0x100006b0, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 345 | `0x803118` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x391d4952, 4)` | Direct copy/assignment of a value |
| 346 | `0x80311c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1e, 4)` | Integer inequality comparison (!=) |
| 347 | `0x803124` | **CBRANCH** | `` | `(ram, 0x803128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 348 | `0x803124` | **COPY** | `(unique, 0x10000639, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 349 | `0x803124` | **COPY** | `(unique, 0x1000063d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 350 | `0x803128` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 351 | `0x803128` | **MULTIEQUAL** | `(unique, 0x100000d2, 4)` | `(unique, 0x10000639, 4), (unique, 0x1000063d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x803128` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x803128` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x803128` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x803128` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x803128` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x803128` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x803128` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x803128` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x803128` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x803128` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x803128` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x803128` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x80312c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 365 | `0x80312c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x80312c` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x100002f0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x80312c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x803130` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000eb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 369 | `0x803130` | **CBRANCH** | `` | `(ram, 0x803144, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 370 | `0x803130` | **INT_RIGHT** | `(unique, 0x100000ea, 1)` | `(unique, 0x100006b8, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 371 | `0x803130` | **INT_AND** | `(unique, 0x100000eb, 1)` | `(unique, 0x100000ea, 1), (const, 0x1, 1)` | Bitwise AND |
| 372 | `0x803130` | **CAST** | `(unique, 0x100006b8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 373 | `0x803138` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 374 | `0x803138` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x803138` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x803138` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x803138` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x803138` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x803138` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x803138` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x803138` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x803138` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x803138` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x803138` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x803138` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x80313c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 387 | `0x80313c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x80313c` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x80313c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000509, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x803140` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 391 | `0x803140` | **CBRANCH** | `` | `(ram, 0x803150, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 392 | `0x803144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x803144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x803144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x803144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x803144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x803144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x803144` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x803144` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x803144` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x803144` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x803144` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x803144` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x80314c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(unique, 0x100000d2, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 405 | `0x803150` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 406 | `0x803150` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100000d2, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x803150` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x803150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x803150` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x803150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x803150` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x803150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x803150` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x803150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x803150` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x803150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x803150` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x803150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x803150` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x803150` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x803150` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x803150` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x803150` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x803150` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x803150` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x803150` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x803150` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x803150` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x803150` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x803150` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x803154` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 432 | `0x803160` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 433 | `0x803168` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 434 | `0x803168` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x803168` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000150, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x803168` | **PTRADD** | `(unique, 0x10000519, 8)` | `(unique, 0x100003f8, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x803168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000519, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x80316c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Integer subtraction |
| 439 | `0x803170` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100006b9, 4)` | P-code operation |
| 440 | `0x803170` | **CAST** | `(unique, 0x100006b9, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 441 | `0x803174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 442 | `0x803174` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 443 | `0x803178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 444 | `0x803178` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x803178` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x803178` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x803178` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x803178` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x803178` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x803178` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x803178` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000160, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x803178` | **PTRADD** | `(unique, 0x10000529, 8)` | `(unique, 0x10000410, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x803178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000529, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x80317c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 455 | `0x80317c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x80317c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x80317c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x80317c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x80317c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x80317c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x80317c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x80317c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x80317c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x80317c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x80317c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x80317c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x803180` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 468 | `0x803184` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 469 | `0x803188` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Integer subtraction |
| 470 | `0x80318c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100006bd, 4)` | P-code operation |
| 471 | `0x80318c` | **CAST** | `(unique, 0x100006bd, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 472 | `0x803194` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 473 | `0x803194` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x803194` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000130, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x803194` | **PTRADD** | `(unique, 0x10000539, 8)` | `(unique, 0x10000428, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x803194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000539, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x803198` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 478 | `0x803198` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 479 | `0x80319c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 480 | `0x80319c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x80319c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x80319c` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x80319c` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x80319c` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x80319c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x80319c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x80319c` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000140, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x80319c` | **PTRADD** | `(unique, 0x10000549, 8)` | `(unique, 0x10000440, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x80319c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000549, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x8031a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 491 | `0x8031a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 492 | `0x8031a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x8031a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x8031b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 495 | `0x8031b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44610000, 4)` | Floating-point multiplication |
| 496 | `0x8031bc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 497 | `0x8031c0` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4040, 4)` | P-code operation |
| 498 | `0x8031c8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(const, 0x4034000000000000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 499 | `0x8031cc` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x4054000000000000, 8)` | Floating-point division |
| 500 | `0x8031d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 8), (const, 0x0, 8)` | Floating-point less-than |
| 501 | `0x8031d4` | **CBRANCH** | `` | `(ram, 0x8031ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 502 | `0x8031e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 8), (const, 0x3ff0000000000000, 8)` | Floating-point less-than-or-equal |
| 503 | `0x8031e0` | **CBRANCH** | `` | `(ram, 0x8031ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 504 | `0x8031e4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xd2, 4)` | Direct copy/assignment of a value |
| 505 | `0x8031e8` | **BRANCH** | `` | `(ram, 0x80320c, 1)` | Unconditional jump to target address |
| 506 | `0x8031ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 8), (register, 0x5020, 8)` | Floating-point less-than-or-equal |
| 507 | `0x8031f0` | **CBRANCH** | `` | `(ram, 0x8031fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 508 | `0x8031f4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x82, 4)` | Direct copy/assignment of a value |
| 509 | `0x8031f8` | **BRANCH** | `` | `(ram, 0x80320c, 1)` | Unconditional jump to target address |
| 510 | `0x803204` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5020, 8), (const, 0x4054000000000000, 8)` | Floating-point multiplication |
| 511 | `0x803204` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x176200, 8), (const, 0x4060400000000000, 8)` | Floating-point addition |
| 512 | `0x803208` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 513 | `0x80320c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x80321c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 515 | `0x80321c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x803224` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x469c4000, 4)` | Floating-point multiplication |
| 517 | `0x803228` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 518 | `0x803228` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 519 | `0x80322c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 520 | `0x803230` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 521 | `0x803234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (unique, 0x48f00, 4)` | Direct function call |
| 522 | `0x803234` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x803234` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x803234` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x803234` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x803234` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x803234` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x803234` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x803234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x803234` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x803234` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x803234` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x803234` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x803244` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 535 | `0x803244` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 536 | `0x803244` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 537 | `0x803244` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x803244` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x803244` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x803244` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x803244` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x803244` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x803244` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x803244` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x803244` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x803244` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x803244` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x803244` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x803248` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x803248` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x803248` | **MULTIEQUAL** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x803248` | **MULTIEQUAL** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x803248` | **MULTIEQUAL** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x803248` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x80324c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 556 | `0x80324c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 557 | `0x80324c` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1)` | Direct copy/assignment of a value |
| 558 | `0x80324c` | **COPY** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1)` | Direct copy/assignment of a value |
| 559 | `0x80324c` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 560 | `0x80324c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 561 | `0x803270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 562 | `0x803270` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 563 | `0x803270` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 564 | `0x803270` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 565 | `0x803270` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1)` | Direct copy/assignment of a value |
| 566 | `0x803270` | **COPY** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1)` | Direct copy/assignment of a value |
| 567 | `0x803270` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 568 | `0x803270` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 569 | `0x803270` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 570 | `0x803270` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 571 | `0x803270` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 572 | `0x803270` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1)` | Direct copy/assignment of a value |
| 573 | `0x803270` | **COPY** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1)` | Direct copy/assignment of a value |
| 574 | `0x803270` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 575 | `0x803270` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 576 | `0x803270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 577 | `0x803270` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 578 | `0x803270` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 579 | `0x803270` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 580 | `0x803270` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1)` | Direct copy/assignment of a value |
| 581 | `0x803270` | **COPY** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1)` | Direct copy/assignment of a value |
| 582 | `0x803270` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 583 | `0x803270` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 584 | `0x803270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| TRUNC | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (register, 0x5000, 4) | ? | — | 159 | 3113 | 2954 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3113 | 3114 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3114 | 3115 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3115 | 3131 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3116 | 3131 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3117 | 3131 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3117 | 3128 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3128 | 3129 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3118 | 3129 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3118 | 3119 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3119 | 3126 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3120 | 3127 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3126 | 3127 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3121 | 3122 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3121 | 3127 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3122 | 3123 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3123 | 3124 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3124 | 3124 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3028 | 3028 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3028 | 3029 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3029 | 3030 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3030 | 3031 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3031 | 3047 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3032 | 3047 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 375 | 3047 | 2672 |
| local_90 | (register, 0x4050, 8) | ? | — | 3073 | 3813 | 740 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3073 | 3074 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3074 | 3075 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3075 | 3091 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3076 | 3091 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3069 | 3091 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3077 | 3088 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3088 | 3089 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3078 | 3089 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3078 | 3079 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3079 | 3086 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3080 | 3087 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3086 | 3087 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3081 | 3082 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3081 | 3087 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3082 | 3083 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3083 | 3084 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3084 | 3084 | 0 |
| pCVar9 | (unique, 0x100000fd, 8) | ? | — | 3479 | 3666 | 187 |
| pCVar9 | (unique, 0x10000609, 8) | ? | — | 1575 | 3816 | 2241 |
| pCVar9 | (unique, 0x10000611, 8) | ? | — | 1575 | 3817 | 2242 |
| pCVar9 | (unique, 0x10000619, 8) | ? | — | 1575 | 3818 | 2243 |
| pCVar9 | (unique, 0x10000641, 8) | ? | — | 3479 | 3827 | 348 |
| pCVar9 | (unique, 0x10000649, 8) | ? | — | 3479 | 3828 | 349 |
| pCVar9 | (register, 0x4010, 8) | ? | — | 499 | 1575 | 1076 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1005 | 3827 | 2822 |
| fVar10 | (unique, 0x100000d2, 4) | ? | — | 600 | 2855 | 2255 |
| fVar10 | (unique, 0x10000639, 4) | ? | — | 2855 | 3825 | 970 |
| fVar10 | (unique, 0x1000063d, 4) | ? | — | 2855 | 3826 | 971 |
| fVar10 | (register, 0x5000, 4) | ? | — | 375 | 390 | 15 |
| fVar10 | (register, 0x5000, 4) | ? | — | 773 | 784 | 11 |
| fVar10 | (register, 0x5020, 4) | ? | — | 131 | 207 | 76 |
| fVar10 | (register, 0x5100, 4) | ? | — | 635 | 2852 | 2217 |
| fVar10 | (register, 0x5100, 4) | ? | — | 600 | 2852 | 2252 |
| pEntity | (register, 0x4008, 8) | ? | — | 397 | 3841 | 3444 |
| colPoint | (unique, 0x23700, 8) | ? | — | 291 | 3659 | 3368 |
| colPoint | (register, 0x4010, 8) | ? | — | 1557 | 1561 | 4 |
| uVar8 | (register, 0x4040, 8) | ? | — | 94 | 3740 | 3646 |
| dVar13 | (register, 0x5020, 8) | ? | — | 714 | 2904 | 2190 |
| fVar14 | (unique, 0x10000621, 4) | ? | — | 2765 | 3819 | 1054 |
| fVar14 | (unique, 0x10000625, 4) | ? | — | 2765 | 3820 | 1055 |
| fVar14 | (unique, 0x10000629, 4) | ? | — | 2765 | 3821 | 1056 |
| fVar14 | (unique, 0x1000062d, 4) | ? | — | 2765 | 3822 | 1057 |
| fVar14 | (unique, 0x10000631, 4) | ? | — | 2765 | 3823 | 1058 |
| fVar14 | (unique, 0x10000635, 4) | ? | — | 2765 | 3824 | 1059 |
| fVar14 | (register, 0x5100, 4) | ? | — | 448 | 2765 | 2317 |
| fVar11 | (register, 0x5020, 4) | ? | — | 380 | 385 | 5 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2818 | 3823 | 1005 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2818 | 2819 | 1 |
| fVar12 | (register, 0x5020, 4) | ? | — | 2100 | 2818 | 718 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 930 | 959 | 29 |
| bVar4 | (register, 0x4000, 1) | ? | — | 291 | 296 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 904 | 912 | 8 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 1018 | 3619 | 2601 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 3460 | 3619 | 159 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 409 | 3619 | 3210 |
| this | (register, 0x4000, 8) | ? | — | 499 | 3682 | 3183 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 60 | 73 | 13 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 577 | 3683 | 3106 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 588 | 3685 | 3097 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3008 | 3008 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3008 | 3009 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3009 | 3010 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3010 | 3011 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3011 | 3027 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3012 | 3027 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 344 | 3828 | 3484 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3013 | 3024 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3024 | 3818 | 794 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 471 | 3025 | 2554 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3014 | 3025 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3014 | 3015 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3015 | 3022 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3016 | 3023 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3022 | 3023 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3017 | 3018 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3017 | 3023 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3018 | 3019 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3019 | 3020 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 3020 | 3020 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 792 | 798 | 6 |
| uVar5 | (register, 0x4000, 4) | ? | — | 606 | 618 | 12 |
| uVar5 | (register, 0x4000, 4) | ? | — | 640 | 644 | 4 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 778 | 2909 | 2131 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 2909 | 2911 | 2 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 2909 | 2910 | 1 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 881 | 2909 | 2028 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 91 | 3692 | 3601 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CPed * | 1 |
| this | CWeapon * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x802fc8 | INDIRECT@0x803074, MULTIEQUAL@0x8030b4, MULTIEQUAL@0x8030b4, MULTIEQUAL@0x8030b4, MULTI... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x8030b4 | MULTIEQUAL@0x8030d4, MULTIEQUAL@0x8030d4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x8030d4 | INDIRECT@0x8030ec |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x803144 | MULTIEQUAL@0x803150 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x803150 | INDIRECT@0x803150 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x802fc8 | FLOAT_SUB@0x802fec |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x802fc8 | SUBPIECE@0x802fe4, SUBPIECE@0x802fe4, INDIRECT@0x803074, MULTIEQUAL@0x8030b4, MULTIEQUA... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x8030b4 | MULTIEQUAL@0x8030d4, MULTIEQUAL@0x8030d4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x8030d4 | INDIRECT@0x8030ec |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x803144 | MULTIEQUAL@0x803150 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x803150 | INDIRECT@0x803150 |
| pCVar9 | (unique, 0x100000fd, 8) | 0x80305c | PTRADD@0x80301c |
| pCVar9 | (register, 0x4010, 8) | 0x8030d4 | CALL@0x8030ec |
| fVar10 | (unique, 0x100000d2, 4) | 0x803128 | FLOAT_MULT@0x80314c, MULTIEQUAL@0x803150 |
| fVar10 | (register, 0x5100, 4) | 0x803150 | FLOAT_MULT@0x803174, FLOAT_MULT@0x803198 |
| fVar14 | (register, 0x5100, 4) | 0x8030b4 | FLOAT_MULT@0x8030b8 |
| fVar12 | (register, 0x5000, 4) | 0x8030a0 | COPY@0x8030a8 |
| bVar1 | (unique, 0x24300, 1) | 0x80305c | INT_NOTEQUAL@0x803058 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x802fc8 | INT_EQUAL@0x802fdc, PTRSUB@0x803004, COPY@0x803010, PTRADD@0x803034, PTRADD@0x803048, I... |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x8030b4 | COPY@0x8030c0, MULTIEQUAL@0x8030d4 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x8030d4 | INDIRECT@0x8030ec |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x803144 | MULTIEQUAL@0x803150 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x803150 | INDIRECT@0x803150 |
| uVar5 | (register, 0x40a0, 4) | 0x80320c | INT_ZEXT@0x803228, SUBPIECE@0x803244 |

### SSA Def-Use Graph

Nodes: 113 | Edges: 288

## Decompiler AST

Nodes: 1210 | Edges: 1209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x802e54 | — |
| block_1 | BlockNode | B1 | 0x80324c | — |
| block_2 | BlockNode | B2 | 0x802ea8 | — |
| block_3 | BlockNode | B3 | 0x80324c | — |
| block_4 | BlockNode | B4 | 0x802ec4 | — |
| block_5 | BlockNode | B5 | 0x802fb4 | — |
| block_6 | BlockNode | B6 | 0x802fc8 | — |
| block_7 | BlockNode | B7 | 0x80302c | — |
| block_8 | BlockNode | B8 | 0x802fe0 | — |
| block_9 | BlockNode | B9 | 0x803004 | — |
| block_10 | BlockNode | B10 | 0x803034 | — |
| block_11 | BlockNode | B11 | 0x80303c | — |
| block_12 | BlockNode | B12 | 0x803048 | — |
| block_13 | BlockNode | B13 | 0x803050 | — |
| block_14 | BlockNode | B14 | 0x80305c | — |
| block_15 | BlockNode | B15 | 0x80301c | — |
| block_16 | BlockNode | B16 | 0x803060 | — |
| block_17 | BlockNode | B17 | 0x8030b0 | — |
| block_18 | BlockNode | B18 | 0x803070 | — |
| block_19 | BlockNode | B19 | 0x803080 | — |
| block_20 | BlockNode | B20 | 0x80309c | — |
| block_21 | BlockNode | B21 | 0x8030a0 | — |
| block_22 | BlockNode | B22 | 0x8030a8 | — |
| block_23 | BlockNode | B23 | 0x8030b4 | — |
| block_24 | BlockNode | B24 | 0x8030c4 | — |
| block_25 | BlockNode | B25 | 0x8030d4 | — |
| block_26 | BlockNode | B26 | 0x8030fc | — |
| block_27 | BlockNode | B27 | 0x803124 | — |
| block_28 | BlockNode | B28 | 0x803128 | — |
| block_29 | BlockNode | B29 | 0x803134 | — |
| block_30 | BlockNode | B30 | 0x803144 | — |
| block_31 | BlockNode | B31 | 0x803150 | — |
| block_32 | BlockNode | B32 | 0x8031d8 | — |
| block_33 | BlockNode | B33 | 0x8031ec | — |
| block_34 | BlockNode | B34 | 0x8031fc | — |
| block_35 | BlockNode | B35 | 0x8031f4 | — |
| block_36 | BlockNode | B36 | 0x8031e4 | — |
| block_37 | BlockNode | B37 | 0x80320c | — |
| block_38 | BlockNode | B38 | 0x803248 | — |
| stmt_0 | StmtNode | assignment | 0x802e90 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_2 | StmtNode | load | 0x802e9c | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x802e9c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x802e9c | 3 |
| expr_7 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x802e9c | 4 |
| expr_9 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000110, 8), (const, 0x178, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x802e9c | 5 |
| expr_11 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000350, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x802e9c | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000451, 8), (const, 0xe, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x802ea4 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (const, 0x34, 2), (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x802ea4 | 8 |
| expr_17 | ExprNode | None (ram, 0x80324c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x802eb4 | 9 |
| expr_19 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x802eb4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x802ebc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x18658400000180, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x802ec0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x802ec0 | 13 |
| expr_27 | ExprNode | None (ram, 0x80324c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x802ec4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x802ec4 | 15 |
| expr_31 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x802ecc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x802ecc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x5b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x802ecc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x5b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x802ecc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x5b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x802ecc | 20 |
| expr_41 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x802ecc | 21 |
| expr_43 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x802ecc | 22 |
| expr_45 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0x5b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x802ecc | 23 |
| expr_47 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x802ecc | 24 |
| expr_49 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x802ecc | 25 |
| expr_51 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x5b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x802ed0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_54 | StmtNode | load | 0x802ee4 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x802ee4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x802ee4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000368, 8) (unique, 0x100001b0, 8), (const, 0x178, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x802ee4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000368, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x802ee4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000461, 8), (const, 0x174, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x802ee4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000559, 8) (unique, 0x10000469, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x802ee4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000559, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x802ee8 | 34 |
| expr_69 | ExprNode | (unique, 0x100001a0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x802ee8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100001a0, 8), (const, 0x178, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x802ee8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000479, 8) (unique, 0x10000380, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x802eec | 37 |
| expr_75 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x10000479, 8), (const, 0x174, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x802eec | 38 |
| expr_77 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x100005d9, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x802eec | 39 |
| expr_79 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x100005e1, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x802eec | 40 |
| expr_81 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x10000479, 8), (const, 0x174, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x802eec | 41 |
| expr_83 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x100005f1, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x802eec | 42 |
| expr_85 | ExprNode | (unique, 0x10000601, 8) (unique, 0x100005f9, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x802eec | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_88 | StmtNode | load | 0x802eec | 44 |
| expr_89 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x100005e9, 8) | — | — |
| stmt_90 | StmtNode | load | 0x802eec | 45 |
| expr_91 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x10000601, 8) | — | — |
| stmt_92 | StmtNode | load | 0x802f0c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005c1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x802f0c | 47 |
| expr_95 | ExprNode | (unique, 0x10000170, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x802f0c | 48 |
| expr_97 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000170, 8), (const, 0x178, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x802f0c | 49 |
| expr_99 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000398, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x802f0c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000489, 8), (const, 0x168, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x802f0c | 51 |
| expr_103 | ExprNode | (unique, 0x10000571, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x802f0c | 52 |
| expr_105 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x10000571, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x802f10 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x802f10 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x802f18 | 55 |
| expr_111 | ExprNode | (register, 0x5100, 4) (const, 0x40400000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x802f18 | 56 |
| expr_113 | ExprNode | (register, 0x5100, 4) (const, 0x40400000, 4) | — | — |
| stmt_114 | StmtNode | load | 0x802f1c | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x802f1c | 58 |
| expr_117 | ExprNode | (unique, 0x10000180, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x802f1c | 59 |
| expr_119 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000180, 8), (const, 0x178, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x802f1c | 60 |
| expr_121 | ExprNode | (unique, 0x10000499, 8) (unique, 0x100003b0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x802f1c | 61 |
| expr_123 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000499, 8), (const, 0x168, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x802f1c | 62 |
| expr_125 | ExprNode | (unique, 0x10000579, 8) (unique, 0x100004a1, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x802f1c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000579, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x802f20 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x802f24 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x802f24 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x4050, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | load | 0x802f2c | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x802f2c | 68 |
| expr_137 | ExprNode | (unique, 0x10000190, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x802f2c | 69 |
| expr_139 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x10000190, 8), (const, 0x178, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x802f2c | 70 |
| expr_141 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x100003c8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x802f2c | 71 |
| expr_143 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100004b1, 8), (const, 0x168, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x802f2c | 72 |
| expr_145 | ExprNode | (unique, 0x10000589, 8) (unique, 0x100004b9, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x802f2c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000589, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x802f34 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40400000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x802f3c | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x802f3c | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x4054, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x802f44 | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x40400000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x802f48 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x802f4c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x802f50 | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x802f50 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (unique, 0x48f00, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x802f54 | 82 |
| expr_165 | ExprNode | (ram, 0xcdcaeb, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x802f58 | 83 |
| expr_167 | ExprNode | (ram, 0xcdcaec, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x802f5c | 84 |
| expr_169 | ExprNode | (ram, 0xcdcaed, 1) (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | call | 0x802f6c | 85 |
| expr_171 | ExprNode | None (ram, 0x31e290, 8), (unique, 0x10000661, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x802f6c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xe3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x802f6c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xe3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x802f6c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xe3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x802f6c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4050, 8), (const, 0xe3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x802f6c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (const, 0xe3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x802f6c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0xe3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x802f6c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5040, 4), (const, 0xe3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x802f6c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5020, 4), (const, 0xe3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x802f6c | 94 |
| expr_189 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xe3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x802f6c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x802f6c | 96 |
| expr_193 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0xe3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x802f6c | 97 |
| expr_195 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (const, 0xe3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x802f6c | 98 |
| expr_197 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0xe3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x802f6c | 99 |
| expr_199 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x10000651, 8), (const, 0xe3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x802f6c | 100 |
| expr_201 | ExprNode | (unique, 0x10000651, 8) (unique, 0x10000659, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x802f6c | 101 |
| expr_203 | ExprNode | (unique, 0x10000659, 8) (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x802f6c | 102 |
| expr_205 | ExprNode | (unique, 0x10000661, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x802f70 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x802f74 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_210 | StmtNode | call | 0x802f78 | 105 |
| expr_211 | ExprNode | None (ram, 0x31fe90, 8), (unique, 0x10000669, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x802f78 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xf3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x802f78 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xf3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x802f78 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xf3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x802f78 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xf3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x802f78 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xf3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x802f78 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xf3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x802f78 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xf3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x802f78 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x802f78 | 114 |
| expr_229 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xf3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x802f78 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x802f78 | 116 |
| expr_233 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0xf3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x802f78 | 117 |
| expr_235 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (const, 0xf3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x802f78 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0xf3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x802f78 | 119 |
| expr_239 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xf3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x802f78 | 120 |
| expr_241 | ExprNode | (unique, 0x10000669, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x802f7c | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x802f80 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x802f84 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x802f88 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_250 | StmtNode | call | 0x802fac | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (unique, 0x10000671, 8), (unique, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x802fac | 126 |
| expr_253 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (const, 0x123, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x802fac | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x123, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x802fac | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x123, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x802fac | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x123, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x802fac | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x123, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x802fac | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x123, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x802fac | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x123, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x802fac | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x123, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x802fac | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x123, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x802fac | 135 |
| expr_271 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x123, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x802fac | 136 |
| expr_273 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x123, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x802fac | 137 |
| expr_275 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0x123, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x802fac | 138 |
| expr_277 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (const, 0x123, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x802fac | 139 |
| expr_279 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x123, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x802fac | 140 |
| expr_281 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x123, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x802fac | 141 |
| expr_283 | ExprNode | (unique, 0x10000671, 8) (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x802fb0 | 142 |
| expr_285 | ExprNode | None (ram, 0x802fc8, 1), (register, 0x4000, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x802fb4 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x802fb8 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x802fbc | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x802fc0 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_294 | StmtNode | call | 0x802fc4 | 147 |
| expr_295 | ExprNode | None (ram, 0x804b18, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_296 | StmtNode | assignment | 0x802fc4 | 148 |
| expr_297 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x802fc4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x146, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x802fc4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x146, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x802fc4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x146, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x802fc4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x146, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x802fc4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x146, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x802fc4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x146, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x802fc4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x146, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x802fc4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x146, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x802fc4 | 157 |
| expr_315 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x146, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x802fc4 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x146, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x802fc4 | 159 |
| expr_319 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0x146, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x802fc4 | 160 |
| expr_321 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (const, 0x146, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x802fc4 | 161 |
| expr_323 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x146, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x802fc4 | 162 |
| expr_325 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x146, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x802fc4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000679, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x802fc8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x802fc8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x802fc8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x802fc8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x802fc8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x802fc8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x802fc8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x802fc8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x802fc8 | 172 |
| expr_345 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x802fc8 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x802fcc | 174 |
| expr_349 | ExprNode | (ram, 0xcdcaeb, 1) (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x802fd0 | 175 |
| expr_351 | ExprNode | (ram, 0xcdcaec, 1) (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x802fd4 | 176 |
| expr_353 | ExprNode | (ram, 0xcdcaed, 1) (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x802fd8 | 177 |
| expr_355 | ExprNode | (ram, 0xcdcaf8, 8) (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x802fdc | 178 |
| expr_357 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff38, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x802fdc | 179 |
| expr_359 | ExprNode | None (ram, 0x80302c, 1), (unique, 0x31600, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x802fe4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x802fe4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x802fec | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x802ff0 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x802ff4 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x802ff8 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x802ff8 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x802ffc | 187 |
| expr_375 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x803000 | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x803000 | 189 |
| expr_379 | ExprNode | None (ram, 0x8030b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | load | 0x803004 | 190 |
| expr_381 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x803004 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (stack, 0xffffffffffffff38, 8), (const, 0x5a, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x803008 | 192 |
| expr_385 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000681, 1), (const, 0x7, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x803008 | 193 |
| expr_387 | ExprNode | (unique, 0x10000681, 1) (unique, 0x4a100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x80300c | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x803010 | 195 |
| expr_391 | ExprNode | None (ram, 0x803034, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x803010 | 196 |
| expr_393 | ExprNode | (unique, 0x10000649, 8) (stack, 0xffffffffffffff38, 8) | — | — |
| stmt_394 | StmtNode | load | 0x80301c | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x80301c | 198 |
| expr_397 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100000fd, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_398 | StmtNode | assignment | 0x80301c | 199 |
| expr_399 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x80301c | 200 |
| expr_401 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x10000270, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x80301c | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c9, 8), (const, 0xc, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x803020 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x803024 | 203 |
| expr_407 | ExprNode | None (ram, 0x803060, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x803024 | 204 |
| expr_409 | ExprNode | (unique, 0x10000635, 4) (register, 0x5100, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x80302c | 205 |
| expr_411 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x803030 | 206 |
| expr_413 | ExprNode | None (ram, 0x8030d4, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x803030 | 207 |
| expr_415 | ExprNode | (unique, 0x10000611, 8) (register, 0x4010, 8) | — | — |
| stmt_416 | StmtNode | load | 0x803034 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000682, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x803034 | 209 |
| expr_419 | ExprNode | (unique, 0x10000280, 8) (stack, 0xffffffffffffff38, 8), (const, 0x12, 8), (co... | — | — |
| stmt_420 | StmtNode | assignment | 0x803034 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x48, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x803034 | 211 |
| expr_423 | ExprNode | (unique, 0x10000682, 8) (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x803038 | 212 |
| expr_425 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x803038 | 213 |
| expr_427 | ExprNode | None (ram, 0x803048, 1), (unique, 0x31600, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x80303c | 214 |
| expr_429 | ExprNode | (unique, 0x1000068a, 8) (register, 0x4048, 8), (const, 0x734, 8) | — | — |
| stmt_430 | StmtNode | load | 0x80303c | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x80303c | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000068a, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x803040 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x803044 | 218 |
| expr_437 | ExprNode | None (ram, 0x8030b4, 1), (register, 0x108, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x803044 | 219 |
| expr_439 | ExprNode | (unique, 0x10000629, 4) (register, 0x5100, 4) | — | — |
| stmt_440 | StmtNode | load | 0x803048 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000692, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x803048 | 221 |
| expr_443 | ExprNode | (unique, 0x10000290, 8) (stack, 0xffffffffffffff38, 8), (const, 0x3, 8), (con... | — | — |
| stmt_444 | StmtNode | assignment | 0x803048 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000290, 8), (const, 0x30, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x803048 | 223 |
| expr_447 | ExprNode | (unique, 0x10000692, 8) (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x80304c | 224 |
| expr_449 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x80304c | 225 |
| expr_451 | ExprNode | None (ram, 0x803060, 1), (unique, 0x31600, 1) | — | — |
| stmt_452 | StmtNode | load | 0x803050 | 226 |
| expr_453 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x803050 | 227 |
| expr_455 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x803054 | 228 |
| expr_457 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000069a, 1), (const, 0x7, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x803054 | 229 |
| expr_459 | ExprNode | (unique, 0x1000069a, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x802e90 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 1 | 0x802e9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x802e9c | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 3 | 0x802e9c | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 4 | 0x802e9c | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x178, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000110, 8), (const, 0x178, 8) | inferred |
| 5 | 0x802e9c | (unique, 0x10000451, 8) = ptradd((unique, 0x10000350, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000350, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 6 | 0x802e9c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000451, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000451, 8), (const, 0xe, 8) | inferred |
| 7 | 0x802ea4 | (unique, 0x1d00, 1) = int_less((const, 0x34, 2), (unique, 0x4a500, 2)) | (unique, 0x1d00, 1) | (const, 0x34, 2), (unique, 0x4a500, 2) | inferred |
| 8 | 0x802ea4 | if ((unique, 0x1d00, 1)) goto (ram, 0x80324c, 1) |  | (ram, 0x80324c, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x802eb4 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 10 | 0x802eb4 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 11 | 0x802ebc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x18658400000180, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x18658400000180, 8) | inferred |
| 12 | 0x802ec0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x802ec0 | if ((unique, 0x31600, 1)) goto (ram, 0x80324c, 1) |  | (ram, 0x80324c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x802ec4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 15 | 0x802ec4 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x802ecc | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 17 | 0x802ecc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x5b, 4) | inferred |
| 18 | 0x802ecc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x5b, 4) | inferred |
| 19 | 0x802ecc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x5b, 4) | inferred |
| 20 | 0x802ecc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5b, 4) | inferred |
| 21 | 0x802ecc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5b, 4) | inferred |
| 22 | 0x802ecc | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x5b, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x5b, 4) | inferred |
| 23 | 0x802ecc | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x5b, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x5b, 4) | inferred |
| 24 | 0x802ecc | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x5b, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x5b, 4) | inferred |
| 25 | 0x802ecc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x5b, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x5b, 4) | inferred |
| 26 | 0x802ed0 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 27 | 0x802ee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x802ee4 | (unique, 0x100001b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001b0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 29 | 0x802ee4 | (unique, 0x10000368, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x178, 8)) | (unique, 0x10000368, 8) | (unique, 0x100001b0, 8), (const, 0x178, 8) | inferred |
| 30 | 0x802ee4 | (unique, 0x10000461, 8) = ptradd((unique, 0x10000368, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000368, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 31 | 0x802ee4 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x174, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000461, 8), (const, 0x174, 8) | inferred |
| 32 | 0x802ee4 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000469, 8), (const, 0x0, 8) | inferred |
| 33 | 0x802ee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000559, 8), (const, 0x8, 8) | inferred |
| 34 | 0x802ee8 | (unique, 0x100001a0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001a0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 35 | 0x802ee8 | (unique, 0x10000380, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x178, 8)) | (unique, 0x10000380, 8) | (unique, 0x100001a0, 8), (const, 0x178, 8) | inferred |
| 36 | 0x802ee8 | (unique, 0x10000479, 8) = ptradd((unique, 0x10000380, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000380, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 37 | 0x802eec | (unique, 0x100005d9, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x174, 8)) | (unique, 0x100005d9, 8) | (unique, 0x10000479, 8), (const, 0x174, 8) | inferred |
| 38 | 0x802eec | (unique, 0x100005e1, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x100005d9, 8), (const, 0x0, 8) | inferred |
| 39 | 0x802eec | (unique, 0x100005e9, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x100005e1, 8), (const, 0x0, 8) | inferred |
| 40 | 0x802eec | (unique, 0x100005f1, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x174, 8)) | (unique, 0x100005f1, 8) | (unique, 0x10000479, 8), (const, 0x174, 8) | inferred |
| 41 | 0x802eec | (unique, 0x100005f9, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x100005f1, 8), (const, 0x0, 8) | inferred |
| 42 | 0x802eec | (unique, 0x10000601, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x4, 8)) | (unique, 0x10000601, 8) | (unique, 0x100005f9, 8), (const, 0x4, 8) | inferred |
| 43 | 0x802eec | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 44 | 0x802eec | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x100005e9, 8) | exact |
| 45 | 0x802eec | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x10000601, 8) | exact |
| 46 | 0x802f0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005c1, 8) | exact |
| 47 | 0x802f0c | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 48 | 0x802f0c | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x178, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000170, 8), (const, 0x178, 8) | inferred |
| 49 | 0x802f0c | (unique, 0x10000489, 8) = ptradd((unique, 0x10000398, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000398, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 50 | 0x802f0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (unique, 0x10000489, 8), (const, 0x168, 8) | inferred |
| 51 | 0x802f0c | (unique, 0x10000571, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x802f0c | (unique, 0x100005c1, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x10000571, 8), (const, 0x0, 8) | inferred |
| 53 | 0x802f10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x802f10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x802f18 | (register, 0x5100, 4) = copy((const, 0x40400000, 4)) | (register, 0x5100, 4) | (const, 0x40400000, 4) | inferred |
| 56 | 0x802f18 | (register, 0x5100, 4) = copy((const, 0x40400000, 4)) | (register, 0x5100, 4) | (const, 0x40400000, 4) | inferred |
| 57 | 0x802f1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x802f1c | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 59 | 0x802f1c | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x178, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000180, 8), (const, 0x178, 8) | inferred |
| 60 | 0x802f1c | (unique, 0x10000499, 8) = ptradd((unique, 0x100003b0, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000499, 8) | (unique, 0x100003b0, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 61 | 0x802f1c | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x168, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x168, 8) | inferred |
| 62 | 0x802f1c | (unique, 0x10000579, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x100004a1, 8), (const, 0x0, 8) | inferred |
| 63 | 0x802f1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000579, 8), (const, 0x4, 8) | inferred |
| 64 | 0x802f20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 65 | 0x802f24 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x802f24 | (register, 0x5000, 4) = float_add((register, 0x4050, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x4050, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x802f2c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x802f2c | (unique, 0x10000190, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000190, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 69 | 0x802f2c | (unique, 0x100003c8, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x178, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000190, 8), (const, 0x178, 8) | inferred |
| 70 | 0x802f2c | (unique, 0x100004b1, 8) = ptradd((unique, 0x100003c8, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100003c8, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 71 | 0x802f2c | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x168, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100004b1, 8), (const, 0x168, 8) | inferred |
| 72 | 0x802f2c | (unique, 0x10000589, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 73 | 0x802f2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000589, 8), (const, 0x8, 8) | inferred |
| 74 | 0x802f34 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x40400000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40400000, 4) | inferred |
| 75 | 0x802f3c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 76 | 0x802f3c | (register, 0x5040, 4) = float_add((register, 0x4054, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x4054, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x802f44 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x40400000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x40400000, 4) | inferred |
| 78 | 0x802f48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 79 | 0x802f4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 80 | 0x802f50 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 81 | 0x802f50 | (register, 0x5020, 4) = float_add((unique, 0x48f00, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x48f00, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x802f54 | (ram, 0xcdcaeb, 1) = copy((const, 0x1, 1)) | (ram, 0xcdcaeb, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x802f58 | (ram, 0xcdcaec, 1) = copy((const, 0x1, 1)) | (ram, 0xcdcaec, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x802f5c | (ram, 0xcdcaed, 1) = copy((const, 0x1, 1)) | (ram, 0xcdcaed, 1) | (const, 0x1, 1) | inferred |
| 85 | 0x802f6c | (ram, 0x31e290, 8)((unique, 0x10000661, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e290, 8), (unique, 0x10000661, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x802f6c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xe3, 4) | inferred |
| 87 | 0x802f6c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xe3, 4) | inferred |
| 88 | 0x802f6c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xe3, 4) | inferred |
| 89 | 0x802f6c | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4050, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4050, 8), (const, 0xe3, 4) | inferred |
| 90 | 0x802f6c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0xe3, 4) | inferred |
| 91 | 0x802f6c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0xe3, 4) | inferred |
| 92 | 0x802f6c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5040, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5040, 4), (const, 0xe3, 4) | inferred |
| 93 | 0x802f6c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5020, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5020, 4), (const, 0xe3, 4) | inferred |
| 94 | 0x802f6c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe3, 4) | inferred |
| 95 | 0x802f6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe3, 4) | inferred |
| 96 | 0x802f6c | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0xe3, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0xe3, 4) | inferred |
| 97 | 0x802f6c | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0xe3, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0xe3, 4) | inferred |
| 98 | 0x802f6c | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xe3, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xe3, 4) | inferred |
| 99 | 0x802f6c | (ram, 0xcdcaf8, 8) = indirect((unique, 0x10000651, 8), (const, 0xe3, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000651, 8), (const, 0xe3, 4) | inferred |
| 100 | 0x802f6c | (unique, 0x10000651, 8) = copy((unique, 0x10000659, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000659, 8) | inferred |
| 101 | 0x802f6c | (unique, 0x10000659, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000659, 8) | (register, 0x4008, 8) | inferred |
| 102 | 0x802f6c | (unique, 0x10000661, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000661, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x802f70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 104 | 0x802f74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 105 | 0x802f78 | (ram, 0x31fe90, 8)((unique, 0x10000669, 8), (unique, 0x23700, 8)) |  | (ram, 0x31fe90, 8), (unique, 0x10000669, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x802f78 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xf3, 4) | inferred |
| 107 | 0x802f78 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xf3, 4) | inferred |
| 108 | 0x802f78 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xf3, 4) | inferred |
| 109 | 0x802f78 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xf3, 4) | inferred |
| 110 | 0x802f78 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf3, 4) | inferred |
| 111 | 0x802f78 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf3, 4) | inferred |
| 112 | 0x802f78 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf3, 4) | inferred |
| 113 | 0x802f78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf3, 4) | inferred |
| 114 | 0x802f78 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf3, 4) | inferred |
| 115 | 0x802f78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf3, 4) | inferred |
| 116 | 0x802f78 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0xf3, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0xf3, 4) | inferred |
| 117 | 0x802f78 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0xf3, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0xf3, 4) | inferred |
| 118 | 0x802f78 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0xf3, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0xf3, 4) | inferred |
| 119 | 0x802f78 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf3, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf3, 4) | inferred |
| 120 | 0x802f78 | (unique, 0x10000669, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000669, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x802f7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 122 | 0x802f80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 123 | 0x802f84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 124 | 0x802f88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 125 | 0x802fac | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x10000671, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x10000671, 8), (unique, 0x23700, 8), ... | inferred |
| 126 | 0x802fac | (register, 0x4010, 8) = indirect((unique, 0x23700, 8), (const, 0x123, 4)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (const, 0x123, 4) | inferred |
| 127 | 0x802fac | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x123, 4) | inferred |
| 128 | 0x802fac | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x123, 4) | inferred |
| 129 | 0x802fac | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x123, 4) | inferred |
| 130 | 0x802fac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x123, 4) | inferred |
| 131 | 0x802fac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x123, 4) | inferred |
| 132 | 0x802fac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x123, 4) | inferred |
| 133 | 0x802fac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x123, 4) | inferred |
| 134 | 0x802fac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x123, 4) | inferred |
| 135 | 0x802fac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x123, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x123, 4) | inferred |
| 136 | 0x802fac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x123, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x123, 4) | inferred |
| 137 | 0x802fac | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x123, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x123, 4) | inferred |
| 138 | 0x802fac | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x123, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x123, 4) | inferred |
| 139 | 0x802fac | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x123, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x123, 4) | inferred |
| 140 | 0x802fac | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x123, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x123, 4) | inferred |
| 141 | 0x802fac | (unique, 0x10000671, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000671, 8) | (unique, 0x23700, 8) | inferred |
| 142 | 0x802fb0 | if ((register, 0x4000, 1)) goto (ram, 0x802fc8, 1) |  | (ram, 0x802fc8, 1), (register, 0x4000, 1) | inferred |
| 143 | 0x802fb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 144 | 0x802fb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 145 | 0x802fbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 146 | 0x802fc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 147 | 0x802fc4 | (ram, 0x804b18, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (unique, 0x10000679, 8), (unique, 0x23700, 8)) |  | (ram, 0x804b18, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 148 | 0x802fc4 | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 149 | 0x802fc4 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x146, 4) | inferred |
| 150 | 0x802fc4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x146, 4) | inferred |
| 151 | 0x802fc4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x146, 4) | inferred |
| 152 | 0x802fc4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x146, 4) | inferred |
| 153 | 0x802fc4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x146, 4) | inferred |
| 154 | 0x802fc4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x146, 4) | inferred |
| 155 | 0x802fc4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x146, 4) | inferred |
| 156 | 0x802fc4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x146, 4) | inferred |
| 157 | 0x802fc4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x146, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x146, 4) | inferred |
| 158 | 0x802fc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x146, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x146, 4) | inferred |
| 159 | 0x802fc4 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x146, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x146, 4) | inferred |
| 160 | 0x802fc4 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x146, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x146, 4) | inferred |
| 161 | 0x802fc4 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x146, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x146, 4) | inferred |
| 162 | 0x802fc4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x146, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x146, 4) | inferred |
| 163 | 0x802fc4 | (unique, 0x10000679, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000679, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x802fc8 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 165 | 0x802fc8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 166 | 0x802fc8 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 167 | 0x802fc8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 168 | 0x802fc8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 169 | 0x802fc8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 170 | 0x802fc8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 171 | 0x802fc8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 172 | 0x802fc8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 173 | 0x802fc8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 174 | 0x802fcc | (ram, 0xcdcaeb, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaeb, 1) | (const, 0x0, 1) | inferred |
| 175 | 0x802fd0 | (ram, 0xcdcaec, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaec, 1) | (const, 0x0, 1) | inferred |
| 176 | 0x802fd4 | (ram, 0xcdcaed, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaed, 1) | (const, 0x0, 1) | inferred |
| 177 | 0x802fd8 | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 178 | 0x802fdc | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffff38, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff38, 8), (const, 0x0, 8) | inferred |
| 179 | 0x802fdc | if ((unique, 0x31600, 1)) goto (ram, 0x80302c, 1) |  | (ram, 0x80302c, 1), (unique, 0x31600, 1) | inferred |
| 180 | 0x802fe4 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 181 | 0x802fe4 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 182 | 0x802fec | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 183 | 0x802ff0 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 184 | 0x802ff4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 185 | 0x802ff8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x802ff8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x802ffc | (register, 0x5120, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 188 | 0x803000 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 189 | 0x803000 | if ((unique, 0x31600, 1)) goto (ram, 0x8030b0, 1) |  | (ram, 0x8030b0, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x803004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 191 | 0x803004 | (unique, 0xbc00, 8) = ptrsub((stack, 0xffffffffffffff38, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x5a, 8) | inferred |
| 192 | 0x803008 | (unique, 0x24300, 1) = int_and((unique, 0x10000681, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000681, 1), (const, 0x7, 1) | inferred |
| 193 | 0x803008 | (unique, 0x10000681, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000681, 1) | (unique, 0x4a100, 1) | inferred |
| 194 | 0x80300c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 195 | 0x803010 | if ((register, 0x108, 1)) goto (ram, 0x803034, 1) |  | (ram, 0x803034, 1), (register, 0x108, 1) | inferred |
| 196 | 0x803010 | (unique, 0x10000649, 8) = copy((stack, 0xffffffffffffff38, 8)) | (unique, 0x10000649, 8) | (stack, 0xffffffffffffff38, 8) | inferred |
| 197 | 0x80301c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x80301c | (unique, 0x10000268, 8) = ptradd((unique, 0x100000fd, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x10000268, 8) | (unique, 0x100000fd, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 199 | 0x80301c | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 200 | 0x80301c | (unique, 0x100004c9, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x8, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000270, 8), (const, 0x8, 8) | inferred |
| 201 | 0x80301c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c9, 8), (const, 0xc, 8) | inferred |
| 202 | 0x803020 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 203 | 0x803024 | if ((register, 0x108, 1)) goto (ram, 0x803060, 1) |  | (ram, 0x803060, 1), (register, 0x108, 1) | inferred |
| 204 | 0x803024 | (unique, 0x10000635, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000635, 4) | (register, 0x5100, 4) | inferred |
| 205 | 0x80302c | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 206 | 0x803030 | branch((ram, 0x8030d4, 1)) |  | (ram, 0x8030d4, 1) | inferred |
| 207 | 0x803030 | (unique, 0x10000611, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000611, 8) | (register, 0x4010, 8) | inferred |
| 208 | 0x803034 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000682, 8) | exact |
| 209 | 0x803034 | (unique, 0x10000280, 8) = ptradd((stack, 0xffffffffffffff38, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x10000280, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 210 | 0x803034 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x48, 8) | inferred |
| 211 | 0x803034 | (unique, 0x10000682, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000682, 8) | (unique, 0xc200, 8) | inferred |
| 212 | 0x803038 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 213 | 0x803038 | if ((unique, 0x31600, 1)) goto (ram, 0x803048, 1) |  | (ram, 0x803048, 1), (unique, 0x31600, 1) | inferred |
| 214 | 0x80303c | (unique, 0x1000068a, 8) = (register, 0x4048, 8) + (const, 0x734, 8) | (unique, 0x1000068a, 8) | (register, 0x4048, 8), (const, 0x734, 8) | exact |
| 215 | 0x80303c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x80303c | (unique, 0xc000, 8) = cast((unique, 0x1000068a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068a, 8) | inferred |
| 217 | 0x803040 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 218 | 0x803044 | if ((register, 0x108, 1)) goto (ram, 0x8030b4, 1) |  | (ram, 0x8030b4, 1), (register, 0x108, 1) | inferred |
| 219 | 0x803044 | (unique, 0x10000629, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000629, 4) | (register, 0x5100, 4) | inferred |
| 220 | 0x803048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000692, 8) | exact |
| 221 | 0x803048 | (unique, 0x10000290, 8) = ptradd((stack, 0xffffffffffffff38, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x10000290, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 222 | 0x803048 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000290, 8), (const, 0x30, 8) | inferred |
| 223 | 0x803048 | (unique, 0x10000692, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000692, 8) | (unique, 0xc200, 8) | inferred |
| 224 | 0x80304c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 225 | 0x80304c | if ((unique, 0x31600, 1)) goto (ram, 0x803060, 1) |  | (ram, 0x803060, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x803050 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 227 | 0x803050 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 228 | 0x803054 | (unique, 0x24300, 1) = int_and((unique, 0x1000069a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000069a, 1), (const, 0x7, 1) | inferred |
| 229 | 0x803054 | (unique, 0x1000069a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000069a, 1) | (unique, 0x4a100, 1) | inferred |
| 230 | 0x803058 | (unique, 0x10000105, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x10000105, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 231 | 0x80305c | if ((unique, 0x10000105, 1)) goto (ram, 0x80301c, 1) |  | (ram, 0x80301c, 1), (unique, 0x10000105, 1) | inferred |
| 232 | 0x80305c | (unique, 0x100000fd, 8) = phi((unique, 0x10000641, 8), (unique, 0x10000649, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000641, 8), (unique, 0x10000649, 8) | inferred |
| 233 | 0x80305c | (unique, 0x24300, 1) = phi((unique, 0x24300, 1), (unique, 0x24300, 1)) | (unique, 0x24300, 1) | (unique, 0x24300, 1), (unique, 0x24300, 1) | inferred |
| 234 | 0x80305c | (unique, 0x10000641, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000641, 8) | (register, 0x4040, 8) | inferred |
| 235 | 0x803060 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x803060 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 237 | 0x803060 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 238 | 0x803060 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d9, 8), (const, 0x5a, 8) | inferred |
| 239 | 0x803064 | (unique, 0x24300, 1) = int_and((unique, 0x1000069b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000069b, 1), (const, 0x7, 1) | inferred |
| 240 | 0x803064 | (unique, 0x1000069b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000069b, 1) | (unique, 0x4a100, 1) | inferred |
| 241 | 0x803068 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 242 | 0x80306c | if ((register, 0x108, 1)) goto (ram, 0x8030b0, 1) |  | (ram, 0x8030b0, 1), (register, 0x108, 1) | inferred |
| 243 | 0x803074 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 244 | 0x803074 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x388, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x388, 4) | inferred |
| 245 | 0x803074 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x388, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x388, 4) | inferred |
| 246 | 0x803074 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x388, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x388, 4) | inferred |
| 247 | 0x803074 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x388, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x388, 4) | inferred |
| 248 | 0x803074 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x388, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x388, 4) | inferred |
| 249 | 0x803074 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x388, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x388, 4) | inferred |
| 250 | 0x803074 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x388, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x388, 4) | inferred |
| 251 | 0x803074 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x388, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x388, 4) | inferred |
| 252 | 0x803074 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x388, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x388, 4) | inferred |
| 253 | 0x803074 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x388, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x388, 4) | inferred |
| 254 | 0x803074 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x388, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x388, 4) | inferred |
| 255 | 0x803074 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x388, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x388, 4) | inferred |
| 256 | 0x803078 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 257 | 0x80307c | if ((register, 0x4000, 1)) goto (ram, 0x8030b4, 1) |  | (ram, 0x8030b4, 1), (register, 0x4000, 1) | inferred |
| 258 | 0x80307c | (unique, 0x10000621, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000621, 4) | (register, 0x5100, 4) | inferred |
| 259 | 0x803080 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 260 | 0x80308c | (register, 0x5020, 4) = copy((const, 0x40400000, 4)) | (register, 0x5020, 4) | (const, 0x40400000, 4) | inferred |
| 261 | 0x803094 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 262 | 0x803094 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 263 | 0x803094 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x178, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000120, 8), (const, 0x178, 8) | inferred |
| 264 | 0x803094 | (unique, 0x100004e9, 8) = ptradd((unique, 0x100003e0, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100003e0, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 265 | 0x803094 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e9, 8), (const, 0xe, 8) | inferred |
| 266 | 0x803098 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x2d, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2d, 2) | inferred |
| 267 | 0x80309c | if ((register, 0x108, 1)) goto (ram, 0x8030a0, 1) |  | (ram, 0x8030a0, 1), (register, 0x108, 1) | inferred |
| 268 | 0x80309c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 269 | 0x8030a0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x31, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x31, 2) | inferred |
| 270 | 0x8030a0 | (register, 0x5000, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 271 | 0x8030a4 | (register, 0x5020, 4) = copy((const, 0x40000000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4) | inferred |
| 272 | 0x8030a8 | if ((register, 0x108, 1)) goto (ram, 0x8030ac, 1) |  | (ram, 0x8030ac, 1), (register, 0x108, 1) | inferred |
| 273 | 0x8030a8 | (unique, 0x1000062d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000062d, 4) | (register, 0x5020, 4) | inferred |
| 274 | 0x8030a8 | (unique, 0x10000631, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000631, 4) | (register, 0x5000, 4) | inferred |
| 275 | 0x8030b0 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 276 | 0x8030b0 | (unique, 0x10000625, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000625, 4) | (register, 0x5100, 4) | inferred |
| 277 | 0x8030b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x8030b4 | (register, 0x5100, 4) = phi((unique, 0x10000621, 4), (unique, 0x10000625, 4), (unique, 0x10000629, 4), (unique, 0x1000062d, 4), (unique, 0x10000631, 4), (unique, 0x10000635, 4)) | (register, 0x5100, 4) | (unique, 0x10000621, 4), (unique, 0x10000625, 4), (unique, 0x100006... | inferred |
| 279 | 0x8030b4 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 280 | 0x8030b4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 281 | 0x8030b4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 282 | 0x8030b4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 283 | 0x8030b4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 284 | 0x8030b4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 285 | 0x8030b4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 286 | 0x8030b4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 287 | 0x8030b4 | (ram, 0xcdcaeb, 1) = phi((ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0... | inferred |
| 288 | 0x8030b4 | (ram, 0xcdcaec, 1) = phi((ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0... | inferred |
| 289 | 0x8030b4 | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0... | inferred |
| 290 | 0x8030b4 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0... | inferred |
| 291 | 0x8030b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 292 | 0x8030b8 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x8030c0 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 294 | 0x8030c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x8030d0, 1) |  | (ram, 0x8030d0, 1), (unique, 0x2b00, 1) | inferred |
| 295 | 0x8030c0 | (unique, 0x10000619, 8) = copy((stack, 0xffffffffffffff38, 8)) | (unique, 0x10000619, 8) | (stack, 0xffffffffffffff38, 8) | inferred |
| 296 | 0x8030c4 | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 297 | 0x8030c8 | (stack, 0xffffffffffffff38, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0x0, 8) | inferred |
| 298 | 0x8030cc | branch((ram, 0x8030d4, 1)) |  | (ram, 0x8030d4, 1) | inferred |
| 299 | 0x8030cc | (unique, 0x10000609, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000609, 8) | (register, 0x4010, 8) | inferred |
| 300 | 0x8030d4 | (register, 0x4010, 8) = phi((unique, 0x10000609, 8), (unique, 0x10000611, 8), (unique, 0x10000619, 8)) | (register, 0x4010, 8) | (unique, 0x10000609, 8), (unique, 0x10000611, 8), (unique, 0x100006... | inferred |
| 301 | 0x8030d4 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 302 | 0x8030d4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 303 | 0x8030d4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 304 | 0x8030d4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 305 | 0x8030d4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 306 | 0x8030d4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 307 | 0x8030d4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 308 | 0x8030d4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 309 | 0x8030d4 | (ram, 0xcdcaeb, 1) = phi((ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1) | inferred |
| 310 | 0x8030d4 | (ram, 0xcdcaec, 1) = phi((ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1) | inferred |
| 311 | 0x8030d4 | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | inferred |
| 312 | 0x8030d4 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 313 | 0x8030d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 314 | 0x8030d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 315 | 0x8030dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 316 | 0x8030ec | (ram, 0x805c7c, 8)((register, 0x4000, 8), (unique, 0x1000069c, 8), (register, 0x4010, 8), (unique, 0x100006a4, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x805c7c, 8), (register, 0x4000, 8), (unique, 0x1000069c, 8),... | inferred |
| 317 | 0x8030ec | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1f3, 4) | inferred |
| 318 | 0x8030ec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f3, 4) | inferred |
| 319 | 0x8030ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f3, 4) | inferred |
| 320 | 0x8030ec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f3, 4) | inferred |
| 321 | 0x8030ec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1f3, 4) | inferred |
| 322 | 0x8030ec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f3, 4) | inferred |
| 323 | 0x8030ec | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1f3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1f3, 4) | inferred |
| 324 | 0x8030ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f3, 4) | inferred |
| 325 | 0x8030ec | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x1f3, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x1f3, 4) | inferred |
| 326 | 0x8030ec | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x1f3, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x1f3, 4) | inferred |
| 327 | 0x8030ec | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x1f3, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x1f3, 4) | inferred |
| 328 | 0x8030ec | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1f3, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1f3, 4) | inferred |
| 329 | 0x8030ec | (unique, 0x1000069c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000069c, 8) | (register, 0x4008, 8) | inferred |
| 330 | 0x8030ec | (unique, 0x100006a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006a4, 8) | (unique, 0x23700, 8) | inferred |
| 331 | 0x8030f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x8030f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 333 | 0x8030f8 | (unique, 0x1d00, 1) = int_less((unique, 0x100006ac, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x100006ac, 4), (const, 0x2, 4) | inferred |
| 334 | 0x8030f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x803248, 1) |  | (ram, 0x803248, 1), (unique, 0x1d00, 1) | inferred |
| 335 | 0x8030f8 | (unique, 0x100006ac, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006ac, 4) | (unique, 0x48f00, 4) | inferred |
| 336 | 0x8030fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 337 | 0x8030fc | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x80310c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 339 | 0x803110 | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 340 | 0x803114 | (unique, 0x1a5400, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 341 | 0x803114 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000108, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000108, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 342 | 0x803114 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006b0, 8) | exact |
| 343 | 0x803114 | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0x865448, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0x865448, 8) | inferred |
| 344 | 0x803114 | (unique, 0x100006b0, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100006b0, 8) | (unique, 0x1a5600, 8) | inferred |
| 345 | 0x803118 | (register, 0x5020, 4) = copy((const, 0x391d4952, 4)) | (register, 0x5020, 4) | (const, 0x391d4952, 4) | inferred |
| 346 | 0x80311c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1e, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1e, 4) | inferred |
| 347 | 0x803124 | if ((register, 0x108, 1)) goto (ram, 0x803128, 1) |  | (ram, 0x803128, 1), (register, 0x108, 1) | inferred |
| 348 | 0x803124 | (unique, 0x10000639, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000639, 4) | (register, 0x5020, 4) | inferred |
| 349 | 0x803124 | (unique, 0x1000063d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000063d, 4) | (register, 0x5000, 4) | inferred |
| 350 | 0x803128 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 351 | 0x803128 | (unique, 0x100000d2, 4) = phi((unique, 0x10000639, 4), (unique, 0x1000063d, 4)) | (unique, 0x100000d2, 4) | (unique, 0x10000639, 4), (unique, 0x1000063d, 4) | inferred |
| 352 | 0x803128 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x241, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x241, 4) | inferred |
| 353 | 0x803128 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x241, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x241, 4) | inferred |
| 354 | 0x803128 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x241, 4) | inferred |
| 355 | 0x803128 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x241, 4) | inferred |
| 356 | 0x803128 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x241, 4) | inferred |
| 357 | 0x803128 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x241, 4) | inferred |
| 358 | 0x803128 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x241, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x241, 4) | inferred |
| 359 | 0x803128 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x241, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x241, 4) | inferred |
| 360 | 0x803128 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x241, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x241, 4) | inferred |
| 361 | 0x803128 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x241, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x241, 4) | inferred |
| 362 | 0x803128 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x241, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x241, 4) | inferred |
| 363 | 0x803128 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x241, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x241, 4) | inferred |
| 364 | 0x80312c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 365 | 0x80312c | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x80312c | (unique, 0x100004f9, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x584, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100002f0, 8), (const, 0x584, 8) | inferred |
| 367 | 0x80312c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f9, 8), (const, 0x3, 8) | inferred |
| 368 | 0x803130 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000eb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000eb, 1), (const, 0x0, 1) | inferred |
| 369 | 0x803130 | if ((unique, 0x30c00, 1)) goto (ram, 0x803144, 1) |  | (ram, 0x803144, 1), (unique, 0x30c00, 1) | inferred |
| 370 | 0x803130 | (unique, 0x100000ea, 1) = int_right((unique, 0x100006b8, 1), (const, 0x2, 4)) | (unique, 0x100000ea, 1) | (unique, 0x100006b8, 1), (const, 0x2, 4) | inferred |
| 371 | 0x803130 | (unique, 0x100000eb, 1) = int_and((unique, 0x100000ea, 1), (const, 0x1, 1)) | (unique, 0x100000eb, 1) | (unique, 0x100000ea, 1), (const, 0x1, 1) | inferred |
| 372 | 0x803130 | (unique, 0x100006b8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006b8, 1) | (unique, 0x4a100, 1) | inferred |
| 373 | 0x803138 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 374 | 0x803138 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x24c, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x24c, 4) | inferred |
| 375 | 0x803138 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x24c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x24c, 4) | inferred |
| 376 | 0x803138 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x24c, 4) | inferred |
| 377 | 0x803138 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x24c, 4) | inferred |
| 378 | 0x803138 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x24c, 4) | inferred |
| 379 | 0x803138 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x24c, 4) | inferred |
| 380 | 0x803138 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x24c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x24c, 4) | inferred |
| 381 | 0x803138 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x24c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x24c, 4) | inferred |
| 382 | 0x803138 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x24c, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x24c, 4) | inferred |
| 383 | 0x803138 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x24c, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x24c, 4) | inferred |
| 384 | 0x803138 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x24c, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x24c, 4) | inferred |
| 385 | 0x803138 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x24c, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x24c, 4) | inferred |
| 386 | 0x80313c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 387 | 0x80313c | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x80313c | (unique, 0x10000509, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 389 | 0x80313c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000509, 8), (const, 0x150, 8) | inferred |
| 390 | 0x803140 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 391 | 0x803140 | if ((unique, 0x31600, 1)) goto (ram, 0x803150, 1) |  | (ram, 0x803150, 1), (unique, 0x31600, 1) | inferred |
| 392 | 0x803144 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 393 | 0x803144 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 394 | 0x803144 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 395 | 0x803144 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 396 | 0x803144 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 397 | 0x803144 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 398 | 0x803144 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 399 | 0x803144 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 400 | 0x803144 | (ram, 0xcdcaeb, 1) = phi((ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1) | inferred |
| 401 | 0x803144 | (ram, 0xcdcaec, 1) = phi((ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1) | inferred |
| 402 | 0x803144 | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | inferred |
| 403 | 0x803144 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 404 | 0x80314c | (register, 0x5100, 4) = float_mult((unique, 0x100000d2, 4), (const, 0x3e99999a, 4)) | (register, 0x5100, 4) | (unique, 0x100000d2, 4), (const, 0x3e99999a, 4) | inferred |
| 405 | 0x803150 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 406 | 0x803150 | (register, 0x5100, 4) = phi((unique, 0x100000d2, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x100000d2, 4), (register, 0x5100, 4) | inferred |
| 407 | 0x803150 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x25e, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x25e, 4) | inferred |
| 408 | 0x803150 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 409 | 0x803150 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x25e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x25e, 4) | inferred |
| 410 | 0x803150 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 411 | 0x803150 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x25e, 4) | inferred |
| 412 | 0x803150 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 413 | 0x803150 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x25e, 4) | inferred |
| 414 | 0x803150 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 415 | 0x803150 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x25e, 4) | inferred |
| 416 | 0x803150 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 417 | 0x803150 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x25e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x25e, 4) | inferred |
| 418 | 0x803150 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 419 | 0x803150 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x25e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x25e, 4) | inferred |
| 420 | 0x803150 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 421 | 0x803150 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25e, 4) | inferred |
| 422 | 0x803150 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 423 | 0x803150 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x25e, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x25e, 4) | inferred |
| 424 | 0x803150 | (ram, 0xcdcaeb, 1) = phi((ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (ram, 0xcdcaeb, 1) | inferred |
| 425 | 0x803150 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x25e, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x25e, 4) | inferred |
| 426 | 0x803150 | (ram, 0xcdcaec, 1) = phi((ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (ram, 0xcdcaec, 1) | inferred |
| 427 | 0x803150 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x25e, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x25e, 4) | inferred |
| 428 | 0x803150 | (ram, 0xcdcaed, 1) = phi((ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (ram, 0xcdcaed, 1) | inferred |
| 429 | 0x803150 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x25e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x25e, 4) | inferred |
| 430 | 0x803150 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 431 | 0x803154 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 432 | 0x803160 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 433 | 0x803168 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 434 | 0x803168 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 435 | 0x803168 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x178, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000150, 8), (const, 0x178, 8) | inferred |
| 436 | 0x803168 | (unique, 0x10000519, 8) = ptradd((unique, 0x100003f8, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000519, 8) | (unique, 0x100003f8, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 437 | 0x803168 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (unique, 0x10000519, 8), (const, 0x94, 8) | inferred |
| 438 | 0x80316c | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x40, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x40, 4) | exact |
| 439 | 0x803170 | (register, 0x5020, 4) = int2float((unique, 0x100006b9, 4)) | (register, 0x5020, 4) | (unique, 0x100006b9, 4) | inferred |
| 440 | 0x803170 | (unique, 0x100006b9, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100006b9, 4) | (unique, 0x78c00, 4) | inferred |
| 441 | 0x803174 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 442 | 0x803174 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 443 | 0x803178 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 444 | 0x803178 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x27e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x27e, 4) | inferred |
| 445 | 0x803178 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27e, 4) | inferred |
| 446 | 0x803178 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x27e, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x27e, 4) | inferred |
| 447 | 0x803178 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x27e, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x27e, 4) | inferred |
| 448 | 0x803178 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x27e, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x27e, 4) | inferred |
| 449 | 0x803178 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x27e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x27e, 4) | inferred |
| 450 | 0x803178 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 451 | 0x803178 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x178, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000160, 8), (const, 0x178, 8) | inferred |
| 452 | 0x803178 | (unique, 0x10000529, 8) = ptradd((unique, 0x10000410, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000410, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 453 | 0x803178 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (unique, 0x10000529, 8), (const, 0x94, 8) | inferred |
| 454 | 0x80317c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 455 | 0x80317c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x280, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x280, 4) | inferred |
| 456 | 0x80317c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x280, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x280, 4) | inferred |
| 457 | 0x80317c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x280, 4) | inferred |
| 458 | 0x80317c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x280, 4) | inferred |
| 459 | 0x80317c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x280, 4) | inferred |
| 460 | 0x80317c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x280, 4) | inferred |
| 461 | 0x80317c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x280, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x280, 4) | inferred |
| 462 | 0x80317c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x280, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x280, 4) | inferred |
| 463 | 0x80317c | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x280, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x280, 4) | inferred |
| 464 | 0x80317c | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x280, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x280, 4) | inferred |
| 465 | 0x80317c | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x280, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x280, 4) | inferred |
| 466 | 0x80317c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x280, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x280, 4) | inferred |
| 467 | 0x803180 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 468 | 0x803184 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 469 | 0x803188 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x40, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x40, 4) | exact |
| 470 | 0x80318c | (register, 0x5020, 4) = int2float((unique, 0x100006bd, 4)) | (register, 0x5020, 4) | (unique, 0x100006bd, 4) | inferred |
| 471 | 0x80318c | (unique, 0x100006bd, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100006bd, 4) | (unique, 0x78c00, 4) | inferred |
| 472 | 0x803194 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 473 | 0x803194 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 474 | 0x803194 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x178, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000130, 8), (const, 0x178, 8) | inferred |
| 475 | 0x803194 | (unique, 0x10000539, 8) = ptradd((unique, 0x10000428, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000428, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 476 | 0x803194 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000539, 8), (const, 0x84, 8) | inferred |
| 477 | 0x803198 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 478 | 0x803198 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 479 | 0x80319c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 480 | 0x80319c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x298, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x298, 4) | inferred |
| 481 | 0x80319c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x298, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x298, 4) | inferred |
| 482 | 0x80319c | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x298, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x298, 4) | inferred |
| 483 | 0x80319c | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x298, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x298, 4) | inferred |
| 484 | 0x80319c | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x298, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x298, 4) | inferred |
| 485 | 0x80319c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x298, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x298, 4) | inferred |
| 486 | 0x80319c | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 487 | 0x80319c | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x178, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000140, 8), (const, 0x178, 8) | inferred |
| 488 | 0x80319c | (unique, 0x10000549, 8) = ptradd((unique, 0x10000440, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000440, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 489 | 0x80319c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000549, 8), (const, 0x84, 8) | inferred |
| 490 | 0x8031a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 491 | 0x8031a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 492 | 0x8031a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 493 | 0x8031a0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 494 | 0x8031b0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 495 | 0x8031b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x44610000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44610000, 4) | inferred |
| 496 | 0x8031bc | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 497 | 0x8031c0 | (register, 0x5020, 8) = int2float((register, 0x4040, 4)) | (register, 0x5020, 8) | (register, 0x4040, 4) | inferred |
| 498 | 0x8031c8 | (register, 0x5020, 8) = float_sub((const, 0x4034000000000000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (const, 0x4034000000000000, 8), (register, 0x5020, 8) | inferred |
| 499 | 0x8031cc | (register, 0x5020, 8) = float_div((register, 0x5020, 8), (const, 0x4054000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x4054000000000000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined1 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x802e54\n0x802ea4"]
    BB1["Block 1\n0x80324c\n0x803270"]
    BB2["Block 2\n0x802ea8\n0x802ec0"]
    BB3["Block 3\n0x80324c\n0x803270"]
    BB4["Block 4\n0x802ec4\n0x802fb0"]
    BB5["Block 5\n0x802fb4\n0x802fc4"]
    BB6["Block 6\n0x802fc8\n0x802fdc"]
    BB7["Block 7\n0x80302c\n0x803030"]
    BB8["Block 8\n0x802fe0\n0x803000"]
    BB9["Block 9\n0x803004\n0x803010"]
    BB10["Block 10\n0x803034\n0x803038"]
    BB11["Block 11\n0x80303c\n0x803044"]
    BB12["Block 12\n0x803048\n0x80304c"]
    BB13["Block 13\n0x803050\n0x80305c"]
    BB14["Block 14\n0x80305c\n0x80305c"]
    BB15["Block 15\n0x80301c\n0x803024"]
    BB16["Block 16\n0x803060\n0x80306c"]
    BB17["Block 17\n0x8030b0\n0x8030b0"]
    BB18["Block 18\n0x803070\n0x80307c"]
    BB19["Block 19\n0x803080\n0x80309c"]
    BB20["Block 20\n0x80309c\n0x80309c"]
    BB21["Block 21\n0x8030a0\n0x8030a8"]
    BB22["Block 22\n0x8030a8\n0x8030a8"]
    BB23["Block 23\n0x8030b4\n0x8030c0"]
    BB24["Block 24\n0x8030c4\n0x8030cc"]
    BB25["Block 25\n0x8030d4\n0x8030f8"]
    BB26["Block 26\n0x8030fc\n0x803124"]
    BB27["Block 27\n0x803124\n0x803124"]
    BB28["Block 28\n0x803128\n0x803130"]
    BB29["Block 29\n0x803134\n0x803140"]
    BB30["Block 30\n0x803144\n0x80314c"]
    BB31["Block 31\n0x803150\n0x8031d4"]
    BB32["Block 32\n0x8031d8\n0x8031e0"]
    BB33["Block 33\n0x8031ec\n0x8031f0"]
    BB34["Block 34\n0x8031fc\n0x803208"]
    BB35["Block 35\n0x8031f4\n0x8031f8"]
    BB36["Block 36\n0x8031e4\n0x8031e8"]
    BB37["Block 37\n0x80320c\n0x803244"]
    BB38["Block 38\n0x803248\n0x803270"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB25
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB38
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x802e54 | 0x802ea4 | 0 | 2 |
| 1 | 0x80324c | 0x803270 | 1 | 0 |
| 2 | 0x802ea8 | 0x802ec0 | 1 | 2 |
| 3 | 0x80324c | 0x803270 | 1 | 0 |
| 4 | 0x802ec4 | 0x802fb0 | 1 | 2 |
| 5 | 0x802fb4 | 0x802fc4 | 1 | 1 |
| 6 | 0x802fc8 | 0x802fdc | 2 | 2 |
| 7 | 0x80302c | 0x803030 | 1 | 1 |
| 8 | 0x802fe0 | 0x803000 | 1 | 2 |
| 9 | 0x803004 | 0x803010 | 1 | 2 |
| 10 | 0x803034 | 0x803038 | 1 | 2 |
| 11 | 0x80303c | 0x803044 | 1 | 2 |
| 12 | 0x803048 | 0x80304c | 2 | 2 |
| 13 | 0x803050 | 0x80305c | 1 | 1 |
| 14 | 0x80305c | 0x80305c | 2 | 2 |
| 15 | 0x80301c | 0x803024 | 1 | 2 |
| 16 | 0x803060 | 0x80306c | 3 | 2 |
| 17 | 0x8030b0 | 0x8030b0 | 2 | 1 |
| 18 | 0x803070 | 0x80307c | 1 | 2 |
| 19 | 0x803080 | 0x80309c | 1 | 2 |
| 20 | 0x80309c | 0x80309c | 1 | 1 |
| 21 | 0x8030a0 | 0x8030a8 | 2 | 2 |
| 22 | 0x8030a8 | 0x8030a8 | 1 | 1 |
| 23 | 0x8030b4 | 0x8030c0 | 6 | 2 |
| 24 | 0x8030c4 | 0x8030cc | 1 | 1 |
| 25 | 0x8030d4 | 0x8030f8 | 3 | 2 |
| 26 | 0x8030fc | 0x803124 | 1 | 2 |
| 27 | 0x803124 | 0x803124 | 1 | 1 |
| 28 | 0x803128 | 0x803130 | 2 | 2 |
| 29 | 0x803134 | 0x803140 | 1 | 2 |
| 30 | 0x803144 | 0x80314c | 2 | 1 |
| 31 | 0x803150 | 0x8031d4 | 2 | 2 |
| 32 | 0x8031d8 | 0x8031e0 | 1 | 2 |
| 33 | 0x8031ec | 0x8031f0 | 2 | 2 |
| 34 | 0x8031fc | 0x803208 | 1 | 1 |
| 35 | 0x8031f4 | 0x8031f8 | 1 | 1 |
| 36 | 0x8031e4 | 0x8031e8 | 1 | 1 |
| 37 | 0x80320c | 0x803244 | 3 | 1 |
| 38 | 0x803248 | 0x803270 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x802e54\n0x802ea7"]
    BB1["Block 1\n0x802ea8\n0x802ec3"]
    BB2["Block 2\n0x802ec4\n0x802fb3"]
    BB3["Block 3\n0x802fb4\n0x802fc7"]
    BB4["Block 4\n0x802fc8\n0x802fdf"]
    BB5["Block 5\n0x802fe0\n0x803003"]
    BB6["Block 6\n0x803004\n0x803013"]
    BB7["Block 7\n0x803014\n0x80301b"]
    BB8["Block 8\n0x80301c\n0x803027"]
    BB9["Block 9\n0x803028\n0x80302b"]
    BB10["Block 10\n0x80302c\n0x803033"]
    BB11["Block 11\n0x803034\n0x80303b"]
    BB12["Block 12\n0x80303c\n0x803047"]
    BB13["Block 13\n0x803048\n0x80304f"]
    BB14["Block 14\n0x803050\n0x80305f"]
    BB15["Block 15\n0x803060\n0x80306f"]
    BB16["Block 16\n0x803070\n0x80307f"]
    BB17["Block 17\n0x803080\n0x8030af"]
    BB18["Block 18\n0x8030b0\n0x8030b3"]
    BB19["Block 19\n0x8030b4\n0x8030c3"]
    BB20["Block 20\n0x8030c4\n0x8030cf"]
    BB21["Block 21\n0x8030d0\n0x8030d3"]
    BB22["Block 22\n0x8030d4\n0x8030fb"]
    BB23["Block 23\n0x8030fc\n0x803133"]
    BB24["Block 24\n0x803134\n0x803143"]
    BB25["Block 25\n0x803144\n0x80314f"]
    BB26["Block 26\n0x803150\n0x8031d7"]
    BB27["Block 27\n0x8031d8\n0x8031e3"]
    BB28["Block 28\n0x8031e4\n0x8031eb"]
    BB29["Block 29\n0x8031ec\n0x8031f3"]
    BB30["Block 30\n0x8031f4\n0x8031fb"]
    BB31["Block 31\n0x8031fc\n0x80320b"]
    BB32["Block 32\n0x80320c\n0x803247"]
    BB33["Block 33\n0x803248\n0x80324b"]
    BB34["Block 34\n0x80324c\n0x803273"]
    BB0 -->|"CONDITIONAL JUMP"| BB34
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB34
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"UNCONDITIONAL JUMP"| BB22
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB8
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x802e54 | 0x802ea7 | 21 |
| 1 | 0x802ea8 | 0x802ec3 | 7 |
| 2 | 0x802ec4 | 0x802fb3 | 60 |
| 3 | 0x802fb4 | 0x802fc7 | 5 |
| 4 | 0x802fc8 | 0x802fdf | 6 |
| 5 | 0x802fe0 | 0x803003 | 9 |
| 6 | 0x803004 | 0x803013 | 4 |
| 7 | 0x803014 | 0x80301b | 2 |
| 8 | 0x80301c | 0x803027 | 3 |
| 9 | 0x803028 | 0x80302b | 1 |
| 10 | 0x80302c | 0x803033 | 2 |
| 11 | 0x803034 | 0x80303b | 2 |
| 12 | 0x80303c | 0x803047 | 3 |
| 13 | 0x803048 | 0x80304f | 2 |
| 14 | 0x803050 | 0x80305f | 4 |
| 15 | 0x803060 | 0x80306f | 4 |
| 16 | 0x803070 | 0x80307f | 4 |
| 17 | 0x803080 | 0x8030af | 12 |
| 18 | 0x8030b0 | 0x8030b3 | 1 |
| 19 | 0x8030b4 | 0x8030c3 | 4 |
| 20 | 0x8030c4 | 0x8030cf | 3 |
| 21 | 0x8030d0 | 0x8030d3 | 1 |
| 22 | 0x8030d4 | 0x8030fb | 10 |
| 23 | 0x8030fc | 0x803133 | 14 |
| 24 | 0x803134 | 0x803143 | 4 |
| 25 | 0x803144 | 0x80314f | 3 |
| 26 | 0x803150 | 0x8031d7 | 34 |
| 27 | 0x8031d8 | 0x8031e3 | 3 |
| 28 | 0x8031e4 | 0x8031eb | 2 |
| 29 | 0x8031ec | 0x8031f3 | 2 |
| 30 | 0x8031f4 | 0x8031fb | 2 |
| 31 | 0x8031fc | 0x80320b | 4 |
| 32 | 0x80320c | 0x803247 | 15 |
| 33 | 0x803248 | 0x80324b | 1 |
| 34 | 0x80324c | 0x803273 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 9 | 14 |
| 14 | 15 |
| 9 | 16 |
| 8 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 8 | 23 |
| 23 | 24 |
| 6 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 32 | 36 |
| 31 | 37 |
| 25 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CPed * |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31e290, 8) |
| call_arg | callee: (ram, 0x31fe90, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (ram, 0x804b18, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x805c7c, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31e6b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FireM16_1stPerson["FireM16_1stPerson"]
    Fire_caller["Fire"]
    Fire_caller --> FireM16_1stPerson
    GetWeaponInfo_callee["GetWeaponInfo"]
    FireM16_1stPerson -->|"call"| GetWeaponInfo_callee
    HandleGunShot_callee["HandleGunShot"]
    FireM16_1stPerson -->|"call"| HandleGunShot_callee
    GunShotSetsOilOnFire_callee["GunShotSetsOilOnFire"]
    FireM16_1stPerson -->|"call"| GunShotSetsOilOnFire_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    FireM16_1stPerson -->|"call"| ProcessLineOfSight_callee
    CheckForShootingVehicleOccupant_callee["CheckForShootingVehicleOccupant"]
    FireM16_1stPerson -->|"call"| CheckForShootingVehicleOccupant_callee
    IsPlayer_callee["IsPlayer"]
    FireM16_1stPerson -->|"call"| IsPlayer_callee
    DoBulletImpact_callee["DoBulletImpact"]
    FireM16_1stPerson -->|"call"| DoBulletImpact_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FireM16_1stPerson -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    FireM16_1stPerson -->|"call"| FindPlayerPed_callee
    rand_callee["rand"]
    FireM16_1stPerson -->|"call"| rand_callee
    rand_callee["rand"]
    FireM16_1stPerson -->|"call"| rand_callee
    GetPad_callee["GetPad"]
    FireM16_1stPerson -->|"call"| GetPad_callee
    StartShake_callee["StartShake"]
    FireM16_1stPerson -->|"call"| StartShake_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Fire` | `CWeapon` | `0x800c64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x802ecc` | No | Yes | GetWeaponInfo |
| `HandleGunShot` | `CBirds` | `0x31e290` | `0x802f6c` | No | Yes | HandleGunShot |
| `GunShotSetsOilOnFire` | `CShadows` | `0x31fe90` | `0x802f78` | No | Yes | GunShotSetsOilOnFire |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x802fac` | No | Yes | ProcessLineOfSight |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` | `0x802fc4` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x803074` | No | Yes | IsPlayer |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` | `0x8030ec` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x803128` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x803138` | No | Yes | FindPlayerPed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x803150` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x80317c` | No | Yes | rand |
| `GetPad` | `CPad` | `0x32fa20` | `0x803234` | No | Yes | GetPad |
| `StartShake` | `CPad` | `0x31e6b0` | `0x803244` | No | Yes | StartShake |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887ae8` | — | — | INDIRECTION | No | Yes |
| `0x910050` | — | — | DATA | No | Yes |
| `0x800fb8` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

