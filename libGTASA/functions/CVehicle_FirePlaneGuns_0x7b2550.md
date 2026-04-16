# Function: `FirePlaneGuns`

> **Qualified Name:** `CVehicle::FirePlaneGuns`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b2550` |
| **Signature** | `void FirePlaneGuns(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 247 |
| **Body Range** | `0x7b2550` .. `0x7b292b` |

## Function Metadata

**Comment:**

Vehicle.cpp:9772
DWARF DIE: 11ce824
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FirePlaneGuns(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b2550
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void FirePlaneGuns(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CWeapon @ 0x319e70 | CWeapon
 * CALLEE: GetPlaneGunsPosition @ 0x7b3634 | CVehicle
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: FireInstantHit @ 0x322f60 | CWeapon
 * CALLEE: DoPlaneGunFireFX @ 0x7b3b10 | CVehicle
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake @ 0x31e6b0 | CPad
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ReportWeaponEvent @ 0x31a270 | CAudioEngine
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPad * | CPad
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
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
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9772
   DWARF DIE: 11ce824
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FirePlaneGuns(CVehicle * this) */

void __thiscall CVehicle::FirePlaneGuns(CVehicle *this)

{
  byte bVar1;
  byte bVar2;
  eWeaponType WeaponType;
  short sVar3;
  bool bVar4;
  int32 nPadNumber;
  CPad *this_00;
  uint uVar5;
  int iVar6;
  CNodeAddress *pCVar7;
  eWeaponType WeaponType_00;
  UInt8 Frequency;
  CMatrix *m;
  float fVar8;
  float fVar9;
  CVector CVar10;
  CVector local_90;
  CVector local_80;
  CWeapon CStack_70;
  
                    /* Begin: inline int GetPlaneNumGuns(CVehicle * this) */
  sVar3 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  uVar5 = (int)sVar3 - 0x1bf;
  if ((((0x32 < uVar5) || ((1L << ((ulong)uVar5 & 0x3f) & 0x4010020020001U) == 0)) &&
      ((uVar5 = (int)sVar3 - 0x208, 0x38 < uVar5 ||
       ((1L << ((ulong)uVar5 & 0x3f) & 0x100000010000001U) == 0)))) && (sVar3 != 0x1a9)) {
    return;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPlaneGunsRateOfFire(CVehicle * this)
                       Unresolved local var: int iMillisecs@[???]
                       Unresolved local var: float fMultiplier@[???]
                       Begin: inline float GetFiringRateMultiplier(CVehicle * this) */
  if (this->m_vehicleType == 3) {
    pCVar7 = (CNodeAddress *)&this[1].AutoPilot.CruiseSpeed;
LAB_007b2600:
    fVar8 = (float)NEON_ucvtf((uint)(byte)pCVar7->Region);
    fVar8 = fVar8 * 0.0625;
  }
  else {
    if (this->m_vehicleType == 4) {
      pCVar7 = &this[1].AutoPilot.VeryOldNode;
      goto LAB_007b2600;
    }
    fVar8 = 1.0;
  }
  fVar9 = 60.0;
  if (sVar3 < 0x208) {
    if ((sVar3 == 0x1bf) || (sVar3 == 0x1d0)) {
      fVar9 = 40.0;
    }
    else if (sVar3 == 0x1dc) {
      fVar9 = 80.0;
    }
  }
  else if (sVar3 == 0x208) {
    fVar9 = 17.0;
  }
  else if (sVar3 == 0x224) {
    fVar9 = 100.0;
  }
  else if (sVar3 == 0x240) {
    fVar9 = 45.0;
  }
  if (CTimer::m_snTimeInMilliseconds <= this->TimeOfLastShotFired + (int)(fVar9 / fVar8)) {
    return;
  }
  bVar4 = false;
  WeaponType_00 = WEAPONTYPE_MINIGUN;
                    /* Begin: lexical_block_3
                       Unresolved local var: eWeaponType iWeaponType@[???]
                       Unresolved local var: bool bDualCannons@[???]
                       Unresolved local var: int iShakeFreq@[???]
                       Unresolved local var: bool bSimultaneousFire@[???]
                       Unresolved local var: CMatrix * mat@[???]
                       Unresolved local var: CWeapon tempWeapon@[???]
                       Unresolved local var: CVector gunOffset@[???]
                       Unresolved local var: CVector vecFirePos@[???] */
  Frequency = 0xa0;
  iVar6 = (int)sVar3;
  if (sVar3 < 0x208) {
    switch(iVar6) {
    case 0x1d0:
    case 0x1e7:
    case 0x1f1:
switchD_007b26d4_caseD_1d0:
      bVar4 = false;
      WeaponType_00 = WEAPONTYPE_M4;
      Frequency = '\\';
      break;
    case 0x1d1:
    case 0x1d2:
    case 0x1d3:
    case 0x1d4:
    case 0x1d5:
    case 0x1d6:
    case 0x1d7:
    case 0x1d8:
    case 0x1d9:
    case 0x1da:
    case 0x1db:
    case 0x1dd:
    case 0x1de:
    case 0x1df:
    case 0x1e0:
    case 0x1e1:
    case 0x1e2:
    case 0x1e3:
    case 0x1e4:
    case 0x1e5:
    case 0x1e6:
    case 0x1e8:
    case 0x1e9:
    case 0x1ea:
    case 0x1eb:
    case 0x1ec:
    case 0x1ed:
    case 0x1ee:
    case 0x1ef:
    case 0x1f0:
      goto switchD_007b26d4_caseD_1d1;
    case 0x1dc:
      WeaponType_00 = WEAPONTYPE_M4;
      bVar4 = true;
      Frequency = 0xe0;
      bVar1 = this->field_0x61b + 1 & 3;
      bVar2 = 0;
      if (bVar1 != 3) {
        bVar2 = bVar1;
      }
      this->field_0x61b = bVar2 | this->field_0x61b & 0xfc;
      break;
    default:
      if (iVar6 != 0x1a9) {
        if (sVar3 != 0x1bf) {
          return;
        }
        goto switchD_007b26d4_caseD_1d0;
      }
    }
  }
  else {
    if (sVar3 != 0x208) {
      if (iVar6 == 0x224) goto LAB_007b274c;
      if (iVar6 != 0x240) {
        return;
      }
    }
    WeaponType_00 = WEAPONTYPE_MINIGUN;
    bVar4 = true;
    Frequency = 0x80;
  }
LAB_007b274c:
  m = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  CWeapon::CWeapon(&CStack_70,WeaponType_00,5000);
  CVar10 = GetPlaneGunsPosition(this,(byte)this->field_0x61b & 3);
  local_80.super_RwV3d.z = CVar10.super_RwV3d.z;
  local_80.super_RwV3d.y = CVar10.super_RwV3d.y;
  local_80.super_RwV3d.x = CVar10.super_RwV3d.x;
  CVar10 = operator*(m,&local_80);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_90.super_RwV3d.x =
       CVar10.super_RwV3d.x +
       (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * CTimer::ms_fTimeStep;
  local_90.super_RwV3d.y =
       CVar10.super_RwV3d.y +
       (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * CTimer::ms_fTimeStep;
  local_90.super_RwV3d.z =
       CVar10.super_RwV3d.z +
       (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * CTimer::ms_fTimeStep;
  CWeapon::FireInstantHit
            (&CStack_70,(CEntity *)this,&local_90,&local_90,(CEntity *)0x0,(CVector *)0x0,
             (CVector *)0x0,false,false);
  uVar5 = (byte)this->field_0x61b & 3;
  if (bVar4) {
    DoPlaneGunFireFX(this,&CStack_70,&local_80,&local_90,uVar5 << 1);
    CVar10 = GetPlaneGunsPosition(this,(byte)this->field_0x61b & 3);
    local_80.super_RwV3d.z = CVar10.super_RwV3d.z;
    local_80.super_RwV3d.y = CVar10.super_RwV3d.y;
    local_80.super_RwV3d.x = -CVar10.super_RwV3d.x;
    CVar10 = operator*(m,&local_80);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_90.super_RwV3d.x =
         CVar10.super_RwV3d.x +
         (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * CTimer::ms_fTimeStep;
    local_90.super_RwV3d.y =
         CVar10.super_RwV3d.y +
         (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * CTimer::ms_fTimeStep;
    local_90.super_RwV3d.z =
         CVar10.super_RwV3d.z +
         (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * CTimer::ms_fTimeStep;
    CWeapon::FireInstantHit
              (&CStack_70,(CEntity *)this,&local_90,&local_90,(CEntity *)0x0,(CVector *)0x0,
               (CVector *)0x0,false,false);
    uVar5 = ((byte)this->field_0x61b & 3) << 1 | 1;
  }
  DoPlaneGunFireFX(this,&CStack_70,&local_80,&local_90,uVar5);
  if (((byte)(this->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x40) {
LAB_007b28a0:
    nPadNumber = 0;
LAB_007b28a4:
    this_00 = CPad::GetPad(nPadNumber);
    CPad::StartShake(this_00,0xf0,Frequency,0);
  }
  else if ((this->pDriver != (CPed *)0x0) && (bVar4 = CPed::IsPlayer(this->pDriver), bVar4)) {
    iVar6 = this->pDriver->m_nPedType;
    if (iVar6 == 1) {
      nPadNumber = 1;
      goto LAB_007b28a4;
    }
    if (iVar6 == 0) goto LAB_007b28a0;
  }
  WeaponType = WEAPONTYPE_M4;
  if (WeaponType_00 != WEAPONTYPE_MINIGUN) {
    WeaponType = WeaponType_00;
  }
  CAudioEngine::ReportWeaponEvent(&AudioEngine,0x95,WeaponType,&this->super_CPhysical);
  this->TimeOfLastShotFired = CTimer::m_snTimeInMilliseconds;
switchD_007b26d4_caseD_1d1:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b2570` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7b2570` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b2570` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b2570` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b2574` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1bf, 4)` | Integer subtraction |
| 5 | `0x7b2574` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7b2574` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x7b257c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x32, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 8 | `0x7b257c` | **CBRANCH** | `` | `(ram, 0x7b25a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b2584` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 10 | `0x7b2584` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 11 | `0x7b2598` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4010020020001, 8)` | Bitwise AND |
| 12 | `0x7b259c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x7b259c` | **CBRANCH** | `` | `(ram, 0x7b25d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7b25a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x208, 4)` | Integer subtraction |
| 15 | `0x7b25a0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x7b25a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x38, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 17 | `0x7b25a8` | **CBRANCH** | `` | `(ram, 0x7b25c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7b25b0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 19 | `0x7b25b0` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 20 | `0x7b25c0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x100000010000001, 8)` | Bitwise AND |
| 21 | `0x7b25c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x7b25c4` | **CBRANCH** | `` | `(ram, 0x7b25d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7b25c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a9, 2)` | Integer inequality comparison (!=) |
| 24 | `0x7b25cc` | **CBRANCH** | `` | `(ram, 0x7b2908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7b25d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x7b25d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b25dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x7b25dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x65c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b25e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 30 | `0x7b25e8` | **CBRANCH** | `` | `(ram, 0x7b25fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7b25ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 32 | `0x7b25f0` | **CBRANCH** | `` | `(ram, 0x7b2618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7b25f4` | **PTRADD** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7b25f4` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7b25f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7b25f8` | **BRANCH** | `` | `(ram, 0x7b2600, 1)` | Unconditional jump to target address |
| 37 | `0x7b25fc` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7b25fc` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7b25fc` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000185, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7b25fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000042a, 8)` | Type cast without changing bit representation |
| 41 | `0x7b2600` | **LOAD** | `(unique, 0x1000041e, 2)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 42 | `0x7b2600` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7b2600` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x7b2600` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b2600` | **SUBPIECE** | `(register, 0x5000, 1)` | `(unique, 0x1000041e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x7b260c` | **CALLOTHER** | `(unique, 0x10000432, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x7b260c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| 48 | `0x7b2610` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 49 | `0x7b2614` | **BRANCH** | `` | `(ram, 0x7b261c, 1)` | Unconditional jump to target address |
| 50 | `0x7b2618` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 51 | `0x7b261c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7b2620` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42700000, 4)` | Direct copy/assignment of a value |
| 53 | `0x7b2628` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Signed integer less-than (<) |
| 54 | `0x7b2628` | **CBRANCH** | `` | `(ram, 0x7b2650, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7b262c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 56 | `0x7b2630` | **CBRANCH** | `` | `(ram, 0x7b2674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7b2634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| 58 | `0x7b2638` | **CBRANCH** | `` | `(ram, 0x7b2674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7b263c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Integer equality comparison (==) |
| 60 | `0x7b2640` | **CBRANCH** | `` | `(ram, 0x7b2690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7b2648` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| 62 | `0x7b264c` | **BRANCH** | `` | `(ram, 0x7b2690, 1)` | Unconditional jump to target address |
| 63 | `0x7b2650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 64 | `0x7b2654` | **CBRANCH** | `` | `(ram, 0x7b2680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7b2658` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x224, 2)` | Integer equality comparison (==) |
| 66 | `0x7b265c` | **CBRANCH** | `` | `(ram, 0x7b2688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7b2660` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x240, 2)` | Integer equality comparison (==) |
| 68 | `0x7b2664` | **CBRANCH** | `` | `(ram, 0x7b2690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7b266c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| 70 | `0x7b2670` | **BRANCH** | `` | `(ram, 0x7b2690, 1)` | Unconditional jump to target address |
| 71 | `0x7b2678` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| 72 | `0x7b267c` | **BRANCH** | `` | `(ram, 0x7b2690, 1)` | Unconditional jump to target address |
| 73 | `0x7b2680` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| 74 | `0x7b2684` | **BRANCH** | `` | `(ram, 0x7b2690, 1)` | Unconditional jump to target address |
| 75 | `0x7b268c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 76 | `0x7b2690` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 77 | `0x7b2690` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7b2694` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 79 | `0x7b2698` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer addition |
| 80 | `0x7b26a0` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 81 | `0x7b26a0` | **CBRANCH** | `` | `(ram, 0x7b2908, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7b26a4` | **COPY** | `(unique, 0x10000139, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x7b26a8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 84 | `0x7b26b0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0xa0, 1)` | Direct copy/assignment of a value |
| 85 | `0x7b26b4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Signed integer less-than (<) |
| 86 | `0x7b26b4` | **CBRANCH** | `` | `(ram, 0x7b2708, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7b26b4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 88 | `0x7b26d4` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 89 | `0x7b26d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x7b26d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61b, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7b26dc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 92 | `0x7b26e0` | **COPY** | `(unique, 0x10000136, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 93 | `0x7b26e4` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0xe0, 1)` | Direct copy/assignment of a value |
| 94 | `0x7b26e8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 95 | `0x7b26ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x22f00, 1), (const, 0x3, 1)` | Bitwise AND |
| 96 | `0x7b26f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 97 | `0x7b26f4` | **INT_AND** | `(unique, 0x10000119, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 98 | `0x7b26f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7b26f8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000428, 1), (unique, 0x10000429, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7b26f8` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x7b26f8` | **COPY** | `(unique, 0x10000428, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 102 | `0x7b26f8` | **COPY** | `(unique, 0x10000429, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 103 | `0x7b26fc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 1), (unique, 0x10000119, 1)` | Bitwise OR |
| 104 | `0x7b2700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 105 | `0x7b2700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7b2700` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7b2700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61b, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7b2704` | **BRANCH** | `` | `(ram, 0x7b274c, 1)` | Unconditional jump to target address |
| 109 | `0x7b2708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer inequality comparison (!=) |
| 110 | `0x7b270c` | **CBRANCH** | `` | `(ram, 0x7b2720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7b2710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x224, 4)` | Integer equality comparison (==) |
| 112 | `0x7b2714` | **CBRANCH** | `` | `(ram, 0x7b274c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7b2718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x240, 4)` | Integer inequality comparison (!=) |
| 114 | `0x7b271c` | **CBRANCH** | `` | `(ram, 0x7b2908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7b2720` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 116 | `0x7b2724` | **COPY** | `(unique, 0x10000137, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 117 | `0x7b2728` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| 118 | `0x7b272c` | **BRANCH** | `` | `(ram, 0x7b274c, 1)` | Unconditional jump to target address |
| 119 | `0x7b2730` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1a9, 4)` | Integer inequality comparison (!=) |
| 120 | `0x7b2734` | **CBRANCH** | `` | `(ram, 0x7b274c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7b2738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer inequality comparison (!=) |
| 122 | `0x7b273c` | **CBRANCH** | `` | `(ram, 0x7b2908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7b2740` | **COPY** | `(unique, 0x10000138, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 124 | `0x7b2744` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 125 | `0x7b2748` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x5c, 1)` | Direct copy/assignment of a value |
| 126 | `0x7b274c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x7b274c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7b274c` | **MULTIEQUAL** | `(unique, 0x10000134, 1)` | `(unique, 0x10000139, 1), (unique, 0x10000138, 1), (unique, 0x10000139...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7b274c` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7b274c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7b274c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7b274c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7b274c` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7b274c` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7b274c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7b2750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7b275c` | **CALL** | `` | `(ram, 0x319e70, 8), (unique, 0x23700, 8), (register, 0x40a0, 4), (con...` | Direct function call |
| 138 | `0x7b275c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7b275c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7b2760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x7b2760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61b, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7b2768` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 143 | `0x7b2768` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000436, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x7b2768` | **CAST** | `(unique, 0x10000436, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 145 | `0x7b276c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x7b3634, 8), (register, 0x4000, 8), (unique, 0x24300, 4)` | Direct function call |
| 146 | `0x7b276c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x7b276c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x7b276c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x7b276c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7b276c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7b2770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7b2780` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 153 | `0x7b2780` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x7b2780` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x7b2780` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x7b2780` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7b2780` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7b2780` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7b2780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7b2780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7b278c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 162 | `0x7b278c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 163 | `0x7b278c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7b278c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7b278c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7b278c` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7b278c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7b278c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x100001ed, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7b278c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7b278c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7b2790` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x7b2790` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7b2790` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x100001fd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7b2790` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7b2790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7b2794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7b279c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7b27a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7b27a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 180 | `0x7b27a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x7b27ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 182 | `0x7b27ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 183 | `0x7b27b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 184 | `0x7b27b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 185 | `0x7b27d0` | **CALL** | `` | `(ram, 0x322f60, 8), (unique, 0x23700, 8), (unique, 0x10000437, 8), (u...` | Direct function call |
| 186 | `0x7b27d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7b27d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7b27d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7b27d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7b27d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7b27d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7b27d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7b27d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7b27d0` | **CAST** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 195 | `0x7b27d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x7b27d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61b, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7b27d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 198 | `0x7b27d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000043f, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x7b27d8` | **CAST** | `(unique, 0x1000043f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 200 | `0x7b27dc` | **CBRANCH** | `` | `(ram, 0x7b2878, 1), (unique, 0x10000134, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7b27e0` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Left bit shift |
| 202 | `0x7b27e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7b27e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7b27ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7b27f4` | **CALL** | `` | `(ram, 0x7b3b10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 206 | `0x7b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7b27f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7b27f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7b27f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 215 | `0x7b27f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61b, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7b2800` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 217 | `0x7b2800` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000440, 1)` | Zero-extend integer to a larger bit-width |
| 218 | `0x7b2800` | **CAST** | `(unique, 0x10000440, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 219 | `0x7b2804` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x7b3634, 8), (register, 0x4000, 8), (unique, 0x24300, 4)` | Direct function call |
| 220 | `0x7b2804` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x7b2804` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x7b2804` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x7b2804` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7b2804` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7b2804` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7b2804` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7b2804` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7b2804` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7b2804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7b2804` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7b2808` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 232 | `0x7b280c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7b281c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 234 | `0x7b281c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x7b281c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x7b281c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x7b281c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7b281c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7b281c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7b281c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7b281c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7b281c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7b281c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7b281c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7b2824` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000356, 8)` | Load value from memory address |
| 246 | `0x7b2824` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 247 | `0x7b2824` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7b2824` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7b2824` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7b2824` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7b2824` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000255, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7b2824` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000026d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7b2824` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7b2824` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7b2828` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x7b2828` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7b2828` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x1000027d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7b2828` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7b2828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7b282c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7b2830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7b2834` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 263 | `0x7b2834` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 264 | `0x7b2838` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 265 | `0x7b2838` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 266 | `0x7b283c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 267 | `0x7b283c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 268 | `0x7b2840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7b2864` | **CALL** | `` | `(ram, 0x322f60, 8), (unique, 0x23700, 8), (unique, 0x10000441, 8), (u...` | Direct function call |
| 270 | `0x7b2864` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7b2864` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7b2864` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7b2864` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7b2864` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7b2864` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7b2864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7b2864` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7b2864` | **CAST** | `(unique, 0x10000441, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 279 | `0x7b2868` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 280 | `0x7b2868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61b, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7b2870` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x10000128, 4), (const, 0x1, 4)` | Left bit shift |
| 282 | `0x7b2870` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x1, 4)` | Bitwise OR |
| 283 | `0x7b2870` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000449, 1)` | Zero-extend integer to a larger bit-width |
| 284 | `0x7b2870` | **INT_AND** | `(unique, 0x10000128, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Bitwise AND |
| 285 | `0x7b2870` | **CAST** | `(unique, 0x10000449, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 286 | `0x7b2874` | **BRANCH** | `` | `(ram, 0x7b287c, 1)` | Unconditional jump to target address |
| 287 | `0x7b287c` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x28400, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7b287c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7b287c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7b287c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7b287c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7b287c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7b287c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7b287c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7b287c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7b287c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7b2880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7b2884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7b288c` | **CALL** | `` | `(ram, 0x7b3b10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 300 | `0x7b288c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7b288c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7b288c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7b288c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7b288c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7b288c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7b288c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7b288c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7b2890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 309 | `0x7b2890` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7b2890` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7b2890` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000386, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7b2894` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000044a, 1), (const, 0xf8, 1)` | Bitwise AND |
| 313 | `0x7b2894` | **CAST** | `(unique, 0x1000044a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 314 | `0x7b2898` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| 315 | `0x7b289c` | **CBRANCH** | `` | `(ram, 0x7b28bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x7b28a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 317 | `0x7b28a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7b28a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7b28a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7b28a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7b28a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7b28a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7b28a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7b28a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7b28a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 326 | `0x7b28a4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7b28a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7b28a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7b28a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7b28a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7b28a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7b28a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7b28a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7b28a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7b28a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7b28a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7b28a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7b28a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7b28a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7b28a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7b28a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7b28a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7b28b4` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0xf0, 2), (registe...` | Direct function call |
| 344 | `0x7b28b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7b28b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7b28b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7b28b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7b28b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7b28b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7b28b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7b28b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7b28b8` | **BRANCH** | `` | `(ram, 0x7b28e0, 1)` | Unconditional jump to target address |
| 353 | `0x7b28bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x7b28bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7b28c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 356 | `0x7b28c0` | **CBRANCH** | `` | `(ram, 0x7b28e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 357 | `0x7b28c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 358 | `0x7b28c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7b28c4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7b28c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7b28c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7b28c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7b28c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7b28c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7b28c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7b28c8` | **CBRANCH** | `` | `(ram, 0x7b28e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 367 | `0x7b28cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 368 | `0x7b28cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7b28d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 370 | `0x7b28d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7b28d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 372 | `0x7b28d8` | **CBRANCH** | `` | `(ram, 0x7b2924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x7b28dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 374 | `0x7b28dc` | **CBRANCH** | `` | `(ram, 0x7b28a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 375 | `0x7b28e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7b28e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7b28e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7b28e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7b28e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7b28e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7b28e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7b28e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7b28e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| 384 | `0x7b28ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 385 | `0x7b28f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 386 | `0x7b28f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000420, 4), (unique, 0x10000424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7b28f0` | **COPY** | `(unique, 0x10000420, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 388 | `0x7b28f0` | **COPY** | `(unique, 0x10000424, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 389 | `0x7b28fc` | **CALL** | `` | `(ram, 0x31a270, 8), (unique, 0x1000013d, 8), (const, 0x95, 4), (uniqu...` | Direct function call |
| 390 | `0x7b28fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7b28fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7b28fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7b28fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7b28fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7b28fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7b28fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7b28fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7b28fc` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7b28fc` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x7b2904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 401 | `0x7b2904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7b2904` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7b2904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x65c, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7b2908` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7b2908` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7b2920` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 407 | `0x7b2920` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 408 | `0x7b2920` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 409 | `0x7b2920` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 410 | `0x7b2920` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 411 | `0x7b2920` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 412 | `0x7b2920` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 413 | `0x7b2920` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 414 | `0x7b2920` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 415 | `0x7b2920` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 416 | `0x7b2920` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 417 | `0x7b2920` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 418 | `0x7b2920` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 419 | `0x7b2920` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 420 | `0x7b2920` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 421 | `0x7b2924` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 422 | `0x7b2928` | **BRANCH** | `` | `(ram, 0x7b28a4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 1764 | 2875 | 1111 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 1764 | 2935 | 1171 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 1764 | 2828 | 1064 |
| WeaponType_00 | (register, 0x40a0, 4) | ? | — | 353 | 2932 | 2579 |
| WeaponType_00 | (register, 0x40a0, 4) | ? | — | 2402 | 2405 | 3 |
| WeaponType_00 | (register, 0x40a0, 4) | ? | — | 2402 | 2404 | 2 |
| WeaponType_00 | (register, 0x40a0, 4) | ? | — | 2402 | 2403 | 1 |
| WeaponType_00 | (register, 0x40a0, 4) | ? | — | 2401 | 2402 | 1 |
| Frequency | (register, 0x40a8, 1) | ? | — | 661 | 2769 | 2108 |
| Frequency | (register, 0x40a8, 1) | ? | — | 2765 | 2769 | 4 |
| Frequency | (register, 0x40a8, 1) | ? | — | 2766 | 2769 | 3 |
| Frequency | (register, 0x40a8, 1) | ? | — | 2767 | 2769 | 2 |
| Frequency | (register, 0x40a8, 1) | ? | — | 2768 | 2769 | 1 |
| m | (register, 0x40b0, 8) | ? | — | 342 | 517 | 175 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 653 | 2436 | 1783 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 2435 | 2436 | 1 |
| nPadNumber | (register, 0x4000, 4) | ? | — | 2436 | 2437 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 653 | 661 | 8 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 453 | 2431 | 1978 |
| uVar5 | (unique, 0x28400, 4) | ? | — | 602 | 2431 | 1829 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 38 | 51 | 13 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 66 | 79 | 13 |
| uVar5 | (register, 0x4020, 4) | ? | — | 632 | 2431 | 1799 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 741 | 754 | 13 |
| iVar6 | (register, 0x4040, 4) | ? | — | 311 | 2372 | 2061 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 909 | 2752 | 1843 |
| bVar2 | (unique, 0x10000428, 1) | ? | — | 2752 | 2933 | 181 |
| bVar2 | (unique, 0x10000429, 1) | ? | — | 2752 | 2934 | 182 |
| local_90 | (register, 0x5000, 4) | ? | — | 557 | 2481 | 1924 |
| local_90 | (register, 0x5000, 4) | ? | — | 428 | 2477 | 2049 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2477 | 2491 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2478 | 2479 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2479 | 2480 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2480 | 2480 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2481 | 2491 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2482 | 2491 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2482 | 2490 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2489 | 2490 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2484 | 2485 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2484 | 2489 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2485 | 2488 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2483 | 2490 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2486 | 2488 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2486 | 2486 | 0 |
| WeaponType | (unique, 0x3b200, 4) | ? | — | 686 | 1127 | 441 |
| WeaponType | (unique, 0x10000420, 4) | ? | — | 1127 | 2931 | 1804 |
| WeaponType | (unique, 0x10000424, 4) | ? | — | 1127 | 2932 | 1805 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 36 | 2372 | 2336 |
| bVar4 | (unique, 0x10000134, 1) | ? | — | 456 | 2757 | 2301 |
| bVar4 | (unique, 0x10000136, 1) | ? | — | 2757 | 2759 | 2 |
| bVar4 | (unique, 0x10000137, 1) | ? | — | 2757 | 2760 | 3 |
| bVar4 | (unique, 0x10000138, 1) | ? | — | 2757 | 2761 | 4 |
| bVar4 | (unique, 0x10000139, 1) | ? | — | 2757 | 2762 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 732 | 737 | 5 |
| this | (register, 0x4000, 8) | ? | — | 361 | 2944 | 2583 |
| local_80 | (register, 0x5000, 4) | ? | — | 497 | 2534 | 2037 |
| local_80 | (register, 0x5000, 4) | ? | — | 947 | 2530 | 1583 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2530 | 2531 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2531 | 2545 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2532 | 2533 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2533 | 2533 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2534 | 2535 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2535 | 2545 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2536 | 2545 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2536 | 2544 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2543 | 2544 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2538 | 2539 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2538 | 2543 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2539 | 2542 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2537 | 2544 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2540 | 2542 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2540 | 2540 | 0 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 897 | 2934 | 2037 |
| fVar8 | (register, 0x5000, 4) | ? | — | 230 | 1811 | 1581 |
| fVar8 | (register, 0x5000, 4) | ? | — | 161 | 1811 | 1650 |
| fVar8 | (register, 0x5000, 4) | ? | — | 861 | 1811 | 950 |
| fVar8 | (register, 0x5000, 4) | ? | — | 161 | 2936 | 2775 |
| fVar9 | (register, 0x5020, 4) | ? | — | 230 | 1906 | 1676 |
| fVar9 | (register, 0x5020, 4) | ? | — | 169 | 1906 | 1737 |
| fVar9 | (register, 0x5020, 4) | ? | — | 224 | 1906 | 1682 |
| fVar9 | (register, 0x5020, 4) | ? | — | 800 | 1906 | 1106 |
| fVar9 | (register, 0x5020, 4) | ? | — | 842 | 1906 | 1064 |
| fVar9 | (register, 0x5020, 4) | ? | — | 850 | 1906 | 1056 |
| fVar9 | (register, 0x5020, 4) | ? | — | 855 | 1906 | 1051 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 361 | 947 | 586 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 377 | 951 | 574 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 496 | 955 | 459 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 517 | 959 | 442 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x4058, 8) | 0x7b2600 | PTRSUB@0x7b2600 |
| WeaponType_00 | (register, 0x40a0, 4) | 0x7b274c | CALL@0x7b275c, INT_NOTEQUAL@0x7b28e8, COPY@0x7b28f0 |
| Frequency | (register, 0x40a8, 1) | 0x7b274c | CALL@0x7b28b4 |
| nPadNumber | (register, 0x4000, 4) | 0x7b28a4 | CALL@0x7b28a4 |
| uVar5 | (register, 0x4020, 4) | 0x7b287c | CALL@0x7b288c |
| bVar2 | (unique, 0x3b200, 1) | 0x7b26f8 | INT_OR@0x7b26fc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7b287c | INDIRECT@0x7b288c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7b28a0 | MULTIEQUAL@0x7b28a4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7b28a4 | INDIRECT@0x7b28a4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7b28e0 | INDIRECT@0x7b28fc |
| WeaponType | (unique, 0x3b200, 4) | 0x7b28f0 | CALL@0x7b28fc |
| bVar4 | (unique, 0x10000134, 1) | 0x7b274c | CBRANCH@0x7b27dc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b287c | INDIRECT@0x7b288c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b28a0 | MULTIEQUAL@0x7b28a4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b28a4 | INDIRECT@0x7b28a4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b28e0 | INDIRECT@0x7b28fc |
| fVar8 | (register, 0x5000, 4) | 0x7b261c | FLOAT_DIV@0x7b2690 |
| fVar9 | (register, 0x5020, 4) | 0x7b2690 | FLOAT_DIV@0x7b2690 |

### SSA Def-Use Graph

Nodes: 88 | Edges: 246

## Decompiler AST

Nodes: 901 | Edges: 900

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b2550 | — |
| block_1 | BlockNode | B1 | 0x7b2580 | — |
| block_2 | BlockNode | B2 | 0x7b25a0 | — |
| block_3 | BlockNode | B3 | 0x7b25ac | — |
| block_4 | BlockNode | B4 | 0x7b25c8 | — |
| block_5 | BlockNode | B5 | 0x7b2908 | — |
| block_6 | BlockNode | B6 | 0x7b25d0 | — |
| block_7 | BlockNode | B7 | 0x7b25fc | — |
| block_8 | BlockNode | B8 | 0x7b25ec | — |
| block_9 | BlockNode | B9 | 0x7b25f4 | — |
| block_10 | BlockNode | B10 | 0x7b2600 | — |
| block_11 | BlockNode | B11 | 0x7b2618 | — |
| block_12 | BlockNode | B12 | 0x7b261c | — |
| block_13 | BlockNode | B13 | 0x7b2650 | — |
| block_14 | BlockNode | B14 | 0x7b2680 | — |
| block_15 | BlockNode | B15 | 0x7b2658 | — |
| block_16 | BlockNode | B16 | 0x7b2688 | — |
| block_17 | BlockNode | B17 | 0x7b2660 | — |
| block_18 | BlockNode | B18 | 0x7b2668 | — |
| block_19 | BlockNode | B19 | 0x7b262c | — |
| block_20 | BlockNode | B20 | 0x7b2634 | — |
| block_21 | BlockNode | B21 | 0x7b2674 | — |
| block_22 | BlockNode | B22 | 0x7b263c | — |
| block_23 | BlockNode | B23 | 0x7b2644 | — |
| block_24 | BlockNode | B24 | 0x7b2690 | — |
| block_25 | BlockNode | B25 | 0x7b2908 | — |
| block_26 | BlockNode | B26 | 0x7b26a4 | — |
| block_27 | BlockNode | B27 | 0x7b2708 | — |
| block_28 | BlockNode | B28 | 0x7b2710 | — |
| block_29 | BlockNode | B29 | 0x7b2718 | — |
| block_30 | BlockNode | B30 | 0x7b2908 | — |
| block_31 | BlockNode | B31 | 0x7b2720 | — |
| block_32 | BlockNode | B32 | 0x7b26b8 | — |
| block_33 | BlockNode | B33 | 0x7b2730 | — |
| block_34 | BlockNode | B34 | 0x7b2738 | — |
| block_35 | BlockNode | B35 | 0x7b2908 | — |
| block_36 | BlockNode | B36 | 0x7b26d8 | — |
| block_37 | BlockNode | B37 | 0x7b26f8 | — |
| block_38 | BlockNode | B38 | 0x7b26f8 | — |
| block_39 | BlockNode | B39 | 0x7b2740 | — |
| block_40 | BlockNode | B40 | 0x7b274c | — |
| block_41 | BlockNode | B41 | 0x7b27e0 | — |
| block_42 | BlockNode | B42 | 0x7b287c | — |
| block_43 | BlockNode | B43 | 0x7b28bc | — |
| block_44 | BlockNode | B44 | 0x7b28c4 | — |
| block_45 | BlockNode | B45 | 0x7b28cc | — |
| block_46 | BlockNode | B46 | 0x7b2924 | — |
| block_47 | BlockNode | B47 | 0x7b28dc | — |
| block_48 | BlockNode | B48 | 0x7b28a0 | — |
| block_49 | BlockNode | B49 | 0x7b28a4 | — |
| block_50 | BlockNode | B50 | 0x7b28e0 | — |
| block_51 | BlockNode | B51 | 0x7b28f0 | — |
| block_52 | BlockNode | B52 | 0x7b28f0 | — |
| block_53 | BlockNode | B53 | 0x7b2908 | — |
| stmt_0 | StmtNode | load | 0x7b2570 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b2570 | 1 |
| expr_3 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b2570 | 2 |
| expr_5 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b2570 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002f6, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b2574 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1bf, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b2574 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b2574 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b257c | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (const, 0x32, 4), (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7b257c | 8 |
| expr_17 | ExprNode | None (ram, 0x7b25a0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b2584 | 9 |
| expr_19 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b2584 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b2598 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4010020020001, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b259c | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7b259c | 13 |
| expr_27 | ExprNode | None (ram, 0x7b25d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b25a0 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x208, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b25a0 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b25a8 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (const, 0x38, 4), (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7b25a8 | 17 |
| expr_35 | ExprNode | None (ram, 0x7b25c8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b25b0 | 18 |
| expr_37 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b25b0 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b25c0 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x100000010000001, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b25c4 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7b25c4 | 22 |
| expr_45 | ExprNode | None (ram, 0x7b25d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b25c8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1a9, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x7b25cc | 24 |
| expr_49 | ExprNode | None (ram, 0x7b2908, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7b25d8 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b25d8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7b25dc | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b25dc | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x65c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b25e4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7b25e8 | 30 |
| expr_61 | ExprNode | None (ram, 0x7b25fc, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b25ec | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7b25f0 | 32 |
| expr_65 | ExprNode | None (ram, 0x7b2618, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b25f4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_68 | StmtNode | assignment | 0x7b25f4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x4c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b25f4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016d, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x7b25f8 | 36 |
| expr_73 | ExprNode | None (ram, 0x7b2600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b25fc | 37 |
| expr_75 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_76 | StmtNode | assignment | 0x7b25fc | 38 |
| expr_77 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x4c0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b25fc | 39 |
| expr_79 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000185, 8), (const, 0x40, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b25fc | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000042a, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7b2600 | 41 |
| expr_83 | ExprNode | (unique, 0x1000041e, 2) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b2600 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b2600 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b2600 | 44 |
| expr_89 | ExprNode | (unique, 0x10000195, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b2600 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 1) (unique, 0x1000041e, 2), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x7b260c | 46 |
| expr_93 | ExprNode | (unique, 0x10000432, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b260c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x10000432, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b2610 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d800000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7b2614 | 49 |
| expr_99 | ExprNode | None (ram, 0x7b261c, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b2618 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b261c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b2620 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (const, 0x42700000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b2628 | 53 |
| expr_107 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x7b2628 | 54 |
| expr_109 | ExprNode | None (ram, 0x7b2650, 1), (unique, 0x2800, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b262c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bf, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x7b2630 | 56 |
| expr_113 | ExprNode | None (ram, 0x7b2674, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b2634 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1d0, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x7b2638 | 58 |
| expr_117 | ExprNode | None (ram, 0x7b2674, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b263c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x7b2640 | 60 |
| expr_121 | ExprNode | None (ram, 0x7b2690, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b2648 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x42a00000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x7b264c | 62 |
| expr_125 | ExprNode | None (ram, 0x7b2690, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b2650 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x7b2654 | 64 |
| expr_129 | ExprNode | None (ram, 0x7b2680, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b2658 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x224, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x7b265c | 66 |
| expr_133 | ExprNode | None (ram, 0x7b2688, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b2660 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x240, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x7b2664 | 68 |
| expr_137 | ExprNode | None (ram, 0x7b2690, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b266c | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x42340000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7b2670 | 70 |
| expr_141 | ExprNode | None (ram, 0x7b2690, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b2678 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x42200000, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7b267c | 72 |
| expr_145 | ExprNode | None (ram, 0x7b2690, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b2680 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (const, 0x41880000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x7b2684 | 74 |
| expr_149 | ExprNode | None (ram, 0x7b2690, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b268c | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (const, 0x42c80000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b2690 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b2690 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_156 | StmtNode | assignment | 0x7b2694 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b2698 | 79 |
| expr_159 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b26a0 | 80 |
| expr_161 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7b26a0 | 81 |
| expr_163 | ExprNode | None (ram, 0x7b2908, 1), (unique, 0x2000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b26a4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000139, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b26a8 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 4) (const, 0x26, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b26b0 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 1) (const, 0xa0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b26b4 | 85 |
| expr_171 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x7b26b4 | 86 |
| expr_173 | ExprNode | None (ram, 0x7b2708, 1), (unique, 0x2800, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b26b4 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x7b26d4 | 88 |
| expr_177 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_178 | StmtNode | load | 0x7b26d8 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b26d8 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61b, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b26dc | 91 |
| expr_183 | ExprNode | (register, 0x40a0, 4) (const, 0x1f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b26e0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000136, 1) (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b26e4 | 93 |
| expr_187 | ExprNode | (register, 0x40a8, 1) (const, 0xe0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b26e8 | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b26ec | 95 |
| expr_191 | ExprNode | (unique, 0x24300, 1) (unique, 0x22f00, 1), (const, 0x3, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b26f0 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b26f4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000119, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x7b26f8 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b26f8 | 99 |
| expr_199 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000428, 1), (unique, 0x10000429, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b26f8 | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b26f8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000428, 1) (unique, 0x3b200, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b26f8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000429, 1) (unique, 0x24300, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b26fc | 103 |
| expr_207 | ExprNode | (unique, 0x74700, 1) (unique, 0x3b200, 1), (unique, 0x10000119, 1) | — | — |
| stmt_208 | StmtNode | store | 0x7b2700 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b2700 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x391, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b2700 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x391, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b2700 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61b, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x7b2704 | 108 |
| expr_217 | ExprNode | None (ram, 0x7b274c, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b2708 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_220 | StmtNode | branch | 0x7b270c | 110 |
| expr_221 | ExprNode | None (ram, 0x7b2720, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b2710 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x224, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x7b2714 | 112 |
| expr_225 | ExprNode | None (ram, 0x7b274c, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b2718 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x240, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x7b271c | 114 |
| expr_229 | ExprNode | None (ram, 0x7b2908, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b2720 | 115 |
| expr_231 | ExprNode | (register, 0x40a0, 4) (const, 0x26, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b2724 | 116 |
| expr_233 | ExprNode | (unique, 0x10000137, 1) (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b2728 | 117 |
| expr_235 | ExprNode | (register, 0x40a8, 1) (const, 0x80, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x7b272c | 118 |
| expr_237 | ExprNode | None (ram, 0x7b274c, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b2730 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1a9, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x7b2734 | 120 |
| expr_241 | ExprNode | None (ram, 0x7b274c, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b2738 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bf, 2) | — | — |
| stmt_244 | StmtNode | branch | 0x7b273c | 122 |
| expr_245 | ExprNode | None (ram, 0x7b2908, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b2740 | 123 |
| expr_247 | ExprNode | (unique, 0x10000138, 1) (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b2744 | 124 |
| expr_249 | ExprNode | (register, 0x40a0, 4) (const, 0x1f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b2748 | 125 |
| expr_251 | ExprNode | (register, 0x40a8, 1) (const, 0x5c, 1) | — | — |
| stmt_252 | StmtNode | load | 0x7b274c | 126 |
| expr_253 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b274c | 127 |
| expr_255 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_256 | StmtNode | assignment | 0x7b274c | 128 |
| expr_257 | ExprNode | (unique, 0x10000134, 1) (unique, 0x10000139, 1), (unique, 0x10000138, 1), (un... | — | — |
| stmt_258 | StmtNode | assignment | 0x7b274c | 129 |
| expr_259 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1), (register... | — | — |
| stmt_260 | StmtNode | assignment | 0x7b274c | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_262 | StmtNode | assignment | 0x7b274c | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_264 | StmtNode | assignment | 0x7b274c | 132 |
| expr_265 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b274c | 133 |
| expr_267 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b274c | 134 |
| expr_269 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b274c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039e, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b2750 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_274 | StmtNode | call | 0x7b275c | 137 |
| expr_275 | ExprNode | None (ram, 0x319e70, 8), (unique, 0x23700, 8), (register, 0x40a0, 4), (const,... | — | — |
| stmt_276 | StmtNode | assignment | 0x7b275c | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x161, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b275c | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x161, 4) | — | — |
| stmt_280 | StmtNode | load | 0x7b2760 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b2760 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61b, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b2768 | 142 |
| expr_285 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b2768 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 4) (unique, 0x10000436, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b2768 | 144 |
| expr_289 | ExprNode | (unique, 0x10000436, 1) (unique, 0x4a100, 1) | — | — |
| stmt_290 | StmtNode | call | 0x7b276c | 145 |
| expr_291 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x7b3634, 8), (register, 0x4000, 8), (unique, 0x243... | — | — |
| stmt_292 | StmtNode | assignment | 0x7b276c | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b276c | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b276c | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b276c | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x169, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b276c | 150 |
| expr_301 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x169, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b2770 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_304 | StmtNode | call | 0x7b2780 | 152 |
| expr_305 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x40b0, 8), (unique, 0x237... | — | — |
| stmt_306 | StmtNode | assignment | 0x7b2780 | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b2780 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b2780 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b2780 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x179, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b2780 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x179, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b2780 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x179, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b2780 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x179, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b2780 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x179, 4) | — | — |
| stmt_322 | StmtNode | load | 0x7b278c | 161 |
| expr_323 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_324 | StmtNode | load | 0x7b278c | 162 |
| expr_325 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b278c | 163 |
| expr_327 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b278c | 164 |
| expr_329 | ExprNode | (unique, 0x100001e5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b278c | 165 |
| expr_331 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b278c | 166 |
| expr_333 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b278c | 167 |
| expr_335 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d5, 8), (const, 0x68, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b278c | 168 |
| expr_337 | ExprNode | (unique, 0x10000336, 8) (unique, 0x100001ed, 8), (const, 0x68, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b278c | 169 |
| expr_339 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b278c | 170 |
| expr_341 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003ae, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | load | 0x7b2790 | 171 |
| expr_343 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b2790 | 172 |
| expr_345 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b2790 | 173 |
| expr_347 | ExprNode | (unique, 0x10000346, 8) (unique, 0x100001fd, 8), (const, 0x68, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b2790 | 174 |
| expr_349 | ExprNode | (unique, 0x100003be, 8) (unique, 0x10000346, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b2790 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003be, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b2794 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b279c | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b27a0 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b27a8 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b27a8 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b27ac | 181 |
| expr_363 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b27ac | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b27b0 | 183 |
| expr_367 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b27b0 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_370 | StmtNode | call | 0x7b27d0 | 185 |
| expr_371 | ExprNode | None (ram, 0x322f60, 8), (unique, 0x23700, 8), (unique, 0x10000437, 8), (uniq... | — | — |
| stmt_372 | StmtNode | assignment | 0x7b27d0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x1c1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b27d0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0x1c1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b27d0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x1c1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b27d0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1c1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b27d0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1c1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b27d0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1c1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b27d0 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b27d0 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b27d0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000437, 8) (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | load | 0x7b27d4 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b27d4 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61b, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b27d8 | 197 |
| expr_395 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b27d8 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 4) (unique, 0x1000043f, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b27d8 | 199 |
| expr_399 | ExprNode | (unique, 0x1000043f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x7b27dc | 200 |
| expr_401 | ExprNode | None (ram, 0x7b2878, 1), (unique, 0x10000134, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b27e0 | 201 |
| expr_403 | ExprNode | (unique, 0x7f400, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b27e4 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b27e8 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b27ec | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_410 | StmtNode | call | 0x7b27f4 | 205 |
| expr_411 | ExprNode | None (ram, 0x7b3b10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_412 | StmtNode | assignment | 0x7b27f4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1e8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b27f4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1e8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b27f4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1e8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b27f4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1e8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b27f4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1e8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b27f4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1e8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b27f4 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b27f4 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1e8, 4) | — | — |
| stmt_428 | StmtNode | load | 0x7b27f8 | 214 |
| expr_429 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7b27f8 | 215 |
| expr_431 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61b, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b2800 | 216 |
| expr_433 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b2800 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 4) (unique, 0x10000440, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7b2800 | 218 |
| expr_437 | ExprNode | (unique, 0x10000440, 1) (unique, 0x4a100, 1) | — | — |
| stmt_438 | StmtNode | call | 0x7b2804 | 219 |
| expr_439 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x7b3634, 8), (register, 0x4000, 8), (unique, 0x243... | — | — |
| stmt_440 | StmtNode | assignment | 0x7b2804 | 220 |
| expr_441 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b2804 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7b2804 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b2570 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7b2570 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b2570 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b2570 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f6, 8), (const, 0x32, 8) | inferred |
| 4 | 0x7b2574 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1bf, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1bf, 4) | exact |
| 5 | 0x7b2574 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 6 | 0x7b2574 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 7 | 0x7b257c | (unique, 0x1d00, 1) = int_less((const, 0x32, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x32, 4), (unique, 0x78c00, 4) | inferred |
| 8 | 0x7b257c | if ((unique, 0x1d00, 1)) goto (ram, 0x7b25a0, 1) |  | (ram, 0x7b25a0, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x7b2584 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 10 | 0x7b2584 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 11 | 0x7b2598 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x4010020020001, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4010020020001, 8) | inferred |
| 12 | 0x7b259c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7b259c | if ((unique, 0x31400, 1)) goto (ram, 0x7b25d0, 1) |  | (ram, 0x7b25d0, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x7b25a0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x208, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x208, 4) | exact |
| 15 | 0x7b25a0 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 16 | 0x7b25a8 | (unique, 0x1d00, 1) = int_less((const, 0x38, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x38, 4), (unique, 0x78c00, 4) | inferred |
| 17 | 0x7b25a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b25c8, 1) |  | (ram, 0x7b25c8, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x7b25b0 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 19 | 0x7b25b0 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 20 | 0x7b25c0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x100000010000001, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x100000010000001, 8) | inferred |
| 21 | 0x7b25c4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7b25c4 | if ((unique, 0x31400, 1)) goto (ram, 0x7b25d0, 1) |  | (ram, 0x7b25d0, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x7b25c8 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a9, 2) | inferred |
| 24 | 0x7b25cc | if ((register, 0x108, 1)) goto (ram, 0x7b2908, 1) |  | (ram, 0x7b2908, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7b25d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x7b25d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 27 | 0x7b25dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x7b25dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x65c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x65c, 8) | inferred |
| 29 | 0x7b25e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 30 | 0x7b25e8 | if ((register, 0x108, 1)) goto (ram, 0x7b25fc, 1) |  | (ram, 0x7b25fc, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7b25ec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 32 | 0x7b25f0 | if ((register, 0x108, 1)) goto (ram, 0x7b2618, 1) |  | (ram, 0x7b2618, 1), (register, 0x108, 1) | inferred |
| 33 | 0x7b25f4 | (unique, 0x10000165, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 34 | 0x7b25f4 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x4c0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x4c0, 8) | inferred |
| 35 | 0x7b25f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016d, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7b25f8 | branch((ram, 0x7b2600, 1)) |  | (ram, 0x7b2600, 1) | inferred |
| 37 | 0x7b25fc | (unique, 0x1000017d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 38 | 0x7b25fc | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x4c0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x4c0, 8) | inferred |
| 39 | 0x7b25fc | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x40, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000185, 8), (const, 0x40, 8) | inferred |
| 40 | 0x7b25fc | (unique, 0x23700, 8) = cast((unique, 0x1000042a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000042a, 8) | inferred |
| 41 | 0x7b2600 | (unique, 0x1000041e, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000041e, 2) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 42 | 0x7b2600 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x7b2600 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 44 | 0x7b2600 | (unique, 0x10000195, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7b2600 | (register, 0x5000, 1) = subpiece((unique, 0x1000041e, 2), (const, 0x0, 4)) | (register, 0x5000, 1) | (unique, 0x1000041e, 2), (const, 0x0, 4) | inferred |
| 46 | 0x7b260c | (unique, 0x10000432, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000432, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x7b260c | (register, 0x5000, 4) = cast((unique, 0x10000432, 4)) | (register, 0x5000, 4) | (unique, 0x10000432, 4) | inferred |
| 48 | 0x7b2610 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 49 | 0x7b2614 | branch((ram, 0x7b261c, 1)) |  | (ram, 0x7b261c, 1) | inferred |
| 50 | 0x7b2618 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 51 | 0x7b261c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x7b2620 | (register, 0x5020, 4) = copy((const, 0x42700000, 4)) | (register, 0x5020, 4) | (const, 0x42700000, 4) | inferred |
| 53 | 0x7b2628 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x208, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 54 | 0x7b2628 | if ((unique, 0x2800, 1)) goto (ram, 0x7b2650, 1) |  | (ram, 0x7b2650, 1), (unique, 0x2800, 1) | inferred |
| 55 | 0x7b262c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 56 | 0x7b2630 | if ((register, 0x108, 1)) goto (ram, 0x7b2674, 1) |  | (ram, 0x7b2674, 1), (register, 0x108, 1) | inferred |
| 57 | 0x7b2634 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1d0, 2) | inferred |
| 58 | 0x7b2638 | if ((register, 0x108, 1)) goto (ram, 0x7b2674, 1) |  | (ram, 0x7b2674, 1), (register, 0x108, 1) | inferred |
| 59 | 0x7b263c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 60 | 0x7b2640 | if ((register, 0x108, 1)) goto (ram, 0x7b2690, 1) |  | (ram, 0x7b2690, 1), (register, 0x108, 1) | inferred |
| 61 | 0x7b2648 | (register, 0x5020, 4) = copy((const, 0x42a00000, 4)) | (register, 0x5020, 4) | (const, 0x42a00000, 4) | inferred |
| 62 | 0x7b264c | branch((ram, 0x7b2690, 1)) |  | (ram, 0x7b2690, 1) | inferred |
| 63 | 0x7b2650 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 64 | 0x7b2654 | if ((register, 0x108, 1)) goto (ram, 0x7b2680, 1) |  | (ram, 0x7b2680, 1), (register, 0x108, 1) | inferred |
| 65 | 0x7b2658 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x224, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x224, 2) | inferred |
| 66 | 0x7b265c | if ((register, 0x108, 1)) goto (ram, 0x7b2688, 1) |  | (ram, 0x7b2688, 1), (register, 0x108, 1) | inferred |
| 67 | 0x7b2660 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x240, 2) | inferred |
| 68 | 0x7b2664 | if ((register, 0x108, 1)) goto (ram, 0x7b2690, 1) |  | (ram, 0x7b2690, 1), (register, 0x108, 1) | inferred |
| 69 | 0x7b266c | (register, 0x5020, 4) = copy((const, 0x42340000, 4)) | (register, 0x5020, 4) | (const, 0x42340000, 4) | inferred |
| 70 | 0x7b2670 | branch((ram, 0x7b2690, 1)) |  | (ram, 0x7b2690, 1) | inferred |
| 71 | 0x7b2678 | (register, 0x5020, 4) = copy((const, 0x42200000, 4)) | (register, 0x5020, 4) | (const, 0x42200000, 4) | inferred |
| 72 | 0x7b267c | branch((ram, 0x7b2690, 1)) |  | (ram, 0x7b2690, 1) | inferred |
| 73 | 0x7b2680 | (register, 0x5020, 4) = copy((const, 0x41880000, 4)) | (register, 0x5020, 4) | (const, 0x41880000, 4) | inferred |
| 74 | 0x7b2684 | branch((ram, 0x7b2690, 1)) |  | (ram, 0x7b2690, 1) | inferred |
| 75 | 0x7b268c | (register, 0x5020, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5020, 4) | (const, 0x42c80000, 4) | inferred |
| 76 | 0x7b2690 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x7b2690 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 78 | 0x7b2694 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x7b2698 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | exact |
| 80 | 0x7b26a0 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 81 | 0x7b26a0 | if ((unique, 0x2000, 1)) goto (ram, 0x7b2908, 1) |  | (ram, 0x7b2908, 1), (unique, 0x2000, 1) | inferred |
| 82 | 0x7b26a4 | (unique, 0x10000139, 1) = copy((const, 0x0, 1)) | (unique, 0x10000139, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x7b26a8 | (register, 0x40a0, 4) = copy((const, 0x26, 4)) | (register, 0x40a0, 4) | (const, 0x26, 4) | inferred |
| 84 | 0x7b26b0 | (register, 0x40a8, 1) = copy((const, 0xa0, 1)) | (register, 0x40a8, 1) | (const, 0xa0, 1) | inferred |
| 85 | 0x7b26b4 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x208, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 86 | 0x7b26b4 | if ((unique, 0x2800, 1)) goto (ram, 0x7b2708, 1) |  | (ram, 0x7b2708, 1), (unique, 0x2800, 1) | inferred |
| 87 | 0x7b26b4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 88 | 0x7b26d4 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 89 | 0x7b26d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x7b26d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61b, 8) | inferred |
| 91 | 0x7b26dc | (register, 0x40a0, 4) = copy((const, 0x1f, 4)) | (register, 0x40a0, 4) | (const, 0x1f, 4) | inferred |
| 92 | 0x7b26e0 | (unique, 0x10000136, 1) = copy((const, 0x1, 1)) | (unique, 0x10000136, 1) | (const, 0x1, 1) | inferred |
| 93 | 0x7b26e4 | (register, 0x40a8, 1) = copy((const, 0xe0, 1)) | (register, 0x40a8, 1) | (const, 0xe0, 1) | inferred |
| 94 | 0x7b26e8 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 95 | 0x7b26ec | (unique, 0x24300, 1) = int_and((unique, 0x22f00, 1), (const, 0x3, 1)) | (unique, 0x24300, 1) | (unique, 0x22f00, 1), (const, 0x3, 1) | inferred |
| 96 | 0x7b26f0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 97 | 0x7b26f4 | (unique, 0x10000119, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x10000119, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 98 | 0x7b26f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 99 | 0x7b26f8 | (unique, 0x3b200, 1) = phi((unique, 0x10000428, 1), (unique, 0x10000429, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000428, 1), (unique, 0x10000429, 1) | inferred |
| 100 | 0x7b26f8 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x7b26f8 | (unique, 0x10000428, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000428, 1) | (unique, 0x3b200, 1) | inferred |
| 102 | 0x7b26f8 | (unique, 0x10000429, 1) = copy((unique, 0x24300, 1)) | (unique, 0x10000429, 1) | (unique, 0x24300, 1) | inferred |
| 103 | 0x7b26fc | (unique, 0x74700, 1) = int_or((unique, 0x3b200, 1), (unique, 0x10000119, 1)) | (unique, 0x74700, 1) | (unique, 0x3b200, 1), (unique, 0x10000119, 1) | inferred |
| 104 | 0x7b2700 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 105 | 0x7b2700 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x391, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x391, 4) | inferred |
| 106 | 0x7b2700 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x391, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x391, 4) | inferred |
| 107 | 0x7b2700 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61b, 8) | inferred |
| 108 | 0x7b2704 | branch((ram, 0x7b274c, 1)) |  | (ram, 0x7b274c, 1) | inferred |
| 109 | 0x7b2708 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 110 | 0x7b270c | if ((register, 0x108, 1)) goto (ram, 0x7b2720, 1) |  | (ram, 0x7b2720, 1), (register, 0x108, 1) | inferred |
| 111 | 0x7b2710 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x224, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x224, 4) | inferred |
| 112 | 0x7b2714 | if ((register, 0x108, 1)) goto (ram, 0x7b274c, 1) |  | (ram, 0x7b274c, 1), (register, 0x108, 1) | inferred |
| 113 | 0x7b2718 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x240, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x240, 4) | inferred |
| 114 | 0x7b271c | if ((register, 0x108, 1)) goto (ram, 0x7b2908, 1) |  | (ram, 0x7b2908, 1), (register, 0x108, 1) | inferred |
| 115 | 0x7b2720 | (register, 0x40a0, 4) = copy((const, 0x26, 4)) | (register, 0x40a0, 4) | (const, 0x26, 4) | inferred |
| 116 | 0x7b2724 | (unique, 0x10000137, 1) = copy((const, 0x1, 1)) | (unique, 0x10000137, 1) | (const, 0x1, 1) | inferred |
| 117 | 0x7b2728 | (register, 0x40a8, 1) = copy((const, 0x80, 1)) | (register, 0x40a8, 1) | (const, 0x80, 1) | inferred |
| 118 | 0x7b272c | branch((ram, 0x7b274c, 1)) |  | (ram, 0x7b274c, 1) | inferred |
| 119 | 0x7b2730 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1a9, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1a9, 4) | inferred |
| 120 | 0x7b2734 | if ((register, 0x108, 1)) goto (ram, 0x7b274c, 1) |  | (ram, 0x7b274c, 1), (register, 0x108, 1) | inferred |
| 121 | 0x7b2738 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 122 | 0x7b273c | if ((register, 0x108, 1)) goto (ram, 0x7b2908, 1) |  | (ram, 0x7b2908, 1), (register, 0x108, 1) | inferred |
| 123 | 0x7b2740 | (unique, 0x10000138, 1) = copy((const, 0x0, 1)) | (unique, 0x10000138, 1) | (const, 0x0, 1) | inferred |
| 124 | 0x7b2744 | (register, 0x40a0, 4) = copy((const, 0x1f, 4)) | (register, 0x40a0, 4) | (const, 0x1f, 4) | inferred |
| 125 | 0x7b2748 | (register, 0x40a8, 1) = copy((const, 0x5c, 1)) | (register, 0x40a8, 1) | (const, 0x5c, 1) | inferred |
| 126 | 0x7b274c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x7b274c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 128 | 0x7b274c | (unique, 0x10000134, 1) = phi((unique, 0x10000139, 1), (unique, 0x10000138, 1), (unique, 0x10000139, 1), (unique, 0x10000137, 1), (unique, 0x10000136, 1)) | (unique, 0x10000134, 1) | (unique, 0x10000139, 1), (unique, 0x10000138, 1), (unique, 0x100001... | inferred |
| 129 | 0x7b274c | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)... | inferred |
| 130 | 0x7b274c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 131 | 0x7b274c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 132 | 0x7b274c | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7b274c | (unique, 0x10000316, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7b274c | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7b274c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039e, 8), (const, 0x18, 8) | inferred |
| 136 | 0x7b2750 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 137 | 0x7b275c | (ram, 0x319e70, 8)((unique, 0x23700, 8), (register, 0x40a0, 4), (const, 0x1388, 4)) |  | (ram, 0x319e70, 8), (unique, 0x23700, 8), (register, 0x40a0, 4), (c... | inferred |
| 138 | 0x7b275c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x161, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x161, 4) | inferred |
| 139 | 0x7b275c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x161, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x161, 4) | inferred |
| 140 | 0x7b2760 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x7b2760 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61b, 8) | inferred |
| 142 | 0x7b2768 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 143 | 0x7b2768 | (register, 0x4040, 4) = int_zext((unique, 0x10000436, 1)) | (register, 0x4040, 4) | (unique, 0x10000436, 1) | inferred |
| 144 | 0x7b2768 | (unique, 0x10000436, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000436, 1) | (unique, 0x4a100, 1) | inferred |
| 145 | 0x7b276c | (VARIABLE, 0x0, 12) = (ram, 0x7b3634, 8)((register, 0x4000, 8), (unique, 0x24300, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x7b3634, 8), (register, 0x4000, 8), (unique, 0x24300, 4) | inferred |
| 146 | 0x7b276c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 147 | 0x7b276c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 148 | 0x7b276c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 149 | 0x7b276c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x169, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x169, 4) | inferred |
| 150 | 0x7b276c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x169, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x169, 4) | inferred |
| 151 | 0x7b2770 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 152 | 0x7b2780 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x40b0, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x7b2780 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 154 | 0x7b2780 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 155 | 0x7b2780 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 156 | 0x7b2780 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x179, 4) | inferred |
| 157 | 0x7b2780 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x179, 4) | inferred |
| 158 | 0x7b2780 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x179, 4) | inferred |
| 159 | 0x7b2780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x179, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x179, 4) | inferred |
| 160 | 0x7b2780 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x179, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x179, 4) | inferred |
| 161 | 0x7b278c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 162 | 0x7b278c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 163 | 0x7b278c | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7b278c | (unique, 0x100001e5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7b278c | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7b278c | (unique, 0x10000326, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7b278c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d5, 8), (const, 0x68, 8) | inferred |
| 168 | 0x7b278c | (unique, 0x10000336, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x68, 8)) | (unique, 0x10000336, 8) | (unique, 0x100001ed, 8), (const, 0x68, 8) | inferred |
| 169 | 0x7b278c | (unique, 0x100003ae, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7b278c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003ae, 8), (const, 0x4, 8) | inferred |
| 171 | 0x7b2790 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x7b2790 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7b2790 | (unique, 0x10000346, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x68, 8)) | (unique, 0x10000346, 8) | (unique, 0x100001fd, 8), (const, 0x68, 8) | inferred |
| 174 | 0x7b2790 | (unique, 0x100003be, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7b2790 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003be, 8), (const, 0x8, 8) | inferred |
| 176 | 0x7b2794 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 177 | 0x7b279c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 178 | 0x7b27a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 179 | 0x7b27a8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (ram, 0xcdc580, 4) | inferred |
| 180 | 0x7b27a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x7b27ac | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (ram, 0xcdc580, 4) | inferred |
| 182 | 0x7b27ac | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 183 | 0x7b27b0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (ram, 0xcdc580, 4) | inferred |
| 184 | 0x7b27b0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 185 | 0x7b27d0 | (ram, 0x322f60, 8)((unique, 0x23700, 8), (unique, 0x10000437, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x322f60, 8), (unique, 0x23700, 8), (unique, 0x10000437, 8), ... | inferred |
| 186 | 0x7b27d0 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x1c1, 4) | inferred |
| 187 | 0x7b27d0 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x1c1, 4) | inferred |
| 188 | 0x7b27d0 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x1c1, 4) | inferred |
| 189 | 0x7b27d0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c1, 4) | inferred |
| 190 | 0x7b27d0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c1, 4) | inferred |
| 191 | 0x7b27d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c1, 4) | inferred |
| 192 | 0x7b27d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c1, 4) | inferred |
| 193 | 0x7b27d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c1, 4) | inferred |
| 194 | 0x7b27d0 | (unique, 0x10000437, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8) | inferred |
| 195 | 0x7b27d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x7b27d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61b, 8) | inferred |
| 197 | 0x7b27d8 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 198 | 0x7b27d8 | (register, 0x4040, 4) = int_zext((unique, 0x1000043f, 1)) | (register, 0x4040, 4) | (unique, 0x1000043f, 1) | inferred |
| 199 | 0x7b27d8 | (unique, 0x1000043f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000043f, 1) | (unique, 0x4a100, 1) | inferred |
| 200 | 0x7b27dc | if ((unique, 0x10000134, 1)) goto (ram, 0x7b2878, 1) |  | (ram, 0x7b2878, 1), (unique, 0x10000134, 1) | inferred |
| 201 | 0x7b27e0 | (unique, 0x7f400, 4) = int_left((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x7f400, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 202 | 0x7b27e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 203 | 0x7b27e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 204 | 0x7b27ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 205 | 0x7b27f4 | (ram, 0x7b3b10, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x7f400, 4)) |  | (ram, 0x7b3b10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 206 | 0x7b27f4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1e8, 4) | inferred |
| 207 | 0x7b27f4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1e8, 4) | inferred |
| 208 | 0x7b27f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1e8, 4) | inferred |
| 209 | 0x7b27f4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e8, 4) | inferred |
| 210 | 0x7b27f4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1e8, 4) | inferred |
| 211 | 0x7b27f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e8, 4) | inferred |
| 212 | 0x7b27f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e8, 4) | inferred |
| 213 | 0x7b27f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e8, 4) | inferred |
| 214 | 0x7b27f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 215 | 0x7b27f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61b, 8) | inferred |
| 216 | 0x7b2800 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 217 | 0x7b2800 | (register, 0x4040, 4) = int_zext((unique, 0x10000440, 1)) | (register, 0x4040, 4) | (unique, 0x10000440, 1) | inferred |
| 218 | 0x7b2800 | (unique, 0x10000440, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000440, 1) | (unique, 0x4a100, 1) | inferred |
| 219 | 0x7b2804 | (VARIABLE, 0x0, 12) = (ram, 0x7b3634, 8)((register, 0x4000, 8), (unique, 0x24300, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x7b3634, 8), (register, 0x4000, 8), (unique, 0x24300, 4) | inferred |
| 220 | 0x7b2804 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 221 | 0x7b2804 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 222 | 0x7b2804 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 223 | 0x7b2804 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1f0, 4) | inferred |
| 224 | 0x7b2804 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1f0, 4) | inferred |
| 225 | 0x7b2804 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f0, 4) | inferred |
| 226 | 0x7b2804 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f0, 4) | inferred |
| 227 | 0x7b2804 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1f0, 4) | inferred |
| 228 | 0x7b2804 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f0, 4) | inferred |
| 229 | 0x7b2804 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f0, 4) | inferred |
| 230 | 0x7b2804 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f0, 4) | inferred |
| 231 | 0x7b2808 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 232 | 0x7b280c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 233 | 0x7b281c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x40b0, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 234 | 0x7b281c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 235 | 0x7b281c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 236 | 0x7b281c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 237 | 0x7b281c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x205, 4) | inferred |
| 238 | 0x7b281c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x205, 4) | inferred |
| 239 | 0x7b281c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x205, 4) | inferred |
| 240 | 0x7b281c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x205, 4) | inferred |
| 241 | 0x7b281c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x205, 4) | inferred |
| 242 | 0x7b281c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x205, 4) | inferred |
| 243 | 0x7b281c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x205, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x205, 4) | inferred |
| 244 | 0x7b281c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x205, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x205, 4) | inferred |
| 245 | 0x7b2824 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000356, 8) | exact |
| 246 | 0x7b2824 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 247 | 0x7b2824 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7b2824 | (unique, 0x10000265, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7b2824 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7b2824 | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7b2824 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000255, 8), (const, 0x68, 8) | inferred |
| 252 | 0x7b2824 | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x68, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000026d, 8), (const, 0x68, 8) | inferred |
| 253 | 0x7b2824 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7b2824 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003ce, 8), (const, 0x4, 8) | inferred |
| 255 | 0x7b2828 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x7b2828 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7b2828 | (unique, 0x10000376, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x68, 8)) | (unique, 0x10000376, 8) | (unique, 0x1000027d, 8), (const, 0x68, 8) | inferred |
| 258 | 0x7b2828 | (unique, 0x100003de, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7b2828 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003de, 8), (const, 0x8, 8) | inferred |
| 260 | 0x7b282c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 261 | 0x7b2830 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 262 | 0x7b2834 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (ram, 0xcdc580, 4) | inferred |
| 263 | 0x7b2834 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 264 | 0x7b2838 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (ram, 0xcdc580, 4) | inferred |
| 265 | 0x7b2838 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 266 | 0x7b283c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (ram, 0xcdc580, 4) | inferred |
| 267 | 0x7b283c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 268 | 0x7b2840 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 269 | 0x7b2864 | (ram, 0x322f60, 8)((unique, 0x23700, 8), (unique, 0x10000441, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x322f60, 8), (unique, 0x23700, 8), (unique, 0x10000441, 8), ... | inferred |
| 270 | 0x7b2864 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x24a, 4) | inferred |
| 271 | 0x7b2864 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x24a, 4) | inferred |
| 272 | 0x7b2864 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x24a, 4) | inferred |
| 273 | 0x7b2864 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x24a, 4) | inferred |
| 274 | 0x7b2864 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x24a, 4) | inferred |
| 275 | 0x7b2864 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x24a, 4) | inferred |
| 276 | 0x7b2864 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24a, 4) | inferred |
| 277 | 0x7b2864 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x24a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x24a, 4) | inferred |
| 278 | 0x7b2864 | (unique, 0x10000441, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000441, 8) | (register, 0x4000, 8) | inferred |
| 279 | 0x7b2868 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 280 | 0x7b2868 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61b, 8) | inferred |
| 281 | 0x7b2870 | (unique, 0x28200, 4) = int_left((unique, 0x10000128, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (unique, 0x10000128, 4), (const, 0x1, 4) | inferred |
| 282 | 0x7b2870 | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0x1, 4) | inferred |
| 283 | 0x7b2870 | (register, 0x4040, 4) = int_zext((unique, 0x10000449, 1)) | (register, 0x4040, 4) | (unique, 0x10000449, 1) | inferred |
| 284 | 0x7b2870 | (unique, 0x10000128, 4) = int_and((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x10000128, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 285 | 0x7b2870 | (unique, 0x10000449, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000449, 1) | (unique, 0x4a100, 1) | inferred |
| 286 | 0x7b2874 | branch((ram, 0x7b287c, 1)) |  | (ram, 0x7b287c, 1) | inferred |
| 287 | 0x7b287c | (register, 0x4020, 4) = phi((unique, 0x28400, 4), (unique, 0x24300, 4)) | (register, 0x4020, 4) | (unique, 0x28400, 4), (unique, 0x24300, 4) | inferred |
| 288 | 0x7b287c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 289 | 0x7b287c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 290 | 0x7b287c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 291 | 0x7b287c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 292 | 0x7b287c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 293 | 0x7b287c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 294 | 0x7b287c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 295 | 0x7b287c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 296 | 0x7b287c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 297 | 0x7b2880 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 298 | 0x7b2884 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 299 | 0x7b288c | (ram, 0x7b3b10, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4020, 4)) |  | (ram, 0x7b3b10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 300 | 0x7b288c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x278, 4) | inferred |
| 301 | 0x7b288c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x278, 4) | inferred |
| 302 | 0x7b288c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x278, 4) | inferred |
| 303 | 0x7b288c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x278, 4) | inferred |
| 304 | 0x7b288c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x278, 4) | inferred |
| 305 | 0x7b288c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x278, 4) | inferred |
| 306 | 0x7b288c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x278, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x278, 4) | inferred |
| 307 | 0x7b288c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x278, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x278, 4) | inferred |
| 308 | 0x7b2890 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 309 | 0x7b2890 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x7b2890 | (unique, 0x10000386, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 311 | 0x7b2890 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000386, 8), (const, 0x5a, 8) | inferred |
| 312 | 0x7b2894 | (unique, 0x24300, 1) = int_and((unique, 0x1000044a, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000044a, 1), (const, 0xf8, 1) | inferred |
| 313 | 0x7b2894 | (unique, 0x1000044a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000044a, 1) | (unique, 0x4a100, 1) | inferred |
| 314 | 0x7b2898 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x40, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x40, 1) | inferred |
| 315 | 0x7b289c | if ((register, 0x108, 1)) goto (ram, 0x7b28bc, 1) |  | (ram, 0x7b28bc, 1), (register, 0x108, 1) | inferred |
| 316 | 0x7b28a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 317 | 0x7b28a0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 318 | 0x7b28a0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 319 | 0x7b28a0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 320 | 0x7b28a0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 321 | 0x7b28a0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 322 | 0x7b28a0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 323 | 0x7b28a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 324 | 0x7b28a0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 325 | 0x7b28a4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 326 | 0x7b28a4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 327 | 0x7b28a4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x28d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x28d, 4) | inferred |
| 328 | 0x7b28a4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 329 | 0x7b28a4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x28d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x28d, 4) | inferred |
| 330 | 0x7b28a4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 331 | 0x7b28a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x28d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x28d, 4) | inferred |
| 332 | 0x7b28a4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 333 | 0x7b28a4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x28d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x28d, 4) | inferred |
| 334 | 0x7b28a4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 335 | 0x7b28a4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x28d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x28d, 4) | inferred |
| 336 | 0x7b28a4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 337 | 0x7b28a4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x28d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x28d, 4) | inferred |
| 338 | 0x7b28a4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 339 | 0x7b28a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28d, 4) | inferred |
| 340 | 0x7b28a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 341 | 0x7b28a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28d, 4) | inferred |
| 342 | 0x7b28a4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 343 | 0x7b28b4 | (ram, 0x31e6b0, 8)((register, 0x4000, 8), (const, 0xf0, 2), (register, 0x40a8, 1), (const, 0x0, 4)) |  | (ram, 0x31e6b0, 8), (register, 0x4000, 8), (const, 0xf0, 2), (regis... | inferred |
| 344 | 0x7b28b4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x295, 4) | inferred |
| 345 | 0x7b28b4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x295, 4) | inferred |
| 346 | 0x7b28b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x295, 4) | inferred |
| 347 | 0x7b28b4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x295, 4) | inferred |
| 348 | 0x7b28b4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x295, 4) | inferred |
| 349 | 0x7b28b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x295, 4) | inferred |
| 350 | 0x7b28b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x295, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x295, 4) | inferred |
| 351 | 0x7b28b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x295, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x295, 4) | inferred |
| 352 | 0x7b28b8 | branch((ram, 0x7b28e0, 1)) |  | (ram, 0x7b28e0, 1) | inferred |
| 353 | 0x7b28bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x7b28bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 355 | 0x7b28c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x7b28c0 | if ((unique, 0x31600, 1)) goto (ram, 0x7b28e0, 1) |  | (ram, 0x7b28e0, 1), (unique, 0x31600, 1) | inferred |
| 357 | 0x7b28c4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 358 | 0x7b28c4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2dc, 4) | inferred |
| 359 | 0x7b28c4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2dc, 4) | inferred |
| 360 | 0x7b28c4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2dc, 4) | inferred |
| 361 | 0x7b28c4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2dc, 4) | inferred |
| 362 | 0x7b28c4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2dc, 4) | inferred |
| 363 | 0x7b28c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2dc, 4) | inferred |
| 364 | 0x7b28c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2dc, 4) | inferred |
| 365 | 0x7b28c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2dc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2dc, 4) | inferred |
| 366 | 0x7b28c8 | if ((register, 0x4000, 1)) goto (ram, 0x7b28e0, 1) |  | (ram, 0x7b28e0, 1), (register, 0x4000, 1) | inferred |
| 367 | 0x7b28cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 368 | 0x7b28cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 369 | 0x7b28d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 370 | 0x7b28d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 371 | 0x7b28d4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 372 | 0x7b28d8 | if ((register, 0x108, 1)) goto (ram, 0x7b2924, 1) |  | (ram, 0x7b2924, 1), (register, 0x108, 1) | inferred |
| 373 | 0x7b28dc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 374 | 0x7b28dc | if ((unique, 0x31500, 1)) goto (ram, 0x7b28a0, 1) |  | (ram, 0x7b28a0, 1), (unique, 0x31500, 1) | inferred |
| 375 | 0x7b28e0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 376 | 0x7b28e0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 377 | 0x7b28e0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 378 | 0x7b28e0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 379 | 0x7b28e0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 380 | 0x7b28e0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 381 | 0x7b28e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 382 | 0x7b28e0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 383 | 0x7b28e8 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 4), (const, 0x26, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x26, 4) | inferred |
| 384 | 0x7b28ec | (register, 0x4040, 4) = copy((const, 0x1f, 4)) | (register, 0x4040, 4) | (const, 0x1f, 4) | inferred |
| 385 | 0x7b28f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 386 | 0x7b28f0 | (unique, 0x3b200, 4) = phi((unique, 0x10000420, 4), (unique, 0x10000424, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000420, 4), (unique, 0x10000424, 4) | inferred |
| 387 | 0x7b28f0 | (unique, 0x10000420, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000420, 4) | (register, 0x4040, 4) | inferred |
| 388 | 0x7b28f0 | (unique, 0x10000424, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000424, 4) | (register, 0x40a0, 4) | inferred |
| 389 | 0x7b28fc | (ram, 0x31a270, 8)((unique, 0x1000013d, 8), (const, 0x95, 4), (unique, 0x3b200, 4), (unique, 0x1000044b, 8)) |  | (ram, 0x31a270, 8), (unique, 0x1000013d, 8), (const, 0x95, 4), (uni... | inferred |
| 390 | 0x7b28fc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2ae, 4) | inferred |
| 391 | 0x7b28fc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2ae, 4) | inferred |
| 392 | 0x7b28fc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2ae, 4) | inferred |
| 393 | 0x7b28fc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2ae, 4) | inferred |
| 394 | 0x7b28fc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2ae, 4) | inferred |
| 395 | 0x7b28fc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2ae, 4) | inferred |
| 396 | 0x7b28fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ae, 4) | inferred |
| 397 | 0x7b28fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ae, 4) | inferred |
| 398 | 0x7b28fc | (unique, 0x1000013d, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000013d, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 399 | 0x7b28fc | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 400 | 0x7b2904 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 401 | 0x7b2904 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b3, 4) | inferred |
| 402 | 0x7b2904 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b3, 4) | inferred |
| 403 | 0x7b2904 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x65c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x65c, 8) | inferred |
| 404 | 0x7b2908 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 405 | 0x7b2908 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 406 | 0x7b2920 | return  |  | (const, 0x0, 8) | inferred |
| 407 | 0x7b2920 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 408 | 0x7b2920 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 409 | 0x7b2920 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 410 | 0x7b2920 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 411 | 0x7b2920 | return  |  | (const, 0x0, 8) | inferred |
| 412 | 0x7b2920 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 413 | 0x7b2920 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 414 | 0x7b2920 | return  |  | (const, 0x0, 8) | inferred |
| 415 | 0x7b2920 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 416 | 0x7b2920 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 417 | 0x7b2920 | return  |  | (const, 0x0, 8) | inferred |
| 418 | 0x7b2920 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 419 | 0x7b2920 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 420 | 0x7b2920 | return  |  | (const, 0x0, 8) | inferred |
| 421 | 0x7b2924 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 422 | 0x7b2928 | branch((ram, 0x7b28a4, 1)) |  | (ram, 0x7b28a4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x7b2550\n0x7b257c"]
    BB1["Block 1\n0x7b2580\n0x7b259c"]
    BB2["Block 2\n0x7b25a0\n0x7b25a8"]
    BB3["Block 3\n0x7b25ac\n0x7b25c4"]
    BB4["Block 4\n0x7b25c8\n0x7b25cc"]
    BB5["Block 5\n0x7b2908\n0x7b2920"]
    BB6["Block 6\n0x7b25d0\n0x7b25e8"]
    BB7["Block 7\n0x7b25fc\n0x7b25fc"]
    BB8["Block 8\n0x7b25ec\n0x7b25f0"]
    BB9["Block 9\n0x7b25f4\n0x7b25f8"]
    BB10["Block 10\n0x7b2600\n0x7b2614"]
    BB11["Block 11\n0x7b2618\n0x7b2618"]
    BB12["Block 12\n0x7b261c\n0x7b2628"]
    BB13["Block 13\n0x7b2650\n0x7b2654"]
    BB14["Block 14\n0x7b2680\n0x7b2684"]
    BB15["Block 15\n0x7b2658\n0x7b265c"]
    BB16["Block 16\n0x7b2688\n0x7b268c"]
    BB17["Block 17\n0x7b2660\n0x7b2664"]
    BB18["Block 18\n0x7b2668\n0x7b2670"]
    BB19["Block 19\n0x7b262c\n0x7b2630"]
    BB20["Block 20\n0x7b2634\n0x7b2638"]
    BB21["Block 21\n0x7b2674\n0x7b267c"]
    BB22["Block 22\n0x7b263c\n0x7b2640"]
    BB23["Block 23\n0x7b2644\n0x7b264c"]
    BB24["Block 24\n0x7b2690\n0x7b26a0"]
    BB25["Block 25\n0x7b2908\n0x7b2920"]
    BB26["Block 26\n0x7b26a4\n0x7b26b4"]
    BB27["Block 27\n0x7b2708\n0x7b270c"]
    BB28["Block 28\n0x7b2710\n0x7b2714"]
    BB29["Block 29\n0x7b2718\n0x7b271c"]
    BB30["Block 30\n0x7b2908\n0x7b2920"]
    BB31["Block 31\n0x7b2720\n0x7b272c"]
    BB32["Block 32\n0x7b26b8\n0x7b26d4"]
    BB33["Block 33\n0x7b2730\n0x7b2734"]
    BB34["Block 34\n0x7b2738\n0x7b273c"]
    BB35["Block 35\n0x7b2908\n0x7b2920"]
    BB36["Block 36\n0x7b26d8\n0x7b26f8"]
    BB37["Block 37\n0x7b26f8\n0x7b26f8"]
    BB38["Block 38\n0x7b26f8\n0x7b2704"]
    BB39["Block 39\n0x7b2740\n0x7b2748"]
    BB40["Block 40\n0x7b274c\n0x7b27dc"]
    BB41["Block 41\n0x7b27e0\n0x7b2874"]
    BB42["Block 42\n0x7b287c\n0x7b289c"]
    BB43["Block 43\n0x7b28bc\n0x7b28c0"]
    BB44["Block 44\n0x7b28c4\n0x7b28c8"]
    BB45["Block 45\n0x7b28cc\n0x7b28d8"]
    BB46["Block 46\n0x7b2924\n0x7b2928"]
    BB47["Block 47\n0x7b28dc\n0x7b28dc"]
    BB48["Block 48\n0x7b28a0\n0x7b28a0"]
    BB49["Block 49\n0x7b28a4\n0x7b28b8"]
    BB50["Block 50\n0x7b28e0\n0x7b28f0"]
    BB51["Block 51\n0x7b28f0\n0x7b28f0"]
    BB52["Block 52\n0x7b28f0\n0x7b2904"]
    BB53["Block 53\n0x7b2908\n0x7b2920"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB53
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB53
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB40
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB53
    BB31 -->|"fallthrough"| BB40
    BB32 -->|"switch case"| BB39
    BB32 -->|"switch case"| BB53
    BB32 -->|"switch case"| BB36
    BB32 -->|"switch case"| BB33
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB53
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB48
    BB43 -->|"branch false"| BB50
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB49
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b2550 | 0x7b257c | 0 | 2 |
| 1 | 0x7b2580 | 0x7b259c | 1 | 2 |
| 2 | 0x7b25a0 | 0x7b25a8 | 2 | 2 |
| 3 | 0x7b25ac | 0x7b25c4 | 1 | 2 |
| 4 | 0x7b25c8 | 0x7b25cc | 2 | 2 |
| 5 | 0x7b2908 | 0x7b2920 | 1 | 0 |
| 6 | 0x7b25d0 | 0x7b25e8 | 3 | 2 |
| 7 | 0x7b25fc | 0x7b25fc | 1 | 1 |
| 8 | 0x7b25ec | 0x7b25f0 | 1 | 2 |
| 9 | 0x7b25f4 | 0x7b25f8 | 1 | 1 |
| 10 | 0x7b2600 | 0x7b2614 | 2 | 1 |
| 11 | 0x7b2618 | 0x7b2618 | 1 | 1 |
| 12 | 0x7b261c | 0x7b2628 | 2 | 2 |
| 13 | 0x7b2650 | 0x7b2654 | 1 | 2 |
| 14 | 0x7b2680 | 0x7b2684 | 1 | 1 |
| 15 | 0x7b2658 | 0x7b265c | 1 | 2 |
| 16 | 0x7b2688 | 0x7b268c | 1 | 1 |
| 17 | 0x7b2660 | 0x7b2664 | 1 | 2 |
| 18 | 0x7b2668 | 0x7b2670 | 1 | 1 |
| 19 | 0x7b262c | 0x7b2630 | 1 | 2 |
| 20 | 0x7b2634 | 0x7b2638 | 1 | 2 |
| 21 | 0x7b2674 | 0x7b267c | 2 | 1 |
| 22 | 0x7b263c | 0x7b2640 | 1 | 2 |
| 23 | 0x7b2644 | 0x7b264c | 1 | 1 |
| 24 | 0x7b2690 | 0x7b26a0 | 7 | 2 |
| 25 | 0x7b2908 | 0x7b2920 | 1 | 0 |
| 26 | 0x7b26a4 | 0x7b26b4 | 1 | 2 |
| 27 | 0x7b2708 | 0x7b270c | 1 | 2 |
| 28 | 0x7b2710 | 0x7b2714 | 1 | 2 |
| 29 | 0x7b2718 | 0x7b271c | 1 | 2 |
| 30 | 0x7b2908 | 0x7b2920 | 1 | 0 |
| 31 | 0x7b2720 | 0x7b272c | 2 | 1 |
| 32 | 0x7b26b8 | 0x7b26d4 | 1 | 4 |
| 33 | 0x7b2730 | 0x7b2734 | 1 | 2 |
| 34 | 0x7b2738 | 0x7b273c | 1 | 2 |
| 35 | 0x7b2908 | 0x7b2920 | 1 | 0 |
| 36 | 0x7b26d8 | 0x7b26f8 | 1 | 2 |
| 37 | 0x7b26f8 | 0x7b26f8 | 1 | 1 |
| 38 | 0x7b26f8 | 0x7b2704 | 2 | 1 |
| 39 | 0x7b2740 | 0x7b2748 | 2 | 1 |
| 40 | 0x7b274c | 0x7b27dc | 5 | 2 |
| 41 | 0x7b27e0 | 0x7b2874 | 1 | 1 |
| 42 | 0x7b287c | 0x7b289c | 2 | 2 |
| 43 | 0x7b28bc | 0x7b28c0 | 1 | 2 |
| 44 | 0x7b28c4 | 0x7b28c8 | 1 | 2 |
| 45 | 0x7b28cc | 0x7b28d8 | 1 | 2 |
| 46 | 0x7b2924 | 0x7b2928 | 1 | 1 |
| 47 | 0x7b28dc | 0x7b28dc | 1 | 2 |
| 48 | 0x7b28a0 | 0x7b28a0 | 2 | 1 |
| 49 | 0x7b28a4 | 0x7b28b8 | 2 | 1 |
| 50 | 0x7b28e0 | 0x7b28f0 | 4 | 2 |
| 51 | 0x7b28f0 | 0x7b28f0 | 1 | 1 |
| 52 | 0x7b28f0 | 0x7b2904 | 2 | 1 |
| 53 | 0x7b2908 | 0x7b2920 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x7b2550\n0x7b257f"]
    BB1["Block 1\n0x7b2580\n0x7b259f"]
    BB2["Block 2\n0x7b25a0\n0x7b25ab"]
    BB3["Block 3\n0x7b25ac\n0x7b25c7"]
    BB4["Block 4\n0x7b25c8\n0x7b25cf"]
    BB5["Block 5\n0x7b25d0\n0x7b25eb"]
    BB6["Block 6\n0x7b25ec\n0x7b25f3"]
    BB7["Block 7\n0x7b25f4\n0x7b25fb"]
    BB8["Block 8\n0x7b25fc\n0x7b25ff"]
    BB9["Block 9\n0x7b2600\n0x7b2617"]
    BB10["Block 10\n0x7b2618\n0x7b261b"]
    BB11["Block 11\n0x7b261c\n0x7b262b"]
    BB12["Block 12\n0x7b262c\n0x7b2633"]
    BB13["Block 13\n0x7b2634\n0x7b263b"]
    BB14["Block 14\n0x7b263c\n0x7b2643"]
    BB15["Block 15\n0x7b2644\n0x7b264f"]
    BB16["Block 16\n0x7b2650\n0x7b2657"]
    BB17["Block 17\n0x7b2658\n0x7b265f"]
    BB18["Block 18\n0x7b2660\n0x7b2667"]
    BB19["Block 19\n0x7b2668\n0x7b2673"]
    BB20["Block 20\n0x7b2674\n0x7b267f"]
    BB21["Block 21\n0x7b2680\n0x7b2687"]
    BB22["Block 22\n0x7b2688\n0x7b268f"]
    BB23["Block 23\n0x7b2690\n0x7b26a3"]
    BB24["Block 24\n0x7b26a4\n0x7b26b7"]
    BB25["Block 25\n0x7b26b8\n0x7b26c3"]
    BB26["Block 26\n0x7b26c4\n0x7b26d3"]
    BB27["Block 27\n0x7b26d4\n0x7b26d7"]
    BB28["Block 28\n0x7b26d8\n0x7b2707"]
    BB29["Block 29\n0x7b2708\n0x7b270f"]
    BB30["Block 30\n0x7b2710\n0x7b2717"]
    BB31["Block 31\n0x7b2718\n0x7b271f"]
    BB32["Block 32\n0x7b2720\n0x7b272f"]
    BB33["Block 33\n0x7b2730\n0x7b2737"]
    BB34["Block 34\n0x7b2738\n0x7b273f"]
    BB35["Block 35\n0x7b2740\n0x7b274b"]
    BB36["Block 36\n0x7b274c\n0x7b27df"]
    BB37["Block 37\n0x7b27e0\n0x7b2877"]
    BB38["Block 38\n0x7b2878\n0x7b287b"]
    BB39["Block 39\n0x7b287c\n0x7b289f"]
    BB40["Block 40\n0x7b28a0\n0x7b28a3"]
    BB41["Block 41\n0x7b28a4\n0x7b28bb"]
    BB42["Block 42\n0x7b28bc\n0x7b28c3"]
    BB43["Block 43\n0x7b28c4\n0x7b28cb"]
    BB44["Block 44\n0x7b28cc\n0x7b28db"]
    BB45["Block 45\n0x7b28dc\n0x7b28df"]
    BB46["Block 46\n0x7b28e0\n0x7b2907"]
    BB47["Block 47\n0x7b2908\n0x7b2923"]
    BB48["Block 48\n0x7b2924\n0x7b292b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB47
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB47
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"COMPUTED JUMP"| BB35
    BB27 -->|"COMPUTED JUMP"| BB47
    BB27 -->|"COMPUTED JUMP"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB36
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB47
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB47
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB46
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB40
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB48 -->|"UNCONDITIONAL JUMP"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b2550 | 0x7b257f | 12 |
| 1 | 0x7b2580 | 0x7b259f | 8 |
| 2 | 0x7b25a0 | 0x7b25ab | 3 |
| 3 | 0x7b25ac | 0x7b25c7 | 7 |
| 4 | 0x7b25c8 | 0x7b25cf | 2 |
| 5 | 0x7b25d0 | 0x7b25eb | 7 |
| 6 | 0x7b25ec | 0x7b25f3 | 2 |
| 7 | 0x7b25f4 | 0x7b25fb | 2 |
| 8 | 0x7b25fc | 0x7b25ff | 1 |
| 9 | 0x7b2600 | 0x7b2617 | 6 |
| 10 | 0x7b2618 | 0x7b261b | 1 |
| 11 | 0x7b261c | 0x7b262b | 4 |
| 12 | 0x7b262c | 0x7b2633 | 2 |
| 13 | 0x7b2634 | 0x7b263b | 2 |
| 14 | 0x7b263c | 0x7b2643 | 2 |
| 15 | 0x7b2644 | 0x7b264f | 3 |
| 16 | 0x7b2650 | 0x7b2657 | 2 |
| 17 | 0x7b2658 | 0x7b265f | 2 |
| 18 | 0x7b2660 | 0x7b2667 | 2 |
| 19 | 0x7b2668 | 0x7b2673 | 3 |
| 20 | 0x7b2674 | 0x7b267f | 3 |
| 21 | 0x7b2680 | 0x7b2687 | 2 |
| 22 | 0x7b2688 | 0x7b268f | 2 |
| 23 | 0x7b2690 | 0x7b26a3 | 5 |
| 24 | 0x7b26a4 | 0x7b26b7 | 5 |
| 25 | 0x7b26b8 | 0x7b26c3 | 3 |
| 26 | 0x7b26c4 | 0x7b26d3 | 4 |
| 27 | 0x7b26d4 | 0x7b26d7 | 1 |
| 28 | 0x7b26d8 | 0x7b2707 | 12 |
| 29 | 0x7b2708 | 0x7b270f | 2 |
| 30 | 0x7b2710 | 0x7b2717 | 2 |
| 31 | 0x7b2718 | 0x7b271f | 2 |
| 32 | 0x7b2720 | 0x7b272f | 4 |
| 33 | 0x7b2730 | 0x7b2737 | 2 |
| 34 | 0x7b2738 | 0x7b273f | 2 |
| 35 | 0x7b2740 | 0x7b274b | 3 |
| 36 | 0x7b274c | 0x7b27df | 37 |
| 37 | 0x7b27e0 | 0x7b2877 | 38 |
| 38 | 0x7b2878 | 0x7b287b | 1 |
| 39 | 0x7b287c | 0x7b289f | 9 |
| 40 | 0x7b28a0 | 0x7b28a3 | 1 |
| 41 | 0x7b28a4 | 0x7b28bb | 6 |
| 42 | 0x7b28bc | 0x7b28c3 | 2 |
| 43 | 0x7b28c4 | 0x7b28cb | 2 |
| 44 | 0x7b28cc | 0x7b28db | 4 |
| 45 | 0x7b28dc | 0x7b28df | 1 |
| 46 | 0x7b28e0 | 0x7b2907 | 10 |
| 47 | 0x7b2908 | 0x7b2923 | 7 |
| 48 | 0x7b2924 | 0x7b292b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 8 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 12 | 19 |
| 19 | 20 |
| 19 | 21 |
| 20 | 22 |
| 22 | 23 |
| 12 | 24 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 31 |
| 26 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 36 |
| 32 | 39 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 42 | 48 |
| 42 | 49 |
| 42 | 50 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 32 | — | 4 | 0..3 | 39, 53, 36, 33 | out_edges=4 |
| indirect_branch | 32 | 0x7b26d4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319e70, 8) |
| call_arg | callee: (ram, 0x7b3634, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x322f60, 8) |
| call_arg | callee: (ram, 0x7b3b10, 8) |
| call_arg | callee: (ram, 0x7b3634, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x322f60, 8) |
| call_arg | callee: (ram, 0x7b3b10, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31e6b0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31a270, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FirePlaneGuns["FirePlaneGuns"]
    ProcessWeapons_caller["ProcessWeapons"]
    ProcessWeapons_caller --> FirePlaneGuns
    None_callee[""]
    FirePlaneGuns -->|"call"| None_callee
    CWeapon_callee["CWeapon"]
    FirePlaneGuns -->|"call"| CWeapon_callee
    GetPlaneGunsPosition_callee["GetPlaneGunsPosition"]
    FirePlaneGuns -->|"call"| GetPlaneGunsPosition_callee
    operator__callee["operator*"]
    FirePlaneGuns -->|"call"| operator__callee
    FireInstantHit_callee["FireInstantHit"]
    FirePlaneGuns -->|"call"| FireInstantHit_callee
    DoPlaneGunFireFX_callee["DoPlaneGunFireFX"]
    FirePlaneGuns -->|"call"| DoPlaneGunFireFX_callee
    GetPlaneGunsPosition_callee["GetPlaneGunsPosition"]
    FirePlaneGuns -->|"call"| GetPlaneGunsPosition_callee
    operator__callee["operator*"]
    FirePlaneGuns -->|"call"| operator__callee
    FireInstantHit_callee["FireInstantHit"]
    FirePlaneGuns -->|"call"| FireInstantHit_callee
    DoPlaneGunFireFX_callee["DoPlaneGunFireFX"]
    FirePlaneGuns -->|"call"| DoPlaneGunFireFX_callee
    GetPad_callee["GetPad"]
    FirePlaneGuns -->|"call"| GetPad_callee
    StartShake_callee["StartShake"]
    FirePlaneGuns -->|"call"| StartShake_callee
    IsPlayer_callee["IsPlayer"]
    FirePlaneGuns -->|"call"| IsPlayer_callee
    ReportWeaponEvent_callee["ReportWeaponEvent"]
    FirePlaneGuns -->|"call"| ReportWeaponEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeapons` | `CVehicle` | `0x7b1dd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7b260c` | No | No |  |
| `CWeapon` | `CWeapon` | `0x319e70` | `0x7b275c` | No | Yes | CWeapon |
| `GetPlaneGunsPosition` | `CVehicle` | `0x7b3634` | `0x7b276c` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x7b2780` | No | Yes | operator* |
| `FireInstantHit` | `CWeapon` | `0x322f60` | `0x7b27d0` | No | Yes | FireInstantHit |
| `DoPlaneGunFireFX` | `CVehicle` | `0x7b3b10` | `0x7b27f4` | No | No |  |
| `GetPlaneGunsPosition` | `CVehicle` | `0x7b3634` | `0x7b2804` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x7b281c` | No | Yes | operator* |
| `FireInstantHit` | `CWeapon` | `0x322f60` | `0x7b2864` | No | Yes | FireInstantHit |
| `DoPlaneGunFireFX` | `CVehicle` | `0x7b3b10` | `0x7b288c` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x7b28a4` | No | Yes | GetPad |
| `StartShake` | `CPad` | `0x31e6b0` | `0x7b28b4` | No | Yes | StartShake |
| `IsPlayer` | `CPed` | `0x328750` | `0x7b28c4` | No | Yes | IsPlayer |
| `ReportWeaponEvent` | `CAudioEngine` | `0x31a270` | `0x7b28fc` | No | Yes | ReportWeaponEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885bd0` | — | — | INDIRECTION | No | Yes |
| `0x907930` | — | — | DATA | No | Yes |
| `0x7b1f90` | CVehicle::ProcessWeapons | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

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
