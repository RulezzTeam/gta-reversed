# Function: `FireHeatSeakingMissile`

> **Qualified Name:** `CVehicle::FireHeatSeakingMissile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b2bf8` |
| **Signature** | `void FireHeatSeakingMissile(CVehicle * this, CEntity * pTarget, eOrdnanceType iType, bool bUseFiringRate)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 204 |
| **Body Range** | `0x7b2bf8` .. `0x7b2f27` |

## Function Metadata

**Comment:**

Vehicle.cpp:10089
DWARF DIE: 11ced1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FireHeatSeakingMissile(CVehicle * this, CEntity * pTarget, eOrdnanceType iType, bool bUseFiringRate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b2bf8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void FireHeatSeakingMissile(CVehicle * this, CEntity * pTarget, eOrdnanceType iType, bool bUseFiringRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: AddProjectile @ 0x323f80 | CProjectileInfo
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake @ 0x31e6b0 | CPad
 * TYPE: CEntity * | CEntity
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
 * TYPE: bool | bool
 * TYPE: eOrdnanceType | eOrdnanceType
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPad * | CPad
 * TYPE: CVector * | CVector
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: float | float
 * TYPE: _func_int * * | _func_int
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
 * TYPE: uint32 * | uint32
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10089
   DWARF DIE: 11ced1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FireHeatSeakingMissile(CVehicle * this, CEntity * pTarget,
   eOrdnanceType iType, bool bUseFiringRate) */

void __thiscall
CVehicle::FireHeatSeakingMissile
          (CVehicle *this,CEntity *pTarget,eOrdnanceType iType,bool bUseFiringRate)

{
  uint32 *puVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  byte bVar4;
  short sVar5;
  bool bVar6;
  int32 nPadNumber;
  CPad *this_00;
  CMatrix *pCVar7;
  CNodeAddress *pCVar8;
  CVector *pCVar9;
  _func_int **pp_Var10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CVector vecInitialPosition;
  RwV3d local_40;
  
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
LAB_007b2c64:
      fVar11 = (float)NEON_ucvtf((uint)(byte)pCVar8->Region);
      fVar11 = fVar11 * 0.0625;
    }
    else {
      if (this->m_vehicleType == 4) {
        pCVar8 = &this[1].AutoPilot.VeryOldNode;
        goto LAB_007b2c64;
      }
      fVar11 = 1.0;
    }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    sVar5 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
    if (sVar5 < 0x1dc) {
      if (sVar5 == 0x1a9) {
        fVar12 = 500.0;
      }
      else {
        if (sVar5 == 0x1bf) goto LAB_007b2cbc;
LAB_007b2ca0:
        fVar12 = 350.0;
      }
    }
    else if (sVar5 == 0x208) {
      fVar12 = *(float *)(&DAT_008623c0 + (ulong)(iType == ORDNANCE_TYPE_PRIMARY) * 4);
    }
    else {
      if (sVar5 != 0x1dc) goto LAB_007b2ca0;
LAB_007b2cbc:
      fVar12 = 1000.0;
    }
    if (CTimer::m_snTimeInMilliseconds <= *puVar1 + (int)(fVar12 / fVar11)) {
      return;
    }
  }
  else {
    sVar5 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector fireDir@[???]
                       Unresolved local var: int iShakeFreq@[???]
                       Unresolved local var: CVector vecFirePos@[???]
                       Unresolved local var: CVector vecOffset@[???]
                       Begin: inline CVector GetPlaneOrdnancePosition(CVehicle * this, eOrdnanceType
                       iType)
                       Unresolved local var: CVehicleModelInfo * mi@[???]
                       Unresolved local var: CVector pos@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar7->tx;
  }
  fVar12 = (pCVar2->m_translate).super_RwV3d.x;
  fVar13 = (pCVar2->m_translate).super_RwV3d.y;
  pp_Var10 = CModelInfo::ms_modelInfoPtrs[sVar5][2]._vptr_CBaseModelInfo;
  fVar14 = (pCVar2->m_translate).super_RwV3d.z;
  fVar11 = *(float *)((long)pp_Var10 + 0x9c);
  fVar15 = *(float *)(pp_Var10 + 0x14);
  fVar16 = *(float *)((long)pp_Var10 + 0xa4);
  if (((fVar11 != 0.0) || (fVar15 != 0.0)) || (fVar16 != 0.0)) goto LAB_007b2e10;
  if (sVar5 < 0x1dc) {
    if (sVar5 == 0x1a9) {
      pCVar9 = &s_HunterOrdnancePos;
    }
    else if (sVar5 == 0x1bf) {
      pCVar9 = &s_SeaSparrowOrdnancePos;
    }
    else {
      fVar15 = 0.0;
      fVar16 = 0.0;
      fVar11 = 0.0;
      if (sVar5 != 0x1d0) goto LAB_007b2e10;
      pCVar9 = &s_RCBaronOrdnancePos;
    }
LAB_007b2e08:
    fVar15 = (pCVar9->super_RwV3d).y;
    fVar16 = (pCVar9->super_RwV3d).z;
    fVar11 = (pCVar9->super_RwV3d).x;
  }
  else {
    if (sVar5 == 0x1dc) {
      pCVar9 = &s_MustangOrdnancePos;
      goto LAB_007b2e08;
    }
    if (sVar5 == 0x208) {
      if (iType == ORDNANCE_TYPE_SECONDARY) {
        pCVar9 = &s_HarrierOrdnancePos2;
      }
      else {
        if (iType != ORDNANCE_TYPE_PRIMARY) goto LAB_007b2e10;
        pCVar9 = &s_HarrierOrdnancePos1;
      }
      goto LAB_007b2e08;
    }
    fVar15 = 0.0;
    fVar16 = 0.0;
    fVar11 = 0.0;
    if (sVar5 == 0x240) {
      pCVar9 = &s_TornadoOrdnancePos;
      goto LAB_007b2e08;
    }
  }
LAB_007b2e10:
  bVar4 = this->field_0x61b;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar17 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar18 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar19 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  bVar6 = (bVar4 & 0xc) == 0;
  this->field_0x61b = bVar4 & 0xf0 | bVar4 & 3 | bVar6 << 2;
                    /* Begin: inline float GetTimeStep(void) */
  local_40.z = pCVar7->zy;
  if (!bVar6) {
    fVar11 = -fVar11;
  }
  fVar17 = fVar18 * pCVar7->yy + pCVar7->xy * fVar17 + pCVar7->zy * fVar19;
  if (fVar17 <= 0.0) {
    fVar17 = 0.0;
  }
  local_40.x = pCVar7->xy;
  local_40.y = pCVar7->yy;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  vecInitialPosition.super_RwV3d.x = fVar12 + fVar11 + CTimer::ms_fTimeStep * pCVar7->xy * fVar17;
  vecInitialPosition.super_RwV3d.y = fVar13 + fVar15 + CTimer::ms_fTimeStep * pCVar7->yy * fVar17;
  vecInitialPosition.super_RwV3d.z = fVar14 + fVar16 + CTimer::ms_fTimeStep * pCVar7->zy * fVar17;
  CProjectileInfo::AddProjectile
            ((CEntity *)this,WEAPONTYPE_ROCKET_HS,vecInitialPosition,0.0,(CVector *)&local_40,
             pTarget);
  if ((this->pDriver != (CPed *)0x0) && (bVar6 = CPed::IsPlayer(this->pDriver), bVar6)) {
    iVar3 = this->pDriver->m_nPedType;
    if (iVar3 == 1) {
      nPadNumber = 1;
    }
    else {
      if (iVar3 != 0) goto LAB_007b2ef4;
      nPadNumber = 0;
    }
    this_00 = CPad::GetPad(nPadNumber);
    CPad::StartShake(this_00,0xf0,0xa0,0);
  }
LAB_007b2ef4:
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
| 0 | `0x7b2bf8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b2c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x688, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b2c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b2c20` | **CBRANCH** | `` | `(ram, 0x7b2c58, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b2c2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7b2c30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7b2c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b2c34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7b2c34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000436, 8), (unique, 0x1000043e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7b2c34` | **COPY** | `(unique, 0x10000436, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x7b2c34` | **COPY** | `(unique, 0x1000043e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x7b2c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 12 | `0x7b2c40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 13 | `0x7b2c44` | **CBRANCH** | `` | `(ram, 0x7b2c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7b2c48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 15 | `0x7b2c4c` | **CBRANCH** | `` | `(ram, 0x7b2c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7b2c50` | **PTRADD** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7b2c50` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b2c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b2c54` | **BRANCH** | `` | `(ram, 0x7b2c64, 1)` | Unconditional jump to target address |
| 20 | `0x7b2c58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x7b2c58` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b2c58` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b2c58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b2c5c` | **BRANCH** | `` | `(ram, 0x7b2cfc, 1)` | Unconditional jump to target address |
| 25 | `0x7b2c60` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7b2c60` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b2c60` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000166, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7b2c60` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000045a, 8)` | Type cast without changing bit representation |
| 29 | `0x7b2c64` | **LOAD** | `(unique, 0x10000414, 2)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 30 | `0x7b2c64` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7b2c64` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x7b2c64` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7b2c64` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10000414, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x7b2c70` | **CALLOTHER** | `(unique, 0x10000462, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x7b2c70` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| 36 | `0x7b2c74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 37 | `0x7b2c78` | **BRANCH** | `` | `(ram, 0x7b2c80, 1)` | Unconditional jump to target address |
| 38 | `0x7b2c7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 39 | `0x7b2c80` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x7b2c80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7b2c80` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b2c80` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b2c80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b2c8c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Signed integer less-than (<) |
| 45 | `0x7b2c8c` | **CBRANCH** | `` | `(ram, 0x7b2cac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7b2c90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a9, 2)` | Integer equality comparison (==) |
| 47 | `0x7b2c94` | **CBRANCH** | `` | `(ram, 0x7b2cc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7b2c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 49 | `0x7b2c9c` | **CBRANCH** | `` | `(ram, 0x7b2cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7b2ca4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43af0000, 4)` | Direct copy/assignment of a value |
| 51 | `0x7b2ca8` | **BRANCH** | `` | `(ram, 0x7b2ce8, 1)` | Unconditional jump to target address |
| 52 | `0x7b2cac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 53 | `0x7b2cb0` | **CBRANCH** | `` | `(ram, 0x7b2cd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7b2cb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Integer inequality comparison (!=) |
| 55 | `0x7b2cb8` | **CBRANCH** | `` | `(ram, 0x7b2ca0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7b2cc0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 57 | `0x7b2cc4` | **BRANCH** | `` | `(ram, 0x7b2ce8, 1)` | Unconditional jump to target address |
| 58 | `0x7b2ccc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| 59 | `0x7b2cd0` | **BRANCH** | `` | `(ram, 0x7b2ce8, 1)` | Unconditional jump to target address |
| 60 | `0x7b2cd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 61 | `0x7b2cdc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x7b2ce4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 63 | `0x7b2ce4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000106, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7b2ce4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000466, 8)` | Load value from memory address |
| 65 | `0x7b2ce4` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0x8623c0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7b2ce4` | **CAST** | `(unique, 0x10000466, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 67 | `0x7b2ce8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 68 | `0x7b2ce8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7b2cec` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 70 | `0x7b2cf0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | Integer addition |
| 71 | `0x7b2cf8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 72 | `0x7b2cf8` | **CBRANCH** | `` | `(ram, 0x7b2f14, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7b2cfc` | **MULTIEQUAL** | `(unique, 0x100000dd, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7b2d00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x7b2d00` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7b2d00` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7b2d00` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7b2d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7b2d08` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x100000dd, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x7b2d0c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7b2d0c` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7b2d0c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7b2d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000038a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7b2d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x7b2d14` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x7b2d14` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7b2d14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010e, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7b2d18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7b2d1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7b2d1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000426, 8), (unique, 0x1000042e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7b2d1c` | **COPY** | `(unique, 0x10000426, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 92 | `0x7b2d1c` | **COPY** | `(unique, 0x1000042e, 8)` | `(unique, 0x1000046e, 8)` | Direct copy/assignment of a value |
| 93 | `0x7b2d1c` | **CAST** | `(unique, 0x1000046e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 94 | `0x7b2d20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8)` | Load value from memory address |
| 95 | `0x7b2d20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 96 | `0x7b2d20` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7b2d20` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7b2d20` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7b2d20` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7b2d20` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7b2d20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7b2d24` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8)` | Load value from memory address |
| 103 | `0x7b2d24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7b2d24` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7b2d28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x7b2d28` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7b2d28` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7b2d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7b2d2c` | **INT_ADD** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000476, 8), (const, 0x9c, 8)` | Integer addition |
| 110 | `0x7b2d2c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 111 | `0x7b2d2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000486, 8)` | Load value from memory address |
| 112 | `0x7b2d2c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4060, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7b2d2c` | **CAST** | `(unique, 0x10000476, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 114 | `0x7b2d2c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000047e, 8)` | Type cast without changing bit representation |
| 115 | `0x7b2d2c` | **CAST** | `(unique, 0x10000486, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 116 | `0x7b2d30` | **INT_ADD** | `(unique, 0x10000496, 8)` | `(unique, 0x1000048e, 8), (const, 0xa4, 8)` | Integer addition |
| 117 | `0x7b2d30` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x7b2d30` | **CAST** | `(unique, 0x1000048e, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 119 | `0x7b2d30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000496, 8)` | Type cast without changing bit representation |
| 120 | `0x7b2d34` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 121 | `0x7b2d38` | **CBRANCH** | `` | `(ram, 0x7b2d88, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7b2d3c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 123 | `0x7b2d40` | **CBRANCH** | `` | `(ram, 0x7b2d88, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7b2d44` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 125 | `0x7b2d48` | **CBRANCH** | `` | `(ram, 0x7b2d88, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7b2d54` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x7b2d54` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x7b2d58` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100000dd, 2), (const, 0x1dc, 2)` | Signed integer less-than (<) |
| 129 | `0x7b2d58` | **CBRANCH** | `` | `(ram, 0x7b2d90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7b2d5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000dd, 2), (const, 0x1a9, 2)` | Integer equality comparison (==) |
| 131 | `0x7b2d60` | **CBRANCH** | `` | `(ram, 0x7b2dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7b2d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000dd, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 133 | `0x7b2d68` | **CBRANCH** | `` | `(ram, 0x7b2dd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x7b2d6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000dd, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| 135 | `0x7b2d70` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x7b2d74` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x7b2d78` | **CBRANCH** | `` | `(ram, 0x7b2e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x7b2d78` | **COPY** | `(unique, 0x10000446, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 139 | `0x7b2d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xdb33d0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7b2d84` | **BRANCH** | `` | `(ram, 0x7b2e08, 1)` | Unconditional jump to target address |
| 141 | `0x7b2d90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000dd, 2), (const, 0x1dc, 2)` | Integer equality comparison (==) |
| 142 | `0x7b2d94` | **CBRANCH** | `` | `(ram, 0x7b2dc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7b2d98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000dd, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 144 | `0x7b2d9c` | **CBRANCH** | `` | `(ram, 0x7b2de0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7b2da0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000dd, 2), (const, 0x240, 2)` | Integer equality comparison (==) |
| 146 | `0x7b2da4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x7b2da8` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x7b2dac` | **CBRANCH** | `` | `(ram, 0x7b2e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7b2dac` | **COPY** | `(unique, 0x1000044e, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 150 | `0x7b2db4` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdb33c4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7b2db8` | **BRANCH** | `` | `(ram, 0x7b2e08, 1)` | Unconditional jump to target address |
| 152 | `0x7b2dc0` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdb3388, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7b2dc4` | **BRANCH** | `` | `(ram, 0x7b2e08, 1)` | Unconditional jump to target address |
| 154 | `0x7b2dcc` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdb33a0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7b2dd0` | **BRANCH** | `` | `(ram, 0x7b2e08, 1)` | Unconditional jump to target address |
| 156 | `0x7b2dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xdb3394, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7b2ddc` | **BRANCH** | `` | `(ram, 0x7b2e08, 1)` | Unconditional jump to target address |
| 158 | `0x7b2de0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 159 | `0x7b2de4` | **CBRANCH** | `` | `(ram, 0x7b2e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7b2de8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 161 | `0x7b2df0` | **CBRANCH** | `` | `(ram, 0x7b2e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x7b2df8` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdb33ac, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7b2dfc` | **BRANCH** | `` | `(ram, 0x7b2e08, 1)` | Unconditional jump to target address |
| 164 | `0x7b2e04` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdb33b8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7b2e08` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8)` | Load value from memory address |
| 166 | `0x7b2e08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 167 | `0x7b2e08` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7b2e08` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7b2e08` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7b2e08` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7b2e08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000314, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7b2e0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x7b2e0c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7b2e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000324, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7b2e0c` | **COPY** | `(unique, 0x1000044a, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 176 | `0x7b2e10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x7b2e10` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7b2e10` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7b2e10` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000446, 4), (unique, 0x1000044a, 4), (unique, 0x1000044e...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7b2e10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61b, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7b2e18` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000334, 8)` | Load value from memory address |
| 182 | `0x7b2e18` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 183 | `0x7b2e18` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7b2e18` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7b2e18` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7b2e18` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7b2e18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001fe, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7b2e18` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x10000216, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7b2e18` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7b2e18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7b2e1c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x7b2e1c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7b2e1c` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x10000226, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7b2e1c` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7b2e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7b2e20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000df, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 197 | `0x7b2e20` | **INT_AND** | `(unique, 0x100000df, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Bitwise AND |
| 198 | `0x7b2e2c` | **INT_LEFT** | `(unique, 0x100000f5, 1)` | `(register, 0x108, 1), (const, 0x2, 4)` | Left bit shift |
| 199 | `0x7b2e2c` | **INT_AND** | `(unique, 0x100000f0, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 200 | `0x7b2e2c` | **INT_OR** | `(unique, 0x100000f1, 1)` | `(unique, 0x100000f4, 1), (unique, 0x100000f5, 1)` | Bitwise OR |
| 201 | `0x7b2e2c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000f0, 1), (unique, 0x100000f1, 1)` | Bitwise OR |
| 202 | `0x7b2e2c` | **INT_AND** | `(unique, 0x100000f4, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 203 | `0x7b2e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 204 | `0x7b2e30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7b2e30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7b2e30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61b, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7b2e34` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 208 | `0x7b2e34` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 209 | `0x7b2e34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7b2e34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7b2e38` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x7b2e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7b2e40` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4)` | Floating-point negation (unary minus) |
| 214 | `0x7b2e44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x7b2e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7b2e4c` | **CBRANCH** | `` | `(ram, 0x7b2e50, 1), (unique, 0x10000102, 1)` | Conditional branch based on boolean condition |
| 217 | `0x7b2e4c` | **BOOL_NEGATE** | `(unique, 0x10000102, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 218 | `0x7b2e4c` | **COPY** | `(unique, 0x10000452, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 219 | `0x7b2e4c` | **COPY** | `(unique, 0x10000456, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 220 | `0x7b2e50` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 221 | `0x7b2e50` | **MULTIEQUAL** | `(unique, 0x100000d0, 4)` | `(unique, 0x10000452, 4), (unique, 0x10000456, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7b2e54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 223 | `0x7b2e54` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 224 | `0x7b2e58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 225 | `0x7b2e58` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x7b2e60` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 227 | `0x7b2e60` | **CBRANCH** | `` | `(ram, 0x7b2e64, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x7b2e60` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 229 | `0x7b2e64` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7b2e6c` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7b2e6c` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7b2e6c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 233 | `0x7b2e6c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000416, 8)` | Load value from memory address |
| 234 | `0x7b2e6c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8)` | Load value from memory address |
| 235 | `0x7b2e70` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 236 | `0x7b2e74` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 237 | `0x7b2e78` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5280, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 238 | `0x7b2e7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 239 | `0x7b2e7c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x100000d0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 240 | `0x7b2e80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 241 | `0x7b2e80` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 242 | `0x7b2e84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 243 | `0x7b2e84` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 244 | `0x7b2e88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 245 | `0x7b2e8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 246 | `0x7b2e90` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 247 | `0x7b2eac` | **CALL** | `` | `(ram, 0x323f80, 8), (unique, 0x1000049e, 8), (const, 0x14, 4), (VARIA...` | Direct function call |
| 248 | `0x7b2eac` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 249 | `0x7b2eac` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 250 | `0x7b2eac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4048, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7b2eac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7b2eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7b2eac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7b2eac` | **CAST** | `(unique, 0x1000049e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 255 | `0x7b2eac` | **CAST** | `(unique, 0x100004a6, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 256 | `0x7b2eb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x7b2eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7b2eb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x7b2eb4` | **CBRANCH** | `` | `(ram, 0x7b2ef4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 260 | `0x7b2eb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 261 | `0x7b2eb8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7b2eb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7b2eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7b2eb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7b2ebc` | **CBRANCH** | `` | `(ram, 0x7b2ef4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 266 | `0x7b2ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x7b2ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7b2ec4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x7b2ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7b2ec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 271 | `0x7b2ecc` | **CBRANCH** | `` | `(ram, 0x7b2edc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x7b2ed0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 273 | `0x7b2ed0` | **CBRANCH** | `` | `(ram, 0x7b2ef4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 274 | `0x7b2ed4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 275 | `0x7b2ed8` | **BRANCH** | `` | `(ram, 0x7b2ee0, 1)` | Unconditional jump to target address |
| 276 | `0x7b2edc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 277 | `0x7b2ee0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 278 | `0x7b2ee0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7b2ee0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7b2ee0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7b2ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7b2ee0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7b2ef0` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0xf0, 2), (const, ...` | Direct function call |
| 284 | `0x7b2ef0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7b2ef0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7b2ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7b2ef0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7b2ef4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7b2ef4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7b2efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 291 | `0x7b2f04` | **CBRANCH** | `` | `(ram, 0x7b2f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 292 | `0x7b2f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 293 | `0x7b2f08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7b2f08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7b2f0c` | **BRANCH** | `` | `(ram, 0x7b2f14, 1)` | Unconditional jump to target address |
| 296 | `0x7b2f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 297 | `0x7b2f10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7b2f10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7b2f14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7b2f14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7b2f24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 302 | `0x7b2f24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 303 | `0x7b2f24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 304 | `0x7b2f24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 305 | `0x7b2f24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 306 | `0x7b2f24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTarget | (register, 0x4008, 8) | ? | — | 598 | 598 | 0 |
| local_40 | (register, 0x4048, 8) | ? | — | 1988 | 2187 | 199 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1988 | 1989 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1989 | 1990 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1990 | 1991 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1991 | 1991 | 0 |
| bUseFiringRate | (register, 0x4018, 1) | ? | — | 47 | 47 | 0 |
| iType | (register, 0x4010, 4) | ? | — | 56 | 865 | 809 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 202 | 2186 | 1984 |
| this_00 | (register, 0x4000, 8) | ? | — | 632 | 640 | 8 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 396 | 1336 | 940 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 696 | 1336 | 640 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 1336 | 2142 | 806 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 708 | 1336 | 628 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 763 | 1336 | 573 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 798 | 1336 | 538 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 807 | 1336 | 529 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 815 | 1336 | 521 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 1340 | 2122 | 782 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 1340 | 2199 | 859 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 1340 | 2083 | 743 |
| fVar11 | (unique, 0x100000d0, 4) | ? | — | 565 | 1953 | 1388 |
| fVar11 | (unique, 0x10000446, 4) | ? | — | 1931 | 2194 | 263 |
| fVar11 | (unique, 0x1000044a, 4) | ? | — | 1931 | 2195 | 264 |
| fVar11 | (unique, 0x1000044e, 4) | ? | — | 1931 | 2196 | 265 |
| fVar11 | (unique, 0x10000452, 4) | ? | — | 1953 | 2197 | 244 |
| fVar11 | (unique, 0x10000456, 4) | ? | — | 1953 | 2198 | 245 |
| fVar11 | (register, 0x5000, 4) | ? | — | 174 | 1426 | 1252 |
| fVar11 | (register, 0x5000, 4) | ? | — | 119 | 1426 | 1307 |
| fVar11 | (register, 0x5000, 4) | ? | — | 887 | 1426 | 539 |
| fVar11 | (register, 0x5000, 4) | ? | — | 119 | 2200 | 2081 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 490 | 2197 | 1707 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 261 | 1931 | 1670 |
| pp_Var10 | (register, 0x4060, 8) | ? | — | 253 | 2206 | 1953 |
| fVar12 | (register, 0x5000, 4) | ? | — | 241 | 570 | 329 |
| fVar12 | (register, 0x5020, 4) | ? | — | 174 | 1465 | 1291 |
| fVar12 | (register, 0x5020, 4) | ? | — | 168 | 1465 | 1297 |
| fVar12 | (register, 0x5020, 4) | ? | — | 823 | 1465 | 642 |
| fVar12 | (register, 0x5020, 4) | ? | — | 831 | 1465 | 634 |
| fVar12 | (register, 0x5020, 4) | ? | — | 882 | 1465 | 583 |
| vecInitialPosition | (VARIABLE, 0x0, 12) | ? | — | 598 | 915 | 317 |
| fVar14 | (register, 0x5040, 4) | ? | — | 255 | 580 | 325 |
| fVar13 | (register, 0x5020, 4) | ? | — | 247 | 575 | 328 |
| fVar16 | (register, 0x5080, 4) | ? | — | 569 | 1578 | 1009 |
| fVar16 | (register, 0x5080, 4) | ? | — | 385 | 1578 | 1193 |
| fVar16 | (register, 0x5080, 4) | ? | — | 414 | 1578 | 1164 |
| fVar16 | (register, 0x5080, 4) | ? | — | 749 | 1578 | 829 |
| fVar16 | (register, 0x5080, 4) | ? | — | 273 | 1923 | 1650 |
| fVar15 | (register, 0x5060, 4) | ? | — | 567 | 1538 | 971 |
| fVar15 | (register, 0x5060, 4) | ? | — | 379 | 1538 | 1159 |
| fVar15 | (register, 0x5060, 4) | ? | — | 408 | 1538 | 1130 |
| fVar15 | (register, 0x5060, 4) | ? | — | 743 | 1538 | 795 |
| fVar15 | (register, 0x5060, 4) | ? | — | 267 | 1919 | 1652 |
| fVar18 | (register, 0x5200, 4) | ? | — | 430 | 512 | 82 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 549 | 1680 | 1131 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 520 | 1680 | 1160 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 534 | 1680 | 1146 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 424 | 517 | 93 |
| fVar19 | (register, 0x5260, 4) | ? | — | 436 | 519 | 83 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 69 | 1064 | 995 |
| puVar1 | (unique, 0x10000436, 8) | ? | — | 1064 | 2192 | 1128 |
| puVar1 | (unique, 0x1000043e, 8) | ? | — | 1064 | 2193 | 1129 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 613 | 626 | 13 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1062 | 2095 | 1033 |
| pCVar2 | (unique, 0x10000426, 8) | ? | — | 1062 | 2190 | 1128 |
| pCVar2 | (unique, 0x1000042e, 8) | ? | — | 1062 | 2191 | 1129 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 900 | 1966 | 1066 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 126 | 1966 | 1840 |
| sVar5 | (unique, 0x100000dd, 2) | ? | — | 206 | 1966 | 1760 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 420 | 1968 | 1548 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 632 | 1958 | 1326 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 1957 | 1958 | 1 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 1958 | 1959 | 1 |
| bVar6 | (register, 0x108, 1) | ? | — | 443 | 2045 | 1602 |
| bVar6 | (register, 0x4000, 1) | ? | — | 604 | 609 | 5 |
| this | (register, 0x4000, 8) | ? | — | 2072 | 2208 | 136 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTarget | CEntity * | 1 |
| bUseFiringRate | bool | 1 |
| iType | eOrdnanceType | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar9 | (register, 0x4050, 8) | 0x7b2e08 | PTRSUB@0x7b2e08, PTRSUB@0x7b2e08, PTRSUB@0x7b2e0c |
| pCVar8 | (register, 0x4050, 8) | 0x7b2c64 | PTRSUB@0x7b2c64 |
| fVar11 | (unique, 0x100000d0, 4) | 0x7b2e50 | FLOAT_ADD@0x7b2e7c |
| fVar11 | (register, 0x5000, 4) | 0x7b2c80 | FLOAT_DIV@0x7b2ce8 |
| fVar11 | (register, 0x50a0, 4) | 0x7b2e10 | FLOAT_NEG@0x7b2e40, COPY@0x7b2e4c |
| fVar12 | (register, 0x5020, 4) | 0x7b2ce8 | FLOAT_DIV@0x7b2ce8 |
| fVar16 | (register, 0x5080, 4) | 0x7b2e10 | FLOAT_ADD@0x7b2e84 |
| fVar15 | (register, 0x5060, 4) | 0x7b2e10 | FLOAT_ADD@0x7b2e80 |
| fVar17 | (register, 0x50c0, 4) | 0x7b2e64 | FLOAT_MULT@0x7b2e70, FLOAT_MULT@0x7b2e74, FLOAT_MULT@0x7b2e78 |
| puVar1 | (unique, 0x3b500, 8) | 0x7b2c34 | LOAD@0x7b2c38 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7b2d1c | PTRSUB@0x7b2d20, PTRSUB@0x7b2d20, PTRSUB@0x7b2d28 |
| sVar5 | (unique, 0x100000dd, 2) | 0x7b2cfc | INT_SEXT@0x7b2d08, INT_SLESS@0x7b2d58, INT_EQUAL@0x7b2d90, INT_EQUAL@0x7b2d98, INT_EQUA... |
| nPadNumber | (register, 0x4000, 4) | 0x7b2ee0 | CALL@0x7b2ee0 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 212

## Decompiler AST

Nodes: 673 | Edges: 672

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b2bf8 | — |
| block_1 | BlockNode | B1 | 0x7b2c58 | — |
| block_2 | BlockNode | B2 | 0x7b2c24 | — |
| block_3 | BlockNode | B3 | 0x7b2c34 | — |
| block_4 | BlockNode | B4 | 0x7b2c34 | — |
| block_5 | BlockNode | B5 | 0x7b2c60 | — |
| block_6 | BlockNode | B6 | 0x7b2c48 | — |
| block_7 | BlockNode | B7 | 0x7b2c50 | — |
| block_8 | BlockNode | B8 | 0x7b2c64 | — |
| block_9 | BlockNode | B9 | 0x7b2c7c | — |
| block_10 | BlockNode | B10 | 0x7b2c80 | — |
| block_11 | BlockNode | B11 | 0x7b2cac | — |
| block_12 | BlockNode | B12 | 0x7b2cd4 | — |
| block_13 | BlockNode | B13 | 0x7b2cb4 | — |
| block_14 | BlockNode | B14 | 0x7b2c90 | — |
| block_15 | BlockNode | B15 | 0x7b2cc8 | — |
| block_16 | BlockNode | B16 | 0x7b2c98 | — |
| block_17 | BlockNode | B17 | 0x7b2ca0 | — |
| block_18 | BlockNode | B18 | 0x7b2cbc | — |
| block_19 | BlockNode | B19 | 0x7b2ce8 | — |
| block_20 | BlockNode | B20 | 0x7b2f14 | — |
| block_21 | BlockNode | B21 | 0x7b2cfc | — |
| block_22 | BlockNode | B22 | 0x7b2d1c | — |
| block_23 | BlockNode | B23 | 0x7b2d1c | — |
| block_24 | BlockNode | B24 | 0x7b2d3c | — |
| block_25 | BlockNode | B25 | 0x7b2d44 | — |
| block_26 | BlockNode | B26 | 0x7b2d4c | — |
| block_27 | BlockNode | B27 | 0x7b2d90 | — |
| block_28 | BlockNode | B28 | 0x7b2dc8 | — |
| block_29 | BlockNode | B29 | 0x7b2d98 | — |
| block_30 | BlockNode | B30 | 0x7b2de0 | — |
| block_31 | BlockNode | B31 | 0x7b2e00 | — |
| block_32 | BlockNode | B32 | 0x7b2de8 | — |
| block_33 | BlockNode | B33 | 0x7b2df4 | — |
| block_34 | BlockNode | B34 | 0x7b2da0 | — |
| block_35 | BlockNode | B35 | 0x7b2db0 | — |
| block_36 | BlockNode | B36 | 0x7b2d5c | — |
| block_37 | BlockNode | B37 | 0x7b2dbc | — |
| block_38 | BlockNode | B38 | 0x7b2d64 | — |
| block_39 | BlockNode | B39 | 0x7b2dd4 | — |
| block_40 | BlockNode | B40 | 0x7b2d6c | — |
| block_41 | BlockNode | B41 | 0x7b2d7c | — |
| block_42 | BlockNode | B42 | 0x7b2e08 | — |
| block_43 | BlockNode | B43 | 0x7b2e10 | — |
| block_44 | BlockNode | B44 | 0x7b2e4c | — |
| block_45 | BlockNode | B45 | 0x7b2e50 | — |
| block_46 | BlockNode | B46 | 0x7b2e60 | — |
| block_47 | BlockNode | B47 | 0x7b2e64 | — |
| block_48 | BlockNode | B48 | 0x7b2eb8 | — |
| block_49 | BlockNode | B49 | 0x7b2ec0 | — |
| block_50 | BlockNode | B50 | 0x7b2edc | — |
| block_51 | BlockNode | B51 | 0x7b2ed0 | — |
| block_52 | BlockNode | B52 | 0x7b2ed4 | — |
| block_53 | BlockNode | B53 | 0x7b2ee0 | — |
| block_54 | BlockNode | B54 | 0x7b2ef4 | — |
| block_55 | BlockNode | B55 | 0x7b2f10 | — |
| block_56 | BlockNode | B56 | 0x7b2f08 | — |
| block_57 | BlockNode | B57 | 0x7b2f14 | — |
| stmt_0 | StmtNode | assignment | 0x7b2bf8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b2c18 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x688, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b2c1c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68c, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7b2c20 | 3 |
| expr_7 | ExprNode | None (ram, 0x7b2c58, 1), (register, 0x4018, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b2c2c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | load | 0x7b2c30 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b2c30 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7b2c34 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b2c34 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000436, 8), (unique, 0x1000043e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b2c34 | 9 |
| expr_19 | ExprNode | (unique, 0x10000436, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b2c34 | 10 |
| expr_21 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7b2c38 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b2c40 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7b2c44 | 13 |
| expr_27 | ExprNode | None (ram, 0x7b2c60, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b2c48 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7b2c4c | 15 |
| expr_31 | ExprNode | None (ram, 0x7b2c7c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b2c50 | 16 |
| expr_33 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_34 | StmtNode | assignment | 0x7b2c50 | 17 |
| expr_35 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x4c0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b2c50 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7b2c54 | 19 |
| expr_39 | ExprNode | None (ram, 0x7b2c64, 1) | — | — |
| stmt_40 | StmtNode | load | 0x7b2c58 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b2c58 | 21 |
| expr_43 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b2c58 | 22 |
| expr_45 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b2c58 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000028c, 8), (const, 0x32, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7b2c5c | 24 |
| expr_49 | ExprNode | None (ram, 0x7b2cfc, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b2c60 | 25 |
| expr_51 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_52 | StmtNode | assignment | 0x7b2c60 | 26 |
| expr_53 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0x4c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b2c60 | 27 |
| expr_55 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000166, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b2c60 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000045a, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7b2c64 | 29 |
| expr_59 | ExprNode | (unique, 0x10000414, 2) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b2c64 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b2c64 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b2c64 | 32 |
| expr_65 | ExprNode | (unique, 0x10000176, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b2c64 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 1) (unique, 0x10000414, 2), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x7b2c70 | 34 |
| expr_69 | ExprNode | (unique, 0x10000462, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b2c70 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x10000462, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b2c74 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d800000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7b2c78 | 37 |
| expr_75 | ExprNode | None (ram, 0x7b2c80, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b2c7c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7b2c80 | 39 |
| expr_79 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b2c80 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b2c80 | 41 |
| expr_83 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b2c80 | 42 |
| expr_85 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b2c80 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002a4, 8), (const, 0x32, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b2c8c | 44 |
| expr_89 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x7b2c8c | 45 |
| expr_91 | ExprNode | None (ram, 0x7b2cac, 1), (unique, 0x2800, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b2c90 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1a9, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x7b2c94 | 47 |
| expr_95 | ExprNode | None (ram, 0x7b2cc8, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b2c98 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bf, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x7b2c9c | 49 |
| expr_99 | ExprNode | None (ram, 0x7b2cbc, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b2ca4 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x43af0000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7b2ca8 | 51 |
| expr_103 | ExprNode | None (ram, 0x7b2ce8, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b2cac | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x7b2cb0 | 53 |
| expr_107 | ExprNode | None (ram, 0x7b2cd4, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b2cb4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x7b2cb8 | 55 |
| expr_111 | ExprNode | None (ram, 0x7b2ca0, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b2cc0 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x447a0000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x7b2cc4 | 57 |
| expr_115 | ExprNode | None (ram, 0x7b2ce8, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b2ccc | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x43fa0000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7b2cd0 | 59 |
| expr_119 | ExprNode | None (ram, 0x7b2ce8, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b2cd4 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b2cdc | 61 |
| expr_123 | ExprNode | (register, 0x4060, 8) (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b2ce4 | 62 |
| expr_125 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b2ce4 | 63 |
| expr_127 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000106, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_128 | StmtNode | load | 0x7b2ce4 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000466, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b2ce4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0x8623c0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b2ce4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000466, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b2ce8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b2ce8 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_138 | StmtNode | assignment | 0x7b2cec | 69 |
| expr_139 | ExprNode | (register, 0x4060, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b2cf0 | 70 |
| expr_141 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b2cf8 | 71 |
| expr_143 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7b2cf8 | 72 |
| expr_145 | ExprNode | None (ram, 0x7b2f14, 1), (unique, 0x2000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b2cfc | 73 |
| expr_147 | ExprNode | (unique, 0x100000dd, 2) (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_148 | StmtNode | load | 0x7b2d00 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b2d00 | 75 |
| expr_151 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b2d00 | 76 |
| expr_153 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b2d00 | 77 |
| expr_155 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b2d00 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037a, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b2d08 | 79 |
| expr_159 | ExprNode | (register, 0x4060, 8) (unique, 0x100000dd, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b2d0c | 80 |
| expr_161 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b2d0c | 81 |
| expr_163 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b2d0c | 82 |
| expr_165 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b2d0c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000038a, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b2d10 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x7b2d14 | 85 |
| expr_171 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b2d14 | 86 |
| expr_173 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b2d14 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010e, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x7b2d18 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x7b2d1c | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b2d1c | 90 |
| expr_181 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000426, 8), (unique, 0x1000042e, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b2d1c | 91 |
| expr_183 | ExprNode | (unique, 0x10000426, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b2d1c | 92 |
| expr_185 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x1000046e, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b2d1c | 93 |
| expr_187 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7b2d20 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000039a, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7b2d20 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b2d20 | 96 |
| expr_193 | ExprNode | (unique, 0x100001be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b2d20 | 97 |
| expr_195 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b2d20 | 98 |
| expr_197 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b2d20 | 99 |
| expr_199 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b2d20 | 100 |
| expr_201 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x100002d4, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b2d20 | 101 |
| expr_203 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002dc, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7b2d24 | 102 |
| expr_205 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100002f4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b2d24 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b2d24 | 104 |
| expr_209 | ExprNode | (unique, 0x100002f4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7b2d28 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b2d28 | 106 |
| expr_213 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b2d28 | 107 |
| expr_215 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b2d28 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fc, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b2d2c | 109 |
| expr_219 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x10000476, 8), (const, 0x9c, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7b2d2c | 110 |
| expr_221 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7b2d2c | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000486, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b2d2c | 112 |
| expr_225 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4060, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b2d2c | 113 |
| expr_227 | ExprNode | (unique, 0x10000476, 8) (register, 0x4060, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b2d2c | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000047e, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b2d2c | 115 |
| expr_231 | ExprNode | (unique, 0x10000486, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b2d30 | 116 |
| expr_233 | ExprNode | (unique, 0x10000496, 8) (unique, 0x1000048e, 8), (const, 0xa4, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7b2d30 | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b2d30 | 118 |
| expr_237 | ExprNode | (unique, 0x1000048e, 8) (register, 0x4060, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b2d30 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000496, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b2d34 | 120 |
| expr_241 | ExprNode | (register, 0x101, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x7b2d38 | 121 |
| expr_243 | ExprNode | None (ram, 0x7b2d88, 1), (register, 0x101, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b2d3c | 122 |
| expr_245 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x7b2d40 | 123 |
| expr_247 | ExprNode | None (ram, 0x7b2d88, 1), (register, 0x101, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b2d44 | 124 |
| expr_249 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x7b2d48 | 125 |
| expr_251 | ExprNode | None (ram, 0x7b2d88, 1), (register, 0x101, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b2d54 | 126 |
| expr_253 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b2d54 | 127 |
| expr_255 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b2d58 | 128 |
| expr_257 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000dd, 2), (const, 0x1dc, 2) | — | — |
| stmt_258 | StmtNode | branch | 0x7b2d58 | 129 |
| expr_259 | ExprNode | None (ram, 0x7b2d90, 1), (unique, 0x2800, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b2d5c | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x100000dd, 2), (const, 0x1a9, 2) | — | — |
| stmt_262 | StmtNode | branch | 0x7b2d60 | 131 |
| expr_263 | ExprNode | None (ram, 0x7b2dbc, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b2d64 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x100000dd, 2), (const, 0x1bf, 2) | — | — |
| stmt_266 | StmtNode | branch | 0x7b2d68 | 133 |
| expr_267 | ExprNode | None (ram, 0x7b2dd4, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b2d6c | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x100000dd, 2), (const, 0x1d0, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b2d70 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b2d74 | 136 |
| expr_273 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x7b2d78 | 137 |
| expr_275 | ExprNode | None (ram, 0x7b2e10, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b2d78 | 138 |
| expr_277 | ExprNode | (unique, 0x10000446, 4) (register, 0x50a0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b2d80 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xdb33d0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x7b2d84 | 140 |
| expr_281 | ExprNode | None (ram, 0x7b2e08, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b2d90 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x100000dd, 2), (const, 0x1dc, 2) | — | — |
| stmt_284 | StmtNode | branch | 0x7b2d94 | 142 |
| expr_285 | ExprNode | None (ram, 0x7b2dc8, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b2d98 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x100000dd, 2), (const, 0x208, 2) | — | — |
| stmt_288 | StmtNode | branch | 0x7b2d9c | 144 |
| expr_289 | ExprNode | None (ram, 0x7b2de0, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b2da0 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x100000dd, 2), (const, 0x240, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b2da4 | 146 |
| expr_293 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b2da8 | 147 |
| expr_295 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x7b2dac | 148 |
| expr_297 | ExprNode | None (ram, 0x7b2e10, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b2dac | 149 |
| expr_299 | ExprNode | (unique, 0x1000044e, 4) (register, 0x50a0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b2db4 | 150 |
| expr_301 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdb33c4, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x7b2db8 | 151 |
| expr_303 | ExprNode | None (ram, 0x7b2e08, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b2dc0 | 152 |
| expr_305 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdb3388, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x7b2dc4 | 153 |
| expr_307 | ExprNode | None (ram, 0x7b2e08, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b2dcc | 154 |
| expr_309 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdb33a0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x7b2dd0 | 155 |
| expr_311 | ExprNode | None (ram, 0x7b2e08, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b2dd8 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xdb3394, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x7b2ddc | 157 |
| expr_315 | ExprNode | None (ram, 0x7b2e08, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b2de0 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x7b2de4 | 159 |
| expr_319 | ExprNode | None (ram, 0x7b2e00, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b2de8 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x7b2df0 | 161 |
| expr_323 | ExprNode | None (ram, 0x7b2e10, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b2df8 | 162 |
| expr_325 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdb33ac, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x7b2dfc | 163 |
| expr_327 | ExprNode | None (ram, 0x7b2e08, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b2e04 | 164 |
| expr_329 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdb33b8, 8) | — | — |
| stmt_330 | StmtNode | load | 0x7b2e08 | 165 |
| expr_331 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100003ba, 8) | — | — |
| stmt_332 | StmtNode | load | 0x7b2e08 | 166 |
| expr_333 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b2e08 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_336 | StmtNode | assignment | 0x7b2e08 | 168 |
| expr_337 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b2e08 | 169 |
| expr_339 | ExprNode | (unique, 0x10000314, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b2e08 | 170 |
| expr_341 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b2e08 | 171 |
| expr_343 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000314, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | load | 0x7b2e0c | 172 |
| expr_345 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b2e0c | 173 |
| expr_347 | ExprNode | (unique, 0x10000324, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b2e0c | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000324, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b2e0c | 175 |
| expr_351 | ExprNode | (unique, 0x1000044a, 4) (register, 0x50a0, 4) | — | — |
| stmt_352 | StmtNode | load | 0x7b2e10 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b2e10 | 177 |
| expr_355 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_356 | StmtNode | assignment | 0x7b2e10 | 178 |
| expr_357 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_358 | StmtNode | assignment | 0x7b2e10 | 179 |
| expr_359 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000446, 4), (unique, 0x1000044a, 4), (uniq... | — | — |
| stmt_360 | StmtNode | assignment | 0x7b2e10 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61b, 8) | — | — |
| stmt_362 | StmtNode | load | 0x7b2e18 | 181 |
| expr_363 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000334, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7b2e18 | 182 |
| expr_365 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b2e18 | 183 |
| expr_367 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b2e18 | 184 |
| expr_369 | ExprNode | (unique, 0x1000020e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7b2e18 | 185 |
| expr_371 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b2e18 | 186 |
| expr_373 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b2e18 | 187 |
| expr_375 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001fe, 8), (const, 0x68, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b2e18 | 188 |
| expr_377 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000216, 8), (const, 0x68, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b2e18 | 189 |
| expr_379 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b2e18 | 190 |
| expr_381 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003d2, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | load | 0x7b2e1c | 191 |
| expr_383 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b2e1c | 192 |
| expr_385 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b2e1c | 193 |
| expr_387 | ExprNode | (unique, 0x10000354, 8) (unique, 0x10000226, 8), (const, 0x68, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b2e1c | 194 |
| expr_389 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x10000354, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b2e1c | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e2, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b2e20 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x100000df, 1), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b2e20 | 197 |
| expr_395 | ExprNode | (unique, 0x100000df, 1) (unique, 0x4a100, 1), (const, 0xc, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b2e2c | 198 |
| expr_397 | ExprNode | (unique, 0x100000f5, 1) (register, 0x108, 1), (const, 0x2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b2e2c | 199 |
| expr_399 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b2e2c | 200 |
| expr_401 | ExprNode | (unique, 0x100000f1, 1) (unique, 0x100000f4, 1), (unique, 0x100000f5, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b2e2c | 201 |
| expr_403 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000f0, 1), (unique, 0x100000f1, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b2e2c | 202 |
| expr_405 | ExprNode | (unique, 0x100000f4, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_406 | StmtNode | store | 0x7b2e30 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b2e30 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d6, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b2e30 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1d6, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b2e30 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61b, 8) | — | — |
| stmt_414 | StmtNode | load | 0x7b2e34 | 207 |
| expr_415 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_416 | StmtNode | load | 0x7b2e34 | 208 |
| expr_417 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b2e34 | 209 |
| expr_419 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b2e34 | 210 |
| expr_421 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_422 | StmtNode | load | 0x7b2e38 | 211 |
| expr_423 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b2e38 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b2e40 | 213 |
| expr_427 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4) | — | — |
| stmt_428 | StmtNode | load | 0x7b2e44 | 214 |
| expr_429 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7b2e44 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x7b2e4c | 216 |
| expr_433 | ExprNode | None (ram, 0x7b2e50, 1), (unique, 0x10000102, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b2e4c | 217 |
| expr_435 | ExprNode | (unique, 0x10000102, 1) (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7b2e4c | 218 |
| expr_437 | ExprNode | (unique, 0x10000452, 4) (register, 0x50a0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7b2e4c | 219 |
| expr_439 | ExprNode | (unique, 0x10000456, 4) (register, 0x50c0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7b2e50 | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b2bf8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7b2c18 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x688, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x688, 8) | inferred |
| 2 | 0x7b2c1c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68c, 8) | inferred |
| 3 | 0x7b2c20 | if ((register, 0x4018, 1)) goto (ram, 0x7b2c58, 1) |  | (ram, 0x7b2c58, 1), (register, 0x4018, 1) | inferred |
| 4 | 0x7b2c2c | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 5 | 0x7b2c30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7b2c30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 7 | 0x7b2c34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7b2c34 | (unique, 0x3b500, 8) = phi((unique, 0x10000436, 8), (unique, 0x1000043e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000436, 8), (unique, 0x1000043e, 8) | inferred |
| 9 | 0x7b2c34 | (unique, 0x10000436, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000436, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x7b2c34 | (unique, 0x1000043e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000043e, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x7b2c38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 12 | 0x7b2c40 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 13 | 0x7b2c44 | if ((register, 0x108, 1)) goto (ram, 0x7b2c60, 1) |  | (ram, 0x7b2c60, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7b2c48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 15 | 0x7b2c4c | if ((register, 0x108, 1)) goto (ram, 0x7b2c7c, 1) |  | (ram, 0x7b2c7c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7b2c50 | (unique, 0x10000136, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 17 | 0x7b2c50 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x4c0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x4c0, 8) | inferred |
| 18 | 0x7b2c50 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7b2c54 | branch((ram, 0x7b2c64, 1)) |  | (ram, 0x7b2c64, 1) | inferred |
| 20 | 0x7b2c58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x7b2c58 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7b2c58 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7b2c58 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028c, 8), (const, 0x32, 8) | inferred |
| 24 | 0x7b2c5c | branch((ram, 0x7b2cfc, 1)) |  | (ram, 0x7b2cfc, 1) | inferred |
| 25 | 0x7b2c60 | (unique, 0x1000015e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 26 | 0x7b2c60 | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x4c0, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0x4c0, 8) | inferred |
| 27 | 0x7b2c60 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x40, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000166, 8), (const, 0x40, 8) | inferred |
| 28 | 0x7b2c60 | (unique, 0x23700, 8) = cast((unique, 0x1000045a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045a, 8) | inferred |
| 29 | 0x7b2c64 | (unique, 0x10000414, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000414, 2) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 30 | 0x7b2c64 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x7b2c64 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 32 | 0x7b2c64 | (unique, 0x10000176, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7b2c64 | (register, 0x5000, 1) = subpiece((unique, 0x10000414, 2), (const, 0x0, 4)) | (register, 0x5000, 1) | (unique, 0x10000414, 2), (const, 0x0, 4) | inferred |
| 34 | 0x7b2c70 | (unique, 0x10000462, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000462, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7b2c70 | (register, 0x5000, 4) = cast((unique, 0x10000462, 4)) | (register, 0x5000, 4) | (unique, 0x10000462, 4) | inferred |
| 36 | 0x7b2c74 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 37 | 0x7b2c78 | branch((ram, 0x7b2c80, 1)) |  | (ram, 0x7b2c80, 1) | inferred |
| 38 | 0x7b2c7c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 39 | 0x7b2c80 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x7b2c80 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x7b2c80 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7b2c80 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7b2c80 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a4, 8), (const, 0x32, 8) | inferred |
| 44 | 0x7b2c8c | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 45 | 0x7b2c8c | if ((unique, 0x2800, 1)) goto (ram, 0x7b2cac, 1) |  | (ram, 0x7b2cac, 1), (unique, 0x2800, 1) | inferred |
| 46 | 0x7b2c90 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a9, 2) | inferred |
| 47 | 0x7b2c94 | if ((register, 0x108, 1)) goto (ram, 0x7b2cc8, 1) |  | (ram, 0x7b2cc8, 1), (register, 0x108, 1) | inferred |
| 48 | 0x7b2c98 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 49 | 0x7b2c9c | if ((register, 0x108, 1)) goto (ram, 0x7b2cbc, 1) |  | (ram, 0x7b2cbc, 1), (register, 0x108, 1) | inferred |
| 50 | 0x7b2ca4 | (register, 0x5020, 4) = copy((const, 0x43af0000, 4)) | (register, 0x5020, 4) | (const, 0x43af0000, 4) | inferred |
| 51 | 0x7b2ca8 | branch((ram, 0x7b2ce8, 1)) |  | (ram, 0x7b2ce8, 1) | inferred |
| 52 | 0x7b2cac | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 53 | 0x7b2cb0 | if ((register, 0x108, 1)) goto (ram, 0x7b2cd4, 1) |  | (ram, 0x7b2cd4, 1), (register, 0x108, 1) | inferred |
| 54 | 0x7b2cb4 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 55 | 0x7b2cb8 | if ((register, 0x108, 1)) goto (ram, 0x7b2ca0, 1) |  | (ram, 0x7b2ca0, 1), (register, 0x108, 1) | inferred |
| 56 | 0x7b2cc0 | (register, 0x5020, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5020, 4) | (const, 0x447a0000, 4) | inferred |
| 57 | 0x7b2cc4 | branch((ram, 0x7b2ce8, 1)) |  | (ram, 0x7b2ce8, 1) | inferred |
| 58 | 0x7b2ccc | (register, 0x5020, 4) = copy((const, 0x43fa0000, 4)) | (register, 0x5020, 4) | (const, 0x43fa0000, 4) | inferred |
| 59 | 0x7b2cd0 | branch((ram, 0x7b2ce8, 1)) |  | (ram, 0x7b2ce8, 1) | inferred |
| 60 | 0x7b2cd4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 61 | 0x7b2cdc | (register, 0x4060, 8) = int_zext((register, 0x108, 1)) | (register, 0x4060, 8) | (register, 0x108, 1) | inferred |
| 62 | 0x7b2ce4 | (unique, 0x1a5400, 8) = int_mult((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 63 | 0x7b2ce4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000106, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000106, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 64 | 0x7b2ce4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000466, 8) | exact |
| 65 | 0x7b2ce4 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0x8623c0, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0x8623c0, 8) | inferred |
| 66 | 0x7b2ce4 | (unique, 0x10000466, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000466, 8) | (unique, 0x1a5600, 8) | inferred |
| 67 | 0x7b2ce8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x7b2ce8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 69 | 0x7b2cec | (register, 0x4060, 4) = trunc((register, 0x5000, 4)) | (register, 0x4060, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x7b2cf0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4060, 4) | exact |
| 71 | 0x7b2cf8 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 72 | 0x7b2cf8 | if ((unique, 0x2000, 1)) goto (ram, 0x7b2f14, 1) |  | (ram, 0x7b2f14, 1), (unique, 0x2000, 1) | inferred |
| 73 | 0x7b2cfc | (unique, 0x100000dd, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (unique, 0x100000dd, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 74 | 0x7b2d00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x7b2d00 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7b2d00 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7b2d00 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7b2d00 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037a, 8), (const, 0x18, 8) | inferred |
| 79 | 0x7b2d08 | (register, 0x4060, 8) = int_sext((unique, 0x100000dd, 2)) | (register, 0x4060, 8) | (unique, 0x100000dd, 2) | inferred |
| 80 | 0x7b2d0c | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7b2d0c | (unique, 0x100002c4, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7b2d0c | (unique, 0x1000038a, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7b2d0c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038a, 8), (const, 0x8, 8) | inferred |
| 84 | 0x7b2d10 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7b2d14 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x7b2d14 | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 87 | 0x7b2d14 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010e, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010e, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 88 | 0x7b2d18 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 89 | 0x7b2d1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 90 | 0x7b2d1c | (unique, 0x3b500, 8) = phi((unique, 0x10000426, 8), (unique, 0x1000042e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000426, 8), (unique, 0x1000042e, 8) | inferred |
| 91 | 0x7b2d1c | (unique, 0x10000426, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000426, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x7b2d1c | (unique, 0x1000042e, 8) = copy((unique, 0x1000046e, 8)) | (unique, 0x1000042e, 8) | (unique, 0x1000046e, 8) | inferred |
| 93 | 0x7b2d1c | (unique, 0x1000046e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000046e, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x7b2d20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000039a, 8) | exact |
| 95 | 0x7b2d20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 96 | 0x7b2d20 | (unique, 0x100001be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7b2d20 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7b2d20 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7b2d20 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7b2d20 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7b2d20 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002dc, 8), (const, 0x4, 8) | inferred |
| 102 | 0x7b2d24 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100002f4, 8) | exact |
| 103 | 0x7b2d24 | (unique, 0xc200, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 104 | 0x7b2d24 | (unique, 0x100002f4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7b2d28 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x7b2d28 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7b2d28 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7b2d28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fc, 8), (const, 0x8, 8) | inferred |
| 109 | 0x7b2d2c | (unique, 0x1000047e, 8) = (unique, 0x10000476, 8) + (const, 0x9c, 8) | (unique, 0x1000047e, 8) | (unique, 0x10000476, 8), (const, 0x9c, 8) | exact |
| 110 | 0x7b2d2c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 111 | 0x7b2d2c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000486, 8) | exact |
| 112 | 0x7b2d2c | (unique, 0x1a2300, 8) = ptradd((register, 0x4060, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4060, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 113 | 0x7b2d2c | (unique, 0x10000476, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000476, 8) | (register, 0x4060, 8) | inferred |
| 114 | 0x7b2d2c | (unique, 0xef00, 8) = cast((unique, 0x1000047e, 8)) | (unique, 0xef00, 8) | (unique, 0x1000047e, 8) | inferred |
| 115 | 0x7b2d2c | (unique, 0x10000486, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000486, 8) | (unique, 0x1a2300, 8) | inferred |
| 116 | 0x7b2d30 | (unique, 0x10000496, 8) = (unique, 0x1000048e, 8) + (const, 0xa4, 8) | (unique, 0x10000496, 8) | (unique, 0x1000048e, 8), (const, 0xa4, 8) | exact |
| 117 | 0x7b2d30 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x7b2d30 | (unique, 0x1000048e, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000048e, 8) | (register, 0x4060, 8) | inferred |
| 119 | 0x7b2d30 | (unique, 0xc000, 8) = cast((unique, 0x10000496, 8)) | (unique, 0xc000, 8) | (unique, 0x10000496, 8) | inferred |
| 120 | 0x7b2d34 | (register, 0x101, 1) = float_notequal((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 121 | 0x7b2d38 | if ((register, 0x101, 1)) goto (ram, 0x7b2d88, 1) |  | (ram, 0x7b2d88, 1), (register, 0x101, 1) | inferred |
| 122 | 0x7b2d3c | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 123 | 0x7b2d40 | if ((register, 0x101, 1)) goto (ram, 0x7b2d88, 1) |  | (ram, 0x7b2d88, 1), (register, 0x101, 1) | inferred |
| 124 | 0x7b2d44 | (register, 0x101, 1) = float_notequal((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 125 | 0x7b2d48 | if ((register, 0x101, 1)) goto (ram, 0x7b2d88, 1) |  | (ram, 0x7b2d88, 1), (register, 0x101, 1) | inferred |
| 126 | 0x7b2d54 | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x7b2d54 | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x7b2d58 | (unique, 0x2800, 1) = int_sless((unique, 0x100000dd, 2), (const, 0x1dc, 2)) | (unique, 0x2800, 1) | (unique, 0x100000dd, 2), (const, 0x1dc, 2) | inferred |
| 129 | 0x7b2d58 | if ((unique, 0x2800, 1)) goto (ram, 0x7b2d90, 1) |  | (ram, 0x7b2d90, 1), (unique, 0x2800, 1) | inferred |
| 130 | 0x7b2d5c | (register, 0x108, 1) = int_equal((unique, 0x100000dd, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x100000dd, 2), (const, 0x1a9, 2) | inferred |
| 131 | 0x7b2d60 | if ((register, 0x108, 1)) goto (ram, 0x7b2dbc, 1) |  | (ram, 0x7b2dbc, 1), (register, 0x108, 1) | inferred |
| 132 | 0x7b2d64 | (register, 0x108, 1) = int_equal((unique, 0x100000dd, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x100000dd, 2), (const, 0x1bf, 2) | inferred |
| 133 | 0x7b2d68 | if ((register, 0x108, 1)) goto (ram, 0x7b2dd4, 1) |  | (ram, 0x7b2dd4, 1), (register, 0x108, 1) | inferred |
| 134 | 0x7b2d6c | (register, 0x108, 1) = int_notequal((unique, 0x100000dd, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x100000dd, 2), (const, 0x1d0, 2) | inferred |
| 135 | 0x7b2d70 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x7b2d74 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x7b2d78 | if ((register, 0x108, 1)) goto (ram, 0x7b2e10, 1) |  | (ram, 0x7b2e10, 1), (register, 0x108, 1) | inferred |
| 138 | 0x7b2d78 | (unique, 0x10000446, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000446, 4) | (register, 0x50a0, 4) | inferred |
| 139 | 0x7b2d80 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33d0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xdb33d0, 8) | inferred |
| 140 | 0x7b2d84 | branch((ram, 0x7b2e08, 1)) |  | (ram, 0x7b2e08, 1) | inferred |
| 141 | 0x7b2d90 | (register, 0x108, 1) = int_equal((unique, 0x100000dd, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x100000dd, 2), (const, 0x1dc, 2) | inferred |
| 142 | 0x7b2d94 | if ((register, 0x108, 1)) goto (ram, 0x7b2dc8, 1) |  | (ram, 0x7b2dc8, 1), (register, 0x108, 1) | inferred |
| 143 | 0x7b2d98 | (register, 0x108, 1) = int_equal((unique, 0x100000dd, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x100000dd, 2), (const, 0x208, 2) | inferred |
| 144 | 0x7b2d9c | if ((register, 0x108, 1)) goto (ram, 0x7b2de0, 1) |  | (ram, 0x7b2de0, 1), (register, 0x108, 1) | inferred |
| 145 | 0x7b2da0 | (register, 0x108, 1) = int_equal((unique, 0x100000dd, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x100000dd, 2), (const, 0x240, 2) | inferred |
| 146 | 0x7b2da4 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 147 | 0x7b2da8 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x7b2dac | if ((register, 0x108, 1)) goto (ram, 0x7b2e10, 1) |  | (ram, 0x7b2e10, 1), (register, 0x108, 1) | inferred |
| 149 | 0x7b2dac | (unique, 0x1000044e, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000044e, 4) | (register, 0x50a0, 4) | inferred |
| 150 | 0x7b2db4 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33c4, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdb33c4, 8) | inferred |
| 151 | 0x7b2db8 | branch((ram, 0x7b2e08, 1)) |  | (ram, 0x7b2e08, 1) | inferred |
| 152 | 0x7b2dc0 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3388, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdb3388, 8) | inferred |
| 153 | 0x7b2dc4 | branch((ram, 0x7b2e08, 1)) |  | (ram, 0x7b2e08, 1) | inferred |
| 154 | 0x7b2dcc | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33a0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdb33a0, 8) | inferred |
| 155 | 0x7b2dd0 | branch((ram, 0x7b2e08, 1)) |  | (ram, 0x7b2e08, 1) | inferred |
| 156 | 0x7b2dd8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3394, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xdb3394, 8) | inferred |
| 157 | 0x7b2ddc | branch((ram, 0x7b2e08, 1)) |  | (ram, 0x7b2e08, 1) | inferred |
| 158 | 0x7b2de0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 159 | 0x7b2de4 | if ((register, 0x108, 1)) goto (ram, 0x7b2e00, 1) |  | (ram, 0x7b2e00, 1), (register, 0x108, 1) | inferred |
| 160 | 0x7b2de8 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 161 | 0x7b2df0 | if ((register, 0x108, 1)) goto (ram, 0x7b2e10, 1) |  | (ram, 0x7b2e10, 1), (register, 0x108, 1) | inferred |
| 162 | 0x7b2df8 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33ac, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdb33ac, 8) | inferred |
| 163 | 0x7b2dfc | branch((ram, 0x7b2e08, 1)) |  | (ram, 0x7b2e08, 1) | inferred |
| 164 | 0x7b2e04 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33b8, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdb33b8, 8) | inferred |
| 165 | 0x7b2e08 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100003ba, 8) | exact |
| 166 | 0x7b2e08 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 167 | 0x7b2e08 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8), ... | inferred |
| 168 | 0x7b2e08 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7b2e08 | (unique, 0x10000314, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7b2e08 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7b2e08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000314, 8), (const, 0x4, 8) | inferred |
| 172 | 0x7b2e0c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x7b2e0c | (unique, 0x10000324, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7b2e0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000324, 8), (const, 0x8, 8) | inferred |
| 175 | 0x7b2e0c | (unique, 0x1000044a, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000044a, 4) | (register, 0x50a0, 4) | inferred |
| 176 | 0x7b2e10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x7b2e10 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 178 | 0x7b2e10 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)... | inferred |
| 179 | 0x7b2e10 | (register, 0x50a0, 4) = phi((unique, 0x10000446, 4), (unique, 0x1000044a, 4), (unique, 0x1000044e, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (unique, 0x10000446, 4), (unique, 0x1000044a, 4), (unique, 0x100004... | inferred |
| 180 | 0x7b2e10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61b, 8) | inferred |
| 181 | 0x7b2e18 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000334, 8) | exact |
| 182 | 0x7b2e18 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 183 | 0x7b2e18 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7b2e18 | (unique, 0x1000020e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7b2e18 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7b2e18 | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7b2e18 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001fe, 8), (const, 0x68, 8) | inferred |
| 188 | 0x7b2e18 | (unique, 0x10000344, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x68, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000216, 8), (const, 0x68, 8) | inferred |
| 189 | 0x7b2e18 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7b2e18 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003d2, 8), (const, 0x4, 8) | inferred |
| 191 | 0x7b2e1c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x7b2e1c | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7b2e1c | (unique, 0x10000354, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x68, 8)) | (unique, 0x10000354, 8) | (unique, 0x10000226, 8), (const, 0x68, 8) | inferred |
| 194 | 0x7b2e1c | (unique, 0x100003e2, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x10000354, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7b2e1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 196 | 0x7b2e20 | (register, 0x108, 1) = int_equal((unique, 0x100000df, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x100000df, 1), (const, 0x0, 1) | inferred |
| 197 | 0x7b2e20 | (unique, 0x100000df, 1) = int_and((unique, 0x4a100, 1), (const, 0xc, 1)) | (unique, 0x100000df, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 198 | 0x7b2e2c | (unique, 0x100000f5, 1) = int_left((register, 0x108, 1), (const, 0x2, 4)) | (unique, 0x100000f5, 1) | (register, 0x108, 1), (const, 0x2, 4) | inferred |
| 199 | 0x7b2e2c | (unique, 0x100000f0, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x100000f0, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 200 | 0x7b2e2c | (unique, 0x100000f1, 1) = int_or((unique, 0x100000f4, 1), (unique, 0x100000f5, 1)) | (unique, 0x100000f1, 1) | (unique, 0x100000f4, 1), (unique, 0x100000f5, 1) | inferred |
| 201 | 0x7b2e2c | (unique, 0x74700, 1) = int_or((unique, 0x100000f0, 1), (unique, 0x100000f1, 1)) | (unique, 0x74700, 1) | (unique, 0x100000f0, 1), (unique, 0x100000f1, 1) | inferred |
| 202 | 0x7b2e2c | (unique, 0x100000f4, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x100000f4, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 203 | 0x7b2e30 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 204 | 0x7b2e30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d6, 4) | inferred |
| 205 | 0x7b2e30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d6, 4) | inferred |
| 206 | 0x7b2e30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61b, 8) | inferred |
| 207 | 0x7b2e34 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 208 | 0x7b2e34 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 209 | 0x7b2e34 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 210 | 0x7b2e34 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 211 | 0x7b2e38 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x7b2e38 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 213 | 0x7b2e40 | (register, 0x50c0, 4) = float_neg((register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4) | inferred |
| 214 | 0x7b2e44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x7b2e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 216 | 0x7b2e4c | if ((unique, 0x10000102, 1)) goto (ram, 0x7b2e50, 1) |  | (ram, 0x7b2e50, 1), (unique, 0x10000102, 1) | inferred |
| 217 | 0x7b2e4c | (unique, 0x10000102, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000102, 1) | (register, 0x108, 1) | inferred |
| 218 | 0x7b2e4c | (unique, 0x10000452, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000452, 4) | (register, 0x50a0, 4) | inferred |
| 219 | 0x7b2e4c | (unique, 0x10000456, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000456, 4) | (register, 0x50c0, 4) | inferred |
| 220 | 0x7b2e50 | (register, 0x50c0, 4) = float_mult((register, 0x5200, 4), (register, 0x5240, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x5240, 4) | inferred |
| 221 | 0x7b2e50 | (unique, 0x100000d0, 4) = phi((unique, 0x10000452, 4), (unique, 0x10000456, 4)) | (unique, 0x100000d0, 4) | (unique, 0x10000452, 4), (unique, 0x10000456, 4) | inferred |
| 222 | 0x7b2e54 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 223 | 0x7b2e54 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 224 | 0x7b2e58 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5260, 4) | inferred |
| 225 | 0x7b2e58 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x7b2e60 | (unique, 0x177b00, 1) = float_lessequal((register, 0x50c0, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 227 | 0x7b2e60 | if ((unique, 0x177b00, 1)) goto (ram, 0x7b2e64, 1) |  | (ram, 0x7b2e64, 1), (unique, 0x177b00, 1) | inferred |
| 228 | 0x7b2e60 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 229 | 0x7b2e64 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 230 | 0x7b2e6c | (unique, 0x10000416, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000416, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 231 | 0x7b2e6c | (unique, 0x1000041e, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000041e, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 232 | 0x7b2e6c | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 233 | 0x7b2e6c | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000416, 8) | exact |
| 234 | 0x7b2e6c | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000041e, 8) | exact |
| 235 | 0x7b2e70 | (register, 0x5200, 4) = float_mult((register, 0x5220, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 236 | 0x7b2e74 | (register, 0x5220, 4) = float_mult((register, 0x5240, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 237 | 0x7b2e78 | (register, 0x50c0, 4) = float_mult((register, 0x5280, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5280, 4), (register, 0x50c0, 4) | inferred |
| 238 | 0x7b2e7c | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5200, 4) | inferred |
| 239 | 0x7b2e7c | (register, 0x50a0, 4) = float_add((unique, 0x100000d0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (unique, 0x100000d0, 4), (unique, 0x176400, 4) | inferred |
| 240 | 0x7b2e80 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5220, 4) | inferred |
| 241 | 0x7b2e80 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 242 | 0x7b2e84 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x50c0, 4) | inferred |
| 243 | 0x7b2e84 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 244 | 0x7b2e88 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 245 | 0x7b2e8c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 246 | 0x7b2e90 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 247 | 0x7b2eac | (ram, 0x323f80, 8)((unique, 0x1000049e, 8), (const, 0x14, 4), (VARIABLE, 0x0, 12), (const, 0x0, 4), (unique, 0x100004a6, 8), (register, 0x4008, 8)) |  | (ram, 0x323f80, 8), (unique, 0x1000049e, 8), (const, 0x14, 4), (VAR... | inferred |
| 248 | 0x7b2eac | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 249 | 0x7b2eac | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x7b2eac | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4048, 8), (const, 0x256, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4048, 8), (const, 0x256, 4) | inferred |
| 251 | 0x7b2eac | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x256, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x256, 4) | inferred |
| 252 | 0x7b2eac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x256, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x256, 4) | inferred |
| 253 | 0x7b2eac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x256, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x256, 4) | inferred |
| 254 | 0x7b2eac | (unique, 0x1000049e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000049e, 8) | (register, 0x4000, 8) | inferred |
| 255 | 0x7b2eac | (unique, 0x100004a6, 8) = cast((register, 0x8, 8)) | (unique, 0x100004a6, 8) | (register, 0x8, 8) | inferred |
| 256 | 0x7b2eb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x7b2eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 258 | 0x7b2eb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7b2eb4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b2ef4, 1) |  | (ram, 0x7b2ef4, 1), (unique, 0x31600, 1) | inferred |
| 260 | 0x7b2eb8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 261 | 0x7b2eb8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x25c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x25c, 4) | inferred |
| 262 | 0x7b2eb8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x25c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x25c, 4) | inferred |
| 263 | 0x7b2eb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25c, 4) | inferred |
| 264 | 0x7b2eb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25c, 4) | inferred |
| 265 | 0x7b2ebc | if ((register, 0x4000, 1)) goto (ram, 0x7b2ef4, 1) |  | (ram, 0x7b2ef4, 1), (register, 0x4000, 1) | inferred |
| 266 | 0x7b2ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x7b2ec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 268 | 0x7b2ec4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x7b2ec4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 270 | 0x7b2ec8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 271 | 0x7b2ecc | if ((register, 0x108, 1)) goto (ram, 0x7b2edc, 1) |  | (ram, 0x7b2edc, 1), (register, 0x108, 1) | inferred |
| 272 | 0x7b2ed0 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 273 | 0x7b2ed0 | if ((unique, 0x31300, 1)) goto (ram, 0x7b2ef4, 1) |  | (ram, 0x7b2ef4, 1), (unique, 0x31300, 1) | inferred |
| 274 | 0x7b2ed4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 275 | 0x7b2ed8 | branch((ram, 0x7b2ee0, 1)) |  | (ram, 0x7b2ee0, 1) | inferred |
| 276 | 0x7b2edc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 277 | 0x7b2ee0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 278 | 0x7b2ee0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 279 | 0x7b2ee0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x278, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x278, 4) | inferred |
| 280 | 0x7b2ee0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x278, 4) | inferred |
| 281 | 0x7b2ee0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x278, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x278, 4) | inferred |
| 282 | 0x7b2ee0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x278, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x278, 4) | inferred |
| 283 | 0x7b2ef0 | (ram, 0x31e6b0, 8)((register, 0x4000, 8), (const, 0xf0, 2), (const, 0xa0, 1), (const, 0x0, 4)) |  | (ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0xf0, 2), (const... | inferred |
| 284 | 0x7b2ef0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x280, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x280, 4) | inferred |
| 285 | 0x7b2ef0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x280, 4) | inferred |
| 286 | 0x7b2ef0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x280, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x280, 4) | inferred |
| 287 | 0x7b2ef0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x280, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x280, 4) | inferred |
| 288 | 0x7b2ef4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 289 | 0x7b2ef4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 290 | 0x7b2efc | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 291 | 0x7b2f04 | if ((register, 0x108, 1)) goto (ram, 0x7b2f10, 1) |  | (ram, 0x7b2f10, 1), (register, 0x108, 1) | inferred |
| 292 | 0x7b2f08 | *((unique, 0x23700, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcdc558, 4) | exact |
| 293 | 0x7b2f08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x294, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x294, 4) | inferred |
| 294 | 0x7b2f08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x294, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x294, 4) | inferred |
| 295 | 0x7b2f0c | branch((ram, 0x7b2f14, 1)) |  | (ram, 0x7b2f14, 1) | inferred |
| 296 | 0x7b2f10 | *((unique, 0x23700, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcdc558, 4) | exact |
| 297 | 0x7b2f10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b2, 4) | inferred |
| 298 | 0x7b2f10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b2, 4) | inferred |
| 299 | 0x7b2f14 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 300 | 0x7b2f14 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 301 | 0x7b2f24 | return  |  | (const, 0x0, 8) | inferred |
| 302 | 0x7b2f24 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 303 | 0x7b2f24 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 304 | 0x7b2f24 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 305 | 0x7b2f24 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 306 | 0x7b2f24 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x7b2bf8\n0x7b2c20"]
    BB1["Block 1\n0x7b2c58\n0x7b2c5c"]
    BB2["Block 2\n0x7b2c24\n0x7b2c34"]
    BB3["Block 3\n0x7b2c34\n0x7b2c34"]
    BB4["Block 4\n0x7b2c34\n0x7b2c44"]
    BB5["Block 5\n0x7b2c60\n0x7b2c60"]
    BB6["Block 6\n0x7b2c48\n0x7b2c4c"]
    BB7["Block 7\n0x7b2c50\n0x7b2c54"]
    BB8["Block 8\n0x7b2c64\n0x7b2c78"]
    BB9["Block 9\n0x7b2c7c\n0x7b2c7c"]
    BB10["Block 10\n0x7b2c80\n0x7b2c8c"]
    BB11["Block 11\n0x7b2cac\n0x7b2cb0"]
    BB12["Block 12\n0x7b2cd4\n0x7b2ce4"]
    BB13["Block 13\n0x7b2cb4\n0x7b2cb8"]
    BB14["Block 14\n0x7b2c90\n0x7b2c94"]
    BB15["Block 15\n0x7b2cc8\n0x7b2cd0"]
    BB16["Block 16\n0x7b2c98\n0x7b2c9c"]
    BB17["Block 17\n0x7b2ca0\n0x7b2ca8"]
    BB18["Block 18\n0x7b2cbc\n0x7b2cc4"]
    BB19["Block 19\n0x7b2ce8\n0x7b2cf8"]
    BB20["Block 20\n0x7b2f14\n0x7b2f24"]
    BB21["Block 21\n0x7b2cfc\n0x7b2d1c"]
    BB22["Block 22\n0x7b2d1c\n0x7b2d1c"]
    BB23["Block 23\n0x7b2d1c\n0x7b2d38"]
    BB24["Block 24\n0x7b2d3c\n0x7b2d40"]
    BB25["Block 25\n0x7b2d44\n0x7b2d48"]
    BB26["Block 26\n0x7b2d4c\n0x7b2d58"]
    BB27["Block 27\n0x7b2d90\n0x7b2d94"]
    BB28["Block 28\n0x7b2dc8\n0x7b2dd0"]
    BB29["Block 29\n0x7b2d98\n0x7b2d9c"]
    BB30["Block 30\n0x7b2de0\n0x7b2de4"]
    BB31["Block 31\n0x7b2e00\n0x7b2e04"]
    BB32["Block 32\n0x7b2de8\n0x7b2df0"]
    BB33["Block 33\n0x7b2df4\n0x7b2dfc"]
    BB34["Block 34\n0x7b2da0\n0x7b2dac"]
    BB35["Block 35\n0x7b2db0\n0x7b2db8"]
    BB36["Block 36\n0x7b2d5c\n0x7b2d60"]
    BB37["Block 37\n0x7b2dbc\n0x7b2dc4"]
    BB38["Block 38\n0x7b2d64\n0x7b2d68"]
    BB39["Block 39\n0x7b2dd4\n0x7b2ddc"]
    BB40["Block 40\n0x7b2d6c\n0x7b2d78"]
    BB41["Block 41\n0x7b2d7c\n0x7b2d84"]
    BB42["Block 42\n0x7b2e08\n0x7b2e0c"]
    BB43["Block 43\n0x7b2e10\n0x7b2e4c"]
    BB44["Block 44\n0x7b2e4c\n0x7b2e4c"]
    BB45["Block 45\n0x7b2e50\n0x7b2e60"]
    BB46["Block 46\n0x7b2e60\n0x7b2e60"]
    BB47["Block 47\n0x7b2e64\n0x7b2eb4"]
    BB48["Block 48\n0x7b2eb8\n0x7b2ebc"]
    BB49["Block 49\n0x7b2ec0\n0x7b2ecc"]
    BB50["Block 50\n0x7b2edc\n0x7b2edc"]
    BB51["Block 51\n0x7b2ed0\n0x7b2ed0"]
    BB52["Block 52\n0x7b2ed4\n0x7b2ed8"]
    BB53["Block 53\n0x7b2ee0\n0x7b2ef0"]
    BB54["Block 54\n0x7b2ef4\n0x7b2f04"]
    BB55["Block 55\n0x7b2f10\n0x7b2f10"]
    BB56["Block 56\n0x7b2f08\n0x7b2f0c"]
    BB57["Block 57\n0x7b2f14\n0x7b2f24"]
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
    BB19 -->|"branch true"| BB57
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB43
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB43
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB43
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB36
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB42
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB42
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB43
    BB33 -->|"fallthrough"| BB42
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB42
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB42
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB54
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB54
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB53
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b2bf8 | 0x7b2c20 | 0 | 2 |
| 1 | 0x7b2c58 | 0x7b2c5c | 1 | 1 |
| 2 | 0x7b2c24 | 0x7b2c34 | 1 | 2 |
| 3 | 0x7b2c34 | 0x7b2c34 | 1 | 1 |
| 4 | 0x7b2c34 | 0x7b2c44 | 2 | 2 |
| 5 | 0x7b2c60 | 0x7b2c60 | 1 | 1 |
| 6 | 0x7b2c48 | 0x7b2c4c | 1 | 2 |
| 7 | 0x7b2c50 | 0x7b2c54 | 1 | 1 |
| 8 | 0x7b2c64 | 0x7b2c78 | 2 | 1 |
| 9 | 0x7b2c7c | 0x7b2c7c | 1 | 1 |
| 10 | 0x7b2c80 | 0x7b2c8c | 2 | 2 |
| 11 | 0x7b2cac | 0x7b2cb0 | 1 | 2 |
| 12 | 0x7b2cd4 | 0x7b2ce4 | 1 | 1 |
| 13 | 0x7b2cb4 | 0x7b2cb8 | 1 | 2 |
| 14 | 0x7b2c90 | 0x7b2c94 | 1 | 2 |
| 15 | 0x7b2cc8 | 0x7b2cd0 | 1 | 1 |
| 16 | 0x7b2c98 | 0x7b2c9c | 1 | 2 |
| 17 | 0x7b2ca0 | 0x7b2ca8 | 2 | 1 |
| 18 | 0x7b2cbc | 0x7b2cc4 | 2 | 1 |
| 19 | 0x7b2ce8 | 0x7b2cf8 | 4 | 2 |
| 20 | 0x7b2f14 | 0x7b2f24 | 1 | 0 |
| 21 | 0x7b2cfc | 0x7b2d1c | 2 | 2 |
| 22 | 0x7b2d1c | 0x7b2d1c | 1 | 1 |
| 23 | 0x7b2d1c | 0x7b2d38 | 2 | 2 |
| 24 | 0x7b2d3c | 0x7b2d40 | 1 | 2 |
| 25 | 0x7b2d44 | 0x7b2d48 | 1 | 2 |
| 26 | 0x7b2d4c | 0x7b2d58 | 1 | 2 |
| 27 | 0x7b2d90 | 0x7b2d94 | 1 | 2 |
| 28 | 0x7b2dc8 | 0x7b2dd0 | 1 | 1 |
| 29 | 0x7b2d98 | 0x7b2d9c | 1 | 2 |
| 30 | 0x7b2de0 | 0x7b2de4 | 1 | 2 |
| 31 | 0x7b2e00 | 0x7b2e04 | 1 | 1 |
| 32 | 0x7b2de8 | 0x7b2df0 | 1 | 2 |
| 33 | 0x7b2df4 | 0x7b2dfc | 1 | 1 |
| 34 | 0x7b2da0 | 0x7b2dac | 1 | 2 |
| 35 | 0x7b2db0 | 0x7b2db8 | 1 | 1 |
| 36 | 0x7b2d5c | 0x7b2d60 | 1 | 2 |
| 37 | 0x7b2dbc | 0x7b2dc4 | 1 | 1 |
| 38 | 0x7b2d64 | 0x7b2d68 | 1 | 2 |
| 39 | 0x7b2dd4 | 0x7b2ddc | 1 | 1 |
| 40 | 0x7b2d6c | 0x7b2d78 | 1 | 2 |
| 41 | 0x7b2d7c | 0x7b2d84 | 1 | 1 |
| 42 | 0x7b2e08 | 0x7b2e0c | 7 | 1 |
| 43 | 0x7b2e10 | 0x7b2e4c | 7 | 2 |
| 44 | 0x7b2e4c | 0x7b2e4c | 1 | 1 |
| 45 | 0x7b2e50 | 0x7b2e60 | 2 | 2 |
| 46 | 0x7b2e60 | 0x7b2e60 | 1 | 1 |
| 47 | 0x7b2e64 | 0x7b2eb4 | 2 | 2 |
| 48 | 0x7b2eb8 | 0x7b2ebc | 1 | 2 |
| 49 | 0x7b2ec0 | 0x7b2ecc | 1 | 2 |
| 50 | 0x7b2edc | 0x7b2edc | 1 | 1 |
| 51 | 0x7b2ed0 | 0x7b2ed0 | 1 | 2 |
| 52 | 0x7b2ed4 | 0x7b2ed8 | 1 | 1 |
| 53 | 0x7b2ee0 | 0x7b2ef0 | 2 | 1 |
| 54 | 0x7b2ef4 | 0x7b2f04 | 4 | 2 |
| 55 | 0x7b2f10 | 0x7b2f10 | 1 | 1 |
| 56 | 0x7b2f08 | 0x7b2f0c | 1 | 1 |
| 57 | 0x7b2f14 | 0x7b2f24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x7b2bf8\n0x7b2c23"]
    BB1["Block 1\n0x7b2c24\n0x7b2c47"]
    BB2["Block 2\n0x7b2c48\n0x7b2c4f"]
    BB3["Block 3\n0x7b2c50\n0x7b2c57"]
    BB4["Block 4\n0x7b2c58\n0x7b2c5f"]
    BB5["Block 5\n0x7b2c60\n0x7b2c63"]
    BB6["Block 6\n0x7b2c64\n0x7b2c7b"]
    BB7["Block 7\n0x7b2c7c\n0x7b2c7f"]
    BB8["Block 8\n0x7b2c80\n0x7b2c8f"]
    BB9["Block 9\n0x7b2c90\n0x7b2c97"]
    BB10["Block 10\n0x7b2c98\n0x7b2c9f"]
    BB11["Block 11\n0x7b2ca0\n0x7b2cab"]
    BB12["Block 12\n0x7b2cac\n0x7b2cb3"]
    BB13["Block 13\n0x7b2cb4\n0x7b2cbb"]
    BB14["Block 14\n0x7b2cbc\n0x7b2cc7"]
    BB15["Block 15\n0x7b2cc8\n0x7b2cd3"]
    BB16["Block 16\n0x7b2cd4\n0x7b2ce7"]
    BB17["Block 17\n0x7b2ce8\n0x7b2cfb"]
    BB18["Block 18\n0x7b2cfc\n0x7b2d3b"]
    BB19["Block 19\n0x7b2d3c\n0x7b2d43"]
    BB20["Block 20\n0x7b2d44\n0x7b2d4b"]
    BB21["Block 21\n0x7b2d4c\n0x7b2d5b"]
    BB22["Block 22\n0x7b2d5c\n0x7b2d63"]
    BB23["Block 23\n0x7b2d64\n0x7b2d6b"]
    BB24["Block 24\n0x7b2d6c\n0x7b2d7b"]
    BB25["Block 25\n0x7b2d7c\n0x7b2d87"]
    BB26["Block 26\n0x7b2d88\n0x7b2d8f"]
    BB27["Block 27\n0x7b2d90\n0x7b2d97"]
    BB28["Block 28\n0x7b2d98\n0x7b2d9f"]
    BB29["Block 29\n0x7b2da0\n0x7b2daf"]
    BB30["Block 30\n0x7b2db0\n0x7b2dbb"]
    BB31["Block 31\n0x7b2dbc\n0x7b2dc7"]
    BB32["Block 32\n0x7b2dc8\n0x7b2dd3"]
    BB33["Block 33\n0x7b2dd4\n0x7b2ddf"]
    BB34["Block 34\n0x7b2de0\n0x7b2de7"]
    BB35["Block 35\n0x7b2de8\n0x7b2df3"]
    BB36["Block 36\n0x7b2df4\n0x7b2dff"]
    BB37["Block 37\n0x7b2e00\n0x7b2e07"]
    BB38["Block 38\n0x7b2e08\n0x7b2e0f"]
    BB39["Block 39\n0x7b2e10\n0x7b2eb7"]
    BB40["Block 40\n0x7b2eb8\n0x7b2ebf"]
    BB41["Block 41\n0x7b2ec0\n0x7b2ecf"]
    BB42["Block 42\n0x7b2ed0\n0x7b2ed3"]
    BB43["Block 43\n0x7b2ed4\n0x7b2edb"]
    BB44["Block 44\n0x7b2edc\n0x7b2edf"]
    BB45["Block 45\n0x7b2ee0\n0x7b2ef3"]
    BB46["Block 46\n0x7b2ef4\n0x7b2f07"]
    BB47["Block 47\n0x7b2f08\n0x7b2f0f"]
    BB48["Block 48\n0x7b2f10\n0x7b2f13"]
    BB49["Block 49\n0x7b2f14\n0x7b2f27"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB49
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB39
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB38
    BB26 -->|"UNCONDITIONAL JUMP"| BB39
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB38
    BB31 -->|"UNCONDITIONAL JUMP"| BB38
    BB32 -->|"UNCONDITIONAL JUMP"| BB38
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB46
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b2bf8 | 0x7b2c23 | 11 |
| 1 | 0x7b2c24 | 0x7b2c47 | 9 |
| 2 | 0x7b2c48 | 0x7b2c4f | 2 |
| 3 | 0x7b2c50 | 0x7b2c57 | 2 |
| 4 | 0x7b2c58 | 0x7b2c5f | 2 |
| 5 | 0x7b2c60 | 0x7b2c63 | 1 |
| 6 | 0x7b2c64 | 0x7b2c7b | 6 |
| 7 | 0x7b2c7c | 0x7b2c7f | 1 |
| 8 | 0x7b2c80 | 0x7b2c8f | 4 |
| 9 | 0x7b2c90 | 0x7b2c97 | 2 |
| 10 | 0x7b2c98 | 0x7b2c9f | 2 |
| 11 | 0x7b2ca0 | 0x7b2cab | 3 |
| 12 | 0x7b2cac | 0x7b2cb3 | 2 |
| 13 | 0x7b2cb4 | 0x7b2cbb | 2 |
| 14 | 0x7b2cbc | 0x7b2cc7 | 3 |
| 15 | 0x7b2cc8 | 0x7b2cd3 | 3 |
| 16 | 0x7b2cd4 | 0x7b2ce7 | 5 |
| 17 | 0x7b2ce8 | 0x7b2cfb | 5 |
| 18 | 0x7b2cfc | 0x7b2d3b | 16 |
| 19 | 0x7b2d3c | 0x7b2d43 | 2 |
| 20 | 0x7b2d44 | 0x7b2d4b | 2 |
| 21 | 0x7b2d4c | 0x7b2d5b | 4 |
| 22 | 0x7b2d5c | 0x7b2d63 | 2 |
| 23 | 0x7b2d64 | 0x7b2d6b | 2 |
| 24 | 0x7b2d6c | 0x7b2d7b | 4 |
| 25 | 0x7b2d7c | 0x7b2d87 | 3 |
| 26 | 0x7b2d88 | 0x7b2d8f | 2 |
| 27 | 0x7b2d90 | 0x7b2d97 | 2 |
| 28 | 0x7b2d98 | 0x7b2d9f | 2 |
| 29 | 0x7b2da0 | 0x7b2daf | 4 |
| 30 | 0x7b2db0 | 0x7b2dbb | 3 |
| 31 | 0x7b2dbc | 0x7b2dc7 | 3 |
| 32 | 0x7b2dc8 | 0x7b2dd3 | 3 |
| 33 | 0x7b2dd4 | 0x7b2ddf | 3 |
| 34 | 0x7b2de0 | 0x7b2de7 | 2 |
| 35 | 0x7b2de8 | 0x7b2df3 | 3 |
| 36 | 0x7b2df4 | 0x7b2dff | 3 |
| 37 | 0x7b2e00 | 0x7b2e07 | 2 |
| 38 | 0x7b2e08 | 0x7b2e0f | 2 |
| 39 | 0x7b2e10 | 0x7b2eb7 | 42 |
| 40 | 0x7b2eb8 | 0x7b2ebf | 2 |
| 41 | 0x7b2ec0 | 0x7b2ecf | 4 |
| 42 | 0x7b2ed0 | 0x7b2ed3 | 1 |
| 43 | 0x7b2ed4 | 0x7b2edb | 2 |
| 44 | 0x7b2edc | 0x7b2edf | 1 |
| 45 | 0x7b2ee0 | 0x7b2ef3 | 5 |
| 46 | 0x7b2ef4 | 0x7b2f07 | 5 |
| 47 | 0x7b2f08 | 0x7b2f0f | 2 |
| 48 | 0x7b2f10 | 0x7b2f13 | 1 |
| 49 | 0x7b2f14 | 0x7b2f27 | 5 |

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
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 29 | 34 |
| 34 | 35 |
| 26 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 26 | 42 |
| 23 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 49 | 53 |
| 47 | 54 |
| 54 | 55 |
| 54 | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTarget | CEntity * |
| parameter | bUseFiringRate | bool |
| parameter | iType | eOrdnanceType |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323f80, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31e6b0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FireHeatSeakingMissile["FireHeatSeakingMissile"]
    ProcessWeapons_caller["ProcessWeapons"]
    ProcessWeapons_caller --> FireHeatSeakingMissile
    None_callee[""]
    FireHeatSeakingMissile -->|"call"| None_callee
    AddProjectile_callee["AddProjectile"]
    FireHeatSeakingMissile -->|"call"| AddProjectile_callee
    IsPlayer_callee["IsPlayer"]
    FireHeatSeakingMissile -->|"call"| IsPlayer_callee
    GetPad_callee["GetPad"]
    FireHeatSeakingMissile -->|"call"| GetPad_callee
    StartShake_callee["StartShake"]
    FireHeatSeakingMissile -->|"call"| StartShake_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeapons` | `CVehicle` | `0x7b1dd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7b2c70` | No | No |  |
| `AddProjectile` | `CProjectileInfo` | `0x323f80` | `0x7b2eac` | No | Yes | AddProjectile |
| `IsPlayer` | `CPed` | `0x328750` | `0x7b2eb8` | No | Yes | IsPlayer |
| `GetPad` | `CPad` | `0x32fa20` | `0x7b2ee0` | No | Yes | GetPad |
| `StartShake` | `CPad` | `0x31e6b0` | `0x7b2ef0` | No | Yes | StartShake |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885be0` | — | — | INDIRECTION | No | Yes |
| `0x907980` | — | — | DATA | No | Yes |
| `0x7b2030` | CVehicle::ProcessWeapons | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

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
