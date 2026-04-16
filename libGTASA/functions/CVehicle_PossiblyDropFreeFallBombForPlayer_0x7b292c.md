# Function: `PossiblyDropFreeFallBombForPlayer`

> **Qualified Name:** `CVehicle::PossiblyDropFreeFallBombForPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b292c` |
| **Signature** | `void PossiblyDropFreeFallBombForPlayer(CVehicle * this, eOrdnanceType iType, bool bUseFiringRate)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 179 |
| **Body Range** | `0x7b292c` .. `0x7b2bf7` |

## Function Metadata

**Comment:**

Vehicle.cpp:10144
DWARF DIE: 11ceb0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PossiblyDropFreeFallBombForPlayer(CVehicle * this, eOrdnanceType iType, bool bUseFiringRate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b292c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void PossiblyDropFreeFallBombForPlayer(CVehicle * this, eOrdnanceType iType, bool bUseFiringRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: AddProjectile @ 0x323f80 | CProjectileInfo
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake @ 0x31e6b0 | CPad
 * TYPE: float | float
 * TYPE: _func_int * * | _func_int
 * TYPE: eOrdnanceType | eOrdnanceType
 * TYPE: CVector * | CVector
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: bool | bool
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint32 * | uint32
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPad * | CPad
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10144
   DWARF DIE: 11ceb0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PossiblyDropFreeFallBombForPlayer(CVehicle * this, eOrdnanceType
   iType, bool bUseFiringRate) */

void __thiscall
CVehicle::PossiblyDropFreeFallBombForPlayer(CVehicle *this,eOrdnanceType iType,bool bUseFiringRate)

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
  CVector vecInitialPosition;
  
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
LAB_007b2990:
      fVar11 = (float)NEON_ucvtf((uint)(byte)pCVar8->Region);
      fVar11 = fVar11 * 0.0625;
    }
    else {
      if (this->m_vehicleType == 4) {
        pCVar8 = &this[1].AutoPilot.VeryOldNode;
        goto LAB_007b2990;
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
        if (sVar5 == 0x1bf) goto LAB_007b29e8;
LAB_007b29cc:
        fVar12 = 350.0;
      }
    }
    else if (sVar5 == 0x208) {
      fVar12 = *(float *)(&DAT_008623c0 + (ulong)(iType == ORDNANCE_TYPE_PRIMARY) * 4);
    }
    else {
      if (sVar5 != 0x1dc) goto LAB_007b29cc;
LAB_007b29e8:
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
  pp_Var10 = CModelInfo::ms_modelInfoPtrs[sVar5][2]._vptr_CBaseModelInfo;
  fVar11 = *(float *)((long)pp_Var10 + 0x9c);
  fVar12 = *(float *)(pp_Var10 + 0x14);
  fVar13 = *(float *)((long)pp_Var10 + 0xa4);
  if (((fVar11 != 0.0) || (fVar12 != 0.0)) || (fVar13 != 0.0)) goto LAB_007b2b3c;
  if (sVar5 < 0x1dc) {
    if (sVar5 == 0x1a9) {
      pCVar9 = &s_HunterOrdnancePos;
    }
    else if (sVar5 == 0x1bf) {
      pCVar9 = &s_SeaSparrowOrdnancePos;
    }
    else {
      fVar12 = 0.0;
      fVar13 = 0.0;
      fVar11 = 0.0;
      if (sVar5 != 0x1d0) goto LAB_007b2b3c;
      pCVar9 = &s_RCBaronOrdnancePos;
    }
LAB_007b2b34:
    fVar12 = (pCVar9->super_RwV3d).y;
    fVar13 = (pCVar9->super_RwV3d).z;
    fVar11 = (pCVar9->super_RwV3d).x;
  }
  else {
    if (sVar5 == 0x1dc) {
      pCVar9 = &s_MustangOrdnancePos;
      goto LAB_007b2b34;
    }
    if (sVar5 == 0x208) {
      if (iType == ORDNANCE_TYPE_SECONDARY) {
        pCVar9 = &s_HarrierOrdnancePos2;
      }
      else {
        if (iType != ORDNANCE_TYPE_PRIMARY) goto LAB_007b2b3c;
        pCVar9 = &s_HarrierOrdnancePos1;
      }
      goto LAB_007b2b34;
    }
    fVar12 = 0.0;
    fVar13 = 0.0;
    fVar11 = 0.0;
    if (sVar5 == 0x240) {
      pCVar9 = &s_TornadoOrdnancePos;
      goto LAB_007b2b34;
    }
  }
LAB_007b2b3c:
  bVar4 = this->field_0x61b;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  vecInitialPosition.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y + fVar12;
  bVar6 = (bVar4 & 0xc) == 0;
  if (!bVar6) {
    fVar11 = -fVar11;
  }
  vecInitialPosition.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z + fVar13;
  vecInitialPosition.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x + fVar11;
  this->field_0x61b = bVar4 & 0xf0 | bVar4 & 3 | bVar6 << 2;
  CProjectileInfo::AddProjectile
            ((CEntity *)this,WEAPONTYPE_FREEFALL_BOMB,vecInitialPosition,0.0,(CVector *)&pCVar7->xy,
             (CEntity *)0x0);
  if ((this->pDriver != (CPed *)0x0) && (bVar6 = CPed::IsPlayer(this->pDriver), bVar6)) {
    iVar3 = this->pDriver->m_nPedType;
    if (iVar3 == 1) {
      nPadNumber = 1;
    }
    else {
      if (iVar3 != 0) goto LAB_007b2bc8;
      nPadNumber = 0;
    }
    this_00 = CPad::GetPad(nPadNumber);
    CPad::StartShake(this_00,0xf0,0xa0,0);
  }
LAB_007b2bc8:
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
| 0 | `0x7b2944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x688, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b2948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b294c` | **CBRANCH** | `` | `(ram, 0x7b2984, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7b2958` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 4 | `0x7b295c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7b295c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b2960` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7b2960` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000369, 8), (unique, 0x10000371, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7b2960` | **COPY** | `(unique, 0x10000369, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9 | `0x7b2960` | **COPY** | `(unique, 0x10000371, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x7b2964` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 11 | `0x7b296c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 12 | `0x7b2970` | **CBRANCH** | `` | `(ram, 0x7b298c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b2974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 14 | `0x7b2978` | **CBRANCH** | `` | `(ram, 0x7b29a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7b297c` | **PTRADD** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7b297c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b297c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b2980` | **BRANCH** | `` | `(ram, 0x7b2990, 1)` | Unconditional jump to target address |
| 19 | `0x7b2984` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x7b2984` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b2984` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b2984` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b2988` | **BRANCH** | `` | `(ram, 0x7b2a28, 1)` | Unconditional jump to target address |
| 24 | `0x7b298c` | **PTRADD** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7b298c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7b298c` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000161, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b298c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000038d, 8)` | Type cast without changing bit representation |
| 28 | `0x7b2990` | **LOAD** | `(unique, 0x10000357, 2)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 29 | `0x7b2990` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7b2990` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x7b2990` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b2990` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x10000357, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x7b299c` | **CALLOTHER** | `(unique, 0x10000395, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x7b299c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| 35 | `0x7b29a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 36 | `0x7b29a4` | **BRANCH** | `` | `(ram, 0x7b29ac, 1)` | Unconditional jump to target address |
| 37 | `0x7b29a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 38 | `0x7b29ac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x7b29ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7b29ac` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7b29ac` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b29ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000247, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b29b8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Signed integer less-than (<) |
| 44 | `0x7b29b8` | **CBRANCH** | `` | `(ram, 0x7b29d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7b29bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a9, 2)` | Integer equality comparison (==) |
| 46 | `0x7b29c0` | **CBRANCH** | `` | `(ram, 0x7b29f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7b29c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 48 | `0x7b29c8` | **CBRANCH** | `` | `(ram, 0x7b29e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7b29d0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43af0000, 4)` | Direct copy/assignment of a value |
| 50 | `0x7b29d4` | **BRANCH** | `` | `(ram, 0x7b2a14, 1)` | Unconditional jump to target address |
| 51 | `0x7b29d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 52 | `0x7b29dc` | **CBRANCH** | `` | `(ram, 0x7b2a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7b29e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Integer inequality comparison (!=) |
| 54 | `0x7b29e4` | **CBRANCH** | `` | `(ram, 0x7b29cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7b29ec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 56 | `0x7b29f0` | **BRANCH** | `` | `(ram, 0x7b2a14, 1)` | Unconditional jump to target address |
| 57 | `0x7b29f8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| 58 | `0x7b29fc` | **BRANCH** | `` | `(ram, 0x7b2a14, 1)` | Unconditional jump to target address |
| 59 | `0x7b2a00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 60 | `0x7b2a08` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x7b2a10` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 62 | `0x7b2a10` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000109, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7b2a10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 64 | `0x7b2a10` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0x8623c0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7b2a10` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 66 | `0x7b2a14` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 67 | `0x7b2a14` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7b2a18` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 69 | `0x7b2a1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer addition |
| 70 | `0x7b2a24` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 71 | `0x7b2a24` | **CBRANCH** | `` | `(ram, 0x7b2be8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7b2a28` | **MULTIEQUAL** | `(unique, 0x100000e1, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7b2a2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x7b2a2c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7b2a2c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7b2a2c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7b2a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7b2a34` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000e1, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x7b2a38` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7b2a38` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7b2a38` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7b2a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7b2a3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x7b2a40` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x7b2a40` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7b2a40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000111, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7b2a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b2a48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7b2a48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000359, 8), (unique, 0x10000361, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7b2a48` | **COPY** | `(unique, 0x10000359, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 91 | `0x7b2a48` | **COPY** | `(unique, 0x10000361, 8)` | `(unique, 0x100003a1, 8)` | Direct copy/assignment of a value |
| 92 | `0x7b2a48` | **CAST** | `(unique, 0x100003a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 93 | `0x7b2a4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8)` | Load value from memory address |
| 94 | `0x7b2a4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 95 | `0x7b2a4c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7b2a4c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7b2a4c` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7b2a4c` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7b2a4c` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7b2a4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000027f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7b2a50` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000297, 8)` | Load value from memory address |
| 102 | `0x7b2a50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7b2a50` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7b2a54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x7b2a54` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7b2a54` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7b2a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7b2a58` | **INT_ADD** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x9c, 8)` | Integer addition |
| 109 | `0x7b2a58` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 110 | `0x7b2a58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8)` | Load value from memory address |
| 111 | `0x7b2a58` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7b2a58` | **CAST** | `(unique, 0x100003a9, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 113 | `0x7b2a58` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003b1, 8)` | Type cast without changing bit representation |
| 114 | `0x7b2a58` | **CAST** | `(unique, 0x100003b9, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 115 | `0x7b2a5c` | **INT_ADD** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003c1, 8), (const, 0xa4, 8)` | Integer addition |
| 116 | `0x7b2a5c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x7b2a5c` | **CAST** | `(unique, 0x100003c1, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 118 | `0x7b2a5c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 119 | `0x7b2a60` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 120 | `0x7b2a64` | **CBRANCH** | `` | `(ram, 0x7b2ab4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7b2a68` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 122 | `0x7b2a6c` | **CBRANCH** | `` | `(ram, 0x7b2ab4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7b2a70` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 124 | `0x7b2a74` | **CBRANCH** | `` | `(ram, 0x7b2ab4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7b2a80` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x7b2a80` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x7b2a84` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100000e1, 2), (const, 0x1dc, 2)` | Signed integer less-than (<) |
| 128 | `0x7b2a84` | **CBRANCH** | `` | `(ram, 0x7b2abc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7b2a88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000e1, 2), (const, 0x1a9, 2)` | Integer equality comparison (==) |
| 130 | `0x7b2a8c` | **CBRANCH** | `` | `(ram, 0x7b2ae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7b2a90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000e1, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 132 | `0x7b2a94` | **CBRANCH** | `` | `(ram, 0x7b2b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7b2a98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000e1, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| 134 | `0x7b2a9c` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x7b2aa0` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x7b2aa4` | **CBRANCH** | `` | `(ram, 0x7b2b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x7b2aa4` | **COPY** | `(unique, 0x10000379, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 138 | `0x7b2aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xdb33d0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7b2ab0` | **BRANCH** | `` | `(ram, 0x7b2b34, 1)` | Unconditional jump to target address |
| 140 | `0x7b2abc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000e1, 2), (const, 0x1dc, 2)` | Integer equality comparison (==) |
| 141 | `0x7b2ac0` | **CBRANCH** | `` | `(ram, 0x7b2af4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7b2ac4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000e1, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 143 | `0x7b2ac8` | **CBRANCH** | `` | `(ram, 0x7b2b0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7b2acc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000e1, 2), (const, 0x240, 2)` | Integer equality comparison (==) |
| 145 | `0x7b2ad0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x7b2ad4` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x7b2ad8` | **CBRANCH** | `` | `(ram, 0x7b2b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7b2ad8` | **COPY** | `(unique, 0x10000381, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 149 | `0x7b2ae0` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdb33c4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7b2ae4` | **BRANCH** | `` | `(ram, 0x7b2b34, 1)` | Unconditional jump to target address |
| 151 | `0x7b2aec` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdb3388, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7b2af0` | **BRANCH** | `` | `(ram, 0x7b2b34, 1)` | Unconditional jump to target address |
| 153 | `0x7b2af8` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdb33a0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7b2afc` | **BRANCH** | `` | `(ram, 0x7b2b34, 1)` | Unconditional jump to target address |
| 155 | `0x7b2b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xdb3394, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7b2b08` | **BRANCH** | `` | `(ram, 0x7b2b34, 1)` | Unconditional jump to target address |
| 157 | `0x7b2b0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 158 | `0x7b2b10` | **CBRANCH** | `` | `(ram, 0x7b2b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7b2b14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 160 | `0x7b2b1c` | **CBRANCH** | `` | `(ram, 0x7b2b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7b2b24` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdb33ac, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7b2b28` | **BRANCH** | `` | `(ram, 0x7b2b34, 1)` | Unconditional jump to target address |
| 163 | `0x7b2b30` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdb33b8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7b2b34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 165 | `0x7b2b34` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 166 | `0x7b2b34` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7b2b34` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7b2b34` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7b2b34` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7b2b34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7b2b38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x7b2b38` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7b2b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7b2b38` | **COPY** | `(unique, 0x1000037d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 175 | `0x7b2b3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 176 | `0x7b2b3c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7b2b3c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7b2b3c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000379, 4), (unique, 0x1000037d, 4), (unique, 0x10000381...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7b2b3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61b, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7b2b40` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 181 | `0x7b2b48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 182 | `0x7b2b4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000e3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 183 | `0x7b2b4c` | **INT_AND** | `(unique, 0x100000e3, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Bitwise AND |
| 184 | `0x7b2b58` | **CBRANCH** | `` | `(ram, 0x7b2b5c, 1), (unique, 0x10000106, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7b2b58` | **BOOL_NEGATE** | `(unique, 0x10000106, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 186 | `0x7b2b58` | **COPY** | `(unique, 0x10000385, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 187 | `0x7b2b58` | **COPY** | `(unique, 0x10000389, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 188 | `0x7b2b5c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 189 | `0x7b2b5c` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000385, 4), (unique, 0x10000389, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7b2b60` | **INT_LEFT** | `(unique, 0x100000f9, 1)` | `(register, 0x108, 1), (const, 0x2, 4)` | Left bit shift |
| 191 | `0x7b2b60` | **INT_AND** | `(unique, 0x100000f4, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 192 | `0x7b2b60` | **INT_OR** | `(unique, 0x100000f5, 1)` | `(unique, 0x100000f8, 1), (unique, 0x100000f9, 1)` | Bitwise OR |
| 193 | `0x7b2b60` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000f4, 1), (unique, 0x100000f5, 1)` | Bitwise OR |
| 194 | `0x7b2b60` | **INT_AND** | `(unique, 0x100000f8, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 195 | `0x7b2b64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100000c4, 4)` | Floating-point addition |
| 196 | `0x7b2b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7b2b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 198 | `0x7b2b7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7b2b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61b, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7b2b80` | **CALL** | `` | `(ram, 0x323f80, 8), (unique, 0x100003d1, 8), (const, 0x15, 4), (VARIA...` | Direct function call |
| 201 | `0x7b2b80` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 202 | `0x7b2b80` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 203 | `0x7b2b80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7b2b80` | **CAST** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 205 | `0x7b2b80` | **CAST** | `(unique, 0x100003d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 206 | `0x7b2b84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x7b2b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7b2b88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x7b2b88` | **CBRANCH** | `` | `(ram, 0x7b2bc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 210 | `0x7b2b8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 211 | `0x7b2b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7b2b90` | **CBRANCH** | `` | `(ram, 0x7b2bc8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 213 | `0x7b2b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x7b2b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7b2b98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x7b2b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7b2b9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 218 | `0x7b2ba0` | **CBRANCH** | `` | `(ram, 0x7b2bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x7b2ba4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 220 | `0x7b2ba4` | **CBRANCH** | `` | `(ram, 0x7b2bc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 221 | `0x7b2ba8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 222 | `0x7b2bac` | **BRANCH** | `` | `(ram, 0x7b2bb4, 1)` | Unconditional jump to target address |
| 223 | `0x7b2bb0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 224 | `0x7b2bb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 225 | `0x7b2bb4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7b2bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7b2bc4` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0xf0, 2), (const, ...` | Direct function call |
| 228 | `0x7b2bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7b2bc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7b2bd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 231 | `0x7b2bd8` | **CBRANCH** | `` | `(ram, 0x7b2be4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7b2bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 233 | `0x7b2bdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7b2be0` | **BRANCH** | `` | `(ram, 0x7b2be8, 1)` | Unconditional jump to target address |
| 235 | `0x7b2be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 236 | `0x7b2be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7b2be8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7b2bf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 239 | `0x7b2bf4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 240 | `0x7b2bf4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 241 | `0x7b2bf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (unique, 0x100000c4, 4) | ? | — | 475 | 1652 | 1177 |
| fVar11 | (unique, 0x10000379, 4) | ? | — | 1633 | 1843 | 210 |
| fVar11 | (unique, 0x1000037d, 4) | ? | — | 1633 | 1844 | 211 |
| fVar11 | (unique, 0x10000381, 4) | ? | — | 1633 | 1845 | 212 |
| fVar11 | (unique, 0x10000385, 4) | ? | — | 1652 | 1846 | 194 |
| fVar11 | (unique, 0x10000389, 4) | ? | — | 1652 | 1847 | 195 |
| fVar11 | (register, 0x5000, 4) | ? | — | 172 | 1312 | 1140 |
| fVar11 | (register, 0x5000, 4) | ? | — | 117 | 1312 | 1195 |
| fVar11 | (register, 0x5000, 4) | ? | — | 783 | 1312 | 529 |
| fVar11 | (register, 0x5000, 4) | ? | — | 117 | 1849 | 1732 |
| fVar11 | (register, 0x5060, 4) | ? | — | 420 | 1846 | 1426 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 259 | 1633 | 1374 |
| pp_Var10 | (register, 0x4058, 8) | ? | — | 251 | 1855 | 1604 |
| iType | (register, 0x4008, 4) | ? | — | 54 | 761 | 707 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 394 | 1222 | 828 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 592 | 1222 | 630 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 1222 | 1810 | 588 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 604 | 1222 | 618 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 659 | 1222 | 563 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 694 | 1222 | 528 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 703 | 1222 | 519 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 711 | 1222 | 511 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 1226 | 1790 | 564 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 1226 | 1848 | 622 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 1226 | 1762 | 536 |
| bUseFiringRate | (register, 0x4010, 1) | ? | — | 45 | 45 | 0 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 453 | 1524 | 1071 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 383 | 1524 | 1141 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 412 | 1524 | 1112 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 645 | 1524 | 879 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 271 | 1625 | 1354 |
| fVar12 | (register, 0x5020, 4) | ? | — | 172 | 1351 | 1179 |
| fVar12 | (register, 0x5020, 4) | ? | — | 166 | 1351 | 1185 |
| fVar12 | (register, 0x5020, 4) | ? | — | 719 | 1351 | 632 |
| fVar12 | (register, 0x5020, 4) | ? | — | 727 | 1351 | 624 |
| fVar12 | (register, 0x5020, 4) | ? | — | 778 | 1351 | 573 |
| fVar12 | (register, 0x5080, 4) | ? | — | 426 | 1484 | 1058 |
| fVar12 | (register, 0x5080, 4) | ? | — | 377 | 1484 | 1107 |
| fVar12 | (register, 0x5080, 4) | ? | — | 406 | 1484 | 1078 |
| fVar12 | (register, 0x5080, 4) | ? | — | 639 | 1484 | 845 |
| fVar12 | (register, 0x5080, 4) | ? | — | 265 | 1621 | 1356 |
| vecInitialPosition | (VARIABLE, 0x0, 12) | ? | — | 500 | 811 | 311 |
| this | (register, 0x4000, 8) | ? | — | 1751 | 1857 | 106 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 67 | 959 | 892 |
| puVar1 | (unique, 0x10000369, 8) | ? | — | 959 | 1841 | 882 |
| puVar1 | (unique, 0x10000371, 8) | ? | — | 959 | 1842 | 883 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 796 | 1669 | 873 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 124 | 1669 | 1545 |
| sVar5 | (unique, 0x100000e1, 2) | ? | — | 204 | 1669 | 1465 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 418 | 1671 | 1253 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 515 | 528 | 13 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 957 | 1774 | 817 |
| pCVar2 | (unique, 0x10000359, 8) | ? | — | 957 | 1839 | 882 |
| pCVar2 | (unique, 0x10000361, 8) | ? | — | 957 | 1840 | 883 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 200 | 1779 | 1579 |
| this_00 | (register, 0x4000, 8) | ? | — | 534 | 542 | 8 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 534 | 1661 | 1127 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 1660 | 1661 | 1 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 1661 | 1662 | 1 |
| bVar6 | (register, 0x108, 1) | ? | — | 433 | 1736 | 1303 |
| bVar6 | (register, 0x4000, 1) | ? | — | 506 | 511 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | eOrdnanceType | 1 |
| bUseFiringRate | bool | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (unique, 0x100000c4, 4) | 0x7b2b5c | FLOAT_ADD@0x7b2b64 |
| fVar11 | (register, 0x5000, 4) | 0x7b29ac | FLOAT_DIV@0x7b2a14 |
| fVar11 | (register, 0x5060, 4) | 0x7b2b3c | FLOAT_NEG@0x7b2b40, COPY@0x7b2b58 |
| pCVar9 | (register, 0x4048, 8) | 0x7b2b34 | PTRSUB@0x7b2b34, PTRSUB@0x7b2b34, PTRSUB@0x7b2b38 |
| pCVar8 | (register, 0x4048, 8) | 0x7b2990 | PTRSUB@0x7b2990 |
| fVar13 | (register, 0x50a0, 4) | 0x7b2b3c | FLOAT_ADD@0x7b2b5c |
| fVar12 | (register, 0x5020, 4) | 0x7b2a14 | FLOAT_DIV@0x7b2a14 |
| fVar12 | (register, 0x5080, 4) | 0x7b2b3c | FLOAT_ADD@0x7b2b48 |
| puVar1 | (unique, 0x3b500, 8) | 0x7b2960 | LOAD@0x7b2964 |
| sVar5 | (unique, 0x100000e1, 2) | 0x7b2a28 | INT_SEXT@0x7b2a34, INT_SLESS@0x7b2a84, INT_EQUAL@0x7b2abc, INT_EQUAL@0x7b2ac4, INT_EQUA... |
| pCVar2 | (unique, 0x3b500, 8) | 0x7b2a48 | PTRSUB@0x7b2a4c, PTRSUB@0x7b2a4c, PTRSUB@0x7b2a54 |
| nPadNumber | (register, 0x4000, 4) | 0x7b2bb4 | CALL@0x7b2bb4 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 173

## Decompiler AST

Nodes: 541 | Edges: 540

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b292c | — |
| block_1 | BlockNode | B1 | 0x7b2984 | — |
| block_2 | BlockNode | B2 | 0x7b2950 | — |
| block_3 | BlockNode | B3 | 0x7b2960 | — |
| block_4 | BlockNode | B4 | 0x7b2960 | — |
| block_5 | BlockNode | B5 | 0x7b298c | — |
| block_6 | BlockNode | B6 | 0x7b2974 | — |
| block_7 | BlockNode | B7 | 0x7b297c | — |
| block_8 | BlockNode | B8 | 0x7b2990 | — |
| block_9 | BlockNode | B9 | 0x7b29a8 | — |
| block_10 | BlockNode | B10 | 0x7b29ac | — |
| block_11 | BlockNode | B11 | 0x7b29d8 | — |
| block_12 | BlockNode | B12 | 0x7b2a00 | — |
| block_13 | BlockNode | B13 | 0x7b29e0 | — |
| block_14 | BlockNode | B14 | 0x7b29bc | — |
| block_15 | BlockNode | B15 | 0x7b29f4 | — |
| block_16 | BlockNode | B16 | 0x7b29c4 | — |
| block_17 | BlockNode | B17 | 0x7b29cc | — |
| block_18 | BlockNode | B18 | 0x7b29e8 | — |
| block_19 | BlockNode | B19 | 0x7b2a14 | — |
| block_20 | BlockNode | B20 | 0x7b2be8 | — |
| block_21 | BlockNode | B21 | 0x7b2a28 | — |
| block_22 | BlockNode | B22 | 0x7b2a48 | — |
| block_23 | BlockNode | B23 | 0x7b2a48 | — |
| block_24 | BlockNode | B24 | 0x7b2a68 | — |
| block_25 | BlockNode | B25 | 0x7b2a70 | — |
| block_26 | BlockNode | B26 | 0x7b2a78 | — |
| block_27 | BlockNode | B27 | 0x7b2abc | — |
| block_28 | BlockNode | B28 | 0x7b2af4 | — |
| block_29 | BlockNode | B29 | 0x7b2ac4 | — |
| block_30 | BlockNode | B30 | 0x7b2b0c | — |
| block_31 | BlockNode | B31 | 0x7b2b2c | — |
| block_32 | BlockNode | B32 | 0x7b2b14 | — |
| block_33 | BlockNode | B33 | 0x7b2b20 | — |
| block_34 | BlockNode | B34 | 0x7b2acc | — |
| block_35 | BlockNode | B35 | 0x7b2adc | — |
| block_36 | BlockNode | B36 | 0x7b2a88 | — |
| block_37 | BlockNode | B37 | 0x7b2ae8 | — |
| block_38 | BlockNode | B38 | 0x7b2a90 | — |
| block_39 | BlockNode | B39 | 0x7b2b00 | — |
| block_40 | BlockNode | B40 | 0x7b2a98 | — |
| block_41 | BlockNode | B41 | 0x7b2aa8 | — |
| block_42 | BlockNode | B42 | 0x7b2b34 | — |
| block_43 | BlockNode | B43 | 0x7b2b3c | — |
| block_44 | BlockNode | B44 | 0x7b2b58 | — |
| block_45 | BlockNode | B45 | 0x7b2b5c | — |
| block_46 | BlockNode | B46 | 0x7b2b8c | — |
| block_47 | BlockNode | B47 | 0x7b2b94 | — |
| block_48 | BlockNode | B48 | 0x7b2bb0 | — |
| block_49 | BlockNode | B49 | 0x7b2ba4 | — |
| block_50 | BlockNode | B50 | 0x7b2ba8 | — |
| block_51 | BlockNode | B51 | 0x7b2bb4 | — |
| block_52 | BlockNode | B52 | 0x7b2bc8 | — |
| block_53 | BlockNode | B53 | 0x7b2be4 | — |
| block_54 | BlockNode | B54 | 0x7b2bdc | — |
| block_55 | BlockNode | B55 | 0x7b2be8 | — |
| stmt_0 | StmtNode | assignment | 0x7b2944 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x688, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b2948 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68c, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7b294c | 2 |
| expr_5 | ExprNode | None (ram, 0x7b2984, 1), (register, 0x4010, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b2958 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7b295c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b295c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7b2960 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b2960 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000369, 8), (unique, 0x10000371, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b2960 | 8 |
| expr_17 | ExprNode | (unique, 0x10000369, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b2960 | 9 |
| expr_19 | ExprNode | (unique, 0x10000371, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7b2964 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b296c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7b2970 | 12 |
| expr_25 | ExprNode | None (ram, 0x7b298c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b2974 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7b2978 | 14 |
| expr_29 | ExprNode | None (ram, 0x7b29a8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b297c | 15 |
| expr_31 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_32 | StmtNode | assignment | 0x7b297c | 16 |
| expr_33 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x4c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b297c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7b2980 | 18 |
| expr_37 | ExprNode | None (ram, 0x7b2990, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7b2984 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b2984 | 20 |
| expr_41 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b2984 | 21 |
| expr_43 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b2984 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022f, 8), (const, 0x32, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7b2988 | 23 |
| expr_47 | ExprNode | None (ram, 0x7b2a28, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b298c | 24 |
| expr_49 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_50 | StmtNode | assignment | 0x7b298c | 25 |
| expr_51 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x4c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b298c | 26 |
| expr_53 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000161, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b298c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000038d, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7b2990 | 28 |
| expr_57 | ExprNode | (unique, 0x10000357, 2) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b2990 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b2990 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b2990 | 31 |
| expr_63 | ExprNode | (unique, 0x10000171, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b2990 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 1) (unique, 0x10000357, 2), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x7b299c | 33 |
| expr_67 | ExprNode | (unique, 0x10000395, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b299c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x10000395, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b29a0 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d800000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7b29a4 | 36 |
| expr_73 | ExprNode | None (ram, 0x7b29ac, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b29a8 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_76 | StmtNode | load | 0x7b29ac | 38 |
| expr_77 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b29ac | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b29ac | 40 |
| expr_81 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b29ac | 41 |
| expr_83 | ExprNode | (unique, 0x10000247, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b29ac | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000247, 8), (const, 0x32, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b29b8 | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x7b29b8 | 44 |
| expr_89 | ExprNode | None (ram, 0x7b29d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b29bc | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1a9, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x7b29c0 | 46 |
| expr_93 | ExprNode | None (ram, 0x7b29f4, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b29c4 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bf, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x7b29c8 | 48 |
| expr_97 | ExprNode | None (ram, 0x7b29e8, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b29d0 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x43af0000, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7b29d4 | 50 |
| expr_101 | ExprNode | None (ram, 0x7b2a14, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b29d8 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x7b29dc | 52 |
| expr_105 | ExprNode | None (ram, 0x7b2a00, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b29e0 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x7b29e4 | 54 |
| expr_109 | ExprNode | None (ram, 0x7b29cc, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b29ec | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x447a0000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7b29f0 | 56 |
| expr_113 | ExprNode | None (ram, 0x7b2a14, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b29f8 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x43fa0000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7b29fc | 58 |
| expr_117 | ExprNode | None (ram, 0x7b2a14, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b2a00 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b2a08 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b2a10 | 61 |
| expr_123 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b2a10 | 62 |
| expr_125 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000109, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_126 | StmtNode | load | 0x7b2a10 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000399, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b2a10 | 64 |
| expr_129 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0x8623c0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b2a10 | 65 |
| expr_131 | ExprNode | (unique, 0x10000399, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b2a14 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b2a14 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_136 | StmtNode | assignment | 0x7b2a18 | 68 |
| expr_137 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b2a1c | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b2a24 | 70 |
| expr_141 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x7b2a24 | 71 |
| expr_143 | ExprNode | None (ram, 0x7b2be8, 1), (unique, 0x2000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b2a28 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e1, 2) (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_146 | StmtNode | load | 0x7b2a2c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b2a2c | 74 |
| expr_149 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b2a2c | 75 |
| expr_151 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b2a2c | 76 |
| expr_153 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b2a2c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ed, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b2a34 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 8) (unique, 0x100000e1, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b2a38 | 79 |
| expr_159 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b2a38 | 80 |
| expr_161 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b2a38 | 81 |
| expr_163 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b2a38 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002fd, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b2a3c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7b2a40 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b2a40 | 85 |
| expr_171 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b2a40 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000111, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x7b2a44 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x7b2a48 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b2a48 | 89 |
| expr_179 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000359, 8), (unique, 0x10000361, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b2a48 | 90 |
| expr_181 | ExprNode | (unique, 0x10000359, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b2a48 | 91 |
| expr_183 | ExprNode | (unique, 0x10000361, 8) (unique, 0x100003a1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b2a48 | 92 |
| expr_185 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | load | 0x7b2a4c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000030d, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7b2a4c | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b2a4c | 95 |
| expr_191 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b2a4c | 96 |
| expr_193 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b2a4c | 97 |
| expr_195 | ExprNode | (unique, 0x10000277, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b2a4c | 98 |
| expr_197 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b2a4c | 99 |
| expr_199 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b2a4c | 100 |
| expr_201 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000027f, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7b2a50 | 101 |
| expr_203 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000297, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b2a50 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b2a50 | 103 |
| expr_207 | ExprNode | (unique, 0x10000297, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7b2a54 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b2a54 | 105 |
| expr_211 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b2a54 | 106 |
| expr_213 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b2a54 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029f, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b2a58 | 108 |
| expr_217 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100003a9, 8), (const, 0x9c, 8) | — | — |
| stmt_218 | StmtNode | load | 0x7b2a58 | 109 |
| expr_219 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7b2a58 | 110 |
| expr_221 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100003b9, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b2a58 | 111 |
| expr_223 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4058, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b2a58 | 112 |
| expr_225 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4058, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b2a58 | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003b1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b2a58 | 114 |
| expr_229 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b2a5c | 115 |
| expr_231 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100003c1, 8), (const, 0xa4, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7b2a5c | 116 |
| expr_233 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b2a5c | 117 |
| expr_235 | ExprNode | (unique, 0x100003c1, 8) (register, 0x4058, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b2a5c | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c9, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b2a60 | 119 |
| expr_239 | ExprNode | (register, 0x101, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x7b2a64 | 120 |
| expr_241 | ExprNode | None (ram, 0x7b2ab4, 1), (register, 0x101, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b2a68 | 121 |
| expr_243 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x7b2a6c | 122 |
| expr_245 | ExprNode | None (ram, 0x7b2ab4, 1), (register, 0x101, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b2a70 | 123 |
| expr_247 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x7b2a74 | 124 |
| expr_249 | ExprNode | None (ram, 0x7b2ab4, 1), (register, 0x101, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b2a80 | 125 |
| expr_251 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b2a80 | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b2a84 | 127 |
| expr_255 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000e1, 2), (const, 0x1dc, 2) | — | — |
| stmt_256 | StmtNode | branch | 0x7b2a84 | 128 |
| expr_257 | ExprNode | None (ram, 0x7b2abc, 1), (unique, 0x2800, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b2a88 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x100000e1, 2), (const, 0x1a9, 2) | — | — |
| stmt_260 | StmtNode | branch | 0x7b2a8c | 130 |
| expr_261 | ExprNode | None (ram, 0x7b2ae8, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b2a90 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x100000e1, 2), (const, 0x1bf, 2) | — | — |
| stmt_264 | StmtNode | branch | 0x7b2a94 | 132 |
| expr_265 | ExprNode | None (ram, 0x7b2b00, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b2a98 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x100000e1, 2), (const, 0x1d0, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b2a9c | 134 |
| expr_269 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b2aa0 | 135 |
| expr_271 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x7b2aa4 | 136 |
| expr_273 | ExprNode | None (ram, 0x7b2b3c, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b2aa4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000379, 4) (register, 0x5060, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b2aac | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xdb33d0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x7b2ab0 | 139 |
| expr_279 | ExprNode | None (ram, 0x7b2b34, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b2abc | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x100000e1, 2), (const, 0x1dc, 2) | — | — |
| stmt_282 | StmtNode | branch | 0x7b2ac0 | 141 |
| expr_283 | ExprNode | None (ram, 0x7b2af4, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b2ac4 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x100000e1, 2), (const, 0x208, 2) | — | — |
| stmt_286 | StmtNode | branch | 0x7b2ac8 | 143 |
| expr_287 | ExprNode | None (ram, 0x7b2b0c, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b2acc | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x100000e1, 2), (const, 0x240, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b2ad0 | 145 |
| expr_291 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b2ad4 | 146 |
| expr_293 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x7b2ad8 | 147 |
| expr_295 | ExprNode | None (ram, 0x7b2b3c, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b2ad8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000381, 4) (register, 0x5060, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b2ae0 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdb33c4, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x7b2ae4 | 150 |
| expr_301 | ExprNode | None (ram, 0x7b2b34, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b2aec | 151 |
| expr_303 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdb3388, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x7b2af0 | 152 |
| expr_305 | ExprNode | None (ram, 0x7b2b34, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b2af8 | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdb33a0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x7b2afc | 154 |
| expr_309 | ExprNode | None (ram, 0x7b2b34, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b2b04 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xdb3394, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x7b2b08 | 156 |
| expr_313 | ExprNode | None (ram, 0x7b2b34, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b2b0c | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x7b2b10 | 158 |
| expr_317 | ExprNode | None (ram, 0x7b2b2c, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b2b14 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x7b2b1c | 160 |
| expr_321 | ExprNode | None (ram, 0x7b2b3c, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b2b24 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdb33ac, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x7b2b28 | 162 |
| expr_325 | ExprNode | None (ram, 0x7b2b34, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b2b30 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdb33b8, 8) | — | — |
| stmt_328 | StmtNode | load | 0x7b2b34 | 164 |
| expr_329 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_330 | StmtNode | load | 0x7b2b34 | 165 |
| expr_331 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b2b34 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_334 | StmtNode | assignment | 0x7b2b34 | 167 |
| expr_335 | ExprNode | (unique, 0x100002af, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b2b34 | 168 |
| expr_337 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b2b34 | 169 |
| expr_339 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b2b34 | 170 |
| expr_341 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b7, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7b2b38 | 171 |
| expr_343 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b2b38 | 172 |
| expr_345 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b2b38 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c7, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b2b38 | 174 |
| expr_349 | ExprNode | (unique, 0x1000037d, 4) (register, 0x5060, 4) | — | — |
| stmt_350 | StmtNode | load | 0x7b2b3c | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b2b3c | 176 |
| expr_353 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_354 | StmtNode | assignment | 0x7b2b3c | 177 |
| expr_355 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4), (register... | — | — |
| stmt_356 | StmtNode | assignment | 0x7b2b3c | 178 |
| expr_357 | ExprNode | (register, 0x5060, 4) (unique, 0x10000379, 4), (unique, 0x1000037d, 4), (uniq... | — | — |
| stmt_358 | StmtNode | assignment | 0x7b2b3c | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61b, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b2b40 | 180 |
| expr_361 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b2b48 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b2b4c | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (unique, 0x100000e3, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b2b4c | 183 |
| expr_367 | ExprNode | (unique, 0x100000e3, 1) (unique, 0x4a100, 1), (const, 0xc, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x7b2b58 | 184 |
| expr_369 | ExprNode | None (ram, 0x7b2b5c, 1), (unique, 0x10000106, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7b2b58 | 185 |
| expr_371 | ExprNode | (unique, 0x10000106, 1) (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b2b58 | 186 |
| expr_373 | ExprNode | (unique, 0x10000385, 4) (register, 0x5060, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b2b58 | 187 |
| expr_375 | ExprNode | (unique, 0x10000389, 4) (register, 0x50c0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b2b5c | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b2b5c | 189 |
| expr_379 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x10000385, 4), (unique, 0x10000389, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b2b60 | 190 |
| expr_381 | ExprNode | (unique, 0x100000f9, 1) (register, 0x108, 1), (const, 0x2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b2b60 | 191 |
| expr_383 | ExprNode | (unique, 0x100000f4, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b2b60 | 192 |
| expr_385 | ExprNode | (unique, 0x100000f5, 1) (unique, 0x100000f8, 1), (unique, 0x100000f9, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b2b60 | 193 |
| expr_387 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000f4, 1), (unique, 0x100000f5, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b2b60 | 194 |
| expr_389 | ExprNode | (unique, 0x100000f8, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b2b64 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100000c4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b2b68 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | store | 0x7b2b7c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b2b7c | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b2b7c | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61b, 8) | — | — |
| stmt_400 | StmtNode | call | 0x7b2b80 | 200 |
| expr_401 | ExprNode | None (ram, 0x323f80, 8), (unique, 0x100003d1, 8), (const, 0x15, 4), (VARIABLE... | — | — |
| stmt_402 | StmtNode | assignment | 0x7b2b80 | 201 |
| expr_403 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b2b80 | 202 |
| expr_405 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b2b80 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b2b80 | 204 |
| expr_409 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b2b80 | 205 |
| expr_411 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | load | 0x7b2b84 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b2b84 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b2b88 | 208 |
| expr_417 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x7b2b88 | 209 |
| expr_419 | ExprNode | None (ram, 0x7b2bc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_420 | StmtNode | call | 0x7b2b8c | 210 |
| expr_421 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b2b8c | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fa, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x7b2b90 | 212 |
| expr_425 | ExprNode | None (ram, 0x7b2bc8, 1), (register, 0x4000, 1) | — | — |
| stmt_426 | StmtNode | load | 0x7b2b94 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7b2b94 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_430 | StmtNode | load | 0x7b2b98 | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b2b98 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b2b9c | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x7b2ba0 | 218 |
| expr_437 | ExprNode | None (ram, 0x7b2bb0, 1), (register, 0x108, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x7b2ba4 | 219 |
| expr_439 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x7b2ba4 | 220 |
| expr_441 | ExprNode | None (ram, 0x7b2bc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b2ba8 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b2944 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x688, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x688, 8) | inferred |
| 1 | 0x7b2948 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68c, 8) | inferred |
| 2 | 0x7b294c | if ((register, 0x4010, 1)) goto (ram, 0x7b2984, 1) |  | (ram, 0x7b2984, 1), (register, 0x4010, 1) | inferred |
| 3 | 0x7b2958 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 4 | 0x7b295c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7b295c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 6 | 0x7b2960 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7b2960 | (unique, 0x3b500, 8) = phi((unique, 0x10000369, 8), (unique, 0x10000371, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000369, 8), (unique, 0x10000371, 8) | inferred |
| 8 | 0x7b2960 | (unique, 0x10000369, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000369, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x7b2960 | (unique, 0x10000371, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000371, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x7b2964 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 11 | 0x7b296c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 12 | 0x7b2970 | if ((register, 0x108, 1)) goto (ram, 0x7b298c, 1) |  | (ram, 0x7b298c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7b2974 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 14 | 0x7b2978 | if ((register, 0x108, 1)) goto (ram, 0x7b29a8, 1) |  | (ram, 0x7b29a8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7b297c | (unique, 0x10000131, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 16 | 0x7b297c | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x4c0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x4c0, 8) | inferred |
| 17 | 0x7b297c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7b2980 | branch((ram, 0x7b2990, 1)) |  | (ram, 0x7b2990, 1) | inferred |
| 19 | 0x7b2984 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x7b2984 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7b2984 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7b2984 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022f, 8), (const, 0x32, 8) | inferred |
| 23 | 0x7b2988 | branch((ram, 0x7b2a28, 1)) |  | (ram, 0x7b2a28, 1) | inferred |
| 24 | 0x7b298c | (unique, 0x10000159, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 25 | 0x7b298c | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4c0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x4c0, 8) | inferred |
| 26 | 0x7b298c | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x40, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000161, 8), (const, 0x40, 8) | inferred |
| 27 | 0x7b298c | (unique, 0x23700, 8) = cast((unique, 0x1000038d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038d, 8) | inferred |
| 28 | 0x7b2990 | (unique, 0x10000357, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000357, 2) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 29 | 0x7b2990 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x7b2990 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 31 | 0x7b2990 | (unique, 0x10000171, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7b2990 | (register, 0x5000, 1) = subpiece((unique, 0x10000357, 2), (const, 0x0, 4)) | (register, 0x5000, 1) | (unique, 0x10000357, 2), (const, 0x0, 4) | inferred |
| 33 | 0x7b299c | (unique, 0x10000395, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000395, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x7b299c | (register, 0x5000, 4) = cast((unique, 0x10000395, 4)) | (register, 0x5000, 4) | (unique, 0x10000395, 4) | inferred |
| 35 | 0x7b29a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 36 | 0x7b29a4 | branch((ram, 0x7b29ac, 1)) |  | (ram, 0x7b29ac, 1) | inferred |
| 37 | 0x7b29a8 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 38 | 0x7b29ac | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x7b29ac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x7b29ac | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7b29ac | (unique, 0x10000247, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7b29ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000247, 8), (const, 0x32, 8) | inferred |
| 43 | 0x7b29b8 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 44 | 0x7b29b8 | if ((unique, 0x2800, 1)) goto (ram, 0x7b29d8, 1) |  | (ram, 0x7b29d8, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x7b29bc | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a9, 2) | inferred |
| 46 | 0x7b29c0 | if ((register, 0x108, 1)) goto (ram, 0x7b29f4, 1) |  | (ram, 0x7b29f4, 1), (register, 0x108, 1) | inferred |
| 47 | 0x7b29c4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 48 | 0x7b29c8 | if ((register, 0x108, 1)) goto (ram, 0x7b29e8, 1) |  | (ram, 0x7b29e8, 1), (register, 0x108, 1) | inferred |
| 49 | 0x7b29d0 | (register, 0x5020, 4) = copy((const, 0x43af0000, 4)) | (register, 0x5020, 4) | (const, 0x43af0000, 4) | inferred |
| 50 | 0x7b29d4 | branch((ram, 0x7b2a14, 1)) |  | (ram, 0x7b2a14, 1) | inferred |
| 51 | 0x7b29d8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 52 | 0x7b29dc | if ((register, 0x108, 1)) goto (ram, 0x7b2a00, 1) |  | (ram, 0x7b2a00, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7b29e0 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 54 | 0x7b29e4 | if ((register, 0x108, 1)) goto (ram, 0x7b29cc, 1) |  | (ram, 0x7b29cc, 1), (register, 0x108, 1) | inferred |
| 55 | 0x7b29ec | (register, 0x5020, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5020, 4) | (const, 0x447a0000, 4) | inferred |
| 56 | 0x7b29f0 | branch((ram, 0x7b2a14, 1)) |  | (ram, 0x7b2a14, 1) | inferred |
| 57 | 0x7b29f8 | (register, 0x5020, 4) = copy((const, 0x43fa0000, 4)) | (register, 0x5020, 4) | (const, 0x43fa0000, 4) | inferred |
| 58 | 0x7b29fc | branch((ram, 0x7b2a14, 1)) |  | (ram, 0x7b2a14, 1) | inferred |
| 59 | 0x7b2a00 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 60 | 0x7b2a08 | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 61 | 0x7b2a10 | (unique, 0x1a5400, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 62 | 0x7b2a10 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000109, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000109, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 63 | 0x7b2a10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000399, 8) | exact |
| 64 | 0x7b2a10 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0x8623c0, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0x8623c0, 8) | inferred |
| 65 | 0x7b2a10 | (unique, 0x10000399, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000399, 8) | (unique, 0x1a5600, 8) | inferred |
| 66 | 0x7b2a14 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x7b2a14 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 68 | 0x7b2a18 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x7b2a1c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | exact |
| 70 | 0x7b2a24 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 71 | 0x7b2a24 | if ((unique, 0x2000, 1)) goto (ram, 0x7b2be8, 1) |  | (ram, 0x7b2be8, 1), (unique, 0x2000, 1) | inferred |
| 72 | 0x7b2a28 | (unique, 0x100000e1, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (unique, 0x100000e1, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 73 | 0x7b2a2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x7b2a2c | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7b2a2c | (unique, 0x10000257, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7b2a2c | (unique, 0x100002ed, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7b2a2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ed, 8), (const, 0x18, 8) | inferred |
| 78 | 0x7b2a34 | (register, 0x4058, 8) = int_sext((unique, 0x100000e1, 2)) | (register, 0x4058, 8) | (unique, 0x100000e1, 2) | inferred |
| 79 | 0x7b2a38 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7b2a38 | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7b2a38 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7b2a38 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002fd, 8), (const, 0x8, 8) | inferred |
| 83 | 0x7b2a3c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7b2a40 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x7b2a40 | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 86 | 0x7b2a40 | (unique, 0xe300, 8) = ptradd((unique, 0x10000111, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000111, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 87 | 0x7b2a44 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 88 | 0x7b2a48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x7b2a48 | (unique, 0x3b500, 8) = phi((unique, 0x10000359, 8), (unique, 0x10000361, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000359, 8), (unique, 0x10000361, 8) | inferred |
| 90 | 0x7b2a48 | (unique, 0x10000359, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000359, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x7b2a48 | (unique, 0x10000361, 8) = copy((unique, 0x100003a1, 8)) | (unique, 0x10000361, 8) | (unique, 0x100003a1, 8) | inferred |
| 92 | 0x7b2a48 | (unique, 0x100003a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a1, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x7b2a4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000030d, 8) | exact |
| 94 | 0x7b2a4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 95 | 0x7b2a4c | (unique, 0x100001b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7b2a4c | (unique, 0x100001c1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7b2a4c | (unique, 0x10000277, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7b2a4c | (unique, 0x1000027f, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7b2a4c | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7b2a4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000027f, 8), (const, 0x4, 8) | inferred |
| 101 | 0x7b2a50 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000297, 8) | exact |
| 102 | 0x7b2a50 | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 103 | 0x7b2a50 | (unique, 0x10000297, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7b2a54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x7b2a54 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7b2a54 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7b2a54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029f, 8), (const, 0x8, 8) | inferred |
| 108 | 0x7b2a58 | (unique, 0x100003b1, 8) = (unique, 0x100003a9, 8) + (const, 0x9c, 8) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x9c, 8) | exact |
| 109 | 0x7b2a58 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 110 | 0x7b2a58 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100003b9, 8) | exact |
| 111 | 0x7b2a58 | (unique, 0x1a2300, 8) = ptradd((register, 0x4058, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4058, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 112 | 0x7b2a58 | (unique, 0x100003a9, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003a9, 8) | (register, 0x4058, 8) | inferred |
| 113 | 0x7b2a58 | (unique, 0xef00, 8) = cast((unique, 0x100003b1, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b1, 8) | inferred |
| 114 | 0x7b2a58 | (unique, 0x100003b9, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100003b9, 8) | (unique, 0x1a2300, 8) | inferred |
| 115 | 0x7b2a5c | (unique, 0x100003c9, 8) = (unique, 0x100003c1, 8) + (const, 0xa4, 8) | (unique, 0x100003c9, 8) | (unique, 0x100003c1, 8), (const, 0xa4, 8) | exact |
| 116 | 0x7b2a5c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x7b2a5c | (unique, 0x100003c1, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003c1, 8) | (register, 0x4058, 8) | inferred |
| 118 | 0x7b2a5c | (unique, 0xc000, 8) = cast((unique, 0x100003c9, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c9, 8) | inferred |
| 119 | 0x7b2a60 | (register, 0x101, 1) = float_notequal((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 120 | 0x7b2a64 | if ((register, 0x101, 1)) goto (ram, 0x7b2ab4, 1) |  | (ram, 0x7b2ab4, 1), (register, 0x101, 1) | inferred |
| 121 | 0x7b2a68 | (register, 0x101, 1) = float_notequal((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 122 | 0x7b2a6c | if ((register, 0x101, 1)) goto (ram, 0x7b2ab4, 1) |  | (ram, 0x7b2ab4, 1), (register, 0x101, 1) | inferred |
| 123 | 0x7b2a70 | (register, 0x101, 1) = float_notequal((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 124 | 0x7b2a74 | if ((register, 0x101, 1)) goto (ram, 0x7b2ab4, 1) |  | (ram, 0x7b2ab4, 1), (register, 0x101, 1) | inferred |
| 125 | 0x7b2a80 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x7b2a80 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x7b2a84 | (unique, 0x2800, 1) = int_sless((unique, 0x100000e1, 2), (const, 0x1dc, 2)) | (unique, 0x2800, 1) | (unique, 0x100000e1, 2), (const, 0x1dc, 2) | inferred |
| 128 | 0x7b2a84 | if ((unique, 0x2800, 1)) goto (ram, 0x7b2abc, 1) |  | (ram, 0x7b2abc, 1), (unique, 0x2800, 1) | inferred |
| 129 | 0x7b2a88 | (register, 0x108, 1) = int_equal((unique, 0x100000e1, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x100000e1, 2), (const, 0x1a9, 2) | inferred |
| 130 | 0x7b2a8c | if ((register, 0x108, 1)) goto (ram, 0x7b2ae8, 1) |  | (ram, 0x7b2ae8, 1), (register, 0x108, 1) | inferred |
| 131 | 0x7b2a90 | (register, 0x108, 1) = int_equal((unique, 0x100000e1, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x100000e1, 2), (const, 0x1bf, 2) | inferred |
| 132 | 0x7b2a94 | if ((register, 0x108, 1)) goto (ram, 0x7b2b00, 1) |  | (ram, 0x7b2b00, 1), (register, 0x108, 1) | inferred |
| 133 | 0x7b2a98 | (register, 0x108, 1) = int_notequal((unique, 0x100000e1, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x100000e1, 2), (const, 0x1d0, 2) | inferred |
| 134 | 0x7b2a9c | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x7b2aa0 | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x7b2aa4 | if ((register, 0x108, 1)) goto (ram, 0x7b2b3c, 1) |  | (ram, 0x7b2b3c, 1), (register, 0x108, 1) | inferred |
| 137 | 0x7b2aa4 | (unique, 0x10000379, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000379, 4) | (register, 0x5060, 4) | inferred |
| 138 | 0x7b2aac | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33d0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xdb33d0, 8) | inferred |
| 139 | 0x7b2ab0 | branch((ram, 0x7b2b34, 1)) |  | (ram, 0x7b2b34, 1) | inferred |
| 140 | 0x7b2abc | (register, 0x108, 1) = int_equal((unique, 0x100000e1, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x100000e1, 2), (const, 0x1dc, 2) | inferred |
| 141 | 0x7b2ac0 | if ((register, 0x108, 1)) goto (ram, 0x7b2af4, 1) |  | (ram, 0x7b2af4, 1), (register, 0x108, 1) | inferred |
| 142 | 0x7b2ac4 | (register, 0x108, 1) = int_equal((unique, 0x100000e1, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x100000e1, 2), (const, 0x208, 2) | inferred |
| 143 | 0x7b2ac8 | if ((register, 0x108, 1)) goto (ram, 0x7b2b0c, 1) |  | (ram, 0x7b2b0c, 1), (register, 0x108, 1) | inferred |
| 144 | 0x7b2acc | (register, 0x108, 1) = int_equal((unique, 0x100000e1, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x100000e1, 2), (const, 0x240, 2) | inferred |
| 145 | 0x7b2ad0 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x7b2ad4 | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 147 | 0x7b2ad8 | if ((register, 0x108, 1)) goto (ram, 0x7b2b3c, 1) |  | (ram, 0x7b2b3c, 1), (register, 0x108, 1) | inferred |
| 148 | 0x7b2ad8 | (unique, 0x10000381, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000381, 4) | (register, 0x5060, 4) | inferred |
| 149 | 0x7b2ae0 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33c4, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdb33c4, 8) | inferred |
| 150 | 0x7b2ae4 | branch((ram, 0x7b2b34, 1)) |  | (ram, 0x7b2b34, 1) | inferred |
| 151 | 0x7b2aec | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3388, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdb3388, 8) | inferred |
| 152 | 0x7b2af0 | branch((ram, 0x7b2b34, 1)) |  | (ram, 0x7b2b34, 1) | inferred |
| 153 | 0x7b2af8 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33a0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdb33a0, 8) | inferred |
| 154 | 0x7b2afc | branch((ram, 0x7b2b34, 1)) |  | (ram, 0x7b2b34, 1) | inferred |
| 155 | 0x7b2b04 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3394, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xdb3394, 8) | inferred |
| 156 | 0x7b2b08 | branch((ram, 0x7b2b34, 1)) |  | (ram, 0x7b2b34, 1) | inferred |
| 157 | 0x7b2b0c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 158 | 0x7b2b10 | if ((register, 0x108, 1)) goto (ram, 0x7b2b2c, 1) |  | (ram, 0x7b2b2c, 1), (register, 0x108, 1) | inferred |
| 159 | 0x7b2b14 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 160 | 0x7b2b1c | if ((register, 0x108, 1)) goto (ram, 0x7b2b3c, 1) |  | (ram, 0x7b2b3c, 1), (register, 0x108, 1) | inferred |
| 161 | 0x7b2b24 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33ac, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdb33ac, 8) | inferred |
| 162 | 0x7b2b28 | branch((ram, 0x7b2b34, 1)) |  | (ram, 0x7b2b34, 1) | inferred |
| 163 | 0x7b2b30 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33b8, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdb33b8, 8) | inferred |
| 164 | 0x7b2b34 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 165 | 0x7b2b34 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 166 | 0x7b2b34 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8), ... | inferred |
| 167 | 0x7b2b34 | (unique, 0x100002af, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7b2b34 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7b2b34 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7b2b34 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b7, 8), (const, 0x4, 8) | inferred |
| 171 | 0x7b2b38 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x7b2b38 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7b2b38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c7, 8), (const, 0x8, 8) | inferred |
| 174 | 0x7b2b38 | (unique, 0x1000037d, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000037d, 4) | (register, 0x5060, 4) | inferred |
| 175 | 0x7b2b3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 176 | 0x7b2b3c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)... | inferred |
| 177 | 0x7b2b3c | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)... | inferred |
| 178 | 0x7b2b3c | (register, 0x5060, 4) = phi((unique, 0x10000379, 4), (unique, 0x1000037d, 4), (unique, 0x10000381, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (unique, 0x10000379, 4), (unique, 0x1000037d, 4), (unique, 0x100003... | inferred |
| 179 | 0x7b2b3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61b, 8) | inferred |
| 180 | 0x7b2b40 | (register, 0x50c0, 4) = float_neg((register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4) | inferred |
| 181 | 0x7b2b48 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 182 | 0x7b2b4c | (register, 0x108, 1) = int_equal((unique, 0x100000e3, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x100000e3, 1), (const, 0x0, 1) | inferred |
| 183 | 0x7b2b4c | (unique, 0x100000e3, 1) = int_and((unique, 0x4a100, 1), (const, 0xc, 1)) | (unique, 0x100000e3, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 184 | 0x7b2b58 | if ((unique, 0x10000106, 1)) goto (ram, 0x7b2b5c, 1) |  | (ram, 0x7b2b5c, 1), (unique, 0x10000106, 1) | inferred |
| 185 | 0x7b2b58 | (unique, 0x10000106, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000106, 1) | (register, 0x108, 1) | inferred |
| 186 | 0x7b2b58 | (unique, 0x10000385, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000385, 4) | (register, 0x5060, 4) | inferred |
| 187 | 0x7b2b58 | (unique, 0x10000389, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000389, 4) | (register, 0x50c0, 4) | inferred |
| 188 | 0x7b2b5c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 189 | 0x7b2b5c | (unique, 0x100000c4, 4) = phi((unique, 0x10000385, 4), (unique, 0x10000389, 4)) | (unique, 0x100000c4, 4) | (unique, 0x10000385, 4), (unique, 0x10000389, 4) | inferred |
| 190 | 0x7b2b60 | (unique, 0x100000f9, 1) = int_left((register, 0x108, 1), (const, 0x2, 4)) | (unique, 0x100000f9, 1) | (register, 0x108, 1), (const, 0x2, 4) | inferred |
| 191 | 0x7b2b60 | (unique, 0x100000f4, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x100000f4, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 192 | 0x7b2b60 | (unique, 0x100000f5, 1) = int_or((unique, 0x100000f8, 1), (unique, 0x100000f9, 1)) | (unique, 0x100000f5, 1) | (unique, 0x100000f8, 1), (unique, 0x100000f9, 1) | inferred |
| 193 | 0x7b2b60 | (unique, 0x74700, 1) = int_or((unique, 0x100000f4, 1), (unique, 0x100000f5, 1)) | (unique, 0x74700, 1) | (unique, 0x100000f4, 1), (unique, 0x100000f5, 1) | inferred |
| 194 | 0x7b2b60 | (unique, 0x100000f8, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x100000f8, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 195 | 0x7b2b64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x100000c4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100000c4, 4) | inferred |
| 196 | 0x7b2b68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 197 | 0x7b2b7c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 198 | 0x7b2b7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f2, 4) | inferred |
| 199 | 0x7b2b7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61b, 8) | inferred |
| 200 | 0x7b2b80 | (ram, 0x323f80, 8)((unique, 0x100003d1, 8), (const, 0x15, 4), (VARIABLE, 0x0, 12), (const, 0x0, 4), (unique, 0x100003d9, 8), (const, 0x0, 8)) |  | (ram, 0x323f80, 8), (unique, 0x100003d1, 8), (const, 0x15, 4), (VAR... | inferred |
| 201 | 0x7b2b80 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 202 | 0x7b2b80 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 203 | 0x7b2b80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | inferred |
| 204 | 0x7b2b80 | (unique, 0x100003d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8) | inferred |
| 205 | 0x7b2b80 | (unique, 0x100003d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003d9, 8) | (unique, 0x23700, 8) | inferred |
| 206 | 0x7b2b84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x7b2b84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 208 | 0x7b2b88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7b2b88 | if ((unique, 0x31600, 1)) goto (ram, 0x7b2bc8, 1) |  | (ram, 0x7b2bc8, 1), (unique, 0x31600, 1) | inferred |
| 210 | 0x7b2b8c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 211 | 0x7b2b8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fa, 4) | inferred |
| 212 | 0x7b2b90 | if ((register, 0x4000, 1)) goto (ram, 0x7b2bc8, 1) |  | (ram, 0x7b2bc8, 1), (register, 0x4000, 1) | inferred |
| 213 | 0x7b2b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x7b2b94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 215 | 0x7b2b98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x7b2b98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 217 | 0x7b2b9c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 218 | 0x7b2ba0 | if ((register, 0x108, 1)) goto (ram, 0x7b2bb0, 1) |  | (ram, 0x7b2bb0, 1), (register, 0x108, 1) | inferred |
| 219 | 0x7b2ba4 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 220 | 0x7b2ba4 | if ((unique, 0x31300, 1)) goto (ram, 0x7b2bc8, 1) |  | (ram, 0x7b2bc8, 1), (unique, 0x31300, 1) | inferred |
| 221 | 0x7b2ba8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 222 | 0x7b2bac | branch((ram, 0x7b2bb4, 1)) |  | (ram, 0x7b2bb4, 1) | inferred |
| 223 | 0x7b2bb0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 224 | 0x7b2bb4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 225 | 0x7b2bb4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 226 | 0x7b2bb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x216, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x216, 4) | inferred |
| 227 | 0x7b2bc4 | (ram, 0x31e6b0, 8)((register, 0x4000, 8), (const, 0xf0, 2), (const, 0xa0, 1), (const, 0x0, 4)) |  | (ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0xf0, 2), (const... | inferred |
| 228 | 0x7b2bc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21e, 4) | inferred |
| 229 | 0x7b2bc8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 230 | 0x7b2bd0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 231 | 0x7b2bd8 | if ((register, 0x108, 1)) goto (ram, 0x7b2be4, 1) |  | (ram, 0x7b2be4, 1), (register, 0x108, 1) | inferred |
| 232 | 0x7b2bdc | *((unique, 0x23700, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcdc558, 4) | exact |
| 233 | 0x7b2bdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x232, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x232, 4) | inferred |
| 234 | 0x7b2be0 | branch((ram, 0x7b2be8, 1)) |  | (ram, 0x7b2be8, 1) | inferred |
| 235 | 0x7b2be4 | *((unique, 0x23700, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (ram, 0xcdc558, 4) | exact |
| 236 | 0x7b2be4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24a, 4) | inferred |
| 237 | 0x7b2be8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 238 | 0x7b2bf4 | return  |  | (const, 0x0, 8) | inferred |
| 239 | 0x7b2bf4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 240 | 0x7b2bf4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 241 | 0x7b2bf4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x7b292c\n0x7b294c"]
    BB1["Block 1\n0x7b2984\n0x7b2988"]
    BB2["Block 2\n0x7b2950\n0x7b2960"]
    BB3["Block 3\n0x7b2960\n0x7b2960"]
    BB4["Block 4\n0x7b2960\n0x7b2970"]
    BB5["Block 5\n0x7b298c\n0x7b298c"]
    BB6["Block 6\n0x7b2974\n0x7b2978"]
    BB7["Block 7\n0x7b297c\n0x7b2980"]
    BB8["Block 8\n0x7b2990\n0x7b29a4"]
    BB9["Block 9\n0x7b29a8\n0x7b29a8"]
    BB10["Block 10\n0x7b29ac\n0x7b29b8"]
    BB11["Block 11\n0x7b29d8\n0x7b29dc"]
    BB12["Block 12\n0x7b2a00\n0x7b2a10"]
    BB13["Block 13\n0x7b29e0\n0x7b29e4"]
    BB14["Block 14\n0x7b29bc\n0x7b29c0"]
    BB15["Block 15\n0x7b29f4\n0x7b29fc"]
    BB16["Block 16\n0x7b29c4\n0x7b29c8"]
    BB17["Block 17\n0x7b29cc\n0x7b29d4"]
    BB18["Block 18\n0x7b29e8\n0x7b29f0"]
    BB19["Block 19\n0x7b2a14\n0x7b2a24"]
    BB20["Block 20\n0x7b2be8\n0x7b2bf4"]
    BB21["Block 21\n0x7b2a28\n0x7b2a48"]
    BB22["Block 22\n0x7b2a48\n0x7b2a48"]
    BB23["Block 23\n0x7b2a48\n0x7b2a64"]
    BB24["Block 24\n0x7b2a68\n0x7b2a6c"]
    BB25["Block 25\n0x7b2a70\n0x7b2a74"]
    BB26["Block 26\n0x7b2a78\n0x7b2a84"]
    BB27["Block 27\n0x7b2abc\n0x7b2ac0"]
    BB28["Block 28\n0x7b2af4\n0x7b2afc"]
    BB29["Block 29\n0x7b2ac4\n0x7b2ac8"]
    BB30["Block 30\n0x7b2b0c\n0x7b2b10"]
    BB31["Block 31\n0x7b2b2c\n0x7b2b30"]
    BB32["Block 32\n0x7b2b14\n0x7b2b1c"]
    BB33["Block 33\n0x7b2b20\n0x7b2b28"]
    BB34["Block 34\n0x7b2acc\n0x7b2ad8"]
    BB35["Block 35\n0x7b2adc\n0x7b2ae4"]
    BB36["Block 36\n0x7b2a88\n0x7b2a8c"]
    BB37["Block 37\n0x7b2ae8\n0x7b2af0"]
    BB38["Block 38\n0x7b2a90\n0x7b2a94"]
    BB39["Block 39\n0x7b2b00\n0x7b2b08"]
    BB40["Block 40\n0x7b2a98\n0x7b2aa4"]
    BB41["Block 41\n0x7b2aa8\n0x7b2ab0"]
    BB42["Block 42\n0x7b2b34\n0x7b2b38"]
    BB43["Block 43\n0x7b2b3c\n0x7b2b58"]
    BB44["Block 44\n0x7b2b58\n0x7b2b58"]
    BB45["Block 45\n0x7b2b5c\n0x7b2b88"]
    BB46["Block 46\n0x7b2b8c\n0x7b2b90"]
    BB47["Block 47\n0x7b2b94\n0x7b2ba0"]
    BB48["Block 48\n0x7b2bb0\n0x7b2bb0"]
    BB49["Block 49\n0x7b2ba4\n0x7b2ba4"]
    BB50["Block 50\n0x7b2ba8\n0x7b2bac"]
    BB51["Block 51\n0x7b2bb4\n0x7b2bc4"]
    BB52["Block 52\n0x7b2bc8\n0x7b2bd8"]
    BB53["Block 53\n0x7b2be4\n0x7b2be4"]
    BB54["Block 54\n0x7b2bdc\n0x7b2be0"]
    BB55["Block 55\n0x7b2be8\n0x7b2bf4"]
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
    BB19 -->|"branch true"| BB55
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
    BB45 -->|"branch false"| BB52
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB52
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB52
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b292c | 0x7b294c | 0 | 2 |
| 1 | 0x7b2984 | 0x7b2988 | 1 | 1 |
| 2 | 0x7b2950 | 0x7b2960 | 1 | 2 |
| 3 | 0x7b2960 | 0x7b2960 | 1 | 1 |
| 4 | 0x7b2960 | 0x7b2970 | 2 | 2 |
| 5 | 0x7b298c | 0x7b298c | 1 | 1 |
| 6 | 0x7b2974 | 0x7b2978 | 1 | 2 |
| 7 | 0x7b297c | 0x7b2980 | 1 | 1 |
| 8 | 0x7b2990 | 0x7b29a4 | 2 | 1 |
| 9 | 0x7b29a8 | 0x7b29a8 | 1 | 1 |
| 10 | 0x7b29ac | 0x7b29b8 | 2 | 2 |
| 11 | 0x7b29d8 | 0x7b29dc | 1 | 2 |
| 12 | 0x7b2a00 | 0x7b2a10 | 1 | 1 |
| 13 | 0x7b29e0 | 0x7b29e4 | 1 | 2 |
| 14 | 0x7b29bc | 0x7b29c0 | 1 | 2 |
| 15 | 0x7b29f4 | 0x7b29fc | 1 | 1 |
| 16 | 0x7b29c4 | 0x7b29c8 | 1 | 2 |
| 17 | 0x7b29cc | 0x7b29d4 | 2 | 1 |
| 18 | 0x7b29e8 | 0x7b29f0 | 2 | 1 |
| 19 | 0x7b2a14 | 0x7b2a24 | 4 | 2 |
| 20 | 0x7b2be8 | 0x7b2bf4 | 1 | 0 |
| 21 | 0x7b2a28 | 0x7b2a48 | 2 | 2 |
| 22 | 0x7b2a48 | 0x7b2a48 | 1 | 1 |
| 23 | 0x7b2a48 | 0x7b2a64 | 2 | 2 |
| 24 | 0x7b2a68 | 0x7b2a6c | 1 | 2 |
| 25 | 0x7b2a70 | 0x7b2a74 | 1 | 2 |
| 26 | 0x7b2a78 | 0x7b2a84 | 1 | 2 |
| 27 | 0x7b2abc | 0x7b2ac0 | 1 | 2 |
| 28 | 0x7b2af4 | 0x7b2afc | 1 | 1 |
| 29 | 0x7b2ac4 | 0x7b2ac8 | 1 | 2 |
| 30 | 0x7b2b0c | 0x7b2b10 | 1 | 2 |
| 31 | 0x7b2b2c | 0x7b2b30 | 1 | 1 |
| 32 | 0x7b2b14 | 0x7b2b1c | 1 | 2 |
| 33 | 0x7b2b20 | 0x7b2b28 | 1 | 1 |
| 34 | 0x7b2acc | 0x7b2ad8 | 1 | 2 |
| 35 | 0x7b2adc | 0x7b2ae4 | 1 | 1 |
| 36 | 0x7b2a88 | 0x7b2a8c | 1 | 2 |
| 37 | 0x7b2ae8 | 0x7b2af0 | 1 | 1 |
| 38 | 0x7b2a90 | 0x7b2a94 | 1 | 2 |
| 39 | 0x7b2b00 | 0x7b2b08 | 1 | 1 |
| 40 | 0x7b2a98 | 0x7b2aa4 | 1 | 2 |
| 41 | 0x7b2aa8 | 0x7b2ab0 | 1 | 1 |
| 42 | 0x7b2b34 | 0x7b2b38 | 7 | 1 |
| 43 | 0x7b2b3c | 0x7b2b58 | 7 | 2 |
| 44 | 0x7b2b58 | 0x7b2b58 | 1 | 1 |
| 45 | 0x7b2b5c | 0x7b2b88 | 2 | 2 |
| 46 | 0x7b2b8c | 0x7b2b90 | 1 | 2 |
| 47 | 0x7b2b94 | 0x7b2ba0 | 1 | 2 |
| 48 | 0x7b2bb0 | 0x7b2bb0 | 1 | 1 |
| 49 | 0x7b2ba4 | 0x7b2ba4 | 1 | 2 |
| 50 | 0x7b2ba8 | 0x7b2bac | 1 | 1 |
| 51 | 0x7b2bb4 | 0x7b2bc4 | 2 | 1 |
| 52 | 0x7b2bc8 | 0x7b2bd8 | 4 | 2 |
| 53 | 0x7b2be4 | 0x7b2be4 | 1 | 1 |
| 54 | 0x7b2bdc | 0x7b2be0 | 1 | 1 |
| 55 | 0x7b2be8 | 0x7b2bf4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x7b292c\n0x7b294f"]
    BB1["Block 1\n0x7b2950\n0x7b2973"]
    BB2["Block 2\n0x7b2974\n0x7b297b"]
    BB3["Block 3\n0x7b297c\n0x7b2983"]
    BB4["Block 4\n0x7b2984\n0x7b298b"]
    BB5["Block 5\n0x7b298c\n0x7b298f"]
    BB6["Block 6\n0x7b2990\n0x7b29a7"]
    BB7["Block 7\n0x7b29a8\n0x7b29ab"]
    BB8["Block 8\n0x7b29ac\n0x7b29bb"]
    BB9["Block 9\n0x7b29bc\n0x7b29c3"]
    BB10["Block 10\n0x7b29c4\n0x7b29cb"]
    BB11["Block 11\n0x7b29cc\n0x7b29d7"]
    BB12["Block 12\n0x7b29d8\n0x7b29df"]
    BB13["Block 13\n0x7b29e0\n0x7b29e7"]
    BB14["Block 14\n0x7b29e8\n0x7b29f3"]
    BB15["Block 15\n0x7b29f4\n0x7b29ff"]
    BB16["Block 16\n0x7b2a00\n0x7b2a13"]
    BB17["Block 17\n0x7b2a14\n0x7b2a27"]
    BB18["Block 18\n0x7b2a28\n0x7b2a67"]
    BB19["Block 19\n0x7b2a68\n0x7b2a6f"]
    BB20["Block 20\n0x7b2a70\n0x7b2a77"]
    BB21["Block 21\n0x7b2a78\n0x7b2a87"]
    BB22["Block 22\n0x7b2a88\n0x7b2a8f"]
    BB23["Block 23\n0x7b2a90\n0x7b2a97"]
    BB24["Block 24\n0x7b2a98\n0x7b2aa7"]
    BB25["Block 25\n0x7b2aa8\n0x7b2ab3"]
    BB26["Block 26\n0x7b2ab4\n0x7b2abb"]
    BB27["Block 27\n0x7b2abc\n0x7b2ac3"]
    BB28["Block 28\n0x7b2ac4\n0x7b2acb"]
    BB29["Block 29\n0x7b2acc\n0x7b2adb"]
    BB30["Block 30\n0x7b2adc\n0x7b2ae7"]
    BB31["Block 31\n0x7b2ae8\n0x7b2af3"]
    BB32["Block 32\n0x7b2af4\n0x7b2aff"]
    BB33["Block 33\n0x7b2b00\n0x7b2b0b"]
    BB34["Block 34\n0x7b2b0c\n0x7b2b13"]
    BB35["Block 35\n0x7b2b14\n0x7b2b1f"]
    BB36["Block 36\n0x7b2b20\n0x7b2b2b"]
    BB37["Block 37\n0x7b2b2c\n0x7b2b33"]
    BB38["Block 38\n0x7b2b34\n0x7b2b3b"]
    BB39["Block 39\n0x7b2b3c\n0x7b2b8b"]
    BB40["Block 40\n0x7b2b8c\n0x7b2b93"]
    BB41["Block 41\n0x7b2b94\n0x7b2ba3"]
    BB42["Block 42\n0x7b2ba4\n0x7b2ba7"]
    BB43["Block 43\n0x7b2ba8\n0x7b2baf"]
    BB44["Block 44\n0x7b2bb0\n0x7b2bb3"]
    BB45["Block 45\n0x7b2bb4\n0x7b2bc7"]
    BB46["Block 46\n0x7b2bc8\n0x7b2bdb"]
    BB47["Block 47\n0x7b2bdc\n0x7b2be3"]
    BB48["Block 48\n0x7b2be4\n0x7b2be7"]
    BB49["Block 49\n0x7b2be8\n0x7b2bf7"]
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
| 0 | 0x7b292c | 0x7b294f | 9 |
| 1 | 0x7b2950 | 0x7b2973 | 9 |
| 2 | 0x7b2974 | 0x7b297b | 2 |
| 3 | 0x7b297c | 0x7b2983 | 2 |
| 4 | 0x7b2984 | 0x7b298b | 2 |
| 5 | 0x7b298c | 0x7b298f | 1 |
| 6 | 0x7b2990 | 0x7b29a7 | 6 |
| 7 | 0x7b29a8 | 0x7b29ab | 1 |
| 8 | 0x7b29ac | 0x7b29bb | 4 |
| 9 | 0x7b29bc | 0x7b29c3 | 2 |
| 10 | 0x7b29c4 | 0x7b29cb | 2 |
| 11 | 0x7b29cc | 0x7b29d7 | 3 |
| 12 | 0x7b29d8 | 0x7b29df | 2 |
| 13 | 0x7b29e0 | 0x7b29e7 | 2 |
| 14 | 0x7b29e8 | 0x7b29f3 | 3 |
| 15 | 0x7b29f4 | 0x7b29ff | 3 |
| 16 | 0x7b2a00 | 0x7b2a13 | 5 |
| 17 | 0x7b2a14 | 0x7b2a27 | 5 |
| 18 | 0x7b2a28 | 0x7b2a67 | 16 |
| 19 | 0x7b2a68 | 0x7b2a6f | 2 |
| 20 | 0x7b2a70 | 0x7b2a77 | 2 |
| 21 | 0x7b2a78 | 0x7b2a87 | 4 |
| 22 | 0x7b2a88 | 0x7b2a8f | 2 |
| 23 | 0x7b2a90 | 0x7b2a97 | 2 |
| 24 | 0x7b2a98 | 0x7b2aa7 | 4 |
| 25 | 0x7b2aa8 | 0x7b2ab3 | 3 |
| 26 | 0x7b2ab4 | 0x7b2abb | 2 |
| 27 | 0x7b2abc | 0x7b2ac3 | 2 |
| 28 | 0x7b2ac4 | 0x7b2acb | 2 |
| 29 | 0x7b2acc | 0x7b2adb | 4 |
| 30 | 0x7b2adc | 0x7b2ae7 | 3 |
| 31 | 0x7b2ae8 | 0x7b2af3 | 3 |
| 32 | 0x7b2af4 | 0x7b2aff | 3 |
| 33 | 0x7b2b00 | 0x7b2b0b | 3 |
| 34 | 0x7b2b0c | 0x7b2b13 | 2 |
| 35 | 0x7b2b14 | 0x7b2b1f | 3 |
| 36 | 0x7b2b20 | 0x7b2b2b | 3 |
| 37 | 0x7b2b2c | 0x7b2b33 | 2 |
| 38 | 0x7b2b34 | 0x7b2b3b | 2 |
| 39 | 0x7b2b3c | 0x7b2b8b | 20 |
| 40 | 0x7b2b8c | 0x7b2b93 | 2 |
| 41 | 0x7b2b94 | 0x7b2ba3 | 4 |
| 42 | 0x7b2ba4 | 0x7b2ba7 | 1 |
| 43 | 0x7b2ba8 | 0x7b2baf | 2 |
| 44 | 0x7b2bb0 | 0x7b2bb3 | 1 |
| 45 | 0x7b2bb4 | 0x7b2bc7 | 5 |
| 46 | 0x7b2bc8 | 0x7b2bdb | 5 |
| 47 | 0x7b2bdc | 0x7b2be3 | 2 |
| 48 | 0x7b2be4 | 0x7b2be7 | 1 |
| 49 | 0x7b2be8 | 0x7b2bf7 | 4 |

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
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 47 | 51 |
| 45 | 52 |
| 52 | 53 |
| 52 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | eOrdnanceType |
| parameter | bUseFiringRate | bool |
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
    PossiblyDropFreeFallBombForPlayer["PossiblyDropFreeFallBombForPlayer"]
    ProcessWeapons_caller["ProcessWeapons"]
    ProcessWeapons_caller --> PossiblyDropFreeFallBombForPlayer
    None_callee[""]
    PossiblyDropFreeFallBombForPlayer -->|"call"| None_callee
    AddProjectile_callee["AddProjectile"]
    PossiblyDropFreeFallBombForPlayer -->|"call"| AddProjectile_callee
    IsPlayer_callee["IsPlayer"]
    PossiblyDropFreeFallBombForPlayer -->|"call"| IsPlayer_callee
    GetPad_callee["GetPad"]
    PossiblyDropFreeFallBombForPlayer -->|"call"| GetPad_callee
    StartShake_callee["StartShake"]
    PossiblyDropFreeFallBombForPlayer -->|"call"| StartShake_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeapons` | `CVehicle` | `0x7b1dd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7b299c` | No | No |  |
| `AddProjectile` | `CProjectileInfo` | `0x323f80` | `0x7b2b80` | No | Yes | AddProjectile |
| `IsPlayer` | `CPed` | `0x328750` | `0x7b2b8c` | No | Yes | IsPlayer |
| `GetPad` | `CPad` | `0x32fa20` | `0x7b2bb4` | No | Yes | GetPad |
| `StartShake` | `CPad` | `0x31e6b0` | `0x7b2bc4` | No | Yes | StartShake |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885bd8` | — | — | INDIRECTION | No | Yes |
| `0x907958` | — | — | DATA | No | Yes |
| `0x7b1fa8` | CVehicle::ProcessWeapons | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | WRITE | Yes | Yes |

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
