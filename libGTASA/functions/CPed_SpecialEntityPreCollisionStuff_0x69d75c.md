# Function: `SpecialEntityPreCollisionStuff`

> **Qualified Name:** `CPed::SpecialEntityPreCollisionStuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69d75c` |
| **Signature** | `void SpecialEntityPreCollisionStuff(CPed * this, CPhysical * pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol, bool * bForceSoftCol)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x69d75c` .. `0x69d97b` |

## Function Metadata

**Comment:**

Ped.cpp:8036
DWARF DIE: d5847d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SpecialEntityPreCollisionStuff(CPed * this, CPhysical * pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol, bool * bForceSoftCol)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69d75c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SpecialEntityPreCollisionStuff(CPed * this, CPhysical * pPhysical, bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol, bool * bForceSoftCol)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskClimb @ 0x31bec0 | CPedIntelligence
 * TYPE: CPhysical * | CPhysical
 * TYPE: bool * | bool
 * TYPE: byte | byte
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: short | short
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8036
   DWARF DIE: d5847d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SpecialEntityPreCollisionStuff(CPed * this, CPhysical * pPhysical,
   bool bDoingShift, bool * bSkipTestEntirely, bool * bSkipCol, bool * bForceBuildingCol, bool *
   bForceSoftCol) */

void __thiscall
CPed::SpecialEntityPreCollisionStuff
          (CPed *this,CPhysical *pPhysical,bool bDoingShift,bool *bSkipTestEntirely,bool *bSkipCol,
          bool *bForceBuildingCol,bool *bForceSoftCol)

{
  byte bVar1;
  CPhysicalFlags CVar2;
  short sVar3;
  CTaskSimpleClimb *pCVar4;
  CPhysical *pCVar5;
  
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  bVar1 = (byte)(pPhysical->super_CEntity).m_info & 7;
  if (((bVar1 == 2) && (*(long *)&this->m_nPedFlags < 0)) &&
     (this->m_pMyVehicle == (CVehicle *)pPhysical)) {
LAB_0069d7cc:
    *bSkipTestEntirely = true;
  }
  else {
    if (((CPhysical *)(this->super_CPhysical).m_pNOCollisionVehicle == pPhysical) ||
       ((CPed *)pPhysical->m_pNOCollisionVehicle == this)) {
      *bSkipCol = true;
      if (((*(ulong *)&this->m_nPedFlags >> 0x24 & 1) != 0) &&
         (-1 < (long)*(ulong *)&this->m_nPedFlags)) goto LAB_0069d7fc;
    }
    else {
      pCVar5 = (CPhysical *)(this->super_CPhysical).m_pAttachToEntity;
      if (((pCVar5 == pPhysical) || ((CPed *)pPhysical->m_pAttachToEntity == this)) ||
         ((pCVar5 != (CPhysical *)0x0 && ((CPed *)pPhysical->m_pAttachToEntity != (CPed *)0x0))))
      goto LAB_0069d7cc;
      CVar2 = pPhysical->m_nPhysicalFlags;
      if (((uint)CVar2 >> 5 & 1) == 0) {
        if (((uint)CVar2 & 0xc0) == 0) {
          if (bVar1 == 4) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CObject * pObject@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
            if (((((uint)pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                         super_RwV3d.y & 0x100) == 0) ||
                (0.66 <= ((pPhysical->super_CEntity).super_CPlaceable.m_pMat)->zz)) &&
               (((pPhysical->super_CEntity).m_nModelIndex != 0x156 ||
                (((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz <=
                 ((pPhysical->super_CEntity).super_CPlaceable.m_pMat)->tz)))) {
              if (((*(float *)(*(long *)&pPhysical[1].super_CEntity.m_nFlags.bdummy + 0x14) <= 0.0)
                  && (((uint)CVar2 >> 2 & 1) == 0)) ||
                 ((0.001 <= ABS((pPhysical->m_vecMoveSpeed).super_RwV3d.x) ||
                  ((0.001 <= ABS((pPhysical->m_vecMoveSpeed).super_RwV3d.y) ||
                   (0.001 <= ABS((pPhysical->m_vecMoveSpeed).super_RwV3d.z))))))) goto LAB_0069d958;
              goto LAB_0069d960;
            }
          }
          else {
            sVar3 = (pPhysical->super_CEntity).m_nModelIndex;
            if ((sVar3 != 0x1b9) && ((sVar3 != 0x252 && (sVar3 != 0x234)))) {
LAB_0069d958:
              if ((*(byte *)&(pPhysical->super_CEntity).m_nFlags >> 4 & 1) == 0) goto LAB_0069d7fc;
LAB_0069d960:
              *bForceBuildingCol = true;
              goto LAB_0069d7fc;
            }
          }
LAB_0069d970:
          *bSkipCol = true;
        }
        else if (((bDoingShift) ||
                 (bSkipCol = bForceSoftCol,
                 (*(byte *)&(this->super_CPhysical).super_CEntity.m_nFlags >> 4 & 1) != 0)) ||
                ((*(byte *)&(pPhysical->super_CEntity).m_nFlags >> 4 & 1) != 0)) goto LAB_0069d970;
      }
      else {
        if (((uint)CVar2 & 0x40000004) == 0) {
          bForceBuildingCol = bSkipTestEntirely;
        }
        if ((((((uint)CVar2 & 0x40000004) != 0) || (bDoingShift)) ||
            (bForceBuildingCol = bForceSoftCol,
            (*(byte *)&(this->super_CPhysical).super_CEntity.m_nFlags >> 4 & 1) != 0)) ||
           ((*(byte *)&(pPhysical->super_CEntity).m_nFlags >> 4 & 1) != 0)) {
          *bForceBuildingCol = true;
        }
      }
    }
    (this->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->super_CPhysical).m_nPhysicalFlags | 0x1000);
  }
LAB_0069d7fc:
                    /* Begin: inline bool IsPlayer(CPed * this) */
  if (((uint)this->m_nPedType < 2) &&
     (pCVar4 = CPedIntelligence::GetTaskClimb(this->m_pPedIntelligence),
     pCVar4 != (CTaskSimpleClimb *)0x0)) {
    (this->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->super_CPhysical).m_nPhysicalFlags | 0x1000);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69d768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x69d768` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69d768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69d770` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000449, 1), (const, 0x7, 1)` | Bitwise AND |
| 4 | `0x69d770` | **CAST** | `(unique, 0x10000449, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5 | `0x69d774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 6 | `0x69d778` | **CBRANCH** | `` | `(ram, 0x69d794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x69d77c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69d780` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8)` | Load value from memory address |
| 9 | `0x69d780` | **CAST** | `(unique, 0x1000044a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x69d784` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 11 | `0x69d784` | **CBRANCH** | `` | `(ram, 0x69d794, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x69d788` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x69d788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69d78c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x10000452, 8)` | Integer equality comparison (==) |
| 15 | `0x69d78c` | **CAST** | `(unique, 0x10000452, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x69d790` | **CBRANCH** | `` | `(ram, 0x69d7cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x69d794` | **LOAD** | `(unique, 0x1000045a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x69d794` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69d794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69d794` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000045a, 8)` | Type cast without changing bit representation |
| 21 | `0x69d798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 22 | `0x69d79c` | **CBRANCH** | `` | `(ram, 0x69d7d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x69d7a0` | **LOAD** | `(unique, 0x10000462, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x69d7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69d7a0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000462, 8)` | Type cast without changing bit representation |
| 26 | `0x69d7a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 27 | `0x69d7a8` | **CBRANCH** | `` | `(ram, 0x69d7d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x69d7ac` | **LOAD** | `(unique, 0x1000047a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x69d7ac` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69d7ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69d7ac` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000047a, 8)` | Type cast without changing bit representation |
| 32 | `0x69d7b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 33 | `0x69d7b4` | **CBRANCH** | `` | `(ram, 0x69d7cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x69d7b8` | **LOAD** | `(unique, 0x10000482, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x69d7b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x69d7b8` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000482, 8)` | Type cast without changing bit representation |
| 37 | `0x69d7bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 38 | `0x69d7c0` | **CBRANCH** | `` | `(ram, 0x69d7cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x69d7c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x69d7c4` | **CBRANCH** | `` | `(ram, 0x69d82c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x69d7c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x69d7c8` | **CBRANCH** | `` | `(ram, 0x69d82c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x69d7d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1)` | Store value to memory address |
| 44 | `0x69d7d4` | **BRANCH** | `` | `(ram, 0x69d7fc, 1)` | Unconditional jump to target address |
| 45 | `0x69d7dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1)` | Store value to memory address |
| 46 | `0x69d7e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x69d7e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8)` | Load value from memory address |
| 48 | `0x69d7e4` | **CAST** | `(unique, 0x1000046a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x69d7e8` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4040, 8), (const, 0x24, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x69d7e8` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 51 | `0x69d7e8` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x69d7e8` | **CBRANCH** | `` | `(ram, 0x69d7f0, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 53 | `0x69d7ec` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x10000472, 8)` | Signed integer less-than (<) |
| 54 | `0x69d7ec` | **CBRANCH** | `` | `(ram, 0x69d7fc, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 55 | `0x69d7ec` | **CAST** | `(unique, 0x10000472, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 56 | `0x69d7f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x69d7f0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x69d7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000111, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x69d7f4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100004da, 4), (const, 0x1000, 4)` | Bitwise OR |
| 60 | `0x69d7f4` | **CAST** | `(unique, 0x100004da, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 61 | `0x69d7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004de, 4)` | Store value to memory address |
| 62 | `0x69d7f8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x69d7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000121, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x69d7f8` | **CAST** | `(unique, 0x100004de, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 65 | `0x69d7fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x69d7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x69d804` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100004e2, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 68 | `0x69d804` | **CBRANCH** | `` | `(ram, 0x69d820, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x69d804` | **CAST** | `(unique, 0x100004e2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 70 | `0x69d808` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x69d808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x69d80c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bec0, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x69d810` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x69d810` | **CBRANCH** | `` | `(ram, 0x69d820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x69d814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x69d814` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x69d814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x69d818` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100004e6, 4), (const, 0x1000, 4)` | Bitwise OR |
| 79 | `0x69d818` | **CAST** | `(unique, 0x100004e6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 80 | `0x69d81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004ea, 4)` | Store value to memory address |
| 81 | `0x69d81c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x69d81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x69d81c` | **CAST** | `(unique, 0x100004ea, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 84 | `0x69d828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x69d82c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x69d82c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x69d830` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000048a, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x69d830` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 89 | `0x69d830` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x69d830` | **CBRANCH** | `` | `(ram, 0x69d858, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x69d830` | **CAST** | `(unique, 0x1000048a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 92 | `0x69d834` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100004a6, 4), (const, 0xc0, 4)` | Bitwise AND |
| 93 | `0x69d834` | **CAST** | `(unique, 0x100004a6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 94 | `0x69d838` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x69d838` | **CBRANCH** | `` | `(ram, 0x69d88c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x69d83c` | **CBRANCH** | `` | `(ram, 0x69d970, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 97 | `0x69d840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004ca, 8)` | Load value from memory address |
| 98 | `0x69d840` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x69d840` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x69d840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x69d840` | **CAST** | `(unique, 0x100004ca, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 102 | `0x69d844` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 103 | `0x69d844` | **CBRANCH** | `` | `(ram, 0x69d96c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x69d844` | **INT_RIGHT** | `(unique, 0x1000008b, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x69d844` | **INT_AND** | `(unique, 0x1000008c, 1)` | `(unique, 0x1000008b, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x69d844` | **COPY** | `(unique, 0x10000429, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 107 | `0x69d848` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8)` | Load value from memory address |
| 108 | `0x69d848` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x69d848` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000179, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x69d848` | **CAST** | `(unique, 0x100004d2, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 111 | `0x69d850` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x69d850` | **CBRANCH** | `` | `(ram, 0x69d7f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x69d850` | **INT_RIGHT** | `(unique, 0x1000008d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x69d850` | **INT_AND** | `(unique, 0x1000008e, 1)` | `(unique, 0x1000008d, 1), (const, 0x1, 1)` | Bitwise AND |
| 115 | `0x69d860` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x1000048e, 4), (const, 0x40000004, 4)` | Bitwise AND |
| 116 | `0x69d860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 117 | `0x69d860` | **CAST** | `(unique, 0x1000048e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 118 | `0x69d864` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10000492, 4), (const, 0x40000004, 4)` | Bitwise AND |
| 119 | `0x69d864` | **CAST** | `(unique, 0x10000492, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 120 | `0x69d868` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x69d868` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4028, 8), (unique, 0x10000421, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x69d868` | **COPY** | `(unique, 0x10000421, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 123 | `0x69d86c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x69d86c` | **CBRANCH** | `` | `(ram, 0x69d930, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 125 | `0x69d870` | **CBRANCH** | `` | `(ram, 0x69d930, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 126 | `0x69d874` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000496, 8)` | Load value from memory address |
| 127 | `0x69d874` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x69d874` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x69d874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002db, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x69d874` | **CAST** | `(unique, 0x10000496, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 131 | `0x69d878` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000091, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 132 | `0x69d878` | **CBRANCH** | `` | `(ram, 0x69d92c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x69d878` | **INT_RIGHT** | `(unique, 0x10000090, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x69d878` | **INT_AND** | `(unique, 0x10000091, 1)` | `(unique, 0x10000090, 1), (const, 0x1, 1)` | Bitwise AND |
| 135 | `0x69d878` | **COPY** | `(unique, 0x10000439, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 136 | `0x69d87c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8)` | Load value from memory address |
| 137 | `0x69d87c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x69d87c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000199, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x69d87c` | **CAST** | `(unique, 0x1000049e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 140 | `0x69d884` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000093, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x69d884` | **CBRANCH** | `` | `(ram, 0x69d7f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x69d884` | **INT_RIGHT** | `(unique, 0x10000092, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x69d884` | **INT_AND** | `(unique, 0x10000093, 1)` | `(unique, 0x10000092, 1), (const, 0x1, 1)` | Bitwise AND |
| 144 | `0x69d88c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 145 | `0x69d890` | **CBRANCH** | `` | `(ram, 0x69d93c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x69d894` | **LOAD** | `(unique, 0x1000041d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040d, 8)` | Load value from memory address |
| 147 | `0x69d894` | **PTRADD** | `(unique, 0x100001a9, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x69d894` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x69d894` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x69d894` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x100002f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x69d894` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x69d894` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x69d894` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x100003fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x69d898` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000094, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 155 | `0x69d898` | **CBRANCH** | `` | `(ram, 0x69d8b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x69d898` | **INT_AND** | `(unique, 0x10000094, 1)` | `(unique, 0x100004aa, 4), (const, 0x100, 4)` | Bitwise AND |
| 157 | `0x69d898` | **CAST** | `(unique, 0x100004aa, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| 158 | `0x69d89c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x69d89c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x69d89c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x69d89c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000303, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x69d8a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x69d8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x69d8ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f28f5c3, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 165 | `0x69d8b0` | **CBRANCH** | `` | `(ram, 0x69d970, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 166 | `0x69d8b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 167 | `0x69d8b4` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x69d8b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d9, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x69d8b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x156, 2)` | Integer inequality comparison (!=) |
| 170 | `0x69d8bc` | **CBRANCH** | `` | `(ram, 0x69d8d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x69d8c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x69d8c0` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x69d8c0` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x69d8c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x69d8c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x69d8c4` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x69d8c4` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x69d8c4` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x69d8c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x69d8c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x69d8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x69d8cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x69d8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x69d8d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 185 | `0x69d8d4` | **CBRANCH** | `` | `(ram, 0x69d970, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 186 | `0x69d8d8` | **PTRADD** | `(unique, 0x10000219, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x69d8d8` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x69d8d8` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000221, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x69d8d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x69d8dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ae, 8)` | Load value from memory address |
| 191 | `0x69d8dc` | **CAST** | `(unique, 0x100004ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 192 | `0x69d8e0` | **INT_ADD** | `(unique, 0x100004b6, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 193 | `0x69d8e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x69d8e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004b6, 8)` | Type cast without changing bit representation |
| 195 | `0x69d8e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 196 | `0x69d8e8` | **CBRANCH** | `` | `(ram, 0x69d8f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 197 | `0x69d8ec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100004be, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 198 | `0x69d8ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 199 | `0x69d8ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 200 | `0x69d8ec` | **CBRANCH** | `` | `(ram, 0x69d958, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x69d8ec` | **CAST** | `(unique, 0x100004be, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 202 | `0x69d8f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8)` | Load value from memory address |
| 203 | `0x69d8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x69d8f0` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x69d8f0` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x69d8fc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 207 | `0x69d900` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3a83126f, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 208 | `0x69d904` | **CBRANCH** | `` | `(ram, 0x69d958, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 209 | `0x69d908` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x69d908` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x69d908` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x69d908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000353, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x69d90c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 214 | `0x69d910` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3a83126f, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 215 | `0x69d914` | **CBRANCH** | `` | `(ram, 0x69d958, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 216 | `0x69d918` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x69d918` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x69d918` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x69d918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000363, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x69d91c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 221 | `0x69d920` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3a83126f, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 222 | `0x69d924` | **CBRANCH** | `` | `(ram, 0x69d958, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 223 | `0x69d930` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x10000439, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x69d934` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1)` | Store value to memory address |
| 225 | `0x69d938` | **BRANCH** | `` | `(ram, 0x69d7f0, 1)` | Unconditional jump to target address |
| 226 | `0x69d93c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 227 | `0x69d93c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x69d93c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000261, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x69d940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 230 | `0x69d944` | **CBRANCH** | `` | `(ram, 0x69d970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x69d948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x252, 2)` | Integer inequality comparison (!=) |
| 232 | `0x69d94c` | **CBRANCH** | `` | `(ram, 0x69d970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x69d950` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x234, 2)` | Integer inequality comparison (!=) |
| 234 | `0x69d954` | **CBRANCH** | `` | `(ram, 0x69d970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x69d958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8)` | Load value from memory address |
| 236 | `0x69d958` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x69d958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000271, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x69d958` | **CAST** | `(unique, 0x100004c2, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 239 | `0x69d95c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000096, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 240 | `0x69d95c` | **CBRANCH** | `` | `(ram, 0x69d7fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x69d95c` | **INT_RIGHT** | `(unique, 0x10000095, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 242 | `0x69d95c` | **INT_AND** | `(unique, 0x10000096, 1)` | `(unique, 0x10000095, 1), (const, 0x1, 1)` | Bitwise AND |
| 243 | `0x69d964` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x1, 1)` | Store value to memory address |
| 244 | `0x69d968` | **BRANCH** | `` | `(ram, 0x69d7fc, 1)` | Unconditional jump to target address |
| 245 | `0x69d970` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x69d974` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1)` | Store value to memory address |
| 247 | `0x69d978` | **BRANCH** | `` | `(ram, 0x69d7f0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| FLOAT_ABS | Floating-point absolute value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4048, 8) | ? | — | 90 | 1315 | 1225 |
| pPhysical | (register, 0x4008, 8) | ? | — | 66 | 1310 | 1244 |
| bSkipTestEntirely | (register, 0x4018, 8) | ? | — | 115 | 1303 | 1188 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 27 | 1142 | 1115 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 158 | 1326 | 1168 |
| bDoingShift | (register, 0x4010, 1) | ? | — | 173 | 492 | 319 |
| bForceBuildingCol | (unique, 0x3b500, 8) | ? | — | 704 | 924 | 220 |
| bForceBuildingCol | (unique, 0x10000421, 8) | ? | — | 704 | 1303 | 599 |
| bForceBuildingCol | (unique, 0x10000439, 8) | ? | — | 924 | 1306 | 382 |
| bForceBuildingCol | (register, 0x4028, 8) | ? | — | 422 | 704 | 282 |
| bForceBuildingCol | (register, 0x4040, 8) | ? | — | 514 | 924 | 410 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 433 | 462 | 29 |
| bSkipCol | (unique, 0x10000429, 8) | ? | — | 875 | 1304 | 429 |
| bSkipCol | (register, 0x4020, 8) | ? | — | 195 | 875 | 680 |
| bSkipCol | (register, 0x4020, 8) | ? | — | 520 | 875 | 355 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 136 | 137 | 1 |
| this | (register, 0x4000, 8) | ? | — | 78 | 1217 | 1139 |
| bForceSoftCol | (register, 0x4030, 8) | ? | — | 1304 | 1306 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPhysical | CPhysical * | 1 |
| bSkipTestEntirely | bool * | 1 |
| bDoingShift | bool | 1 |
| bForceBuildingCol | bool * | 5 |
| bSkipCol | bool * | 3 |
| this | CPed * | 1 |
| bForceSoftCol | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bForceBuildingCol | (unique, 0x3b500, 8) | 0x69d868 | MULTIEQUAL@0x69d930, MULTIEQUAL@0x69d930 |
| bForceBuildingCol | (register, 0x4040, 8) | 0x69d930 | STORE@0x69d934 |
| bSkipCol | (register, 0x4020, 8) | 0x69d970 | STORE@0x69d974 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 83

## Decompiler AST

Nodes: 542 | Edges: 541

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69d75c | — |
| block_1 | BlockNode | B1 | 0x69d77c | — |
| block_2 | BlockNode | B2 | 0x69d788 | — |
| block_3 | BlockNode | B3 | 0x69d794 | — |
| block_4 | BlockNode | B4 | 0x69d7a0 | — |
| block_5 | BlockNode | B5 | 0x69d7d8 | — |
| block_6 | BlockNode | B6 | 0x69d7ec | — |
| block_7 | BlockNode | B7 | 0x69d7ac | — |
| block_8 | BlockNode | B8 | 0x69d7b8 | — |
| block_9 | BlockNode | B9 | 0x69d7c4 | — |
| block_10 | BlockNode | B10 | 0x69d7c8 | — |
| block_11 | BlockNode | B11 | 0x69d7cc | — |
| block_12 | BlockNode | B12 | 0x69d82c | — |
| block_13 | BlockNode | B13 | 0x69d858 | — |
| block_14 | BlockNode | B14 | 0x69d868 | — |
| block_15 | BlockNode | B15 | 0x69d868 | — |
| block_16 | BlockNode | B16 | 0x69d870 | — |
| block_17 | BlockNode | B17 | 0x69d874 | — |
| block_18 | BlockNode | B18 | 0x69d87c | — |
| block_19 | BlockNode | B19 | 0x69d930 | — |
| block_20 | BlockNode | B20 | 0x69d834 | — |
| block_21 | BlockNode | B21 | 0x69d88c | — |
| block_22 | BlockNode | B22 | 0x69d894 | — |
| block_23 | BlockNode | B23 | 0x69d89c | — |
| block_24 | BlockNode | B24 | 0x69d8b4 | — |
| block_25 | BlockNode | B25 | 0x69d8c0 | — |
| block_26 | BlockNode | B26 | 0x69d8d8 | — |
| block_27 | BlockNode | B27 | 0x69d8ec | — |
| block_28 | BlockNode | B28 | 0x69d8f0 | — |
| block_29 | BlockNode | B29 | 0x69d908 | — |
| block_30 | BlockNode | B30 | 0x69d918 | — |
| block_31 | BlockNode | B31 | 0x69d93c | — |
| block_32 | BlockNode | B32 | 0x69d948 | — |
| block_33 | BlockNode | B33 | 0x69d950 | — |
| block_34 | BlockNode | B34 | 0x69d958 | — |
| block_35 | BlockNode | B35 | 0x69d960 | — |
| block_36 | BlockNode | B36 | 0x69d83c | — |
| block_37 | BlockNode | B37 | 0x69d840 | — |
| block_38 | BlockNode | B38 | 0x69d848 | — |
| block_39 | BlockNode | B39 | 0x69d970 | — |
| block_40 | BlockNode | B40 | 0x69d7f0 | — |
| block_41 | BlockNode | B41 | 0x69d7fc | — |
| block_42 | BlockNode | B42 | 0x69d808 | — |
| block_43 | BlockNode | B43 | 0x69d814 | — |
| block_44 | BlockNode | B44 | 0x69d820 | — |
| stmt_0 | StmtNode | load | 0x69d768 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69d768 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69d768 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b9, 8), (const, 0x5a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69d770 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000449, 1), (const, 0x7, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x69d770 | 4 |
| expr_9 | ExprNode | (unique, 0x10000449, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x69d774 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x69d778 | 6 |
| expr_13 | ExprNode | None (ram, 0x69d794, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x69d77c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_16 | StmtNode | load | 0x69d780 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000044a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69d780 | 9 |
| expr_19 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69d784 | 10 |
| expr_21 | ExprNode | (unique, 0x30800, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x69d784 | 11 |
| expr_23 | ExprNode | None (ram, 0x69d794, 1), (unique, 0x30800, 1) | — | — |
| stmt_24 | StmtNode | load | 0x69d788 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69d788 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69d78c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x10000452, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69d78c | 15 |
| expr_31 | ExprNode | (unique, 0x10000452, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x69d790 | 16 |
| expr_33 | ExprNode | None (ram, 0x69d7cc, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x69d794 | 17 |
| expr_35 | ExprNode | (unique, 0x1000045a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69d794 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69d794 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8), (const, 0x180, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69d794 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x1000045a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69d798 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x69d79c | 22 |
| expr_45 | ExprNode | None (ram, 0x69d7d8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x69d7a0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000462, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69d7a0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x180, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69d7a0 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x10000462, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69d7a4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x69d7a8 | 27 |
| expr_55 | ExprNode | None (ram, 0x69d7d8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x69d7ac | 28 |
| expr_57 | ExprNode | (unique, 0x1000047a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69d7ac | 29 |
| expr_59 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69d7ac | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x150, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69d7ac | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x1000047a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69d7b0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x69d7b4 | 33 |
| expr_67 | ExprNode | None (ram, 0x69d7cc, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x69d7b8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000482, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69d7b8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x150, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x69d7b8 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (unique, 0x10000482, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69d7bc | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x69d7c0 | 38 |
| expr_77 | ExprNode | None (ram, 0x69d7cc, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x69d7c4 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x69d7c4 | 40 |
| expr_81 | ExprNode | None (ram, 0x69d82c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x69d7c8 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x69d7c8 | 42 |
| expr_85 | ExprNode | None (ram, 0x69d82c, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | store | 0x69d7d0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x69d7d4 | 44 |
| expr_89 | ExprNode | None (ram, 0x69d7fc, 1) | — | — |
| stmt_90 | StmtNode | store | 0x69d7dc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x69d7e0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_94 | StmtNode | load | 0x69d7e4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000046a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69d7e4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69d7e8 | 49 |
| expr_99 | ExprNode | (unique, 0x30500, 8) (register, 0x4040, 8), (const, 0x24, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x69d7e8 | 50 |
| expr_101 | ExprNode | (unique, 0x30600, 8) (unique, 0x30500, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69d7e8 | 51 |
| expr_103 | ExprNode | (unique, 0x30800, 1) (unique, 0x30600, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x69d7e8 | 52 |
| expr_105 | ExprNode | None (ram, 0x69d7f0, 1), (unique, 0x30800, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x69d7ec | 53 |
| expr_107 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (unique, 0x10000472, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x69d7ec | 54 |
| expr_109 | ExprNode | None (ram, 0x69d7fc, 1), (unique, 0x30800, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x69d7ec | 55 |
| expr_111 | ExprNode | (unique, 0x10000472, 8) (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | load | 0x69d7f0 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x69d7f0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69d7f0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000111, 8), (const, 0x64, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69d7f4 | 59 |
| expr_119 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100004da, 4), (const, 0x1000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x69d7f4 | 60 |
| expr_121 | ExprNode | (unique, 0x100004da, 4) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | store | 0x69d7f8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004de, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x69d7f8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x69d7f8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000121, 8), (const, 0x64, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x69d7f8 | 64 |
| expr_129 | ExprNode | (unique, 0x100004de, 4) (unique, 0x59b00, 4) | — | — |
| stmt_130 | StmtNode | load | 0x69d7fc | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69d7fc | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69d804 | 67 |
| expr_135 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100004e2, 4), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x69d804 | 68 |
| expr_137 | ExprNode | None (ram, 0x69d820, 1), (unique, 0x1d00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x69d804 | 69 |
| expr_139 | ExprNode | (unique, 0x100004e2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | load | 0x69d808 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x69d808 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_144 | StmtNode | call | 0x69d80c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x31bec0, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69d810 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x69d810 | 74 |
| expr_149 | ExprNode | None (ram, 0x69d820, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x69d814 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x69d814 | 76 |
| expr_153 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x69d814 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x64, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x69d818 | 78 |
| expr_157 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100004e6, 4), (const, 0x1000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x69d818 | 79 |
| expr_159 | ExprNode | (unique, 0x100004e6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | store | 0x69d81c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004ea, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x69d81c | 81 |
| expr_163 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x69d81c | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8), (const, 0x64, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x69d81c | 83 |
| expr_167 | ExprNode | (unique, 0x100004ea, 4) (unique, 0x59b00, 4) | — | — |
| stmt_168 | StmtNode | return | 0x69d828 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x69d82c | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x69d82c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x69d830 | 87 |
| expr_175 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000048a, 4), (const, 0x5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x69d830 | 88 |
| expr_177 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x69d830 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x69d830 | 90 |
| expr_181 | ExprNode | None (ram, 0x69d858, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x69d830 | 91 |
| expr_183 | ExprNode | (unique, 0x1000048a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x69d834 | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 4) (unique, 0x100004a6, 4), (const, 0xc0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x69d834 | 93 |
| expr_187 | ExprNode | (unique, 0x100004a6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x69d838 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x69d838 | 95 |
| expr_191 | ExprNode | None (ram, 0x69d88c, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x69d83c | 96 |
| expr_193 | ExprNode | None (ram, 0x69d970, 1), (register, 0x4010, 1) | — | — |
| stmt_194 | StmtNode | load | 0x69d840 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004ca, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x69d840 | 98 |
| expr_197 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x69d840 | 99 |
| expr_199 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x69d840 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c3, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x69d840 | 101 |
| expr_203 | ExprNode | (unique, 0x100004ca, 8) (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x69d844 | 102 |
| expr_205 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008c, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x69d844 | 103 |
| expr_207 | ExprNode | None (ram, 0x69d96c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x69d844 | 104 |
| expr_209 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x69d844 | 105 |
| expr_211 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x1000008b, 1), (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x69d844 | 106 |
| expr_213 | ExprNode | (unique, 0x10000429, 8) (register, 0x4030, 8) | — | — |
| stmt_214 | StmtNode | load | 0x69d848 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004d2, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x69d848 | 108 |
| expr_217 | ExprNode | (unique, 0x10000179, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x69d848 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000179, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x69d848 | 110 |
| expr_221 | ExprNode | (unique, 0x100004d2, 8) (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x69d850 | 111 |
| expr_223 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008e, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x69d850 | 112 |
| expr_225 | ExprNode | None (ram, 0x69d7f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x69d850 | 113 |
| expr_227 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x69d850 | 114 |
| expr_229 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x1000008d, 1), (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x69d860 | 115 |
| expr_231 | ExprNode | (unique, 0x7e800, 4) (unique, 0x1000048e, 4), (const, 0x40000004, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x69d860 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x69d860 | 117 |
| expr_235 | ExprNode | (unique, 0x1000048e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x69d864 | 118 |
| expr_237 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000492, 4), (const, 0x40000004, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x69d864 | 119 |
| expr_239 | ExprNode | (unique, 0x10000492, 4) (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x69d868 | 120 |
| expr_241 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x69d868 | 121 |
| expr_243 | ExprNode | (unique, 0x3b500, 8) (register, 0x4028, 8), (unique, 0x10000421, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x69d868 | 122 |
| expr_245 | ExprNode | (unique, 0x10000421, 8) (register, 0x4018, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x69d86c | 123 |
| expr_247 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x69d86c | 124 |
| expr_249 | ExprNode | None (ram, 0x69d930, 1), (unique, 0x31300, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x69d870 | 125 |
| expr_251 | ExprNode | None (ram, 0x69d930, 1), (register, 0x4010, 1) | — | — |
| stmt_252 | StmtNode | load | 0x69d874 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000496, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x69d874 | 127 |
| expr_255 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x69d874 | 128 |
| expr_257 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x69d874 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002db, 8), (const, 0x28, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x69d874 | 130 |
| expr_261 | ExprNode | (unique, 0x10000496, 8) (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x69d878 | 131 |
| expr_263 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000091, 1), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x69d878 | 132 |
| expr_265 | ExprNode | None (ram, 0x69d92c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x69d878 | 133 |
| expr_267 | ExprNode | (unique, 0x10000090, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x69d878 | 134 |
| expr_269 | ExprNode | (unique, 0x10000091, 1) (unique, 0x10000090, 1), (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x69d878 | 135 |
| expr_271 | ExprNode | (unique, 0x10000439, 8) (register, 0x4030, 8) | — | — |
| stmt_272 | StmtNode | load | 0x69d87c | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000049e, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x69d87c | 137 |
| expr_275 | ExprNode | (unique, 0x10000199, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x69d87c | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000199, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x69d87c | 139 |
| expr_279 | ExprNode | (unique, 0x1000049e, 8) (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x69d884 | 140 |
| expr_281 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000093, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x69d884 | 141 |
| expr_283 | ExprNode | None (ram, 0x69d7f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x69d884 | 142 |
| expr_285 | ExprNode | (unique, 0x10000092, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x69d884 | 143 |
| expr_287 | ExprNode | (unique, 0x10000093, 1) (unique, 0x10000092, 1), (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x69d88c | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x69d890 | 145 |
| expr_291 | ExprNode | None (ram, 0x69d93c, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | load | 0x69d894 | 146 |
| expr_293 | ExprNode | (unique, 0x1000041d, 4) (const, 0x1b1, 4), (unique, 0x1000040d, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x69d894 | 147 |
| expr_295 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_296 | StmtNode | assignment | 0x69d894 | 148 |
| expr_297 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x69d894 | 149 |
| expr_299 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x69d894 | 150 |
| expr_301 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100002f3, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x69d894 | 151 |
| expr_303 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x1000039d, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x69d894 | 152 |
| expr_305 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x69d894 | 153 |
| expr_307 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x100003fd, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x69d898 | 154 |
| expr_309 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000094, 1), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x69d898 | 155 |
| expr_311 | ExprNode | None (ram, 0x69d8b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x69d898 | 156 |
| expr_313 | ExprNode | (unique, 0x10000094, 1) (unique, 0x100004aa, 4), (const, 0x100, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x69d898 | 157 |
| expr_315 | ExprNode | (unique, 0x100004aa, 4) (unique, 0x1000041d, 4) | — | — |
| stmt_316 | StmtNode | load | 0x69d89c | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x69d89c | 159 |
| expr_319 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x69d89c | 160 |
| expr_321 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x69d89c | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000303, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | load | 0x69d8a8 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x69d8a8 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x69d8ac | 164 |
| expr_329 | ExprNode | (register, 0x100, 1) (const, 0x3f28f5c3, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x69d8b0 | 165 |
| expr_331 | ExprNode | None (ram, 0x69d970, 1), (register, 0x100, 1) | — | — |
| stmt_332 | StmtNode | load | 0x69d8b4 | 166 |
| expr_333 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x69d8b4 | 167 |
| expr_335 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x69d8b4 | 168 |
| expr_337 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d9, 8), (const, 0x32, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x69d8b8 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x156, 2) | — | — |
| stmt_340 | StmtNode | branch | 0x69d8bc | 170 |
| expr_341 | ExprNode | None (ram, 0x69d8d8, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | load | 0x69d8c0 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x69d8c0 | 172 |
| expr_345 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x69d8c0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x69d8c0 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031b, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | load | 0x69d8c4 | 175 |
| expr_351 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x69d8c4 | 176 |
| expr_353 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x69d8c4 | 177 |
| expr_355 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x69d8c4 | 178 |
| expr_357 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x69d8c4 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bd, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | load | 0x69d8c8 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x69d8c8 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_364 | StmtNode | load | 0x69d8cc | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x69d8cc | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x38, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x69d8d0 | 184 |
| expr_369 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x69d8d4 | 185 |
| expr_371 | ExprNode | None (ram, 0x69d970, 1), (register, 0x100, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x69d8d8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000219, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_374 | StmtNode | assignment | 0x69d8d8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x69d8d8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000221, 8), (const, 0x28, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x69d8d8 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033b, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | load | 0x69d8dc | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004ae, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x69d8dc | 191 |
| expr_383 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x69d8e0 | 192 |
| expr_385 | ExprNode | (unique, 0x100004b6, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_386 | StmtNode | load | 0x69d8e0 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x69d8e0 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b6, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x69d8e8 | 195 |
| expr_391 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x69d8e8 | 196 |
| expr_393 | ExprNode | None (ram, 0x69d8f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x69d8ec | 197 |
| expr_395 | ExprNode | (unique, 0x30900, 4) (unique, 0x100004be, 4), (const, 0x2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x69d8ec | 198 |
| expr_397 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x69d8ec | 199 |
| expr_399 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x69d8ec | 200 |
| expr_401 | ExprNode | None (ram, 0x69d958, 1), (unique, 0x30c00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x69d8ec | 201 |
| expr_403 | ExprNode | (unique, 0x100004be, 4) (unique, 0x48f00, 4) | — | — |
| stmt_404 | StmtNode | load | 0x69d8f0 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000034b, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x69d8f0 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x69d8f0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000239, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x69d8f0 | 205 |
| expr_411 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x69d8fc | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x69d900 | 207 |
| expr_415 | ExprNode | (register, 0x100, 1) (const, 0x3a83126f, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x69d904 | 208 |
| expr_417 | ExprNode | None (ram, 0x69d958, 1), (register, 0x100, 1) | — | — |
| stmt_418 | StmtNode | load | 0x69d908 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x69d908 | 210 |
| expr_421 | ExprNode | (unique, 0x10000241, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x69d908 | 211 |
| expr_423 | ExprNode | (unique, 0x10000353, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x69d908 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000353, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x69d90c | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x69d910 | 214 |
| expr_429 | ExprNode | (register, 0x100, 1) (const, 0x3a83126f, 4), (register, 0x5020, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x69d914 | 215 |
| expr_431 | ExprNode | None (ram, 0x69d958, 1), (register, 0x100, 1) | — | — |
| stmt_432 | StmtNode | load | 0x69d918 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x69d918 | 217 |
| expr_435 | ExprNode | (unique, 0x10000251, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x69d918 | 218 |
| expr_437 | ExprNode | (unique, 0x10000363, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x69d918 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000363, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x69d91c | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x69d920 | 221 |
| expr_443 | ExprNode | (register, 0x100, 1) (const, 0x3a83126f, 4), (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x69d924 | 222 |
| expr_445 | ExprNode | None (ram, 0x69d958, 1), (register, 0x100, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x69d930 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x... | — | — |
| stmt_448 | StmtNode | store | 0x69d934 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | — | — |
| stmt_450 | StmtNode | branch | 0x69d938 | 225 |
| expr_451 | ExprNode | None (ram, 0x69d7f0, 1) | — | — |
| stmt_452 | StmtNode | load | 0x69d93c | 226 |
| expr_453 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69d768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x69d768 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x69d768 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b9, 8), (const, 0x5a, 8) | inferred |
| 3 | 0x69d770 | (unique, 0x24300, 1) = int_and((unique, 0x10000449, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000449, 1), (const, 0x7, 1) | inferred |
| 4 | 0x69d770 | (unique, 0x10000449, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000449, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x69d774 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 6 | 0x69d778 | if ((register, 0x108, 1)) goto (ram, 0x69d794, 1) |  | (ram, 0x69d794, 1), (register, 0x108, 1) | inferred |
| 7 | 0x69d77c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 8 | 0x69d780 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000044a, 8) | exact |
| 9 | 0x69d780 | (unique, 0x1000044a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000044a, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x69d784 | (unique, 0x30800, 1) = int_sless((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x69d784 | if ((unique, 0x30800, 1)) goto (ram, 0x69d794, 1) |  | (ram, 0x69d794, 1), (unique, 0x30800, 1) | inferred |
| 12 | 0x69d788 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x69d788 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 14 | 0x69d78c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x10000452, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x10000452, 8) | inferred |
| 15 | 0x69d78c | (unique, 0x10000452, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000452, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x69d790 | if ((register, 0x108, 1)) goto (ram, 0x69d7cc, 1) |  | (ram, 0x69d7cc, 1), (register, 0x108, 1) | inferred |
| 17 | 0x69d794 | (unique, 0x1000045a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000045a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x69d794 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x69d794 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8), (const, 0x180, 8) | inferred |
| 20 | 0x69d794 | (register, 0x4048, 8) = cast((unique, 0x1000045a, 8)) | (register, 0x4048, 8) | (unique, 0x1000045a, 8) | inferred |
| 21 | 0x69d798 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x69d79c | if ((register, 0x108, 1)) goto (ram, 0x69d7d8, 1) |  | (ram, 0x69d7d8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x69d7a0 | (unique, 0x10000462, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000462, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x69d7a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x180, 8) | inferred |
| 25 | 0x69d7a0 | (register, 0x4048, 8) = cast((unique, 0x10000462, 8)) | (register, 0x4048, 8) | (unique, 0x10000462, 8) | inferred |
| 26 | 0x69d7a4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x69d7a8 | if ((register, 0x108, 1)) goto (ram, 0x69d7d8, 1) |  | (ram, 0x69d7d8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x69d7ac | (unique, 0x1000047a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000047a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x69d7ac | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x69d7ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x150, 8) | inferred |
| 31 | 0x69d7ac | (register, 0x4048, 8) = cast((unique, 0x1000047a, 8)) | (register, 0x4048, 8) | (unique, 0x1000047a, 8) | inferred |
| 32 | 0x69d7b0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x69d7b4 | if ((register, 0x108, 1)) goto (ram, 0x69d7cc, 1) |  | (ram, 0x69d7cc, 1), (register, 0x108, 1) | inferred |
| 34 | 0x69d7b8 | (unique, 0x10000482, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000482, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x69d7b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x150, 8) | inferred |
| 36 | 0x69d7b8 | (register, 0x4050, 8) = cast((unique, 0x10000482, 8)) | (register, 0x4050, 8) | (unique, 0x10000482, 8) | inferred |
| 37 | 0x69d7bc | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x69d7c0 | if ((register, 0x108, 1)) goto (ram, 0x69d7cc, 1) |  | (ram, 0x69d7cc, 1), (register, 0x108, 1) | inferred |
| 39 | 0x69d7c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 40 | 0x69d7c4 | if ((unique, 0x31600, 1)) goto (ram, 0x69d82c, 1) |  | (ram, 0x69d82c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x69d7c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 42 | 0x69d7c8 | if ((unique, 0x31600, 1)) goto (ram, 0x69d82c, 1) |  | (ram, 0x69d82c, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x69d7d0 | *((register, 0x4018, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | exact |
| 44 | 0x69d7d4 | branch((ram, 0x69d7fc, 1)) |  | (ram, 0x69d7fc, 1) | inferred |
| 45 | 0x69d7dc | *((register, 0x4020, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | exact |
| 46 | 0x69d7e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 47 | 0x69d7e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000046a, 8) | exact |
| 48 | 0x69d7e4 | (unique, 0x1000046a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000046a, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x69d7e8 | (unique, 0x30500, 8) = int_right((register, 0x4040, 8), (const, 0x24, 4)) | (unique, 0x30500, 8) | (register, 0x4040, 8), (const, 0x24, 4) | inferred |
| 50 | 0x69d7e8 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 51 | 0x69d7e8 | (unique, 0x30800, 1) = int_notequal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 52 | 0x69d7e8 | if ((unique, 0x30800, 1)) goto (ram, 0x69d7f0, 1) |  | (ram, 0x69d7f0, 1), (unique, 0x30800, 1) | inferred |
| 53 | 0x69d7ec | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x10000472, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x10000472, 8) | inferred |
| 54 | 0x69d7ec | if ((unique, 0x30800, 1)) goto (ram, 0x69d7fc, 1) |  | (ram, 0x69d7fc, 1), (unique, 0x30800, 1) | inferred |
| 55 | 0x69d7ec | (unique, 0x10000472, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000472, 8) | (register, 0x4040, 8) | inferred |
| 56 | 0x69d7f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x69d7f0 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x69d7f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000111, 8), (const, 0x64, 8) | inferred |
| 59 | 0x69d7f4 | (unique, 0x59b00, 4) = int_or((unique, 0x100004da, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100004da, 4), (const, 0x1000, 4) | inferred |
| 60 | 0x69d7f4 | (unique, 0x100004da, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004da, 4) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x69d7f8 | *((unique, 0xc000, 8)) = (unique, 0x100004de, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004de, 4) | exact |
| 62 | 0x69d7f8 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x69d7f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000121, 8), (const, 0x64, 8) | inferred |
| 64 | 0x69d7f8 | (unique, 0x100004de, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100004de, 4) | (unique, 0x59b00, 4) | inferred |
| 65 | 0x69d7fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x69d7fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 67 | 0x69d804 | (unique, 0x1d00, 1) = int_less((unique, 0x100004e2, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x100004e2, 4), (const, 0x2, 4) | inferred |
| 68 | 0x69d804 | if ((unique, 0x1d00, 1)) goto (ram, 0x69d820, 1) |  | (ram, 0x69d820, 1), (unique, 0x1d00, 1) | inferred |
| 69 | 0x69d804 | (unique, 0x100004e2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004e2, 4) | (unique, 0x48f00, 4) | inferred |
| 70 | 0x69d808 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x69d808 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 72 | 0x69d80c | (register, 0x4000, 8) = (ram, 0x31bec0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bec0, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x69d810 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x69d810 | if ((unique, 0x31600, 1)) goto (ram, 0x69d820, 1) |  | (ram, 0x69d820, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x69d814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x69d814 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x69d814 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x64, 8) | inferred |
| 78 | 0x69d818 | (unique, 0x59b00, 4) = int_or((unique, 0x100004e6, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100004e6, 4), (const, 0x1000, 4) | inferred |
| 79 | 0x69d818 | (unique, 0x100004e6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004e6, 4) | (unique, 0x48f00, 4) | inferred |
| 80 | 0x69d81c | *((unique, 0xc000, 8)) = (unique, 0x100004ea, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004ea, 4) | exact |
| 81 | 0x69d81c | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x69d81c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8), (const, 0x64, 8) | inferred |
| 83 | 0x69d81c | (unique, 0x100004ea, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100004ea, 4) | (unique, 0x59b00, 4) | inferred |
| 84 | 0x69d828 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x69d82c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x69d82c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 87 | 0x69d830 | (unique, 0x30900, 4) = int_right((unique, 0x1000048a, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x1000048a, 4), (const, 0x5, 4) | inferred |
| 88 | 0x69d830 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 89 | 0x69d830 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x69d830 | if ((unique, 0x30c00, 1)) goto (ram, 0x69d858, 1) |  | (ram, 0x69d858, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x69d830 | (unique, 0x1000048a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000048a, 4) | (unique, 0x48f00, 4) | inferred |
| 92 | 0x69d834 | (unique, 0x24300, 4) = int_and((unique, 0x100004a6, 4), (const, 0xc0, 4)) | (unique, 0x24300, 4) | (unique, 0x100004a6, 4), (const, 0xc0, 4) | inferred |
| 93 | 0x69d834 | (unique, 0x100004a6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004a6, 4) | (unique, 0x48f00, 4) | inferred |
| 94 | 0x69d838 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 95 | 0x69d838 | if ((unique, 0x31500, 1)) goto (ram, 0x69d88c, 1) |  | (ram, 0x69d88c, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x69d83c | if ((register, 0x4010, 1)) goto (ram, 0x69d970, 1) |  | (ram, 0x69d970, 1), (register, 0x4010, 1) | inferred |
| 97 | 0x69d840 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004ca, 8) | exact |
| 98 | 0x69d840 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x69d840 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 100 | 0x69d840 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c3, 8), (const, 0x28, 8) | inferred |
| 101 | 0x69d840 | (unique, 0x100004ca, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004ca, 8) | (unique, 0xbc00, 8) | inferred |
| 102 | 0x69d844 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000008c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008c, 1), (const, 0x0, 1) | inferred |
| 103 | 0x69d844 | if ((unique, 0x30c00, 1)) goto (ram, 0x69d96c, 1) |  | (ram, 0x69d96c, 1), (unique, 0x30c00, 1) | inferred |
| 104 | 0x69d844 | (unique, 0x1000008b, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000008b, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 105 | 0x69d844 | (unique, 0x1000008c, 1) = int_and((unique, 0x1000008b, 1), (const, 0x1, 1)) | (unique, 0x1000008c, 1) | (unique, 0x1000008b, 1), (const, 0x1, 1) | inferred |
| 106 | 0x69d844 | (unique, 0x10000429, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000429, 8) | (register, 0x4030, 8) | inferred |
| 107 | 0x69d848 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004d2, 8) | exact |
| 108 | 0x69d848 | (unique, 0x10000179, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 109 | 0x69d848 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000179, 8), (const, 0x28, 8) | inferred |
| 110 | 0x69d848 | (unique, 0x100004d2, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004d2, 8) | (unique, 0xbc00, 8) | inferred |
| 111 | 0x69d850 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000008e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008e, 1), (const, 0x0, 1) | inferred |
| 112 | 0x69d850 | if ((unique, 0x30c00, 1)) goto (ram, 0x69d7f0, 1) |  | (ram, 0x69d7f0, 1), (unique, 0x30c00, 1) | inferred |
| 113 | 0x69d850 | (unique, 0x1000008d, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000008d, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 114 | 0x69d850 | (unique, 0x1000008e, 1) = int_and((unique, 0x1000008d, 1), (const, 0x1, 1)) | (unique, 0x1000008e, 1) | (unique, 0x1000008d, 1), (const, 0x1, 1) | inferred |
| 115 | 0x69d860 | (unique, 0x7e800, 4) = int_and((unique, 0x1000048e, 4), (const, 0x40000004, 4)) | (unique, 0x7e800, 4) | (unique, 0x1000048e, 4), (const, 0x40000004, 4) | inferred |
| 116 | 0x69d860 | (register, 0x108, 1) = int_equal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 117 | 0x69d860 | (unique, 0x1000048e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000048e, 4) | (unique, 0x48f00, 4) | inferred |
| 118 | 0x69d864 | (unique, 0x24900, 4) = int_and((unique, 0x10000492, 4), (const, 0x40000004, 4)) | (unique, 0x24900, 4) | (unique, 0x10000492, 4), (const, 0x40000004, 4) | inferred |
| 119 | 0x69d864 | (unique, 0x10000492, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000492, 4) | (unique, 0x48f00, 4) | inferred |
| 120 | 0x69d868 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 121 | 0x69d868 | (unique, 0x3b500, 8) = phi((register, 0x4028, 8), (unique, 0x10000421, 8)) | (unique, 0x3b500, 8) | (register, 0x4028, 8), (unique, 0x10000421, 8) | inferred |
| 122 | 0x69d868 | (unique, 0x10000421, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000421, 8) | (register, 0x4018, 8) | inferred |
| 123 | 0x69d86c | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 124 | 0x69d86c | if ((unique, 0x31300, 1)) goto (ram, 0x69d930, 1) |  | (ram, 0x69d930, 1), (unique, 0x31300, 1) | inferred |
| 125 | 0x69d870 | if ((register, 0x4010, 1)) goto (ram, 0x69d930, 1) |  | (ram, 0x69d930, 1), (register, 0x4010, 1) | inferred |
| 126 | 0x69d874 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000496, 8) | exact |
| 127 | 0x69d874 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x69d874 | (unique, 0x100002db, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 129 | 0x69d874 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002db, 8), (const, 0x28, 8) | inferred |
| 130 | 0x69d874 | (unique, 0x10000496, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000496, 8) | (unique, 0xbc00, 8) | inferred |
| 131 | 0x69d878 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000091, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000091, 1), (const, 0x0, 1) | inferred |
| 132 | 0x69d878 | if ((unique, 0x30c00, 1)) goto (ram, 0x69d92c, 1) |  | (ram, 0x69d92c, 1), (unique, 0x30c00, 1) | inferred |
| 133 | 0x69d878 | (unique, 0x10000090, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000090, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 134 | 0x69d878 | (unique, 0x10000091, 1) = int_and((unique, 0x10000090, 1), (const, 0x1, 1)) | (unique, 0x10000091, 1) | (unique, 0x10000090, 1), (const, 0x1, 1) | inferred |
| 135 | 0x69d878 | (unique, 0x10000439, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000439, 8) | (register, 0x4030, 8) | inferred |
| 136 | 0x69d87c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000049e, 8) | exact |
| 137 | 0x69d87c | (unique, 0x10000199, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 138 | 0x69d87c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000199, 8), (const, 0x28, 8) | inferred |
| 139 | 0x69d87c | (unique, 0x1000049e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000049e, 8) | (unique, 0xbc00, 8) | inferred |
| 140 | 0x69d884 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000093, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000093, 1), (const, 0x0, 1) | inferred |
| 141 | 0x69d884 | if ((unique, 0x30c00, 1)) goto (ram, 0x69d7f0, 1) |  | (ram, 0x69d7f0, 1), (unique, 0x30c00, 1) | inferred |
| 142 | 0x69d884 | (unique, 0x10000092, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000092, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 143 | 0x69d884 | (unique, 0x10000093, 1) = int_and((unique, 0x10000092, 1), (const, 0x1, 1)) | (unique, 0x10000093, 1) | (unique, 0x10000092, 1), (const, 0x1, 1) | inferred |
| 144 | 0x69d88c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 145 | 0x69d890 | if ((register, 0x108, 1)) goto (ram, 0x69d93c, 1) |  | (ram, 0x69d93c, 1), (register, 0x108, 1) | inferred |
| 146 | 0x69d894 | (unique, 0x1000041d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000041d, 4) | (const, 0x1b1, 4), (unique, 0x1000040d, 8) | exact |
| 147 | 0x69d894 | (unique, 0x100001a9, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x100001a9, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 148 | 0x69d894 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 149 | 0x69d894 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 150 | 0x69d894 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x8, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100002f3, 8), (const, 0x8, 8) | inferred |
| 151 | 0x69d894 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 152 | 0x69d894 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 153 | 0x69d894 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x4, 8)) | (unique, 0x1000040d, 8) | (unique, 0x100003fd, 8), (const, 0x4, 8) | inferred |
| 154 | 0x69d898 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000094, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000094, 1), (const, 0x0, 4) | inferred |
| 155 | 0x69d898 | if ((unique, 0x30c00, 1)) goto (ram, 0x69d8b4, 1) |  | (ram, 0x69d8b4, 1), (unique, 0x30c00, 1) | inferred |
| 156 | 0x69d898 | (unique, 0x10000094, 1) = int_and((unique, 0x100004aa, 4), (const, 0x100, 4)) | (unique, 0x10000094, 1) | (unique, 0x100004aa, 4), (const, 0x100, 4) | inferred |
| 157 | 0x69d898 | (unique, 0x100004aa, 4) = cast((unique, 0x1000041d, 4)) | (unique, 0x100004aa, 4) | (unique, 0x1000041d, 4) | inferred |
| 158 | 0x69d89c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x69d89c | (unique, 0x100001c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 160 | 0x69d89c | (unique, 0x10000303, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 161 | 0x69d89c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000303, 8), (const, 0x18, 8) | inferred |
| 162 | 0x69d8a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x69d8a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 164 | 0x69d8ac | (register, 0x100, 1) = float_lessequal((const, 0x3f28f5c3, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f28f5c3, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x69d8b0 | if ((register, 0x100, 1)) goto (ram, 0x69d970, 1) |  | (ram, 0x69d970, 1), (register, 0x100, 1) | inferred |
| 166 | 0x69d8b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 167 | 0x69d8b4 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 168 | 0x69d8b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d9, 8), (const, 0x32, 8) | inferred |
| 169 | 0x69d8b8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x156, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x156, 2) | inferred |
| 170 | 0x69d8bc | if ((register, 0x108, 1)) goto (ram, 0x69d8d8, 1) |  | (ram, 0x69d8d8, 1), (register, 0x108, 1) | inferred |
| 171 | 0x69d8c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x69d8c0 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 173 | 0x69d8c0 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 174 | 0x69d8c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031b, 8), (const, 0x18, 8) | inferred |
| 175 | 0x69d8c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x69d8c4 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x69d8c4 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 178 | 0x69d8c4 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 179 | 0x69d8c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bd, 8), (const, 0x18, 8) | inferred |
| 180 | 0x69d8c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x69d8c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 182 | 0x69d8cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x69d8cc | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 184 | 0x69d8d0 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x69d8d4 | if ((register, 0x100, 1)) goto (ram, 0x69d970, 1) |  | (ram, 0x69d970, 1), (register, 0x100, 1) | inferred |
| 186 | 0x69d8d8 | (unique, 0x10000219, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x10000219, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 187 | 0x69d8d8 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 188 | 0x69d8d8 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x28, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000221, 8), (const, 0x28, 8) | inferred |
| 189 | 0x69d8d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033b, 8), (const, 0x4, 8) | inferred |
| 190 | 0x69d8dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004ae, 8) | exact |
| 191 | 0x69d8dc | (unique, 0x100004ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ae, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x69d8e0 | (unique, 0x100004b6, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x100004b6, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 193 | 0x69d8e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x69d8e0 | (unique, 0xc000, 8) = cast((unique, 0x100004b6, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b6, 8) | inferred |
| 195 | 0x69d8e8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 196 | 0x69d8e8 | if ((unique, 0x2800, 1)) goto (ram, 0x69d8f0, 1) |  | (ram, 0x69d8f0, 1), (unique, 0x2800, 1) | inferred |
| 197 | 0x69d8ec | (unique, 0x30900, 4) = int_right((unique, 0x100004be, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x100004be, 4), (const, 0x2, 4) | inferred |
| 198 | 0x69d8ec | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 199 | 0x69d8ec | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 200 | 0x69d8ec | if ((unique, 0x30c00, 1)) goto (ram, 0x69d958, 1) |  | (ram, 0x69d958, 1), (unique, 0x30c00, 1) | inferred |
| 201 | 0x69d8ec | (unique, 0x100004be, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004be, 4) | (unique, 0x48f00, 4) | inferred |
| 202 | 0x69d8f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000034b, 8) | exact |
| 203 | 0x69d8f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 204 | 0x69d8f0 | (unique, 0x10000239, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x69d8f0 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 206 | 0x69d8fc | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 207 | 0x69d900 | (register, 0x100, 1) = float_lessequal((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x69d904 | if ((register, 0x100, 1)) goto (ram, 0x69d958, 1) |  | (ram, 0x69d958, 1), (register, 0x100, 1) | inferred |
| 209 | 0x69d908 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x69d908 | (unique, 0x10000241, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x10000241, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 211 | 0x69d908 | (unique, 0x10000353, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 212 | 0x69d908 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000353, 8), (const, 0x4, 8) | inferred |
| 213 | 0x69d90c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 214 | 0x69d910 | (register, 0x100, 1) = float_lessequal((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 215 | 0x69d914 | if ((register, 0x100, 1)) goto (ram, 0x69d958, 1) |  | (ram, 0x69d958, 1), (register, 0x100, 1) | inferred |
| 216 | 0x69d918 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x69d918 | (unique, 0x10000251, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x10000251, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 218 | 0x69d918 | (unique, 0x10000363, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 219 | 0x69d918 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000363, 8), (const, 0x8, 8) | inferred |
| 220 | 0x69d91c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 221 | 0x69d920 | (register, 0x100, 1) = float_lessequal((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 222 | 0x69d924 | if ((register, 0x100, 1)) goto (ram, 0x69d958, 1) |  | (ram, 0x69d958, 1), (register, 0x100, 1) | inferred |
| 223 | 0x69d930 | (register, 0x4040, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x10000439, 8), (unique, 0x10000439, 8)) | (register, 0x4040, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x10000439, 8)... | inferred |
| 224 | 0x69d934 | *((register, 0x4040, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | exact |
| 225 | 0x69d938 | branch((ram, 0x69d7f0, 1)) |  | (ram, 0x69d7f0, 1) | inferred |
| 226 | 0x69d93c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 227 | 0x69d93c | (unique, 0x10000261, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 228 | 0x69d93c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000261, 8), (const, 0x32, 8) | inferred |
| 229 | 0x69d940 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1b9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b9, 2) | inferred |
| 230 | 0x69d944 | if ((register, 0x108, 1)) goto (ram, 0x69d970, 1) |  | (ram, 0x69d970, 1), (register, 0x108, 1) | inferred |
| 231 | 0x69d948 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x252, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x252, 2) | inferred |
| 232 | 0x69d94c | if ((register, 0x108, 1)) goto (ram, 0x69d970, 1) |  | (ram, 0x69d970, 1), (register, 0x108, 1) | inferred |
| 233 | 0x69d950 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x234, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x234, 2) | inferred |
| 234 | 0x69d954 | if ((register, 0x108, 1)) goto (ram, 0x69d970, 1) |  | (ram, 0x69d970, 1), (register, 0x108, 1) | inferred |
| 235 | 0x69d958 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004c2, 8) | exact |
| 236 | 0x69d958 | (unique, 0x10000271, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 237 | 0x69d958 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000271, 8), (const, 0x28, 8) | inferred |
| 238 | 0x69d958 | (unique, 0x100004c2, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004c2, 8) | (unique, 0xbc00, 8) | inferred |
| 239 | 0x69d95c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000096, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000096, 1), (const, 0x0, 1) | inferred |
| 240 | 0x69d95c | if ((unique, 0x30c00, 1)) goto (ram, 0x69d7fc, 1) |  | (ram, 0x69d7fc, 1), (unique, 0x30c00, 1) | inferred |
| 241 | 0x69d95c | (unique, 0x10000095, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000095, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 242 | 0x69d95c | (unique, 0x10000096, 1) = int_and((unique, 0x10000095, 1), (const, 0x1, 1)) | (unique, 0x10000096, 1) | (unique, 0x10000095, 1), (const, 0x1, 1) | inferred |
| 243 | 0x69d964 | *((register, 0x4028, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x1, 1) | exact |
| 244 | 0x69d968 | branch((ram, 0x69d7fc, 1)) |  | (ram, 0x69d7fc, 1) | inferred |
| 245 | 0x69d970 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (unique, 0x10000429, 8), (unique, 0x10000429, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)... | inferred |
| 246 | 0x69d974 | *((register, 0x4020, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | exact |
| 247 | 0x69d978 | branch((ram, 0x69d7f0, 1)) |  | (ram, 0x69d7f0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x69d75c\n0x69d778"]
    BB1["Block 1\n0x69d77c\n0x69d784"]
    BB2["Block 2\n0x69d788\n0x69d790"]
    BB3["Block 3\n0x69d794\n0x69d79c"]
    BB4["Block 4\n0x69d7a0\n0x69d7a8"]
    BB5["Block 5\n0x69d7d8\n0x69d7e8"]
    BB6["Block 6\n0x69d7ec\n0x69d7ec"]
    BB7["Block 7\n0x69d7ac\n0x69d7b4"]
    BB8["Block 8\n0x69d7b8\n0x69d7c0"]
    BB9["Block 9\n0x69d7c4\n0x69d7c4"]
    BB10["Block 10\n0x69d7c8\n0x69d7c8"]
    BB11["Block 11\n0x69d7cc\n0x69d7d4"]
    BB12["Block 12\n0x69d82c\n0x69d830"]
    BB13["Block 13\n0x69d858\n0x69d868"]
    BB14["Block 14\n0x69d868\n0x69d868"]
    BB15["Block 15\n0x69d868\n0x69d86c"]
    BB16["Block 16\n0x69d870\n0x69d870"]
    BB17["Block 17\n0x69d874\n0x69d878"]
    BB18["Block 18\n0x69d87c\n0x69d884"]
    BB19["Block 19\n0x69d930\n0x69d938"]
    BB20["Block 20\n0x69d834\n0x69d838"]
    BB21["Block 21\n0x69d88c\n0x69d890"]
    BB22["Block 22\n0x69d894\n0x69d898"]
    BB23["Block 23\n0x69d89c\n0x69d8b0"]
    BB24["Block 24\n0x69d8b4\n0x69d8bc"]
    BB25["Block 25\n0x69d8c0\n0x69d8d4"]
    BB26["Block 26\n0x69d8d8\n0x69d8e8"]
    BB27["Block 27\n0x69d8ec\n0x69d8ec"]
    BB28["Block 28\n0x69d8f0\n0x69d904"]
    BB29["Block 29\n0x69d908\n0x69d914"]
    BB30["Block 30\n0x69d918\n0x69d924"]
    BB31["Block 31\n0x69d93c\n0x69d944"]
    BB32["Block 32\n0x69d948\n0x69d94c"]
    BB33["Block 33\n0x69d950\n0x69d954"]
    BB34["Block 34\n0x69d958\n0x69d95c"]
    BB35["Block 35\n0x69d960\n0x69d968"]
    BB36["Block 36\n0x69d83c\n0x69d83c"]
    BB37["Block 37\n0x69d840\n0x69d844"]
    BB38["Block 38\n0x69d848\n0x69d850"]
    BB39["Block 39\n0x69d970\n0x69d978"]
    BB40["Block 40\n0x69d7f0\n0x69d7f8"]
    BB41["Block 41\n0x69d7fc\n0x69d804"]
    BB42["Block 42\n0x69d808\n0x69d810"]
    BB43["Block 43\n0x69d814\n0x69d81c"]
    BB44["Block 44\n0x69d820\n0x69d828"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB40
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB40
    BB6 -->|"branch true"| BB41
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB41
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB40
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB40
    BB20 -->|"branch false"| BB36
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB39
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB39
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB34
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB41
    BB35 -->|"fallthrough"| BB41
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69d75c | 0x69d778 | 0 | 2 |
| 1 | 0x69d77c | 0x69d784 | 1 | 2 |
| 2 | 0x69d788 | 0x69d790 | 1 | 2 |
| 3 | 0x69d794 | 0x69d79c | 3 | 2 |
| 4 | 0x69d7a0 | 0x69d7a8 | 1 | 2 |
| 5 | 0x69d7d8 | 0x69d7e8 | 2 | 2 |
| 6 | 0x69d7ec | 0x69d7ec | 1 | 2 |
| 7 | 0x69d7ac | 0x69d7b4 | 1 | 2 |
| 8 | 0x69d7b8 | 0x69d7c0 | 1 | 2 |
| 9 | 0x69d7c4 | 0x69d7c4 | 1 | 2 |
| 10 | 0x69d7c8 | 0x69d7c8 | 1 | 2 |
| 11 | 0x69d7cc | 0x69d7d4 | 4 | 1 |
| 12 | 0x69d82c | 0x69d830 | 2 | 2 |
| 13 | 0x69d858 | 0x69d868 | 1 | 2 |
| 14 | 0x69d868 | 0x69d868 | 1 | 1 |
| 15 | 0x69d868 | 0x69d86c | 2 | 2 |
| 16 | 0x69d870 | 0x69d870 | 1 | 2 |
| 17 | 0x69d874 | 0x69d878 | 1 | 2 |
| 18 | 0x69d87c | 0x69d884 | 1 | 2 |
| 19 | 0x69d930 | 0x69d938 | 4 | 1 |
| 20 | 0x69d834 | 0x69d838 | 1 | 2 |
| 21 | 0x69d88c | 0x69d890 | 1 | 2 |
| 22 | 0x69d894 | 0x69d898 | 1 | 2 |
| 23 | 0x69d89c | 0x69d8b0 | 1 | 2 |
| 24 | 0x69d8b4 | 0x69d8bc | 2 | 2 |
| 25 | 0x69d8c0 | 0x69d8d4 | 1 | 2 |
| 26 | 0x69d8d8 | 0x69d8e8 | 2 | 2 |
| 27 | 0x69d8ec | 0x69d8ec | 1 | 2 |
| 28 | 0x69d8f0 | 0x69d904 | 2 | 2 |
| 29 | 0x69d908 | 0x69d914 | 1 | 2 |
| 30 | 0x69d918 | 0x69d924 | 1 | 2 |
| 31 | 0x69d93c | 0x69d944 | 1 | 2 |
| 32 | 0x69d948 | 0x69d94c | 1 | 2 |
| 33 | 0x69d950 | 0x69d954 | 1 | 2 |
| 34 | 0x69d958 | 0x69d95c | 5 | 2 |
| 35 | 0x69d960 | 0x69d968 | 2 | 1 |
| 36 | 0x69d83c | 0x69d83c | 1 | 2 |
| 37 | 0x69d840 | 0x69d844 | 1 | 2 |
| 38 | 0x69d848 | 0x69d850 | 1 | 2 |
| 39 | 0x69d970 | 0x69d978 | 8 | 1 |
| 40 | 0x69d7f0 | 0x69d7f8 | 6 | 1 |
| 41 | 0x69d7fc | 0x69d804 | 5 | 2 |
| 42 | 0x69d808 | 0x69d810 | 1 | 2 |
| 43 | 0x69d814 | 0x69d81c | 1 | 1 |
| 44 | 0x69d820 | 0x69d828 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x69d75c\n0x69d77b"]
    BB1["Block 1\n0x69d77c\n0x69d787"]
    BB2["Block 2\n0x69d788\n0x69d793"]
    BB3["Block 3\n0x69d794\n0x69d79f"]
    BB4["Block 4\n0x69d7a0\n0x69d7ab"]
    BB5["Block 5\n0x69d7ac\n0x69d7b7"]
    BB6["Block 6\n0x69d7b8\n0x69d7c3"]
    BB7["Block 7\n0x69d7c4\n0x69d7c7"]
    BB8["Block 8\n0x69d7c8\n0x69d7cb"]
    BB9["Block 9\n0x69d7cc\n0x69d7d7"]
    BB10["Block 10\n0x69d7d8\n0x69d7eb"]
    BB11["Block 11\n0x69d7ec\n0x69d7ef"]
    BB12["Block 12\n0x69d7f0\n0x69d7fb"]
    BB13["Block 13\n0x69d7fc\n0x69d807"]
    BB14["Block 14\n0x69d808\n0x69d813"]
    BB15["Block 15\n0x69d814\n0x69d81f"]
    BB16["Block 16\n0x69d820\n0x69d82b"]
    BB17["Block 17\n0x69d82c\n0x69d833"]
    BB18["Block 18\n0x69d834\n0x69d83b"]
    BB19["Block 19\n0x69d83c\n0x69d83f"]
    BB20["Block 20\n0x69d840\n0x69d847"]
    BB21["Block 21\n0x69d848\n0x69d853"]
    BB22["Block 22\n0x69d854\n0x69d857"]
    BB23["Block 23\n0x69d858\n0x69d86f"]
    BB24["Block 24\n0x69d870\n0x69d873"]
    BB25["Block 25\n0x69d874\n0x69d87b"]
    BB26["Block 26\n0x69d87c\n0x69d887"]
    BB27["Block 27\n0x69d888\n0x69d88b"]
    BB28["Block 28\n0x69d88c\n0x69d893"]
    BB29["Block 29\n0x69d894\n0x69d89b"]
    BB30["Block 30\n0x69d89c\n0x69d8b3"]
    BB31["Block 31\n0x69d8b4\n0x69d8bf"]
    BB32["Block 32\n0x69d8c0\n0x69d8d7"]
    BB33["Block 33\n0x69d8d8\n0x69d8eb"]
    BB34["Block 34\n0x69d8ec\n0x69d8ef"]
    BB35["Block 35\n0x69d8f0\n0x69d907"]
    BB36["Block 36\n0x69d908\n0x69d917"]
    BB37["Block 37\n0x69d918\n0x69d927"]
    BB38["Block 38\n0x69d928\n0x69d92b"]
    BB39["Block 39\n0x69d92c\n0x69d92f"]
    BB40["Block 40\n0x69d930\n0x69d93b"]
    BB41["Block 41\n0x69d93c\n0x69d947"]
    BB42["Block 42\n0x69d948\n0x69d94f"]
    BB43["Block 43\n0x69d950\n0x69d957"]
    BB44["Block 44\n0x69d958\n0x69d95f"]
    BB45["Block 45\n0x69d960\n0x69d96b"]
    BB46["Block 46\n0x69d96c\n0x69d96f"]
    BB47["Block 47\n0x69d970\n0x69d97b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB47
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB46
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB12
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB47
    BB23 -->|"CONDITIONAL JUMP"| BB40
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB40
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB39
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB12
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB40
    BB28 -->|"CONDITIONAL JUMP"| BB41
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB47
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB47
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB44
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB44
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB12
    BB41 -->|"CONDITIONAL JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB13
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB13
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69d75c | 0x69d77b | 8 |
| 1 | 0x69d77c | 0x69d787 | 3 |
| 2 | 0x69d788 | 0x69d793 | 3 |
| 3 | 0x69d794 | 0x69d79f | 3 |
| 4 | 0x69d7a0 | 0x69d7ab | 3 |
| 5 | 0x69d7ac | 0x69d7b7 | 3 |
| 6 | 0x69d7b8 | 0x69d7c3 | 3 |
| 7 | 0x69d7c4 | 0x69d7c7 | 1 |
| 8 | 0x69d7c8 | 0x69d7cb | 1 |
| 9 | 0x69d7cc | 0x69d7d7 | 3 |
| 10 | 0x69d7d8 | 0x69d7eb | 5 |
| 11 | 0x69d7ec | 0x69d7ef | 1 |
| 12 | 0x69d7f0 | 0x69d7fb | 3 |
| 13 | 0x69d7fc | 0x69d807 | 3 |
| 14 | 0x69d808 | 0x69d813 | 3 |
| 15 | 0x69d814 | 0x69d81f | 3 |
| 16 | 0x69d820 | 0x69d82b | 3 |
| 17 | 0x69d82c | 0x69d833 | 2 |
| 18 | 0x69d834 | 0x69d83b | 2 |
| 19 | 0x69d83c | 0x69d83f | 1 |
| 20 | 0x69d840 | 0x69d847 | 2 |
| 21 | 0x69d848 | 0x69d853 | 3 |
| 22 | 0x69d854 | 0x69d857 | 1 |
| 23 | 0x69d858 | 0x69d86f | 6 |
| 24 | 0x69d870 | 0x69d873 | 1 |
| 25 | 0x69d874 | 0x69d87b | 2 |
| 26 | 0x69d87c | 0x69d887 | 3 |
| 27 | 0x69d888 | 0x69d88b | 1 |
| 28 | 0x69d88c | 0x69d893 | 2 |
| 29 | 0x69d894 | 0x69d89b | 2 |
| 30 | 0x69d89c | 0x69d8b3 | 6 |
| 31 | 0x69d8b4 | 0x69d8bf | 3 |
| 32 | 0x69d8c0 | 0x69d8d7 | 6 |
| 33 | 0x69d8d8 | 0x69d8eb | 5 |
| 34 | 0x69d8ec | 0x69d8ef | 1 |
| 35 | 0x69d8f0 | 0x69d907 | 6 |
| 36 | 0x69d908 | 0x69d917 | 4 |
| 37 | 0x69d918 | 0x69d927 | 4 |
| 38 | 0x69d928 | 0x69d92b | 1 |
| 39 | 0x69d92c | 0x69d92f | 1 |
| 40 | 0x69d930 | 0x69d93b | 3 |
| 41 | 0x69d93c | 0x69d947 | 3 |
| 42 | 0x69d948 | 0x69d94f | 2 |
| 43 | 0x69d950 | 0x69d957 | 2 |
| 44 | 0x69d958 | 0x69d95f | 2 |
| 45 | 0x69d960 | 0x69d96b | 3 |
| 46 | 0x69d96c | 0x69d96f | 1 |
| 47 | 0x69d970 | 0x69d97b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 9 | 12 |
| 12 | 13 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 12 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 21 | 31 |
| 31 | 32 |
| 32 | 33 |
| 21 | 34 |
| 21 | 35 |
| 20 | 36 |
| 36 | 37 |
| 37 | 38 |
| 20 | 39 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPhysical | CPhysical * |
| parameter | bSkipTestEntirely | bool * |
| parameter | bDoingShift | bool |
| parameter | bForceBuildingCol | bool * |
| parameter | bSkipCol | bool * |
| parameter | this | CPed * |
| parameter | bForceSoftCol | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bec0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4020, 8) |

## Call Graph

```mermaid
flowchart LR
    SpecialEntityPreCollisionStuff["SpecialEntityPreCollisionStuff"]
    GetTaskClimb_callee["GetTaskClimb"]
    SpecialEntityPreCollisionStuff -->|"call"| GetTaskClimb_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskClimb` | `CPedIntelligence` | `0x31bec0` | `0x69d80c` | No | Yes | GetTaskClimb |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cd68` | — | — | INDIRECTION | No | Yes |
| `0x8e2b48` | — | — | DATA | No | Yes |
| `0x931c28` | — | — | DATA | No | Yes |
| `0x931d10` | — | — | DATA | No | Yes |
| `0x931ec0` | — | — | DATA | No | Yes |
| `0x931fb0` | — | — | DATA | No | Yes |
| `0x933178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::SpecialEntityPreCollisionStuff | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
