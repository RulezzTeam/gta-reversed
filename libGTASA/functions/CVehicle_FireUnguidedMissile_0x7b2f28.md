# Function: `FireUnguidedMissile`

> **Qualified Name:** `CVehicle::FireUnguidedMissile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b2f28` |
| **Signature** | `void FireUnguidedMissile(CVehicle * this, eOrdnanceType iType, bool bUseFiringRate)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 297 |
| **Body Range** | `0x7b2f28` .. `0x7b33cb` |

## Function Metadata

**Comment:**

Vehicle.cpp:9917
DWARF DIE: 11cef8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FireUnguidedMissile(CVehicle * this, eOrdnanceType iType, bool bUseFiringRate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b2f28
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void FireUnguidedMissile(CVehicle * this, eOrdnanceType iType, bool bUseFiringRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CWeapon @ 0x319e70 | CWeapon
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: FireProjectile @ 0x327640 | CWeapon
 * CALLEE: IsPlayer @ 0x328750 | CPed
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
 * TYPE: bool | bool
 * TYPE: eOrdnanceType | eOrdnanceType
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: _func_int * * | _func_int
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPad * | CPad
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: uint32 * | uint32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9917
   DWARF DIE: 11cef8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FireUnguidedMissile(CVehicle * this, eOrdnanceType iType, bool
   bUseFiringRate) */

void __thiscall
CVehicle::FireUnguidedMissile(CVehicle *this,eOrdnanceType iType,bool bUseFiringRate)

{
  uint32 *puVar1;
  int iVar2;
  short sVar3;
  bool bVar4;
  int32 nPadNumber;
  CPad *this_00;
  CMatrix *pCVar5;
  CVector *pCVar6;
  _func_int **pp_Var7;
  CNodeAddress *pCVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  CVector local_80;
  CWeapon CStack_70;
  
                    /* Unresolved local var: uint32 iLastTime@[???] */
  if (bUseFiringRate) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPlaneOrdnanceRateOfFire(CVehicle * this,
                       eOrdnanceType iType)
                       Unresolved local var: int iMillisecs@[???]
                       Unresolved local var: float fMultiplier@[???]
                       Begin: inline float GetFiringRateMultiplier(CVehicle * this) */
    puVar1 = &this->m_LastTimePrimaryFired;
    if (iType != ORDNANCE_TYPE_PRIMARY) {
      puVar1 = &this->m_LastTimeSecondaryFired;
    }
    if (this->m_vehicleType == 3) {
      pCVar8 = (CNodeAddress *)&this[1].AutoPilot.CruiseSpeed;
LAB_007b2fa4:
      fVar9 = (float)NEON_ucvtf((uint)(byte)pCVar8->Region);
      fVar9 = fVar9 * 0.0625;
    }
    else {
      if (this->m_vehicleType == 4) {
        pCVar8 = &this[1].AutoPilot.VeryOldNode;
        goto LAB_007b2fa4;
      }
      fVar9 = 1.0;
    }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    sVar3 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
    if (sVar3 < 0x1dc) {
      if (sVar3 == 0x1a9) {
        fVar10 = 500.0;
      }
      else {
        if (sVar3 != 0x1bf) goto LAB_007b2fe0;
LAB_007b2ffc:
        fVar10 = 1000.0;
      }
    }
    else if (sVar3 == 0x208) {
      fVar10 = *(float *)(&DAT_008623c0 + (ulong)(iType == ORDNANCE_TYPE_PRIMARY) * 4);
    }
    else {
      if (sVar3 == 0x1dc) goto LAB_007b2ffc;
LAB_007b2fe0:
      fVar10 = 350.0;
    }
    if (CTimer::m_snTimeInMilliseconds <= *puVar1 + (int)(fVar10 / fVar9)) {
      return;
    }
  }
  else {
    sVar3 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: eWeaponType iWeaponType@[???]
                       Unresolved local var: bool bDualCannons@[???]
                       Unresolved local var: int iShakeFreq@[???]
                       Unresolved local var: CWeapon tempWeapon@[???]
                       Unresolved local var: CVector vecFirePos@[???]
                       Unresolved local var: bool bSimultaneousFire@[???] */
  }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  if (((sVar3 != 0x1a9) && (sVar3 != 0x240)) && (sVar3 != 0x208)) {
    return;
  }
  CWeapon::CWeapon(&CStack_70,WEAPONTYPE_ROCKETLAUNCHER,5000);
                    /* Begin: inline CVector GetPlaneOrdnancePosition(CVehicle * this, eOrdnanceType
                       iType)
                       Unresolved local var: CVehicleModelInfo * mi@[???]
                       Unresolved local var: CVector pos@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  sVar3 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  pp_Var7 = CModelInfo::ms_modelInfoPtrs[sVar3][2]._vptr_CBaseModelInfo;
  local_80.super_RwV3d.x = *(float *)((long)pp_Var7 + 0x9c);
  local_80.super_RwV3d.y = *(RwReal *)(pp_Var7 + 0x14);
  local_80.super_RwV3d.z = *(float *)((long)pp_Var7 + 0xa4);
  if (((local_80.super_RwV3d.x != 0.0) || (local_80.super_RwV3d.y != 0.0)) ||
     (local_80.super_RwV3d.z != 0.0)) goto LAB_007b3160;
  if (sVar3 < 0x1dc) {
    if (sVar3 == 0x1a9) {
      pCVar6 = &s_HunterOrdnancePos;
    }
    else if (sVar3 == 0x1bf) {
      pCVar6 = &s_SeaSparrowOrdnancePos;
    }
    else {
      local_80.super_RwV3d.y = 0.0;
      local_80.super_RwV3d.z = 0.0;
      local_80.super_RwV3d.x = 0.0;
      if (sVar3 != 0x1d0) goto LAB_007b3160;
      pCVar6 = &s_RCBaronOrdnancePos;
    }
LAB_007b3158:
    local_80.super_RwV3d.y = (pCVar6->super_RwV3d).y;
    local_80.super_RwV3d.z = (pCVar6->super_RwV3d).z;
    local_80.super_RwV3d.x = (pCVar6->super_RwV3d).x;
  }
  else {
    if (sVar3 == 0x1dc) {
      pCVar6 = &s_MustangOrdnancePos;
      goto LAB_007b3158;
    }
    if (sVar3 == 0x208) {
      if (iType == ORDNANCE_TYPE_SECONDARY) {
        pCVar6 = &s_HarrierOrdnancePos2;
      }
      else {
        if (iType != ORDNANCE_TYPE_PRIMARY) goto LAB_007b3160;
        pCVar6 = &s_HarrierOrdnancePos1;
      }
      goto LAB_007b3158;
    }
    local_80.super_RwV3d.y = 0.0;
    local_80.super_RwV3d.z = 0.0;
    local_80.super_RwV3d.x = 0.0;
    if (sVar3 == 0x240) {
      pCVar6 = &s_TornadoOrdnancePos;
      goto LAB_007b3158;
    }
  }
LAB_007b3160:
  CVar11 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,&local_80);
  pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float GetTimeStep(void) */
  fVar9 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * pCVar5->yy +
          pCVar5->xy * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
          pCVar5->zy * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_80.super_RwV3d.x = CVar11.super_RwV3d.x + CTimer::ms_fTimeStep * pCVar5->xy * fVar9;
  local_80.super_RwV3d.y = CVar11.super_RwV3d.y + CTimer::ms_fTimeStep * pCVar5->yy * fVar9;
  local_80.super_RwV3d.z = CVar11.super_RwV3d.z + CTimer::ms_fTimeStep * pCVar5->zy * fVar9;
  CWeapon::FireProjectile(&CStack_70,(CEntity *)this,&local_80,(CEntity *)0x0,(CVector *)0x0,0.0);
                    /* Begin: inline CVector GetPlaneOrdnancePosition(CVehicle * this, eOrdnanceType
                       iType)
                       Unresolved local var: CVehicleModelInfo * mi@[???]
                       Unresolved local var: CVector pos@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  sVar3 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  pp_Var7 = CModelInfo::ms_modelInfoPtrs[sVar3][2]._vptr_CBaseModelInfo;
  fVar9 = *(float *)((long)pp_Var7 + 0x9c);
  local_80.super_RwV3d.y = *(RwReal *)(pp_Var7 + 0x14);
  local_80.super_RwV3d.z = *(float *)((long)pp_Var7 + 0xa4);
  if (((fVar9 != 0.0) || (local_80.super_RwV3d.y != 0.0)) || (local_80.super_RwV3d.z != 0.0))
  goto LAB_007b32d0;
  if (sVar3 < 0x1dc) {
    if (sVar3 == 0x1a9) {
      pCVar6 = &s_HunterOrdnancePos;
    }
    else if (sVar3 == 0x1bf) {
      pCVar6 = &s_SeaSparrowOrdnancePos;
    }
    else {
      local_80.super_RwV3d.y = 0.0;
      local_80.super_RwV3d.z = 0.0;
      fVar9 = 0.0;
      if (sVar3 != 0x1d0) goto LAB_007b32d0;
      pCVar6 = &s_RCBaronOrdnancePos;
    }
LAB_007b32c8:
    local_80.super_RwV3d.y = (pCVar6->super_RwV3d).y;
    local_80.super_RwV3d.z = (pCVar6->super_RwV3d).z;
    fVar9 = (pCVar6->super_RwV3d).x;
  }
  else {
    if (sVar3 == 0x1dc) {
      pCVar6 = &s_MustangOrdnancePos;
      goto LAB_007b32c8;
    }
    if (sVar3 == 0x208) {
      if (iType == ORDNANCE_TYPE_SECONDARY) {
        pCVar6 = &s_HarrierOrdnancePos2;
      }
      else {
        if (iType != ORDNANCE_TYPE_PRIMARY) goto LAB_007b32d0;
        pCVar6 = &s_HarrierOrdnancePos1;
      }
      goto LAB_007b32c8;
    }
    local_80.super_RwV3d.y = 0.0;
    local_80.super_RwV3d.z = 0.0;
    fVar9 = 0.0;
    if (sVar3 == 0x240) {
      pCVar6 = &s_TornadoOrdnancePos;
      goto LAB_007b32c8;
    }
  }
LAB_007b32d0:
  local_80.super_RwV3d.x = -fVar9;
  CVar11 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,&local_80);
  pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar9 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * pCVar5->yy +
          pCVar5->xy * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x +
          pCVar5->zy * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_80.super_RwV3d.x = CVar11.super_RwV3d.x + CTimer::ms_fTimeStep * pCVar5->xy * fVar9;
  local_80.super_RwV3d.y = CVar11.super_RwV3d.y + CTimer::ms_fTimeStep * pCVar5->yy * fVar9;
  local_80.super_RwV3d.z = CVar11.super_RwV3d.z + CTimer::ms_fTimeStep * pCVar5->zy * fVar9;
  CWeapon::FireProjectile(&CStack_70,(CEntity *)this,&local_80,(CEntity *)0x0,(CVector *)0x0,0.0);
  if ((this->pDriver != (CPed *)0x0) && (bVar4 = CPed::IsPlayer(this->pDriver), bVar4)) {
    iVar2 = this->pDriver->m_nPedType;
    if (iVar2 == 1) {
      nPadNumber = 1;
    }
    else {
      if (iVar2 != 0) goto LAB_007b3390;
      nPadNumber = 0;
    }
    this_00 = CPad::GetPad(nPadNumber);
    CPad::StartShake(this_00,0xf0,0xa0,0);
  }
LAB_007b3390:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (iType == ORDNANCE_TYPE_PRIMARY) {
    this->m_LastTimePrimaryFired = CTimer::m_snTimeInMilliseconds;
  }
  else {
    this->m_LastTimeSecondaryFired = CTimer::m_snTimeInMilliseconds;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b2f28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b2f28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b2f28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b2f28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b2f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x688, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b2f50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b2f54` | **CBRANCH** | `` | `(ram, 0x7b2f8c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7b2f60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7b2f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7b2f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b2f68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7b2f68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000064e, 8), (unique, 0x10000656, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7b2f68` | **COPY** | `(unique, 0x1000064e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x7b2f68` | **COPY** | `(unique, 0x10000656, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x7b2f6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 15 | `0x7b2f74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 16 | `0x7b2f78` | **CBRANCH** | `` | `(ram, 0x7b2fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7b2f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 18 | `0x7b2f80` | **CBRANCH** | `` | `(ram, 0x7b2fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7b2f84` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7b2f84` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b2f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000201, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b2f88` | **BRANCH** | `` | `(ram, 0x7b2fa4, 1)` | Unconditional jump to target address |
| 23 | `0x7b2f90` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 24 | `0x7b2f90` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7b2f90` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7b2f90` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100003c6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b2f94` | **INT_NOTEQUAL** | `(unique, 0x100003b3, 1)` | `(unique, 0x100003b1, 2), (const, 0x1a9, 2)` | Integer inequality comparison (!=) |
| 28 | `0x7b2f98` | **CBRANCH** | `` | `(ram, 0x7b3048, 1), (unique, 0x100003b3, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7b2f98` | **MULTIEQUAL** | `(unique, 0x100003b1, 2)` | `(unique, 0x4a700, 2), (unique, 0x4bf00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7b2fa0` | **PTRADD** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7b2fa0` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b2fa0` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x10000229, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7b2fa0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000676, 8)` | Type cast without changing bit representation |
| 34 | `0x7b2fa4` | **LOAD** | `(unique, 0x1000064c, 2)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 35 | `0x7b2fa4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7b2fa4` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b2fa4` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x1000064c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x7b2fb0` | **CALLOTHER** | `(unique, 0x1000067e, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x7b2fb0` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x7b2fb0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| 41 | `0x7b2fb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 42 | `0x7b2fb8` | **BRANCH** | `` | `(ram, 0x7b2fc0, 1)` | Unconditional jump to target address |
| 43 | `0x7b2fbc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 44 | `0x7b2fc0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7b2fc4` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 46 | `0x7b2fc4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7b2fc4` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7b2fc4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100003de, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7b2fcc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bf00, 2), (const, 0x1dc, 2)` | Signed integer less-than (<) |
| 50 | `0x7b2fcc` | **CBRANCH** | `` | `(ram, 0x7b2fec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7b2fd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bf00, 2), (const, 0x1a9, 2)` | Integer equality comparison (==) |
| 52 | `0x7b2fd4` | **CBRANCH** | `` | `(ram, 0x7b3008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7b2fd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bf00, 2), (const, 0x1bf, 2)` | Integer inequality comparison (!=) |
| 54 | `0x7b2fdc` | **CBRANCH** | `` | `(ram, 0x7b2ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7b2fe4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43af0000, 4)` | Direct copy/assignment of a value |
| 56 | `0x7b2fe8` | **BRANCH** | `` | `(ram, 0x7b3028, 1)` | Unconditional jump to target address |
| 57 | `0x7b2fec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bf00, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 58 | `0x7b2ff0` | **CBRANCH** | `` | `(ram, 0x7b3014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7b2ff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bf00, 2), (const, 0x1dc, 2)` | Integer equality comparison (==) |
| 60 | `0x7b2ff8` | **CBRANCH** | `` | `(ram, 0x7b2fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7b3000` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 62 | `0x7b3004` | **BRANCH** | `` | `(ram, 0x7b3028, 1)` | Unconditional jump to target address |
| 63 | `0x7b300c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| 64 | `0x7b3010` | **BRANCH** | `` | `(ram, 0x7b3028, 1)` | Unconditional jump to target address |
| 65 | `0x7b3014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 66 | `0x7b301c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x7b3024` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 68 | `0x7b3024` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001a9, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7b3024` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000682, 8)` | Load value from memory address |
| 70 | `0x7b3024` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0x8623c0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7b3024` | **CAST** | `(unique, 0x10000682, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 72 | `0x7b3028` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 73 | `0x7b3028` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7b302c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 75 | `0x7b3030` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer addition |
| 76 | `0x7b3038` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 77 | `0x7b3038` | **CBRANCH** | `` | `(ram, 0x7b33b0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7b304c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100003b1, 2), (const, 0x240, 2)` | Integer inequality comparison (!=) |
| 79 | `0x7b3050` | **CBRANCH** | `` | `(ram, 0x7b305c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7b3054` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100003b1, 2), (const, 0x208, 2)` | Integer inequality comparison (!=) |
| 81 | `0x7b3058` | **CBRANCH** | `` | `(ram, 0x7b33b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7b305c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7b305c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7b305c` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7b305c` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100003ee, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7b3068` | **CALL** | `` | `(ram, 0x319e70, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const, 0...` | Direct function call |
| 87 | `0x7b3068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7b3068` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7b306c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 90 | `0x7b306c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 91 | `0x7b3078` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x7b3078` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7b3078` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b1, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7b307c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000406, 8)` | Load value from memory address |
| 95 | `0x7b307c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7b307c` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7b3080` | **INT_ADD** | `(unique, 0x10000692, 8)` | `(unique, 0x1000068a, 8), (const, 0x9c, 8)` | Integer addition |
| 98 | `0x7b3080` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 99 | `0x7b3080` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069a, 8)` | Load value from memory address |
| 100 | `0x7b3080` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7b3080` | **CAST** | `(unique, 0x1000068a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 102 | `0x7b3080` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000692, 8)` | Type cast without changing bit representation |
| 103 | `0x7b3080` | **CAST** | `(unique, 0x1000069a, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 104 | `0x7b3084` | **INT_ADD** | `(unique, 0x100006aa, 8)` | `(unique, 0x100006a2, 8), (const, 0xa4, 8)` | Integer addition |
| 105 | `0x7b3084` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x7b3084` | **CAST** | `(unique, 0x100006a2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 107 | `0x7b3084` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006aa, 8)` | Type cast without changing bit representation |
| 108 | `0x7b3088` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 109 | `0x7b308c` | **CBRANCH** | `` | `(ram, 0x7b30d8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7b3090` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 111 | `0x7b3094` | **CBRANCH** | `` | `(ram, 0x7b30d8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7b3098` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 113 | `0x7b309c` | **CBRANCH** | `` | `(ram, 0x7b30d8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7b30a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x7b30a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x7b30a8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4c100, 2), (const, 0x1dc, 2)` | Signed integer less-than (<) |
| 117 | `0x7b30a8` | **CBRANCH** | `` | `(ram, 0x7b30e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7b30ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1a9, 2)` | Integer equality comparison (==) |
| 119 | `0x7b30b0` | **CBRANCH** | `` | `(ram, 0x7b310c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x7b30b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 121 | `0x7b30b8` | **CBRANCH** | `` | `(ram, 0x7b3124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7b30bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| 123 | `0x7b30c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x7b30c4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x7b30c8` | **CBRANCH** | `` | `(ram, 0x7b3160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7b30c8` | **COPY** | `(unique, 0x1000065e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 127 | `0x7b30d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xdb33d0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7b30d4` | **BRANCH** | `` | `(ram, 0x7b3158, 1)` | Unconditional jump to target address |
| 129 | `0x7b30e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1dc, 2)` | Integer equality comparison (==) |
| 130 | `0x7b30e4` | **CBRANCH** | `` | `(ram, 0x7b3118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7b30e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 132 | `0x7b30ec` | **CBRANCH** | `` | `(ram, 0x7b3130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7b30f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x240, 2)` | Integer equality comparison (==) |
| 134 | `0x7b30f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x7b30f8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x7b30fc` | **CBRANCH** | `` | `(ram, 0x7b3160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x7b30fc` | **COPY** | `(unique, 0x10000666, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 138 | `0x7b3104` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb33c4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7b3108` | **BRANCH** | `` | `(ram, 0x7b3158, 1)` | Unconditional jump to target address |
| 140 | `0x7b3110` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb3388, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7b3114` | **BRANCH** | `` | `(ram, 0x7b3158, 1)` | Unconditional jump to target address |
| 142 | `0x7b311c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb33a0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7b3120` | **BRANCH** | `` | `(ram, 0x7b3158, 1)` | Unconditional jump to target address |
| 144 | `0x7b3128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xdb3394, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7b312c` | **BRANCH** | `` | `(ram, 0x7b3158, 1)` | Unconditional jump to target address |
| 146 | `0x7b3130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 147 | `0x7b3134` | **CBRANCH** | `` | `(ram, 0x7b3150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7b3138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 149 | `0x7b3140` | **CBRANCH** | `` | `(ram, 0x7b3160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7b3148` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb33ac, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7b314c` | **BRANCH** | `` | `(ram, 0x7b3158, 1)` | Unconditional jump to target address |
| 152 | `0x7b3154` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb33b8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7b3158` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 154 | `0x7b3158` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 155 | `0x7b3158` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7b3158` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7b3158` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7b3158` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7b3158` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000416, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7b315c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x7b315c` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7b315c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000426, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7b315c` | **COPY** | `(unique, 0x10000662, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 164 | `0x7b3160` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7b3160` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7b3160` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000065e, 4), (unique, 0x10000662, 4), (unique, 0x10000666...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7b3168` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x7b3168` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7b3168` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7b3168` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7b3168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000560, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7b3170` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 173 | `0x7b3170` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x7b3170` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x7b3170` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x7b3170` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7b3170` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7b3170` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7b3170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7b3170` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7b3174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x7b3174` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7b3174` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7b3174` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000446, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7b3174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000570, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7b3178` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000456, 8)` | Load value from memory address |
| 187 | `0x7b3178` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 188 | `0x7b3178` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7b3178` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7b3178` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7b3178` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7b3178` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002a1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7b3178` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x100002b9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7b3178` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7b3178` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000580, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7b3180` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x7b3180` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7b3180` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x100002c9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7b3180` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000476, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7b3180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000590, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7b3184` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 202 | `0x7b3184` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 203 | `0x7b3184` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7b3184` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7b3188` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x7b3188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7b3194` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 208 | `0x7b3198` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 209 | `0x7b3198` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x7b31a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 211 | `0x7b31a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x7b31a4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 213 | `0x7b31a4` | **CBRANCH** | `` | `(ram, 0x7b31a8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x7b31a4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x7b31a8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 216 | `0x7b31a8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7b31ac` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 218 | `0x7b31b0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 219 | `0x7b31b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 220 | `0x7b31b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 221 | `0x7b31b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 222 | `0x7b31b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 223 | `0x7b31bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 224 | `0x7b31bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x7b31c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7b31e0` | **CALL** | `` | `(ram, 0x327640, 8), (unique, 0x23700, 8), (unique, 0x100006b2, 8), (r...` | Direct function call |
| 227 | `0x7b31e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7b31e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7b31e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7b31e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7b31e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7b31e0` | **CAST** | `(unique, 0x100006b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 233 | `0x7b31e4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 234 | `0x7b31e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 235 | `0x7b31e4` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7b31e4` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7b31e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000486, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7b31e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 239 | `0x7b31e8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7b31e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b9, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7b31ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8)` | Load value from memory address |
| 242 | `0x7b31ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x7b31ec` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7b31f0` | **INT_ADD** | `(unique, 0x100006c2, 8)` | `(unique, 0x100006ba, 8), (const, 0x9c, 8)` | Integer addition |
| 245 | `0x7b31f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 246 | `0x7b31f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ca, 8)` | Load value from memory address |
| 247 | `0x7b31f0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x7b31f0` | **CAST** | `(unique, 0x100006ba, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 249 | `0x7b31f0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006c2, 8)` | Type cast without changing bit representation |
| 250 | `0x7b31f0` | **CAST** | `(unique, 0x100006ca, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 251 | `0x7b31f4` | **INT_ADD** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (const, 0xa4, 8)` | Integer addition |
| 252 | `0x7b31f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x7b31f4` | **CAST** | `(unique, 0x100006d2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 254 | `0x7b31f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006da, 8)` | Type cast without changing bit representation |
| 255 | `0x7b31f8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 256 | `0x7b31fc` | **CBRANCH** | `` | `(ram, 0x7b3248, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 257 | `0x7b3200` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 258 | `0x7b3204` | **CBRANCH** | `` | `(ram, 0x7b3248, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 259 | `0x7b3208` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 260 | `0x7b320c` | **CBRANCH** | `` | `(ram, 0x7b3248, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 261 | `0x7b3214` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 262 | `0x7b3214` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x7b3218` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4c100, 2), (const, 0x1dc, 2)` | Signed integer less-than (<) |
| 264 | `0x7b3218` | **CBRANCH** | `` | `(ram, 0x7b3250, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7b321c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1a9, 2)` | Integer equality comparison (==) |
| 266 | `0x7b3220` | **CBRANCH** | `` | `(ram, 0x7b327c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x7b3224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 268 | `0x7b3228` | **CBRANCH** | `` | `(ram, 0x7b3294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7b322c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| 270 | `0x7b3230` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 271 | `0x7b3234` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 272 | `0x7b3238` | **CBRANCH** | `` | `(ram, 0x7b32d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x7b3238` | **COPY** | `(unique, 0x1000066a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 274 | `0x7b3240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xdb33d0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7b3244` | **BRANCH** | `` | `(ram, 0x7b32c8, 1)` | Unconditional jump to target address |
| 276 | `0x7b3250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1dc, 2)` | Integer equality comparison (==) |
| 277 | `0x7b3254` | **CBRANCH** | `` | `(ram, 0x7b3288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x7b3258` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 279 | `0x7b325c` | **CBRANCH** | `` | `(ram, 0x7b32a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x7b3260` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x240, 2)` | Integer equality comparison (==) |
| 281 | `0x7b3264` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 282 | `0x7b3268` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x7b326c` | **CBRANCH** | `` | `(ram, 0x7b32d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7b326c` | **COPY** | `(unique, 0x10000672, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 285 | `0x7b3274` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb33c4, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7b3278` | **BRANCH** | `` | `(ram, 0x7b32c8, 1)` | Unconditional jump to target address |
| 287 | `0x7b3280` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb3388, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7b3284` | **BRANCH** | `` | `(ram, 0x7b32c8, 1)` | Unconditional jump to target address |
| 289 | `0x7b328c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb33a0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7b3290` | **BRANCH** | `` | `(ram, 0x7b32c8, 1)` | Unconditional jump to target address |
| 291 | `0x7b3298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xdb3394, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7b329c` | **BRANCH** | `` | `(ram, 0x7b32c8, 1)` | Unconditional jump to target address |
| 293 | `0x7b32a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 294 | `0x7b32a4` | **CBRANCH** | `` | `(ram, 0x7b32c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x7b32a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 296 | `0x7b32b0` | **CBRANCH** | `` | `(ram, 0x7b32d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x7b32b8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb33ac, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7b32bc` | **BRANCH** | `` | `(ram, 0x7b32c8, 1)` | Unconditional jump to target address |
| 299 | `0x7b32c4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb33b8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7b32c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8)` | Load value from memory address |
| 301 | `0x7b32c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 302 | `0x7b32c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7b32c8` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7b32c8` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7b32c8` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7b32c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7b32cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x7b32cc` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7b32cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7b32cc` | **COPY** | `(unique, 0x1000066e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 311 | `0x7b32d0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 312 | `0x7b32d0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7b32d0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7b32d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000066a, 4), (unique, 0x1000066e, 4), (unique, 0x10000672...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7b32dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x7b32dc` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7b32dc` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7b32dc` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7b32dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7b32e4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 321 | `0x7b32e4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x7b32e4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 323 | `0x7b32e4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x7b32e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7b32e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7b32e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7b32e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7b32e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7b32e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 330 | `0x7b32e8` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7b32e8` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7b32e8` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7b32e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7b32ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ee, 8)` | Load value from memory address |
| 335 | `0x7b32ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 336 | `0x7b32ec` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7b32ec` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7b32ec` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7b32ec` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7b32ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000341, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7b32ec` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x10000359, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7b32ec` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7b32ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7b32f0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x7b32f0` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7b32f0` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x10000369, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7b32f0` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x1000050e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7b32f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7b32f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7b32f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 351 | `0x7b32f8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 352 | `0x7b32f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7b32f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7b32fc` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x7b32fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7b3308` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 357 | `0x7b330c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 358 | `0x7b330c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 359 | `0x7b3314` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 360 | `0x7b3314` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 361 | `0x7b3318` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 362 | `0x7b3318` | **CBRANCH** | `` | `(ram, 0x7b331c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 363 | `0x7b3318` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 364 | `0x7b331c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 365 | `0x7b331c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7b3320` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 367 | `0x7b3324` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 368 | `0x7b3328` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 369 | `0x7b3328` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 370 | `0x7b332c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 371 | `0x7b332c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 372 | `0x7b3330` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 373 | `0x7b3330` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 374 | `0x7b3348` | **CALL** | `` | `(ram, 0x327640, 8), (unique, 0x23700, 8), (unique, 0x100006e2, 8), (r...` | Direct function call |
| 375 | `0x7b3348` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7b3348` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7b3348` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7b3348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7b3348` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7b3348` | **CAST** | `(unique, 0x100006e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 381 | `0x7b334c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x7b334c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7b3350` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 384 | `0x7b3350` | **CBRANCH** | `` | `(ram, 0x7b3390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 385 | `0x7b3354` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 386 | `0x7b3354` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7b3354` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7b3354` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7b3354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7b3354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7b3358` | **CBRANCH** | `` | `(ram, 0x7b3390, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 392 | `0x7b335c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x7b335c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7b3360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x7b3360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7b3364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 397 | `0x7b3368` | **CBRANCH** | `` | `(ram, 0x7b3378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 398 | `0x7b336c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 399 | `0x7b336c` | **CBRANCH** | `` | `(ram, 0x7b3390, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 400 | `0x7b3370` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 401 | `0x7b3374` | **BRANCH** | `` | `(ram, 0x7b337c, 1)` | Unconditional jump to target address |
| 402 | `0x7b3378` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 403 | `0x7b337c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 404 | `0x7b337c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7b337c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7b337c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7b337c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7b337c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7b337c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7b338c` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0xf0, 2), (const, ...` | Direct function call |
| 411 | `0x7b338c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7b338c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7b338c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7b338c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7b338c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7b3390` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7b3390` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7b3398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 419 | `0x7b33a0` | **CBRANCH** | `` | `(ram, 0x7b33ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 420 | `0x7b33a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 421 | `0x7b33a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7b33a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7b33a8` | **BRANCH** | `` | `(ram, 0x7b33b0, 1)` | Unconditional jump to target address |
| 424 | `0x7b33ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 425 | `0x7b33ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7b33ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7b33b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7b33b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7b33c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 430 | `0x7b33c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 431 | `0x7b33c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 432 | `0x7b33c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 433 | `0x7b33c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 434 | `0x7b33c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 435 | `0x7b33c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 436 | `0x7b33c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 437 | `0x7b33c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (unique, 0x1000065e, 4) | ? | — | 2794 | 3263 | 469 |
| local_80 | (unique, 0x10000662, 4) | ? | — | 2794 | 3264 | 470 |
| local_80 | (unique, 0x10000666, 4) | ? | — | 2794 | 3265 | 471 |
| local_80 | (register, 0x5000, 4) | ? | — | 828 | 2915 | 2087 |
| local_80 | (register, 0x5000, 4) | ? | — | 722 | 2914 | 2192 |
| local_80 | (register, 0x5000, 4) | ? | — | 526 | 2913 | 2387 |
| local_80 | (register, 0x5020, 4) | ? | — | 2794 | 2912 | 118 |
| local_80 | (register, 0x5060, 4) | ? | — | 270 | 2794 | 2524 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2912 | 2912 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2913 | 2913 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2914 | 2914 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2915 | 2916 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2916 | 2917 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2917 | 2918 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2918 | 2918 | 0 |
| bUseFiringRate | (register, 0x4010, 1) | ? | — | 54 | 54 | 0 |
| iType | (register, 0x4008, 4) | ? | — | 63 | 1255 | 1192 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 435 | 1330 | 895 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 737 | 1334 | 597 |
| this | (register, 0x4000, 8) | ? | — | 3086 | 3283 | 197 |
| fVar10 | (register, 0x5020, 4) | ? | — | 180 | 2748 | 2568 |
| fVar10 | (register, 0x5020, 4) | ? | — | 174 | 2748 | 2574 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1213 | 2748 | 1535 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1221 | 2748 | 1527 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1272 | 2748 | 1476 |
| fVar9 | (unique, 0x1000066a, 4) | ? | — | 2849 | 3266 | 417 |
| fVar9 | (unique, 0x1000066e, 4) | ? | — | 2849 | 3267 | 418 |
| fVar9 | (unique, 0x10000672, 4) | ? | — | 2849 | 3268 | 419 |
| fVar9 | (register, 0x5000, 4) | ? | — | 180 | 2740 | 2560 |
| fVar9 | (register, 0x5000, 4) | ? | — | 126 | 2740 | 2614 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2740 | 2741 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 126 | 3270 | 3144 |
| fVar9 | (register, 0x5000, 4) | ? | — | 722 | 2849 | 2127 |
| fVar9 | (register, 0x5060, 4) | ? | — | 510 | 2386 | 1876 |
| fVar9 | (register, 0x5060, 4) | ? | — | 497 | 2386 | 1889 |
| fVar9 | (register, 0x5060, 4) | ? | — | 505 | 2386 | 1881 |
| fVar9 | (register, 0x5060, 4) | ? | — | 567 | 2849 | 2282 |
| fVar9 | (register, 0x5060, 4) | ? | — | 812 | 2385 | 1573 |
| fVar9 | (register, 0x5060, 4) | ? | — | 799 | 2385 | 1586 |
| fVar9 | (register, 0x5060, 4) | ? | — | 807 | 2385 | 1578 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 1955 | 3156 | 1201 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 1955 | 3269 | 1314 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 1955 | 3097 | 1142 |
| pp_Var7 | (register, 0x4048, 8) | ? | — | 268 | 3275 | 3007 |
| pp_Var7 | (register, 0x4048, 8) | ? | — | 565 | 3281 | 2716 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 402 | 1898 | 1496 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 1086 | 1898 | 812 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 699 | 1897 | 1198 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 957 | 1897 | 940 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1898 | 3169 | 1271 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1098 | 1898 | 800 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1153 | 1898 | 745 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1188 | 1898 | 710 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1197 | 1898 | 701 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1205 | 1898 | 693 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1897 | 3188 | 1291 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 969 | 1897 | 928 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1024 | 1897 | 873 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1059 | 1897 | 838 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1068 | 1897 | 829 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1076 | 1897 | 821 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 437 | 3119 | 2682 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 739 | 3140 | 2401 |
| this_00 | (register, 0x4000, 8) | ? | — | 882 | 890 | 8 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 882 | 2882 | 2000 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 2881 | 2882 | 1 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 2882 | 2883 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 854 | 859 | 5 |
| sVar3 | (unique, 0x4a700, 2) | ? | — | 1291 | 3144 | 1853 |
| sVar3 | (unique, 0x4bf00, 2) | ? | — | 134 | 3144 | 3010 |
| sVar3 | (unique, 0x4c100, 2) | ? | — | 257 | 1127 | 870 |
| sVar3 | (unique, 0x4c100, 2) | ? | — | 557 | 998 | 441 |
| sVar3 | (unique, 0x100003b1, 2) | ? | — | 227 | 3144 | 2917 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 863 | 876 | 13 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 76 | 1503 | 1427 |
| puVar1 | (unique, 0x1000064e, 8) | ? | — | 1503 | 3261 | 1758 |
| puVar1 | (unique, 0x10000656, 8) | ? | — | 1503 | 3262 | 1759 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bUseFiringRate | bool | 1 |
| iType | eOrdnanceType | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (register, 0x5020, 4) | 0x7b3160 | INDIRECT@0x7b3170 |
| fVar10 | (register, 0x5020, 4) | 0x7b3028 | FLOAT_DIV@0x7b3028 |
| fVar9 | (register, 0x5000, 4) | 0x7b2fc0 | FLOAT_DIV@0x7b3028 |
| fVar9 | (register, 0x5000, 4) | 0x7b32d0 | FLOAT_NEG@0x7b32d0 |
| fVar9 | (register, 0x5060, 4) | 0x7b31a8 | FLOAT_MULT@0x7b31a8, FLOAT_MULT@0x7b31ac, FLOAT_MULT@0x7b31b0 |
| fVar9 | (register, 0x5060, 4) | 0x7b331c | FLOAT_MULT@0x7b331c, FLOAT_MULT@0x7b3320, FLOAT_MULT@0x7b3324 |
| pCVar8 | (register, 0x4050, 8) | 0x7b2fa4 | PTRSUB@0x7b2fa4 |
| pCVar6 | (register, 0x4040, 8) | 0x7b3158 | PTRSUB@0x7b3158, PTRSUB@0x7b3158, PTRSUB@0x7b315c |
| pCVar6 | (register, 0x4040, 8) | 0x7b32c8 | PTRSUB@0x7b32c8, PTRSUB@0x7b32c8, PTRSUB@0x7b32cc |
| nPadNumber | (register, 0x4000, 4) | 0x7b337c | CALL@0x7b337c |
| sVar3 | (unique, 0x100003b1, 2) | 0x7b2f98 | INT_NOTEQUAL@0x7b2f94, INT_NOTEQUAL@0x7b304c, INT_NOTEQUAL@0x7b3054 |
| puVar1 | (unique, 0x3b500, 8) | 0x7b2f68 | LOAD@0x7b2f6c |

### SSA Def-Use Graph

Nodes: 77 | Edges: 227

## Decompiler AST

Nodes: 957 | Edges: 956

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b2f28 | — |
| block_1 | BlockNode | B1 | 0x7b2f8c | — |
| block_2 | BlockNode | B2 | 0x7b2f58 | — |
| block_3 | BlockNode | B3 | 0x7b2f68 | — |
| block_4 | BlockNode | B4 | 0x7b2f68 | — |
| block_5 | BlockNode | B5 | 0x7b2fa0 | — |
| block_6 | BlockNode | B6 | 0x7b2f7c | — |
| block_7 | BlockNode | B7 | 0x7b2f84 | — |
| block_8 | BlockNode | B8 | 0x7b2fa4 | — |
| block_9 | BlockNode | B9 | 0x7b2fbc | — |
| block_10 | BlockNode | B10 | 0x7b2fc0 | — |
| block_11 | BlockNode | B11 | 0x7b2fec | — |
| block_12 | BlockNode | B12 | 0x7b3014 | — |
| block_13 | BlockNode | B13 | 0x7b2ff4 | — |
| block_14 | BlockNode | B14 | 0x7b2fd0 | — |
| block_15 | BlockNode | B15 | 0x7b3008 | — |
| block_16 | BlockNode | B16 | 0x7b2fd8 | — |
| block_17 | BlockNode | B17 | 0x7b2ffc | — |
| block_18 | BlockNode | B18 | 0x7b2fe0 | — |
| block_19 | BlockNode | B19 | 0x7b3028 | — |
| block_20 | BlockNode | B20 | 0x7b33b0 | — |
| block_21 | BlockNode | B21 | 0x7b2f98 | — |
| block_22 | BlockNode | B22 | 0x7b3048 | — |
| block_23 | BlockNode | B23 | 0x7b3054 | — |
| block_24 | BlockNode | B24 | 0x7b33b0 | — |
| block_25 | BlockNode | B25 | 0x7b305c | — |
| block_26 | BlockNode | B26 | 0x7b3090 | — |
| block_27 | BlockNode | B27 | 0x7b3098 | — |
| block_28 | BlockNode | B28 | 0x7b30a0 | — |
| block_29 | BlockNode | B29 | 0x7b30e0 | — |
| block_30 | BlockNode | B30 | 0x7b3118 | — |
| block_31 | BlockNode | B31 | 0x7b30e8 | — |
| block_32 | BlockNode | B32 | 0x7b3130 | — |
| block_33 | BlockNode | B33 | 0x7b3150 | — |
| block_34 | BlockNode | B34 | 0x7b3138 | — |
| block_35 | BlockNode | B35 | 0x7b3144 | — |
| block_36 | BlockNode | B36 | 0x7b30f0 | — |
| block_37 | BlockNode | B37 | 0x7b3100 | — |
| block_38 | BlockNode | B38 | 0x7b30ac | — |
| block_39 | BlockNode | B39 | 0x7b310c | — |
| block_40 | BlockNode | B40 | 0x7b30b4 | — |
| block_41 | BlockNode | B41 | 0x7b3124 | — |
| block_42 | BlockNode | B42 | 0x7b30bc | — |
| block_43 | BlockNode | B43 | 0x7b30cc | — |
| block_44 | BlockNode | B44 | 0x7b3158 | — |
| block_45 | BlockNode | B45 | 0x7b3160 | — |
| block_46 | BlockNode | B46 | 0x7b31a4 | — |
| block_47 | BlockNode | B47 | 0x7b31a8 | — |
| block_48 | BlockNode | B48 | 0x7b3200 | — |
| block_49 | BlockNode | B49 | 0x7b3208 | — |
| block_50 | BlockNode | B50 | 0x7b3210 | — |
| block_51 | BlockNode | B51 | 0x7b3250 | — |
| block_52 | BlockNode | B52 | 0x7b3288 | — |
| block_53 | BlockNode | B53 | 0x7b3258 | — |
| block_54 | BlockNode | B54 | 0x7b32a0 | — |
| block_55 | BlockNode | B55 | 0x7b32c0 | — |
| block_56 | BlockNode | B56 | 0x7b32a8 | — |
| block_57 | BlockNode | B57 | 0x7b32b4 | — |
| block_58 | BlockNode | B58 | 0x7b3260 | — |
| block_59 | BlockNode | B59 | 0x7b3270 | — |
| block_60 | BlockNode | B60 | 0x7b321c | — |
| block_61 | BlockNode | B61 | 0x7b327c | — |
| block_62 | BlockNode | B62 | 0x7b3224 | — |
| block_63 | BlockNode | B63 | 0x7b3294 | — |
| block_64 | BlockNode | B64 | 0x7b322c | — |
| block_65 | BlockNode | B65 | 0x7b323c | — |
| block_66 | BlockNode | B66 | 0x7b32c8 | — |
| block_67 | BlockNode | B67 | 0x7b32d0 | — |
| block_68 | BlockNode | B68 | 0x7b3318 | — |
| block_69 | BlockNode | B69 | 0x7b331c | — |
| block_70 | BlockNode | B70 | 0x7b3354 | — |
| block_71 | BlockNode | B71 | 0x7b335c | — |
| block_72 | BlockNode | B72 | 0x7b3378 | — |
| block_73 | BlockNode | B73 | 0x7b336c | — |
| block_74 | BlockNode | B74 | 0x7b3370 | — |
| block_75 | BlockNode | B75 | 0x7b337c | — |
| block_76 | BlockNode | B76 | 0x7b3390 | — |
| block_77 | BlockNode | B77 | 0x7b33ac | — |
| block_78 | BlockNode | B78 | 0x7b33a4 | — |
| block_79 | BlockNode | B79 | 0x7b33b0 | — |
| stmt_0 | StmtNode | assignment | 0x7b2f28 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b2f28 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b2f28 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b2f28 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b2f4c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x688, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b2f50 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68c, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7b2f54 | 6 |
| expr_13 | ExprNode | None (ram, 0x7b2f8c, 1), (register, 0x4010, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b2f60 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | load | 0x7b2f64 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b2f64 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7b2f68 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b2f68 | 11 |
| expr_23 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000064e, 8), (unique, 0x10000656, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b2f68 | 12 |
| expr_25 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b2f68 | 13 |
| expr_27 | ExprNode | (unique, 0x10000656, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7b2f6c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b2f74 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7b2f78 | 16 |
| expr_33 | ExprNode | None (ram, 0x7b2fa0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b2f7c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7b2f80 | 18 |
| expr_37 | ExprNode | None (ram, 0x7b2fbc, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b2f84 | 19 |
| expr_39 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_40 | StmtNode | assignment | 0x7b2f84 | 20 |
| expr_41 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x4c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b2f84 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000201, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7b2f88 | 22 |
| expr_45 | ExprNode | None (ram, 0x7b2fa4, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7b2f90 | 23 |
| expr_47 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b2f90 | 24 |
| expr_49 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b2f90 | 25 |
| expr_51 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b2f90 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (unique, 0x100003c6, 8), (const, 0x32, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b2f94 | 27 |
| expr_55 | ExprNode | (unique, 0x100003b3, 1) (unique, 0x100003b1, 2), (const, 0x1a9, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x7b2f98 | 28 |
| expr_57 | ExprNode | None (ram, 0x7b3048, 1), (unique, 0x100003b3, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b2f98 | 29 |
| expr_59 | ExprNode | (unique, 0x100003b1, 2) (unique, 0x4a700, 2), (unique, 0x4bf00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b2fa0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_62 | StmtNode | assignment | 0x7b2fa0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x4c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b2fa0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000676, 8) (unique, 0x10000229, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b2fa0 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000676, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7b2fa4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000064c, 2) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b2fa4 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b2fa4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000239, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b2fa4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 1) (unique, 0x1000064c, 2), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x7b2fb0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000067e, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b2fb0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b2fb0 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (unique, 0x1000067e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b2fb4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d800000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7b2fb8 | 42 |
| expr_85 | ExprNode | None (ram, 0x7b2fc0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b2fbc | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b2fc0 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | load | 0x7b2fc4 | 45 |
| expr_91 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b2fc4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b2fc4 | 47 |
| expr_95 | ExprNode | (unique, 0x100003de, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b2fc4 | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 8) (unique, 0x100003de, 8), (const, 0x32, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b2fcc | 49 |
| expr_99 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bf00, 2), (const, 0x1dc, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x7b2fcc | 50 |
| expr_101 | ExprNode | None (ram, 0x7b2fec, 1), (unique, 0x2800, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b2fd0 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x4bf00, 2), (const, 0x1a9, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x7b2fd4 | 52 |
| expr_105 | ExprNode | None (ram, 0x7b3008, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b2fd8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x4bf00, 2), (const, 0x1bf, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x7b2fdc | 54 |
| expr_109 | ExprNode | None (ram, 0x7b2ffc, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b2fe4 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x43af0000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7b2fe8 | 56 |
| expr_113 | ExprNode | None (ram, 0x7b3028, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b2fec | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4bf00, 2), (const, 0x208, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x7b2ff0 | 58 |
| expr_117 | ExprNode | None (ram, 0x7b3014, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b2ff4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4bf00, 2), (const, 0x1dc, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x7b2ff8 | 60 |
| expr_121 | ExprNode | None (ram, 0x7b2fe0, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b3000 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x447a0000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x7b3004 | 62 |
| expr_125 | ExprNode | None (ram, 0x7b3028, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b300c | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x43fa0000, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x7b3010 | 64 |
| expr_129 | ExprNode | None (ram, 0x7b3028, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b3014 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b301c | 66 |
| expr_133 | ExprNode | (register, 0x4058, 8) (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b3024 | 67 |
| expr_135 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b3024 | 68 |
| expr_137 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001a9, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_138 | StmtNode | load | 0x7b3024 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000682, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b3024 | 70 |
| expr_141 | ExprNode | (unique, 0x100001a9, 8) (const, 0x0, 8), (const, 0x8623c0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b3024 | 71 |
| expr_143 | ExprNode | (unique, 0x10000682, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b3028 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b3028 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_148 | StmtNode | assignment | 0x7b302c | 74 |
| expr_149 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b3030 | 75 |
| expr_151 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b3038 | 76 |
| expr_153 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x7b3038 | 77 |
| expr_155 | ExprNode | None (ram, 0x7b33b0, 1), (unique, 0x2000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b304c | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x100003b1, 2), (const, 0x240, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x7b3050 | 79 |
| expr_159 | ExprNode | None (ram, 0x7b305c, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b3054 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x100003b1, 2), (const, 0x208, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x7b3058 | 81 |
| expr_163 | ExprNode | None (ram, 0x7b33b0, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b305c | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b305c | 83 |
| expr_167 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b305c | 84 |
| expr_169 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b305c | 85 |
| expr_171 | ExprNode | (register, 0x40b8, 8) (unique, 0x100003ee, 8), (const, 0x32, 8) | — | — |
| stmt_172 | StmtNode | call | 0x7b3068 | 86 |
| expr_173 | ExprNode | None (ram, 0x319e70, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const, 0x13... | — | — |
| stmt_174 | StmtNode | assignment | 0x7b3068 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b3068 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xff, 4) | — | — |
| stmt_178 | StmtNode | load | 0x7b306c | 89 |
| expr_179 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b306c | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_182 | StmtNode | load | 0x7b3078 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b3078 | 92 |
| expr_185 | ExprNode | (unique, 0x100001b1, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b3078 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | load | 0x7b307c | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000406, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b307c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b307c | 96 |
| expr_193 | ExprNode | (unique, 0x10000406, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b3080 | 97 |
| expr_195 | ExprNode | (unique, 0x10000692, 8) (unique, 0x1000068a, 8), (const, 0x9c, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7b3080 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7b3080 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000069a, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b3080 | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b3080 | 101 |
| expr_203 | ExprNode | (unique, 0x1000068a, 8) (register, 0x4048, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b3080 | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000692, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b3080 | 103 |
| expr_207 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b3084 | 104 |
| expr_209 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x100006a2, 8), (const, 0xa4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7b3084 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b3084 | 106 |
| expr_213 | ExprNode | (unique, 0x100006a2, 8) (register, 0x4048, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b3084 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006aa, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b3088 | 108 |
| expr_217 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x7b308c | 109 |
| expr_219 | ExprNode | None (ram, 0x7b30d8, 1), (register, 0x101, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b3090 | 110 |
| expr_221 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x7b3094 | 111 |
| expr_223 | ExprNode | None (ram, 0x7b30d8, 1), (register, 0x101, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b3098 | 112 |
| expr_225 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x7b309c | 113 |
| expr_227 | ExprNode | None (ram, 0x7b30d8, 1), (register, 0x101, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b30a4 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b30a4 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b30a8 | 116 |
| expr_233 | ExprNode | (unique, 0x2800, 1) (unique, 0x4c100, 2), (const, 0x1dc, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x7b30a8 | 117 |
| expr_235 | ExprNode | None (ram, 0x7b30e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b30ac | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x1a9, 2) | — | — |
| stmt_238 | StmtNode | branch | 0x7b30b0 | 119 |
| expr_239 | ExprNode | None (ram, 0x7b310c, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b30b4 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x1bf, 2) | — | — |
| stmt_242 | StmtNode | branch | 0x7b30b8 | 121 |
| expr_243 | ExprNode | None (ram, 0x7b3124, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b30bc | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x1d0, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b30c0 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b30c4 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x7b30c8 | 125 |
| expr_251 | ExprNode | None (ram, 0x7b3160, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b30c8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000065e, 4) (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b30d0 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xdb33d0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x7b30d4 | 128 |
| expr_257 | ExprNode | None (ram, 0x7b3158, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b30e0 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x1dc, 2) | — | — |
| stmt_260 | StmtNode | branch | 0x7b30e4 | 130 |
| expr_261 | ExprNode | None (ram, 0x7b3118, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b30e8 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x208, 2) | — | — |
| stmt_264 | StmtNode | branch | 0x7b30ec | 132 |
| expr_265 | ExprNode | None (ram, 0x7b3130, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b30f0 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x240, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b30f4 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b30f8 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x7b30fc | 136 |
| expr_273 | ExprNode | None (ram, 0x7b3160, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b30fc | 137 |
| expr_275 | ExprNode | (unique, 0x10000666, 4) (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b3104 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdb33c4, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x7b3108 | 139 |
| expr_279 | ExprNode | None (ram, 0x7b3158, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b3110 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdb3388, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x7b3114 | 141 |
| expr_283 | ExprNode | None (ram, 0x7b3158, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b311c | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdb33a0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x7b3120 | 143 |
| expr_287 | ExprNode | None (ram, 0x7b3158, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b3128 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xdb3394, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x7b312c | 145 |
| expr_291 | ExprNode | None (ram, 0x7b3158, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b3130 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x7b3134 | 147 |
| expr_295 | ExprNode | None (ram, 0x7b3150, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b3138 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x7b3140 | 149 |
| expr_299 | ExprNode | None (ram, 0x7b3160, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b3148 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdb33ac, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x7b314c | 151 |
| expr_303 | ExprNode | None (ram, 0x7b3158, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b3154 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdb33b8, 8) | — | — |
| stmt_306 | StmtNode | load | 0x7b3158 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000548, 8) | — | — |
| stmt_308 | StmtNode | load | 0x7b3158 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b3158 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_312 | StmtNode | assignment | 0x7b3158 | 156 |
| expr_313 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b3158 | 157 |
| expr_315 | ExprNode | (unique, 0x10000416, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b3158 | 158 |
| expr_317 | ExprNode | (unique, 0x10000548, 8) (unique, 0x1000040e, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b3158 | 159 |
| expr_319 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000416, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | load | 0x7b315c | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b315c | 161 |
| expr_323 | ExprNode | (unique, 0x10000426, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b315c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000426, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b315c | 163 |
| expr_327 | ExprNode | (unique, 0x10000662, 4) (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b3160 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_330 | StmtNode | assignment | 0x7b3160 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_332 | StmtNode | assignment | 0x7b3160 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (unique, 0x1000065e, 4), (unique, 0x10000662, 4), (uniq... | — | — |
| stmt_334 | StmtNode | load | 0x7b3168 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b3168 | 168 |
| expr_337 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b3168 | 169 |
| expr_339 | ExprNode | (unique, 0x10000436, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b3168 | 170 |
| expr_341 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000436, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b3168 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000560, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | call | 0x7b3170 | 172 |
| expr_345 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8... | — | — |
| stmt_346 | StmtNode | assignment | 0x7b3170 | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b3170 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b3170 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b3170 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5020, 4), (const, 0x1b3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b3170 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4), (const, 0x1b3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b3170 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x1b3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b3170 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b3170 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b3, 4) | — | — |
| stmt_362 | StmtNode | load | 0x7b3174 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b3174 | 182 |
| expr_365 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b3174 | 183 |
| expr_367 | ExprNode | (unique, 0x10000446, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b3174 | 184 |
| expr_369 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000446, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7b3174 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000570, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7b3178 | 186 |
| expr_373 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000456, 8) | — | — |
| stmt_374 | StmtNode | load | 0x7b3178 | 187 |
| expr_375 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b3178 | 188 |
| expr_377 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b3178 | 189 |
| expr_379 | ExprNode | (unique, 0x100002b1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b3178 | 190 |
| expr_381 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b3178 | 191 |
| expr_383 | ExprNode | (unique, 0x10000456, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b3178 | 192 |
| expr_385 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002a1, 8), (const, 0x68, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b3178 | 193 |
| expr_387 | ExprNode | (unique, 0x10000466, 8) (unique, 0x100002b9, 8), (const, 0x68, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b3178 | 194 |
| expr_389 | ExprNode | (unique, 0x10000580, 8) (unique, 0x10000466, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b3178 | 195 |
| expr_391 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000580, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | load | 0x7b3180 | 196 |
| expr_393 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b3180 | 197 |
| expr_395 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b3180 | 198 |
| expr_397 | ExprNode | (unique, 0x10000476, 8) (unique, 0x100002c9, 8), (const, 0x68, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b3180 | 199 |
| expr_399 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000476, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b3180 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000590, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | load | 0x7b3184 | 201 |
| expr_403 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_404 | StmtNode | load | 0x7b3184 | 202 |
| expr_405 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b3184 | 203 |
| expr_407 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b3184 | 204 |
| expr_409 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_410 | StmtNode | load | 0x7b3188 | 205 |
| expr_411 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b3188 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b3194 | 207 |
| expr_415 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b3198 | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b3198 | 209 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b2f28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x7b2f28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x7b2f28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x7b2f28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x7b2f4c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x688, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x688, 8) | inferred |
| 5 | 0x7b2f50 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68c, 8) | inferred |
| 6 | 0x7b2f54 | if ((register, 0x4010, 1)) goto (ram, 0x7b2f8c, 1) |  | (ram, 0x7b2f8c, 1), (register, 0x4010, 1) | inferred |
| 7 | 0x7b2f60 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 8 | 0x7b2f64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7b2f64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 10 | 0x7b2f68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7b2f68 | (unique, 0x3b500, 8) = phi((unique, 0x1000064e, 8), (unique, 0x10000656, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000064e, 8), (unique, 0x10000656, 8) | inferred |
| 12 | 0x7b2f68 | (unique, 0x1000064e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000064e, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x7b2f68 | (unique, 0x10000656, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000656, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7b2f6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 15 | 0x7b2f74 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x7b2f78 | if ((register, 0x108, 1)) goto (ram, 0x7b2fa0, 1) |  | (ram, 0x7b2fa0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7b2f7c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 18 | 0x7b2f80 | if ((register, 0x108, 1)) goto (ram, 0x7b2fbc, 1) |  | (ram, 0x7b2fbc, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7b2f84 | (unique, 0x100001f9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 20 | 0x7b2f84 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x4c0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x4c0, 8) | inferred |
| 21 | 0x7b2f84 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000201, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7b2f88 | branch((ram, 0x7b2fa4, 1)) |  | (ram, 0x7b2fa4, 1) | inferred |
| 23 | 0x7b2f90 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 24 | 0x7b2f90 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7b2f90 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7b2f90 | (register, 0x40b8, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x32, 8)) | (register, 0x40b8, 8) | (unique, 0x100003c6, 8), (const, 0x32, 8) | inferred |
| 27 | 0x7b2f94 | (unique, 0x100003b3, 1) = int_notequal((unique, 0x100003b1, 2), (const, 0x1a9, 2)) | (unique, 0x100003b3, 1) | (unique, 0x100003b1, 2), (const, 0x1a9, 2) | inferred |
| 28 | 0x7b2f98 | if ((unique, 0x100003b3, 1)) goto (ram, 0x7b3048, 1) |  | (ram, 0x7b3048, 1), (unique, 0x100003b3, 1) | inferred |
| 29 | 0x7b2f98 | (unique, 0x100003b1, 2) = phi((unique, 0x4a700, 2), (unique, 0x4bf00, 2)) | (unique, 0x100003b1, 2) | (unique, 0x4a700, 2), (unique, 0x4bf00, 2) | inferred |
| 30 | 0x7b2fa0 | (unique, 0x10000221, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 31 | 0x7b2fa0 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x4c0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x4c0, 8) | inferred |
| 32 | 0x7b2fa0 | (unique, 0x10000676, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x40, 8)) | (unique, 0x10000676, 8) | (unique, 0x10000229, 8), (const, 0x40, 8) | inferred |
| 33 | 0x7b2fa0 | (unique, 0x23700, 8) = cast((unique, 0x10000676, 8)) | (unique, 0x23700, 8) | (unique, 0x10000676, 8) | inferred |
| 34 | 0x7b2fa4 | (unique, 0x1000064c, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000064c, 2) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 35 | 0x7b2fa4 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x7b2fa4 | (unique, 0x10000239, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7b2fa4 | (register, 0x5000, 1) = subpiece((unique, 0x1000064c, 2), (const, 0x0, 4)) | (register, 0x5000, 1) | (unique, 0x1000064c, 2), (const, 0x0, 4) | inferred |
| 38 | 0x7b2fb0 | (unique, 0x1000067e, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000067e, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x7b2fb0 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 40 | 0x7b2fb0 | (register, 0x5000, 4) = cast((unique, 0x1000067e, 4)) | (register, 0x5000, 4) | (unique, 0x1000067e, 4) | inferred |
| 41 | 0x7b2fb4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 42 | 0x7b2fb8 | branch((ram, 0x7b2fc0, 1)) |  | (ram, 0x7b2fc0, 1) | inferred |
| 43 | 0x7b2fbc | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 44 | 0x7b2fc0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x7b2fc4 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 46 | 0x7b2fc4 | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7b2fc4 | (unique, 0x100003de, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7b2fc4 | (register, 0x40b8, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x32, 8)) | (register, 0x40b8, 8) | (unique, 0x100003de, 8), (const, 0x32, 8) | inferred |
| 49 | 0x7b2fcc | (unique, 0x2800, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x1dc, 2)) | (unique, 0x2800, 1) | (unique, 0x4bf00, 2), (const, 0x1dc, 2) | inferred |
| 50 | 0x7b2fcc | if ((unique, 0x2800, 1)) goto (ram, 0x7b2fec, 1) |  | (ram, 0x7b2fec, 1), (unique, 0x2800, 1) | inferred |
| 51 | 0x7b2fd0 | (register, 0x108, 1) = int_equal((unique, 0x4bf00, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4bf00, 2), (const, 0x1a9, 2) | inferred |
| 52 | 0x7b2fd4 | if ((register, 0x108, 1)) goto (ram, 0x7b3008, 1) |  | (ram, 0x7b3008, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7b2fd8 | (register, 0x108, 1) = int_notequal((unique, 0x4bf00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bf00, 2), (const, 0x1bf, 2) | inferred |
| 54 | 0x7b2fdc | if ((register, 0x108, 1)) goto (ram, 0x7b2ffc, 1) |  | (ram, 0x7b2ffc, 1), (register, 0x108, 1) | inferred |
| 55 | 0x7b2fe4 | (register, 0x5020, 4) = copy((const, 0x43af0000, 4)) | (register, 0x5020, 4) | (const, 0x43af0000, 4) | inferred |
| 56 | 0x7b2fe8 | branch((ram, 0x7b3028, 1)) |  | (ram, 0x7b3028, 1) | inferred |
| 57 | 0x7b2fec | (register, 0x108, 1) = int_equal((unique, 0x4bf00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bf00, 2), (const, 0x208, 2) | inferred |
| 58 | 0x7b2ff0 | if ((register, 0x108, 1)) goto (ram, 0x7b3014, 1) |  | (ram, 0x7b3014, 1), (register, 0x108, 1) | inferred |
| 59 | 0x7b2ff4 | (register, 0x108, 1) = int_equal((unique, 0x4bf00, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x4bf00, 2), (const, 0x1dc, 2) | inferred |
| 60 | 0x7b2ff8 | if ((register, 0x108, 1)) goto (ram, 0x7b2fe0, 1) |  | (ram, 0x7b2fe0, 1), (register, 0x108, 1) | inferred |
| 61 | 0x7b3000 | (register, 0x5020, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5020, 4) | (const, 0x447a0000, 4) | inferred |
| 62 | 0x7b3004 | branch((ram, 0x7b3028, 1)) |  | (ram, 0x7b3028, 1) | inferred |
| 63 | 0x7b300c | (register, 0x5020, 4) = copy((const, 0x43fa0000, 4)) | (register, 0x5020, 4) | (const, 0x43fa0000, 4) | inferred |
| 64 | 0x7b3010 | branch((ram, 0x7b3028, 1)) |  | (ram, 0x7b3028, 1) | inferred |
| 65 | 0x7b3014 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 66 | 0x7b301c | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 67 | 0x7b3024 | (unique, 0x1a5400, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 68 | 0x7b3024 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001a9, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001a9, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 69 | 0x7b3024 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000682, 8) | exact |
| 70 | 0x7b3024 | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0x8623c0, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0x8623c0, 8) | inferred |
| 71 | 0x7b3024 | (unique, 0x10000682, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000682, 8) | (unique, 0x1a5600, 8) | inferred |
| 72 | 0x7b3028 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x7b3028 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 74 | 0x7b302c | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x7b3030 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | exact |
| 76 | 0x7b3038 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 77 | 0x7b3038 | if ((unique, 0x2000, 1)) goto (ram, 0x7b33b0, 1) |  | (ram, 0x7b33b0, 1), (unique, 0x2000, 1) | inferred |
| 78 | 0x7b304c | (register, 0x108, 1) = int_notequal((unique, 0x100003b1, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x100003b1, 2), (const, 0x240, 2) | inferred |
| 79 | 0x7b3050 | if ((register, 0x108, 1)) goto (ram, 0x7b305c, 1) |  | (ram, 0x7b305c, 1), (register, 0x108, 1) | inferred |
| 80 | 0x7b3054 | (register, 0x108, 1) = int_notequal((unique, 0x100003b1, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x100003b1, 2), (const, 0x208, 2) | inferred |
| 81 | 0x7b3058 | if ((register, 0x108, 1)) goto (ram, 0x7b33b0, 1) |  | (ram, 0x7b33b0, 1), (register, 0x108, 1) | inferred |
| 82 | 0x7b305c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 83 | 0x7b305c | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7b305c | (unique, 0x100003ee, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7b305c | (register, 0x40b8, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x32, 8)) | (register, 0x40b8, 8) | (unique, 0x100003ee, 8), (const, 0x32, 8) | inferred |
| 86 | 0x7b3068 | (ram, 0x319e70, 8)((unique, 0x23700, 8), (const, 0x23, 4), (const, 0x1388, 4)) |  | (ram, 0x319e70, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const,... | inferred |
| 87 | 0x7b3068 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xff, 4) | inferred |
| 88 | 0x7b3068 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xff, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xff, 4) | inferred |
| 89 | 0x7b306c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 90 | 0x7b306c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 91 | 0x7b3078 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x7b3078 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 93 | 0x7b3078 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b1, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b1, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 94 | 0x7b307c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000406, 8) | exact |
| 95 | 0x7b307c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 96 | 0x7b307c | (unique, 0x10000406, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7b3080 | (unique, 0x10000692, 8) = (unique, 0x1000068a, 8) + (const, 0x9c, 8) | (unique, 0x10000692, 8) | (unique, 0x1000068a, 8), (const, 0x9c, 8) | exact |
| 98 | 0x7b3080 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 99 | 0x7b3080 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000069a, 8) | exact |
| 100 | 0x7b3080 | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 101 | 0x7b3080 | (unique, 0x1000068a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000068a, 8) | (register, 0x4048, 8) | inferred |
| 102 | 0x7b3080 | (unique, 0xef00, 8) = cast((unique, 0x10000692, 8)) | (unique, 0xef00, 8) | (unique, 0x10000692, 8) | inferred |
| 103 | 0x7b3080 | (unique, 0x1000069a, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000069a, 8) | (unique, 0x1a2300, 8) | inferred |
| 104 | 0x7b3084 | (unique, 0x100006aa, 8) = (unique, 0x100006a2, 8) + (const, 0xa4, 8) | (unique, 0x100006aa, 8) | (unique, 0x100006a2, 8), (const, 0xa4, 8) | exact |
| 105 | 0x7b3084 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x7b3084 | (unique, 0x100006a2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100006a2, 8) | (register, 0x4048, 8) | inferred |
| 107 | 0x7b3084 | (unique, 0xc000, 8) = cast((unique, 0x100006aa, 8)) | (unique, 0xc000, 8) | (unique, 0x100006aa, 8) | inferred |
| 108 | 0x7b3088 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 109 | 0x7b308c | if ((register, 0x101, 1)) goto (ram, 0x7b30d8, 1) |  | (ram, 0x7b30d8, 1), (register, 0x101, 1) | inferred |
| 110 | 0x7b3090 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 111 | 0x7b3094 | if ((register, 0x101, 1)) goto (ram, 0x7b30d8, 1) |  | (ram, 0x7b30d8, 1), (register, 0x101, 1) | inferred |
| 112 | 0x7b3098 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 113 | 0x7b309c | if ((register, 0x101, 1)) goto (ram, 0x7b30d8, 1) |  | (ram, 0x7b30d8, 1), (register, 0x101, 1) | inferred |
| 114 | 0x7b30a4 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x7b30a4 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x7b30a8 | (unique, 0x2800, 1) = int_sless((unique, 0x4c100, 2), (const, 0x1dc, 2)) | (unique, 0x2800, 1) | (unique, 0x4c100, 2), (const, 0x1dc, 2) | inferred |
| 117 | 0x7b30a8 | if ((unique, 0x2800, 1)) goto (ram, 0x7b30e0, 1) |  | (ram, 0x7b30e0, 1), (unique, 0x2800, 1) | inferred |
| 118 | 0x7b30ac | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1a9, 2) | inferred |
| 119 | 0x7b30b0 | if ((register, 0x108, 1)) goto (ram, 0x7b310c, 1) |  | (ram, 0x7b310c, 1), (register, 0x108, 1) | inferred |
| 120 | 0x7b30b4 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1bf, 2) | inferred |
| 121 | 0x7b30b8 | if ((register, 0x108, 1)) goto (ram, 0x7b3124, 1) |  | (ram, 0x7b3124, 1), (register, 0x108, 1) | inferred |
| 122 | 0x7b30bc | (register, 0x108, 1) = int_notequal((unique, 0x4c100, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1d0, 2) | inferred |
| 123 | 0x7b30c0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 124 | 0x7b30c4 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 125 | 0x7b30c8 | if ((register, 0x108, 1)) goto (ram, 0x7b3160, 1) |  | (ram, 0x7b3160, 1), (register, 0x108, 1) | inferred |
| 126 | 0x7b30c8 | (unique, 0x1000065e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000065e, 4) | (register, 0x5020, 4) | inferred |
| 127 | 0x7b30d0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33d0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xdb33d0, 8) | inferred |
| 128 | 0x7b30d4 | branch((ram, 0x7b3158, 1)) |  | (ram, 0x7b3158, 1) | inferred |
| 129 | 0x7b30e0 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1dc, 2) | inferred |
| 130 | 0x7b30e4 | if ((register, 0x108, 1)) goto (ram, 0x7b3118, 1) |  | (ram, 0x7b3118, 1), (register, 0x108, 1) | inferred |
| 131 | 0x7b30e8 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x208, 2) | inferred |
| 132 | 0x7b30ec | if ((register, 0x108, 1)) goto (ram, 0x7b3130, 1) |  | (ram, 0x7b3130, 1), (register, 0x108, 1) | inferred |
| 133 | 0x7b30f0 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x240, 2) | inferred |
| 134 | 0x7b30f4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x7b30f8 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x7b30fc | if ((register, 0x108, 1)) goto (ram, 0x7b3160, 1) |  | (ram, 0x7b3160, 1), (register, 0x108, 1) | inferred |
| 137 | 0x7b30fc | (unique, 0x10000666, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000666, 4) | (register, 0x5020, 4) | inferred |
| 138 | 0x7b3104 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33c4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb33c4, 8) | inferred |
| 139 | 0x7b3108 | branch((ram, 0x7b3158, 1)) |  | (ram, 0x7b3158, 1) | inferred |
| 140 | 0x7b3110 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3388, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb3388, 8) | inferred |
| 141 | 0x7b3114 | branch((ram, 0x7b3158, 1)) |  | (ram, 0x7b3158, 1) | inferred |
| 142 | 0x7b311c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33a0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb33a0, 8) | inferred |
| 143 | 0x7b3120 | branch((ram, 0x7b3158, 1)) |  | (ram, 0x7b3158, 1) | inferred |
| 144 | 0x7b3128 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3394, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xdb3394, 8) | inferred |
| 145 | 0x7b312c | branch((ram, 0x7b3158, 1)) |  | (ram, 0x7b3158, 1) | inferred |
| 146 | 0x7b3130 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 147 | 0x7b3134 | if ((register, 0x108, 1)) goto (ram, 0x7b3150, 1) |  | (ram, 0x7b3150, 1), (register, 0x108, 1) | inferred |
| 148 | 0x7b3138 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 149 | 0x7b3140 | if ((register, 0x108, 1)) goto (ram, 0x7b3160, 1) |  | (ram, 0x7b3160, 1), (register, 0x108, 1) | inferred |
| 150 | 0x7b3148 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33ac, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb33ac, 8) | inferred |
| 151 | 0x7b314c | branch((ram, 0x7b3158, 1)) |  | (ram, 0x7b3158, 1) | inferred |
| 152 | 0x7b3154 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33b8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb33b8, 8) | inferred |
| 153 | 0x7b3158 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 154 | 0x7b3158 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 155 | 0x7b3158 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), ... | inferred |
| 156 | 0x7b3158 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7b3158 | (unique, 0x10000416, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7b3158 | (unique, 0x10000548, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7b3158 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000416, 8), (const, 0x4, 8) | inferred |
| 160 | 0x7b315c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x7b315c | (unique, 0x10000426, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7b315c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000426, 8), (const, 0x8, 8) | inferred |
| 163 | 0x7b315c | (unique, 0x10000662, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000662, 4) | (register, 0x5020, 4) | inferred |
| 164 | 0x7b3160 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 165 | 0x7b3160 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 166 | 0x7b3160 | (register, 0x5020, 4) = phi((unique, 0x1000065e, 4), (unique, 0x10000662, 4), (unique, 0x10000666, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x1000065e, 4), (unique, 0x10000662, 4), (unique, 0x100006... | inferred |
| 167 | 0x7b3168 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x7b3168 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7b3168 | (unique, 0x10000436, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7b3168 | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7b3168 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000560, 8), (const, 0x18, 8) | inferred |
| 172 | 0x7b3170 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 173 | 0x7b3170 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 174 | 0x7b3170 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 175 | 0x7b3170 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 176 | 0x7b3170 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5020, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5020, 4), (const, 0x1b3, 4) | inferred |
| 177 | 0x7b3170 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0x1b3, 4) | inferred |
| 178 | 0x7b3170 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x1b3, 4) | inferred |
| 179 | 0x7b3170 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b3, 4) | inferred |
| 180 | 0x7b3170 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b3, 4) | inferred |
| 181 | 0x7b3174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x7b3174 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7b3174 | (unique, 0x10000446, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7b3174 | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000446, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7b3174 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000570, 8), (const, 0x18, 8) | inferred |
| 186 | 0x7b3178 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000456, 8) | exact |
| 187 | 0x7b3178 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 188 | 0x7b3178 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7b3178 | (unique, 0x100002b1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7b3178 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7b3178 | (unique, 0x10000456, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7b3178 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100002a1, 8), (const, 0x68, 8) | inferred |
| 193 | 0x7b3178 | (unique, 0x10000466, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x68, 8)) | (unique, 0x10000466, 8) | (unique, 0x100002b9, 8), (const, 0x68, 8) | inferred |
| 194 | 0x7b3178 | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000466, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7b3178 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000580, 8), (const, 0x4, 8) | inferred |
| 196 | 0x7b3180 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x7b3180 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7b3180 | (unique, 0x10000476, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x68, 8)) | (unique, 0x10000476, 8) | (unique, 0x100002c9, 8), (const, 0x68, 8) | inferred |
| 199 | 0x7b3180 | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000476, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7b3180 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000590, 8), (const, 0x8, 8) | inferred |
| 201 | 0x7b3184 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 202 | 0x7b3184 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 203 | 0x7b3184 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 204 | 0x7b3184 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 205 | 0x7b3188 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x7b3188 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 207 | 0x7b3194 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 208 | 0x7b3198 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 209 | 0x7b3198 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x7b31a0 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 211 | 0x7b31a0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x7b31a4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 213 | 0x7b31a4 | if ((unique, 0x177b00, 1)) goto (ram, 0x7b31a8, 1) |  | (ram, 0x7b31a8, 1), (unique, 0x177b00, 1) | inferred |
| 214 | 0x7b31a4 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x7b31a8 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 216 | 0x7b31a8 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 217 | 0x7b31ac | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 218 | 0x7b31b0 | (register, 0x5060, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 219 | 0x7b31b4 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x50c0, 4) | inferred |
| 220 | 0x7b31b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 221 | 0x7b31b8 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x50a0, 4) | inferred |
| 222 | 0x7b31b8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 223 | 0x7b31bc | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5060, 4) | inferred |
| 224 | 0x7b31bc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x7b31c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 226 | 0x7b31e0 | (ram, 0x327640, 8)((unique, 0x23700, 8), (unique, 0x100006b2, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)) |  | (ram, 0x327640, 8), (unique, 0x23700, 8), (unique, 0x100006b2, 8), ... | inferred |
| 227 | 0x7b31e0 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x22b, 4) | inferred |
| 228 | 0x7b31e0 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x22b, 4) | inferred |
| 229 | 0x7b31e0 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x22b, 4) | inferred |
| 230 | 0x7b31e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22b, 4) | inferred |
| 231 | 0x7b31e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22b, 4) | inferred |
| 232 | 0x7b31e0 | (unique, 0x100006b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006b2, 8) | (register, 0x4000, 8) | inferred |
| 233 | 0x7b31e4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 234 | 0x7b31e4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 235 | 0x7b31e4 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7b31e4 | (unique, 0x10000486, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7b31e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000486, 8), (const, 0x32, 8) | inferred |
| 238 | 0x7b31e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 239 | 0x7b31e8 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 240 | 0x7b31e8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b9, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b9, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 241 | 0x7b31ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000049e, 8) | exact |
| 242 | 0x7b31ec | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 243 | 0x7b31ec | (unique, 0x1000049e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7b31f0 | (unique, 0x100006c2, 8) = (unique, 0x100006ba, 8) + (const, 0x9c, 8) | (unique, 0x100006c2, 8) | (unique, 0x100006ba, 8), (const, 0x9c, 8) | exact |
| 245 | 0x7b31f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 246 | 0x7b31f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006ca, 8) | exact |
| 247 | 0x7b31f0 | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 248 | 0x7b31f0 | (unique, 0x100006ba, 8) = cast((register, 0x4048, 8)) | (unique, 0x100006ba, 8) | (register, 0x4048, 8) | inferred |
| 249 | 0x7b31f0 | (unique, 0xef00, 8) = cast((unique, 0x100006c2, 8)) | (unique, 0xef00, 8) | (unique, 0x100006c2, 8) | inferred |
| 250 | 0x7b31f0 | (unique, 0x100006ca, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100006ca, 8) | (unique, 0x1a2300, 8) | inferred |
| 251 | 0x7b31f4 | (unique, 0x100006da, 8) = (unique, 0x100006d2, 8) + (const, 0xa4, 8) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (const, 0xa4, 8) | exact |
| 252 | 0x7b31f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x7b31f4 | (unique, 0x100006d2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100006d2, 8) | (register, 0x4048, 8) | inferred |
| 254 | 0x7b31f4 | (unique, 0xc000, 8) = cast((unique, 0x100006da, 8)) | (unique, 0xc000, 8) | (unique, 0x100006da, 8) | inferred |
| 255 | 0x7b31f8 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 256 | 0x7b31fc | if ((register, 0x101, 1)) goto (ram, 0x7b3248, 1) |  | (ram, 0x7b3248, 1), (register, 0x101, 1) | inferred |
| 257 | 0x7b3200 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 258 | 0x7b3204 | if ((register, 0x101, 1)) goto (ram, 0x7b3248, 1) |  | (ram, 0x7b3248, 1), (register, 0x101, 1) | inferred |
| 259 | 0x7b3208 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 260 | 0x7b320c | if ((register, 0x101, 1)) goto (ram, 0x7b3248, 1) |  | (ram, 0x7b3248, 1), (register, 0x101, 1) | inferred |
| 261 | 0x7b3214 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 262 | 0x7b3214 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 263 | 0x7b3218 | (unique, 0x2800, 1) = int_sless((unique, 0x4c100, 2), (const, 0x1dc, 2)) | (unique, 0x2800, 1) | (unique, 0x4c100, 2), (const, 0x1dc, 2) | inferred |
| 264 | 0x7b3218 | if ((unique, 0x2800, 1)) goto (ram, 0x7b3250, 1) |  | (ram, 0x7b3250, 1), (unique, 0x2800, 1) | inferred |
| 265 | 0x7b321c | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1a9, 2) | inferred |
| 266 | 0x7b3220 | if ((register, 0x108, 1)) goto (ram, 0x7b327c, 1) |  | (ram, 0x7b327c, 1), (register, 0x108, 1) | inferred |
| 267 | 0x7b3224 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1bf, 2) | inferred |
| 268 | 0x7b3228 | if ((register, 0x108, 1)) goto (ram, 0x7b3294, 1) |  | (ram, 0x7b3294, 1), (register, 0x108, 1) | inferred |
| 269 | 0x7b322c | (register, 0x108, 1) = int_notequal((unique, 0x4c100, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1d0, 2) | inferred |
| 270 | 0x7b3230 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 271 | 0x7b3234 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 272 | 0x7b3238 | if ((register, 0x108, 1)) goto (ram, 0x7b32d0, 1) |  | (ram, 0x7b32d0, 1), (register, 0x108, 1) | inferred |
| 273 | 0x7b3238 | (unique, 0x1000066a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000066a, 4) | (register, 0x5000, 4) | inferred |
| 274 | 0x7b3240 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33d0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xdb33d0, 8) | inferred |
| 275 | 0x7b3244 | branch((ram, 0x7b32c8, 1)) |  | (ram, 0x7b32c8, 1) | inferred |
| 276 | 0x7b3250 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1dc, 2) | inferred |
| 277 | 0x7b3254 | if ((register, 0x108, 1)) goto (ram, 0x7b3288, 1) |  | (ram, 0x7b3288, 1), (register, 0x108, 1) | inferred |
| 278 | 0x7b3258 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x208, 2) | inferred |
| 279 | 0x7b325c | if ((register, 0x108, 1)) goto (ram, 0x7b32a0, 1) |  | (ram, 0x7b32a0, 1), (register, 0x108, 1) | inferred |
| 280 | 0x7b3260 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x240, 2) | inferred |
| 281 | 0x7b3264 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 282 | 0x7b3268 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 283 | 0x7b326c | if ((register, 0x108, 1)) goto (ram, 0x7b32d0, 1) |  | (ram, 0x7b32d0, 1), (register, 0x108, 1) | inferred |
| 284 | 0x7b326c | (unique, 0x10000672, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000672, 4) | (register, 0x5000, 4) | inferred |
| 285 | 0x7b3274 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33c4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb33c4, 8) | inferred |
| 286 | 0x7b3278 | branch((ram, 0x7b32c8, 1)) |  | (ram, 0x7b32c8, 1) | inferred |
| 287 | 0x7b3280 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3388, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb3388, 8) | inferred |
| 288 | 0x7b3284 | branch((ram, 0x7b32c8, 1)) |  | (ram, 0x7b32c8, 1) | inferred |
| 289 | 0x7b328c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33a0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb33a0, 8) | inferred |
| 290 | 0x7b3290 | branch((ram, 0x7b32c8, 1)) |  | (ram, 0x7b32c8, 1) | inferred |
| 291 | 0x7b3298 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3394, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xdb3394, 8) | inferred |
| 292 | 0x7b329c | branch((ram, 0x7b32c8, 1)) |  | (ram, 0x7b32c8, 1) | inferred |
| 293 | 0x7b32a0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 294 | 0x7b32a4 | if ((register, 0x108, 1)) goto (ram, 0x7b32c0, 1) |  | (ram, 0x7b32c0, 1), (register, 0x108, 1) | inferred |
| 295 | 0x7b32a8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 296 | 0x7b32b0 | if ((register, 0x108, 1)) goto (ram, 0x7b32d0, 1) |  | (ram, 0x7b32d0, 1), (register, 0x108, 1) | inferred |
| 297 | 0x7b32b8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33ac, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb33ac, 8) | inferred |
| 298 | 0x7b32bc | branch((ram, 0x7b32c8, 1)) |  | (ram, 0x7b32c8, 1) | inferred |
| 299 | 0x7b32c4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33b8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb33b8, 8) | inferred |
| 300 | 0x7b32c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005b0, 8) | exact |
| 301 | 0x7b32c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 302 | 0x7b32c8 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), ... | inferred |
| 303 | 0x7b32c8 | (unique, 0x100004a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 304 | 0x7b32c8 | (unique, 0x100004ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 305 | 0x7b32c8 | (unique, 0x100005b0, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (unique, 0x100004a6, 8), (const, 0x0, 8) | inferred |
| 306 | 0x7b32c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ae, 8), (const, 0x4, 8) | inferred |
| 307 | 0x7b32cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x7b32cc | (unique, 0x100004be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 309 | 0x7b32cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004be, 8), (const, 0x8, 8) | inferred |
| 310 | 0x7b32cc | (unique, 0x1000066e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000066e, 4) | (register, 0x5000, 4) | inferred |
| 311 | 0x7b32d0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 312 | 0x7b32d0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 313 | 0x7b32d0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 314 | 0x7b32d0 | (register, 0x5000, 4) = phi((unique, 0x1000066a, 4), (unique, 0x1000066e, 4), (unique, 0x10000672, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (unique, 0x1000066a, 4), (unique, 0x1000066e, 4), (unique, 0x100006... | inferred |
| 315 | 0x7b32dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x7b32dc | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7b32dc | (unique, 0x100004ce, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 318 | 0x7b32dc | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8) | inferred |
| 319 | 0x7b32dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c8, 8), (const, 0x18, 8) | inferred |
| 320 | 0x7b32e4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 321 | 0x7b32e4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 322 | 0x7b32e4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 323 | 0x7b32e4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 324 | 0x7b32e4 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x2e1, 4) | inferred |
| 325 | 0x7b32e4 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x2e1, 4) | inferred |
| 326 | 0x7b32e4 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x2e1, 4) | inferred |
| 327 | 0x7b32e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e1, 4) | inferred |
| 328 | 0x7b32e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e1, 4) | inferred |
| 329 | 0x7b32e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 330 | 0x7b32e8 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7b32e8 | (unique, 0x100004de, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7b32e8 | (unique, 0x100005d8, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 333 | 0x7b32e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d8, 8), (const, 0x18, 8) | inferred |
| 334 | 0x7b32ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004ee, 8) | exact |
| 335 | 0x7b32ec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 336 | 0x7b32ec | (unique, 0x10000341, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x7b32ec | (unique, 0x10000351, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 338 | 0x7b32ec | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x7b32ec | (unique, 0x100004ee, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 340 | 0x7b32ec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000341, 8), (const, 0x68, 8) | inferred |
| 341 | 0x7b32ec | (unique, 0x100004fe, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x68, 8)) | (unique, 0x100004fe, 8) | (unique, 0x10000359, 8), (const, 0x68, 8) | inferred |
| 342 | 0x7b32ec | (unique, 0x100005e8, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100004fe, 8), (const, 0x0, 8) | inferred |
| 343 | 0x7b32ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005e8, 8), (const, 0x4, 8) | inferred |
| 344 | 0x7b32f0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x7b32f0 | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x7b32f0 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x68, 8)) | (unique, 0x1000050e, 8) | (unique, 0x10000369, 8), (const, 0x68, 8) | inferred |
| 347 | 0x7b32f0 | (unique, 0x100005f8, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (unique, 0x1000050e, 8), (const, 0x0, 8) | inferred |
| 348 | 0x7b32f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f8, 8), (const, 0x8, 8) | inferred |
| 349 | 0x7b32f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 350 | 0x7b32f8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 351 | 0x7b32f8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 352 | 0x7b32f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 353 | 0x7b32f8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 354 | 0x7b32fc | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x7b32fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 356 | 0x7b3308 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 357 | 0x7b330c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 358 | 0x7b330c | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 359 | 0x7b3314 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 360 | 0x7b3314 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 361 | 0x7b3318 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 362 | 0x7b3318 | if ((unique, 0x177b00, 1)) goto (ram, 0x7b331c, 1) |  | (ram, 0x7b331c, 1), (unique, 0x177b00, 1) | inferred |
| 363 | 0x7b3318 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 364 | 0x7b331c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 365 | 0x7b331c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 366 | 0x7b3320 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 367 | 0x7b3324 | (register, 0x5060, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 368 | 0x7b3328 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x50a0, 4) | inferred |
| 369 | 0x7b3328 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 370 | 0x7b332c | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x50c0, 4) | inferred |
| 371 | 0x7b332c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 372 | 0x7b3330 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5060, 4) | inferred |
| 373 | 0x7b3330 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 374 | 0x7b3348 | (ram, 0x327640, 8)((unique, 0x23700, 8), (unique, 0x100006e2, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)) |  | (ram, 0x327640, 8), (unique, 0x23700, 8), (unique, 0x100006e2, 8), ... | inferred |
| 375 | 0x7b3348 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x350, 4) | inferred |
| 376 | 0x7b3348 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x350, 4) | inferred |
| 377 | 0x7b3348 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x350, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x350, 4) | inferred |
| 378 | 0x7b3348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x350, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x350, 4) | inferred |
| 379 | 0x7b3348 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x350, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x350, 4) | inferred |
| 380 | 0x7b3348 | (unique, 0x100006e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e2, 8) | (register, 0x4000, 8) | inferred |
| 381 | 0x7b334c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x7b334c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 383 | 0x7b3350 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x7b3350 | if ((unique, 0x31600, 1)) goto (ram, 0x7b3390, 1) |  | (ram, 0x7b3390, 1), (unique, 0x31600, 1) | inferred |
| 385 | 0x7b3354 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 386 | 0x7b3354 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x356, 4) | inferred |
| 387 | 0x7b3354 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x356, 4) | inferred |
| 388 | 0x7b3354 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x356, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x356, 4) | inferred |
| 389 | 0x7b3354 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x356, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x356, 4) | inferred |
| 390 | 0x7b3354 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x356, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x356, 4) | inferred |
| 391 | 0x7b3358 | if ((register, 0x4000, 1)) goto (ram, 0x7b3390, 1) |  | (ram, 0x7b3390, 1), (register, 0x4000, 1) | inferred |
| 392 | 0x7b335c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x7b335c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 394 | 0x7b3360 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x7b3360 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 396 | 0x7b3364 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 397 | 0x7b3368 | if ((register, 0x108, 1)) goto (ram, 0x7b3378, 1) |  | (ram, 0x7b3378, 1), (register, 0x108, 1) | inferred |
| 398 | 0x7b336c | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 399 | 0x7b336c | if ((unique, 0x31300, 1)) goto (ram, 0x7b3390, 1) |  | (ram, 0x7b3390, 1), (unique, 0x31300, 1) | inferred |
| 400 | 0x7b3370 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 401 | 0x7b3374 | branch((ram, 0x7b337c, 1)) |  | (ram, 0x7b337c, 1) | inferred |
| 402 | 0x7b3378 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 403 | 0x7b337c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 404 | 0x7b337c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 405 | 0x7b337c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x372, 4) | inferred |
| 406 | 0x7b337c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x372, 4) | inferred |
| 407 | 0x7b337c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x372, 4) | inferred |
| 408 | 0x7b337c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x372, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x372, 4) | inferred |
| 409 | 0x7b337c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x372, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x372, 4) | inferred |
| 410 | 0x7b338c | (ram, 0x31e6b0, 8)((register, 0x4000, 8), (const, 0xf0, 2), (const, 0xa0, 1), (const, 0x0, 4)) |  | (ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0xf0, 2), (const... | inferred |
| 411 | 0x7b338c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x37a, 4) | inferred |
| 412 | 0x7b338c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x37a, 4) | inferred |
| 413 | 0x7b338c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x37a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x37a, 4) | inferred |
| 414 | 0x7b338c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37a, 4) | inferred |
| 415 | 0x7b338c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37a, 4) | inferred |
| 416 | 0x7b3390 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 417 | 0x7b3390 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 418 | 0x7b3398 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 419 | 0x7b33a0 | if ((register, 0x108, 1)) goto (ram, 0x7b33ac, 1) |  | (ram, 0x7b33ac, 1), (register, 0x108, 1) | inferred |
| 420 | 0x7b33a4 | *((unique, 0x23700, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcdc558, 4) | exact |
| 421 | 0x7b33a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38e, 4) | inferred |
| 422 | 0x7b33a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x38e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x38e, 4) | inferred |
| 423 | 0x7b33a8 | branch((ram, 0x7b33b0, 1)) |  | (ram, 0x7b33b0, 1) | inferred |
| 424 | 0x7b33ac | *((unique, 0x23700, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcdc558, 4) | exact |
| 425 | 0x7b33ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b7, 4) | inferred |
| 426 | 0x7b33ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b7, 4) | inferred |
| 427 | 0x7b33b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 428 | 0x7b33b0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 429 | 0x7b33c8 | return  |  | (const, 0x0, 8) | inferred |
| 430 | 0x7b33c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 431 | 0x7b33c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 432 | 0x7b33c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 433 | 0x7b33c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 434 | 0x7b33c8 | return  |  | (const, 0x0, 8) | inferred |
| 435 | 0x7b33c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 436 | 0x7b33c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 437 | 0x7b33c8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 80 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x7b2f28\n0x7b2f54"]
    BB1["Block 1\n0x7b2f8c\n0x7b2f98"]
    BB2["Block 2\n0x7b2f58\n0x7b2f68"]
    BB3["Block 3\n0x7b2f68\n0x7b2f68"]
    BB4["Block 4\n0x7b2f68\n0x7b2f78"]
    BB5["Block 5\n0x7b2fa0\n0x7b2fa0"]
    BB6["Block 6\n0x7b2f7c\n0x7b2f80"]
    BB7["Block 7\n0x7b2f84\n0x7b2f88"]
    BB8["Block 8\n0x7b2fa4\n0x7b2fb8"]
    BB9["Block 9\n0x7b2fbc\n0x7b2fbc"]
    BB10["Block 10\n0x7b2fc0\n0x7b2fcc"]
    BB11["Block 11\n0x7b2fec\n0x7b2ff0"]
    BB12["Block 12\n0x7b3014\n0x7b3024"]
    BB13["Block 13\n0x7b2ff4\n0x7b2ff8"]
    BB14["Block 14\n0x7b2fd0\n0x7b2fd4"]
    BB15["Block 15\n0x7b3008\n0x7b3010"]
    BB16["Block 16\n0x7b2fd8\n0x7b2fdc"]
    BB17["Block 17\n0x7b2ffc\n0x7b3004"]
    BB18["Block 18\n0x7b2fe0\n0x7b2fe8"]
    BB19["Block 19\n0x7b3028\n0x7b3038"]
    BB20["Block 20\n0x7b33b0\n0x7b33c8"]
    BB21["Block 21\n0x7b2f98\n0x7b2f98"]
    BB22["Block 22\n0x7b3048\n0x7b3050"]
    BB23["Block 23\n0x7b3054\n0x7b3058"]
    BB24["Block 24\n0x7b33b0\n0x7b33c8"]
    BB25["Block 25\n0x7b305c\n0x7b308c"]
    BB26["Block 26\n0x7b3090\n0x7b3094"]
    BB27["Block 27\n0x7b3098\n0x7b309c"]
    BB28["Block 28\n0x7b30a0\n0x7b30a8"]
    BB29["Block 29\n0x7b30e0\n0x7b30e4"]
    BB30["Block 30\n0x7b3118\n0x7b3120"]
    BB31["Block 31\n0x7b30e8\n0x7b30ec"]
    BB32["Block 32\n0x7b3130\n0x7b3134"]
    BB33["Block 33\n0x7b3150\n0x7b3154"]
    BB34["Block 34\n0x7b3138\n0x7b3140"]
    BB35["Block 35\n0x7b3144\n0x7b314c"]
    BB36["Block 36\n0x7b30f0\n0x7b30fc"]
    BB37["Block 37\n0x7b3100\n0x7b3108"]
    BB38["Block 38\n0x7b30ac\n0x7b30b0"]
    BB39["Block 39\n0x7b310c\n0x7b3114"]
    BB40["Block 40\n0x7b30b4\n0x7b30b8"]
    BB41["Block 41\n0x7b3124\n0x7b312c"]
    BB42["Block 42\n0x7b30bc\n0x7b30c8"]
    BB43["Block 43\n0x7b30cc\n0x7b30d4"]
    BB44["Block 44\n0x7b3158\n0x7b315c"]
    BB45["Block 45\n0x7b3160\n0x7b31a4"]
    BB46["Block 46\n0x7b31a4\n0x7b31a4"]
    BB47["Block 47\n0x7b31a8\n0x7b31fc"]
    BB48["Block 48\n0x7b3200\n0x7b3204"]
    BB49["Block 49\n0x7b3208\n0x7b320c"]
    BB50["Block 50\n0x7b3210\n0x7b3218"]
    BB51["Block 51\n0x7b3250\n0x7b3254"]
    BB52["Block 52\n0x7b3288\n0x7b3290"]
    BB53["Block 53\n0x7b3258\n0x7b325c"]
    BB54["Block 54\n0x7b32a0\n0x7b32a4"]
    BB55["Block 55\n0x7b32c0\n0x7b32c4"]
    BB56["Block 56\n0x7b32a8\n0x7b32b0"]
    BB57["Block 57\n0x7b32b4\n0x7b32bc"]
    BB58["Block 58\n0x7b3260\n0x7b326c"]
    BB59["Block 59\n0x7b3270\n0x7b3278"]
    BB60["Block 60\n0x7b321c\n0x7b3220"]
    BB61["Block 61\n0x7b327c\n0x7b3284"]
    BB62["Block 62\n0x7b3224\n0x7b3228"]
    BB63["Block 63\n0x7b3294\n0x7b329c"]
    BB64["Block 64\n0x7b322c\n0x7b3238"]
    BB65["Block 65\n0x7b323c\n0x7b3244"]
    BB66["Block 66\n0x7b32c8\n0x7b32cc"]
    BB67["Block 67\n0x7b32d0\n0x7b3318"]
    BB68["Block 68\n0x7b3318\n0x7b3318"]
    BB69["Block 69\n0x7b331c\n0x7b3350"]
    BB70["Block 70\n0x7b3354\n0x7b3358"]
    BB71["Block 71\n0x7b335c\n0x7b3368"]
    BB72["Block 72\n0x7b3378\n0x7b3378"]
    BB73["Block 73\n0x7b336c\n0x7b336c"]
    BB74["Block 74\n0x7b3370\n0x7b3374"]
    BB75["Block 75\n0x7b337c\n0x7b338c"]
    BB76["Block 76\n0x7b3390\n0x7b33a0"]
    BB77["Block 77\n0x7b33ac\n0x7b33ac"]
    BB78["Block 78\n0x7b33a4\n0x7b33a8"]
    BB79["Block 79\n0x7b33b0\n0x7b33c8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB21
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB79
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB79
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB45
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB45
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB45
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB38
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB44
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB44
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB45
    BB35 -->|"fallthrough"| BB44
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB44
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB67
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB67
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB67
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB60
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB66
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB66
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB67
    BB57 -->|"fallthrough"| BB66
    BB58 -->|"branch false"| BB67
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB66
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB66
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB66
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB67
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB76
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB76
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB75
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB76
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB79
    BB78 -->|"fallthrough"| BB79
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b2f28 | 0x7b2f54 | 0 | 2 |
| 1 | 0x7b2f8c | 0x7b2f98 | 1 | 1 |
| 2 | 0x7b2f58 | 0x7b2f68 | 1 | 2 |
| 3 | 0x7b2f68 | 0x7b2f68 | 1 | 1 |
| 4 | 0x7b2f68 | 0x7b2f78 | 2 | 2 |
| 5 | 0x7b2fa0 | 0x7b2fa0 | 1 | 1 |
| 6 | 0x7b2f7c | 0x7b2f80 | 1 | 2 |
| 7 | 0x7b2f84 | 0x7b2f88 | 1 | 1 |
| 8 | 0x7b2fa4 | 0x7b2fb8 | 2 | 1 |
| 9 | 0x7b2fbc | 0x7b2fbc | 1 | 1 |
| 10 | 0x7b2fc0 | 0x7b2fcc | 2 | 2 |
| 11 | 0x7b2fec | 0x7b2ff0 | 1 | 2 |
| 12 | 0x7b3014 | 0x7b3024 | 1 | 1 |
| 13 | 0x7b2ff4 | 0x7b2ff8 | 1 | 2 |
| 14 | 0x7b2fd0 | 0x7b2fd4 | 1 | 2 |
| 15 | 0x7b3008 | 0x7b3010 | 1 | 1 |
| 16 | 0x7b2fd8 | 0x7b2fdc | 1 | 2 |
| 17 | 0x7b2ffc | 0x7b3004 | 2 | 1 |
| 18 | 0x7b2fe0 | 0x7b2fe8 | 2 | 1 |
| 19 | 0x7b3028 | 0x7b3038 | 4 | 2 |
| 20 | 0x7b33b0 | 0x7b33c8 | 1 | 0 |
| 21 | 0x7b2f98 | 0x7b2f98 | 2 | 2 |
| 22 | 0x7b3048 | 0x7b3050 | 1 | 2 |
| 23 | 0x7b3054 | 0x7b3058 | 1 | 2 |
| 24 | 0x7b33b0 | 0x7b33c8 | 1 | 0 |
| 25 | 0x7b305c | 0x7b308c | 3 | 2 |
| 26 | 0x7b3090 | 0x7b3094 | 1 | 2 |
| 27 | 0x7b3098 | 0x7b309c | 1 | 2 |
| 28 | 0x7b30a0 | 0x7b30a8 | 1 | 2 |
| 29 | 0x7b30e0 | 0x7b30e4 | 1 | 2 |
| 30 | 0x7b3118 | 0x7b3120 | 1 | 1 |
| 31 | 0x7b30e8 | 0x7b30ec | 1 | 2 |
| 32 | 0x7b3130 | 0x7b3134 | 1 | 2 |
| 33 | 0x7b3150 | 0x7b3154 | 1 | 1 |
| 34 | 0x7b3138 | 0x7b3140 | 1 | 2 |
| 35 | 0x7b3144 | 0x7b314c | 1 | 1 |
| 36 | 0x7b30f0 | 0x7b30fc | 1 | 2 |
| 37 | 0x7b3100 | 0x7b3108 | 1 | 1 |
| 38 | 0x7b30ac | 0x7b30b0 | 1 | 2 |
| 39 | 0x7b310c | 0x7b3114 | 1 | 1 |
| 40 | 0x7b30b4 | 0x7b30b8 | 1 | 2 |
| 41 | 0x7b3124 | 0x7b312c | 1 | 1 |
| 42 | 0x7b30bc | 0x7b30c8 | 1 | 2 |
| 43 | 0x7b30cc | 0x7b30d4 | 1 | 1 |
| 44 | 0x7b3158 | 0x7b315c | 7 | 1 |
| 45 | 0x7b3160 | 0x7b31a4 | 7 | 2 |
| 46 | 0x7b31a4 | 0x7b31a4 | 1 | 1 |
| 47 | 0x7b31a8 | 0x7b31fc | 2 | 2 |
| 48 | 0x7b3200 | 0x7b3204 | 1 | 2 |
| 49 | 0x7b3208 | 0x7b320c | 1 | 2 |
| 50 | 0x7b3210 | 0x7b3218 | 1 | 2 |
| 51 | 0x7b3250 | 0x7b3254 | 1 | 2 |
| 52 | 0x7b3288 | 0x7b3290 | 1 | 1 |
| 53 | 0x7b3258 | 0x7b325c | 1 | 2 |
| 54 | 0x7b32a0 | 0x7b32a4 | 1 | 2 |
| 55 | 0x7b32c0 | 0x7b32c4 | 1 | 1 |
| 56 | 0x7b32a8 | 0x7b32b0 | 1 | 2 |
| 57 | 0x7b32b4 | 0x7b32bc | 1 | 1 |
| 58 | 0x7b3260 | 0x7b326c | 1 | 2 |
| 59 | 0x7b3270 | 0x7b3278 | 1 | 1 |
| 60 | 0x7b321c | 0x7b3220 | 1 | 2 |
| 61 | 0x7b327c | 0x7b3284 | 1 | 1 |
| 62 | 0x7b3224 | 0x7b3228 | 1 | 2 |
| 63 | 0x7b3294 | 0x7b329c | 1 | 1 |
| 64 | 0x7b322c | 0x7b3238 | 1 | 2 |
| 65 | 0x7b323c | 0x7b3244 | 1 | 1 |
| 66 | 0x7b32c8 | 0x7b32cc | 7 | 1 |
| 67 | 0x7b32d0 | 0x7b3318 | 7 | 2 |
| 68 | 0x7b3318 | 0x7b3318 | 1 | 1 |
| 69 | 0x7b331c | 0x7b3350 | 2 | 2 |
| 70 | 0x7b3354 | 0x7b3358 | 1 | 2 |
| 71 | 0x7b335c | 0x7b3368 | 1 | 2 |
| 72 | 0x7b3378 | 0x7b3378 | 1 | 1 |
| 73 | 0x7b336c | 0x7b336c | 1 | 2 |
| 74 | 0x7b3370 | 0x7b3374 | 1 | 1 |
| 75 | 0x7b337c | 0x7b338c | 2 | 1 |
| 76 | 0x7b3390 | 0x7b33a0 | 4 | 2 |
| 77 | 0x7b33ac | 0x7b33ac | 1 | 1 |
| 78 | 0x7b33a4 | 0x7b33a8 | 1 | 1 |
| 79 | 0x7b33b0 | 0x7b33c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 75 | **Edges:** 116

```mermaid
flowchart TD
    BB0["Block 0\n0x7b2f28\n0x7b2f57"]
    BB1["Block 1\n0x7b2f58\n0x7b2f7b"]
    BB2["Block 2\n0x7b2f7c\n0x7b2f83"]
    BB3["Block 3\n0x7b2f84\n0x7b2f8b"]
    BB4["Block 4\n0x7b2f8c\n0x7b2f9b"]
    BB5["Block 5\n0x7b2f9c\n0x7b2f9f"]
    BB6["Block 6\n0x7b2fa0\n0x7b2fa3"]
    BB7["Block 7\n0x7b2fa4\n0x7b2fbb"]
    BB8["Block 8\n0x7b2fbc\n0x7b2fbf"]
    BB9["Block 9\n0x7b2fc0\n0x7b2fcf"]
    BB10["Block 10\n0x7b2fd0\n0x7b2fd7"]
    BB11["Block 11\n0x7b2fd8\n0x7b2fdf"]
    BB12["Block 12\n0x7b2fe0\n0x7b2feb"]
    BB13["Block 13\n0x7b2fec\n0x7b2ff3"]
    BB14["Block 14\n0x7b2ff4\n0x7b2ffb"]
    BB15["Block 15\n0x7b2ffc\n0x7b3007"]
    BB16["Block 16\n0x7b3008\n0x7b3013"]
    BB17["Block 17\n0x7b3014\n0x7b3027"]
    BB18["Block 18\n0x7b3028\n0x7b303b"]
    BB19["Block 19\n0x7b303c\n0x7b3047"]
    BB20["Block 20\n0x7b3048\n0x7b3053"]
    BB21["Block 21\n0x7b3054\n0x7b305b"]
    BB22["Block 22\n0x7b305c\n0x7b308f"]
    BB23["Block 23\n0x7b3090\n0x7b3097"]
    BB24["Block 24\n0x7b3098\n0x7b309f"]
    BB25["Block 25\n0x7b30a0\n0x7b30ab"]
    BB26["Block 26\n0x7b30ac\n0x7b30b3"]
    BB27["Block 27\n0x7b30b4\n0x7b30bb"]
    BB28["Block 28\n0x7b30bc\n0x7b30cb"]
    BB29["Block 29\n0x7b30cc\n0x7b30d7"]
    BB30["Block 30\n0x7b30d8\n0x7b30df"]
    BB31["Block 31\n0x7b30e0\n0x7b30e7"]
    BB32["Block 32\n0x7b30e8\n0x7b30ef"]
    BB33["Block 33\n0x7b30f0\n0x7b30ff"]
    BB34["Block 34\n0x7b3100\n0x7b310b"]
    BB35["Block 35\n0x7b310c\n0x7b3117"]
    BB36["Block 36\n0x7b3118\n0x7b3123"]
    BB37["Block 37\n0x7b3124\n0x7b312f"]
    BB38["Block 38\n0x7b3130\n0x7b3137"]
    BB39["Block 39\n0x7b3138\n0x7b3143"]
    BB40["Block 40\n0x7b3144\n0x7b314f"]
    BB41["Block 41\n0x7b3150\n0x7b3157"]
    BB42["Block 42\n0x7b3158\n0x7b315f"]
    BB43["Block 43\n0x7b3160\n0x7b31ff"]
    BB44["Block 44\n0x7b3200\n0x7b3207"]
    BB45["Block 45\n0x7b3208\n0x7b320f"]
    BB46["Block 46\n0x7b3210\n0x7b321b"]
    BB47["Block 47\n0x7b321c\n0x7b3223"]
    BB48["Block 48\n0x7b3224\n0x7b322b"]
    BB49["Block 49\n0x7b322c\n0x7b323b"]
    BB50["Block 50\n0x7b323c\n0x7b3247"]
    BB51["Block 51\n0x7b3248\n0x7b324f"]
    BB52["Block 52\n0x7b3250\n0x7b3257"]
    BB53["Block 53\n0x7b3258\n0x7b325f"]
    BB54["Block 54\n0x7b3260\n0x7b326f"]
    BB55["Block 55\n0x7b3270\n0x7b327b"]
    BB56["Block 56\n0x7b327c\n0x7b3287"]
    BB57["Block 57\n0x7b3288\n0x7b3293"]
    BB58["Block 58\n0x7b3294\n0x7b329f"]
    BB59["Block 59\n0x7b32a0\n0x7b32a7"]
    BB60["Block 60\n0x7b32a8\n0x7b32b3"]
    BB61["Block 61\n0x7b32b4\n0x7b32bf"]
    BB62["Block 62\n0x7b32c0\n0x7b32c7"]
    BB63["Block 63\n0x7b32c8\n0x7b32cf"]
    BB64["Block 64\n0x7b32d0\n0x7b3353"]
    BB65["Block 65\n0x7b3354\n0x7b335b"]
    BB66["Block 66\n0x7b335c\n0x7b336b"]
    BB67["Block 67\n0x7b336c\n0x7b336f"]
    BB68["Block 68\n0x7b3370\n0x7b3377"]
    BB69["Block 69\n0x7b3378\n0x7b337b"]
    BB70["Block 70\n0x7b337c\n0x7b338f"]
    BB71["Block 71\n0x7b3390\n0x7b33a3"]
    BB72["Block 72\n0x7b33a4\n0x7b33ab"]
    BB73["Block 73\n0x7b33ac\n0x7b33af"]
    BB74["Block 74\n0x7b33b0\n0x7b33cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB74
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB74
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB37
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB43
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB42
    BB30 -->|"UNCONDITIONAL JUMP"| BB43
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB42
    BB35 -->|"UNCONDITIONAL JUMP"| BB42
    BB36 -->|"UNCONDITIONAL JUMP"| BB42
    BB37 -->|"UNCONDITIONAL JUMP"| BB42
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB51
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB51
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB51
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB56
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB58
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB64
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB63
    BB51 -->|"UNCONDITIONAL JUMP"| BB64
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB59
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB64
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB63
    BB56 -->|"UNCONDITIONAL JUMP"| BB63
    BB57 -->|"UNCONDITIONAL JUMP"| BB63
    BB58 -->|"UNCONDITIONAL JUMP"| BB63
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB63
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB71
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB71
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB70
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB74
    BB73 -->|"FALL THROUGH"| BB74
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b2f28 | 0x7b2f57 | 12 |
| 1 | 0x7b2f58 | 0x7b2f7b | 9 |
| 2 | 0x7b2f7c | 0x7b2f83 | 2 |
| 3 | 0x7b2f84 | 0x7b2f8b | 2 |
| 4 | 0x7b2f8c | 0x7b2f9b | 4 |
| 5 | 0x7b2f9c | 0x7b2f9f | 1 |
| 6 | 0x7b2fa0 | 0x7b2fa3 | 1 |
| 7 | 0x7b2fa4 | 0x7b2fbb | 6 |
| 8 | 0x7b2fbc | 0x7b2fbf | 1 |
| 9 | 0x7b2fc0 | 0x7b2fcf | 4 |
| 10 | 0x7b2fd0 | 0x7b2fd7 | 2 |
| 11 | 0x7b2fd8 | 0x7b2fdf | 2 |
| 12 | 0x7b2fe0 | 0x7b2feb | 3 |
| 13 | 0x7b2fec | 0x7b2ff3 | 2 |
| 14 | 0x7b2ff4 | 0x7b2ffb | 2 |
| 15 | 0x7b2ffc | 0x7b3007 | 3 |
| 16 | 0x7b3008 | 0x7b3013 | 3 |
| 17 | 0x7b3014 | 0x7b3027 | 5 |
| 18 | 0x7b3028 | 0x7b303b | 5 |
| 19 | 0x7b303c | 0x7b3047 | 3 |
| 20 | 0x7b3048 | 0x7b3053 | 3 |
| 21 | 0x7b3054 | 0x7b305b | 2 |
| 22 | 0x7b305c | 0x7b308f | 13 |
| 23 | 0x7b3090 | 0x7b3097 | 2 |
| 24 | 0x7b3098 | 0x7b309f | 2 |
| 25 | 0x7b30a0 | 0x7b30ab | 3 |
| 26 | 0x7b30ac | 0x7b30b3 | 2 |
| 27 | 0x7b30b4 | 0x7b30bb | 2 |
| 28 | 0x7b30bc | 0x7b30cb | 4 |
| 29 | 0x7b30cc | 0x7b30d7 | 3 |
| 30 | 0x7b30d8 | 0x7b30df | 2 |
| 31 | 0x7b30e0 | 0x7b30e7 | 2 |
| 32 | 0x7b30e8 | 0x7b30ef | 2 |
| 33 | 0x7b30f0 | 0x7b30ff | 4 |
| 34 | 0x7b3100 | 0x7b310b | 3 |
| 35 | 0x7b310c | 0x7b3117 | 3 |
| 36 | 0x7b3118 | 0x7b3123 | 3 |
| 37 | 0x7b3124 | 0x7b312f | 3 |
| 38 | 0x7b3130 | 0x7b3137 | 2 |
| 39 | 0x7b3138 | 0x7b3143 | 3 |
| 40 | 0x7b3144 | 0x7b314f | 3 |
| 41 | 0x7b3150 | 0x7b3157 | 2 |
| 42 | 0x7b3158 | 0x7b315f | 2 |
| 43 | 0x7b3160 | 0x7b31ff | 40 |
| 44 | 0x7b3200 | 0x7b3207 | 2 |
| 45 | 0x7b3208 | 0x7b320f | 2 |
| 46 | 0x7b3210 | 0x7b321b | 3 |
| 47 | 0x7b321c | 0x7b3223 | 2 |
| 48 | 0x7b3224 | 0x7b322b | 2 |
| 49 | 0x7b322c | 0x7b323b | 4 |
| 50 | 0x7b323c | 0x7b3247 | 3 |
| 51 | 0x7b3248 | 0x7b324f | 2 |
| 52 | 0x7b3250 | 0x7b3257 | 2 |
| 53 | 0x7b3258 | 0x7b325f | 2 |
| 54 | 0x7b3260 | 0x7b326f | 4 |
| 55 | 0x7b3270 | 0x7b327b | 3 |
| 56 | 0x7b327c | 0x7b3287 | 3 |
| 57 | 0x7b3288 | 0x7b3293 | 3 |
| 58 | 0x7b3294 | 0x7b329f | 3 |
| 59 | 0x7b32a0 | 0x7b32a7 | 2 |
| 60 | 0x7b32a8 | 0x7b32b3 | 3 |
| 61 | 0x7b32b4 | 0x7b32bf | 3 |
| 62 | 0x7b32c0 | 0x7b32c7 | 2 |
| 63 | 0x7b32c8 | 0x7b32cf | 2 |
| 64 | 0x7b32d0 | 0x7b3353 | 33 |
| 65 | 0x7b3354 | 0x7b335b | 2 |
| 66 | 0x7b335c | 0x7b336b | 4 |
| 67 | 0x7b336c | 0x7b336f | 1 |
| 68 | 0x7b3370 | 0x7b3377 | 2 |
| 69 | 0x7b3378 | 0x7b337b | 1 |
| 70 | 0x7b337c | 0x7b338f | 5 |
| 71 | 0x7b3390 | 0x7b33a3 | 5 |
| 72 | 0x7b33a4 | 0x7b33ab | 2 |
| 73 | 0x7b33ac | 0x7b33af | 1 |
| 74 | 0x7b33b0 | 0x7b33cb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 4 | 8 |
| 6 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 10 | 17 |
| 10 | 18 |
| 10 | 19 |
| 21 | 22 |
| 22 | 23 |
| 21 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 31 | 36 |
| 36 | 37 |
| 28 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 28 | 44 |
| 25 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 53 | 58 |
| 58 | 59 |
| 50 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 50 | 66 |
| 47 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 71 | 75 |
| 69 | 76 |
| 76 | 77 |
| 76 | 78 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bUseFiringRate | bool |
| parameter | iType | eOrdnanceType |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x319e70, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x327640, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x327640, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31e6b0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FireUnguidedMissile["FireUnguidedMissile"]
    ProcessWeapons_caller["ProcessWeapons"]
    ProcessWeapons_caller --> FireUnguidedMissile
    None_callee[""]
    FireUnguidedMissile -->|"call"| None_callee
    CWeapon_callee["CWeapon"]
    FireUnguidedMissile -->|"call"| CWeapon_callee
    operator__callee["operator*"]
    FireUnguidedMissile -->|"call"| operator__callee
    FireProjectile_callee["FireProjectile"]
    FireUnguidedMissile -->|"call"| FireProjectile_callee
    operator__callee["operator*"]
    FireUnguidedMissile -->|"call"| operator__callee
    FireProjectile_callee["FireProjectile"]
    FireUnguidedMissile -->|"call"| FireProjectile_callee
    IsPlayer_callee["IsPlayer"]
    FireUnguidedMissile -->|"call"| IsPlayer_callee
    GetPad_callee["GetPad"]
    FireUnguidedMissile -->|"call"| GetPad_callee
    StartShake_callee["StartShake"]
    FireUnguidedMissile -->|"call"| StartShake_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeapons` | `CVehicle` | `0x7b1dd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7b2fb0` | No | No |  |
| `CWeapon` | `CWeapon` | `0x319e70` | `0x7b3068` | No | Yes | CWeapon |
| `operator*` | `—` | `0x3272a0` | `0x7b3170` | No | Yes | operator* |
| `FireProjectile` | `CWeapon` | `0x327640` | `0x7b31e0` | No | Yes | FireProjectile |
| `operator*` | `—` | `0x3272a0` | `0x7b32e4` | No | Yes | operator* |
| `FireProjectile` | `CWeapon` | `0x327640` | `0x7b3348` | No | Yes | FireProjectile |
| `IsPlayer` | `CPed` | `0x328750` | `0x7b3354` | No | Yes | IsPlayer |
| `GetPad` | `CPad` | `0x32fa20` | `0x7b337c` | No | Yes | GetPad |
| `StartShake` | `CPad` | `0x31e6b0` | `0x7b338c` | No | Yes | StartShake |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885be8` | — | — | INDIRECTION | No | Yes |
| `0x9079a8` | — | — | DATA | No | Yes |
| `0x7b1fe0` | CVehicle::ProcessWeapons | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
