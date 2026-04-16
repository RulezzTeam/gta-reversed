# Function: `Extract`

> **Qualified Name:** `CObjectSaveStructure::Extract`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67663c` |
| **Signature** | `void Extract(CObjectSaveStructure * this, CObject * pObject)` |
| **Return Type** | `void` |
| **Namespace** | `CObjectSaveStructure` |
| **Class** | `CObjectSaveStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x67663c` .. `0x676757` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:516
DWARF DIE: cdd4a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Extract(CObjectSaveStructure * this, CObject * pObject)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67663c
 * Qualified namespace: CObjectSaveStructure
 * Class / struct (namespace): CObjectSaveStructure
 * Signature: void Extract(CObjectSaveStructure * this, CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DecompressIntoFullMatrix @ 0x31b3b0 | CCompressedMatrixNotAligned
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
 * TYPE: /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPic | /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPickUp   ""
   0   uint32:1(1)   1   bNoPickUpEffects   ""
   0   uint32:1(2)   1   bPickUpCostsMoney   ""
   0   uint32:1(3)   1   bPickUpOutOfStock   ""
   0   uint32:1(4)   1   bGlassShattered   ""
   0   uint32:1(5)   1   bGlassBrokenAltogether   ""
   0   uint32:1(6)   1   bHasExploded   ""
   0   uint32:1(7)   1   bParentIsACar   ""
   1   uint32:1(0)   1   bLampPostCollision   ""
   1   uint32:1(1)   1   bCanBeTargettedByPlayer   ""
   1   uint32:1(2)   1   bHasBeenShattered   ""
   1   uint32:1(3)   1   bTrainNearby   ""
   1   uint32:1(4)   1   bHasBeenPhotographed   ""
   1   uint32:1(5)   1   bIsStealable   ""
   1   uint32:1(6)   1   bWasDoorLocked   ""
   1   uint32:1(7)   1   bDoorOpenedEnough   ""
   2   uint32:1(0)   1   bReferencedCollision   ""
   2   uint32:1(1)   1   bScaled   ""
   2   uint32:1(2)   1   bWinchCanPickMeUp   ""
   2   uint32:1(3)   1   bLandedOnMovingCol   ""
   2   uint32:2(4)   1   ScriptBrainStatus   ""
   2   uint32:1(6)   1   bFadeOut   ""
   2   uint32:1(7)   1   bCalculateLighting   ""
   3   uint32:1(0)   1   bEnableDisabledAttractors   ""
   3   uint32:1(1)   1   bDoPreRenderButDontRender   ""
}
Length: 4 Alignment: 4
 * TYPE: CObjectSaveStructure * | CObjectSaveStructure
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* savegame_overlay.cpp:516
   DWARF DIE: cdd4a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Extract(CObjectSaveStructure * this, CObject * pObject) */

void __thiscall CObjectSaveStructure::Extract(CObjectSaveStructure *this,CObject *pObject)

{
  CPhysicalFlags CVar1;
  CPhysicalFlags CVar2;
  CObjectFlags CVar3;
  
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  CCompressedMatrixNotAligned::DecompressIntoFullMatrix
            ((CCompressedMatrixNotAligned *)this,
             (pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
  pObject->ObjectMessage = this->m_ObjMessage;
  pObject->ObjectMessageAmount = this->m_ObjMessageAmount;
  pObject->m_nEndOfLifeTime = this->m_nEndOfLifeTime;
  (pObject->super_CPhysical).super_CEntity.m_nFlags = this->m_nEntityFlags;
  CVar3 = this->m_nObjectFlags;
  pObject->ObjectCreatedBy = '\x02';
  CVar2 = (pObject->super_CPhysical).m_nPhysicalFlags;
  pObject->m_nObjectFlags = CVar3;
  pObject->m_nCollisionDamageEffect = this->m_CollisionDamageEffect;
  pObject->m_nStoredCollisionDamageEffect = this->m_StoredCollisionDamageEffect;
  pObject->StreamedScriptBrainToLoad = this->StreamedScriptBrainToLoad;
  CVar1 = (CPhysicalFlags)((uint)CVar2 | 4);
  if ((this->m_FlagsNeededByScripts & 1) == 0) {
    CVar1 = (CPhysicalFlags)((uint)CVar2 & 0xfffffffb);
  }
  (pObject->super_CPhysical).m_nPhysicalFlags = CVar1;
  CVar2 = (CPhysicalFlags)((uint)CVar1 | 0x2000);
  if ((this->m_FlagsNeededByScripts & 2) == 0) {
    CVar2 = (CPhysicalFlags)((uint)CVar1 & 0xffffdfff);
  }
  (pObject->super_CPhysical).m_nPhysicalFlags = CVar2;
  CVar1 = (CPhysicalFlags)((uint)CVar2 | 0x40000);
  if ((this->m_FlagsNeededByScripts & 4) == 0) {
    CVar1 = (CPhysicalFlags)((uint)CVar2 & 0xfffbffff);
  }
  (pObject->super_CPhysical).m_nPhysicalFlags = CVar1;
  CVar2 = (CPhysicalFlags)((uint)CVar1 | 0x80000);
  if ((this->m_FlagsNeededByScripts & 8) == 0) {
    CVar2 = (CPhysicalFlags)((uint)CVar1 & 0xfff7ffff);
  }
  (pObject->super_CPhysical).m_nPhysicalFlags = CVar2;
  CVar1 = (CPhysicalFlags)((uint)CVar2 | 0x100000);
  if ((this->m_FlagsNeededByScripts & 0x10) == 0) {
    CVar1 = (CPhysicalFlags)((uint)CVar2 & 0xffefffff);
  }
  (pObject->super_CPhysical).m_nPhysicalFlags = CVar1;
  CVar2 = (CPhysicalFlags)((uint)CVar1 | 0x200000);
  if ((this->m_FlagsNeededByScripts & 0x20) == 0) {
    CVar2 = (CPhysicalFlags)((uint)CVar1 & 0xffdfffff);
  }
  (pObject->super_CPhysical).m_nPhysicalFlags = CVar2;
  CVar1 = (CPhysicalFlags)((uint)CVar2 | 0x800000);
  if ((this->m_FlagsNeededByScripts & 0x40) == 0) {
    CVar1 = (CPhysicalFlags)((uint)CVar2 & 0xff7fffff);
  }
  (pObject->super_CPhysical).m_nPhysicalFlags = CVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67664c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x67664c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x67664c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x67664c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x67664c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x676654` | **CALL** | `` | `(ram, 0x31b3b0, 8), (unique, 0x1000025f, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x676654` | **CAST** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x676658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x676658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x676660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 10 | `0x676660` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1a1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x676664` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x676664` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x676668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 14 | `0x676668` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1a2, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x67666c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x67666c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x676670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x676670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1b4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x676674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x676674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x676678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 22 | `0x676678` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x676678` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x676678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x67667c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 26 | `0x67667c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x676680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 28 | `0x676680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x676684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x676684` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x676684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b7, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x676688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 33 | `0x676688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x67668c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x67668c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x676690` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000267, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 37 | `0x676690` | **CAST** | `(unique, 0x10000267, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 38 | `0x676694` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x1000026b, 4), (const, 0x4, 4)` | Bitwise OR |
| 39 | `0x676694` | **CAST** | `(unique, 0x1000026b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 40 | `0x676698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 41 | `0x676698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x67669c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x67669c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6766a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 45 | `0x6766a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1a9, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6766a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x6766a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6766a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 49 | `0x6766a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6766ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x6766ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6766b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000041, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x6766b0` | **INT_AND** | `(unique, 0x10000041, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0x6766b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6766b4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000257, 4), (unique, 0x1000025b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6766b4` | **COPY** | `(unique, 0x10000257, 4)` | `(unique, 0x1000026f, 4)` | Direct copy/assignment of a value |
| 57 | `0x6766b4` | **COPY** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000273, 4)` | Direct copy/assignment of a value |
| 58 | `0x6766b4` | **CAST** | `(unique, 0x1000026f, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 59 | `0x6766b4` | **CAST** | `(unique, 0x10000273, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 60 | `0x6766b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 61 | `0x6766b8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6766b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000107, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6766bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x6766bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6766c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000277, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 66 | `0x6766c0` | **CAST** | `(unique, 0x10000277, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 67 | `0x6766c4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x1000027b, 4), (const, 0x2000, 4)` | Bitwise OR |
| 68 | `0x6766c4` | **CAST** | `(unique, 0x1000027b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 69 | `0x6766c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000042, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x6766c8` | **INT_AND** | `(unique, 0x10000042, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 71 | `0x6766cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6766cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000024f, 4), (unique, 0x10000253, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6766cc` | **COPY** | `(unique, 0x1000024f, 4)` | `(unique, 0x1000027f, 4)` | Direct copy/assignment of a value |
| 74 | `0x6766cc` | **COPY** | `(unique, 0x10000253, 4)` | `(unique, 0x10000283, 4)` | Direct copy/assignment of a value |
| 75 | `0x6766cc` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 76 | `0x6766cc` | **CAST** | `(unique, 0x10000283, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 77 | `0x6766d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 78 | `0x6766d0` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6766d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6766d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x6766d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6766d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000287, 4), (const, 0xfffbffff, 4)` | Bitwise AND |
| 83 | `0x6766d8` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 84 | `0x6766dc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x1000028b, 4), (const, 0x40000, 4)` | Bitwise OR |
| 85 | `0x6766dc` | **CAST** | `(unique, 0x1000028b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 86 | `0x6766e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000043, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 87 | `0x6766e0` | **INT_AND** | `(unique, 0x10000043, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 88 | `0x6766e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6766e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000247, 4), (unique, 0x1000024b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6766e4` | **COPY** | `(unique, 0x10000247, 4)` | `(unique, 0x1000028f, 4)` | Direct copy/assignment of a value |
| 91 | `0x6766e4` | **COPY** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000293, 4)` | Direct copy/assignment of a value |
| 92 | `0x6766e4` | **CAST** | `(unique, 0x1000028f, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 93 | `0x6766e4` | **CAST** | `(unique, 0x10000293, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 94 | `0x6766e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 95 | `0x6766e8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6766e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000137, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6766ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x6766ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6766f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000297, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| 100 | `0x6766f0` | **CAST** | `(unique, 0x10000297, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 101 | `0x6766f4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x1000029b, 4), (const, 0x80000, 4)` | Bitwise OR |
| 102 | `0x6766f4` | **CAST** | `(unique, 0x1000029b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 103 | `0x6766f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000044, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 104 | `0x6766f8` | **INT_AND** | `(unique, 0x10000044, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 105 | `0x6766fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6766fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000023f, 4), (unique, 0x10000243, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6766fc` | **COPY** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000029f, 4)` | Direct copy/assignment of a value |
| 108 | `0x6766fc` | **COPY** | `(unique, 0x10000243, 4)` | `(unique, 0x100002a3, 4)` | Direct copy/assignment of a value |
| 109 | `0x6766fc` | **CAST** | `(unique, 0x1000029f, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 110 | `0x6766fc` | **CAST** | `(unique, 0x100002a3, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 111 | `0x676700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 112 | `0x676700` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x676700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x676704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x676704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x676708` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100002a7, 4), (const, 0xffefffff, 4)` | Bitwise AND |
| 117 | `0x676708` | **CAST** | `(unique, 0x100002a7, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 118 | `0x67670c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100002ab, 4), (const, 0x100000, 4)` | Bitwise OR |
| 119 | `0x67670c` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 120 | `0x676710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000045, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 121 | `0x676710` | **INT_AND** | `(unique, 0x10000045, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 122 | `0x676714` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x676714` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000237, 4), (unique, 0x1000023b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x676714` | **COPY** | `(unique, 0x10000237, 4)` | `(unique, 0x100002af, 4)` | Direct copy/assignment of a value |
| 125 | `0x676714` | **COPY** | `(unique, 0x1000023b, 4)` | `(unique, 0x100002b3, 4)` | Direct copy/assignment of a value |
| 126 | `0x676714` | **CAST** | `(unique, 0x100002af, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 127 | `0x676714` | **CAST** | `(unique, 0x100002b3, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 128 | `0x676718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 129 | `0x676718` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x676718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x67671c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x67671c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x676720` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100002b7, 4), (const, 0xffdfffff, 4)` | Bitwise AND |
| 134 | `0x676720` | **CAST** | `(unique, 0x100002b7, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 135 | `0x676724` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100002bb, 4), (const, 0x200000, 4)` | Bitwise OR |
| 136 | `0x676724` | **CAST** | `(unique, 0x100002bb, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 137 | `0x676728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 138 | `0x676728` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Bitwise AND |
| 139 | `0x67672c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x67672c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000233, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x67672c` | **COPY** | `(unique, 0x1000022f, 4)` | `(unique, 0x100002bf, 4)` | Direct copy/assignment of a value |
| 142 | `0x67672c` | **COPY** | `(unique, 0x10000233, 4)` | `(unique, 0x100002c3, 4)` | Direct copy/assignment of a value |
| 143 | `0x67672c` | **CAST** | `(unique, 0x100002bf, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 144 | `0x67672c` | **CAST** | `(unique, 0x100002c3, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 145 | `0x676730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 146 | `0x676730` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x676730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x676734` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x676734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x676738` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100002c7, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| 151 | `0x676738` | **CAST** | `(unique, 0x100002c7, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 152 | `0x67673c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100002cb, 4), (const, 0x800000, 4)` | Bitwise OR |
| 153 | `0x67673c` | **CAST** | `(unique, 0x100002cb, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 154 | `0x676740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000047, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 155 | `0x676740` | **INT_AND** | `(unique, 0x10000047, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 156 | `0x676744` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x676744` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000227, 4), (unique, 0x1000022b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x676744` | **COPY** | `(unique, 0x10000227, 4)` | `(unique, 0x100002cf, 4)` | Direct copy/assignment of a value |
| 159 | `0x676744` | **COPY** | `(unique, 0x1000022b, 4)` | `(unique, 0x100002d3, 4)` | Direct copy/assignment of a value |
| 160 | `0x676744` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 161 | `0x676744` | **CAST** | `(unique, 0x100002d3, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 162 | `0x676748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 163 | `0x676748` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x676748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x676754` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (unique, 0x3b200, 4) | ? | — | 96 | 463 | 367 |
| CVar1 | (unique, 0x3b200, 4) | ? | — | 138 | 471 | 333 |
| CVar1 | (unique, 0x3b200, 4) | ? | — | 180 | 479 | 299 |
| CVar1 | (unique, 0x3b200, 4) | ? | — | 222 | 240 | 18 |
| CVar1 | (unique, 0x10000227, 4) | ? | — | 240 | 443 | 203 |
| CVar1 | (unique, 0x1000022b, 4) | ? | — | 240 | 444 | 204 |
| CVar1 | (unique, 0x10000237, 4) | ? | — | 242 | 447 | 205 |
| CVar1 | (unique, 0x1000023b, 4) | ? | — | 242 | 448 | 206 |
| CVar1 | (unique, 0x10000247, 4) | ? | — | 244 | 451 | 207 |
| CVar1 | (unique, 0x1000024b, 4) | ? | — | 244 | 452 | 208 |
| CVar1 | (unique, 0x10000257, 4) | ? | — | 246 | 455 | 209 |
| CVar1 | (unique, 0x1000025b, 4) | ? | — | 246 | 456 | 210 |
| CVar2 | (unique, 0x3b200, 4) | ? | — | 117 | 467 | 350 |
| CVar2 | (unique, 0x3b200, 4) | ? | — | 159 | 475 | 316 |
| CVar2 | (unique, 0x3b200, 4) | ? | — | 201 | 483 | 282 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 54 | 459 | 405 |
| CVar2 | (unique, 0x1000022f, 4) | ? | — | 241 | 445 | 204 |
| CVar2 | (unique, 0x10000233, 4) | ? | — | 241 | 446 | 205 |
| CVar2 | (unique, 0x1000023f, 4) | ? | — | 243 | 449 | 206 |
| CVar2 | (unique, 0x10000243, 4) | ? | — | 243 | 450 | 207 |
| CVar2 | (unique, 0x1000024f, 4) | ? | — | 245 | 453 | 208 |
| CVar2 | (unique, 0x10000253, 4) | ? | — | 245 | 454 | 209 |
| CVar3 | (unique, 0x49100, 4) | ? | — | 48 | 57 | 9 |
| this | (register, 0x4000, 8) | ? | — | 386 | 457 | 71 |
| pObject | (register, 0x4008, 8) | ? | — | 384 | 425 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObjectSaveStructure * | 1 |
| pObject | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar1 | (unique, 0x3b200, 4) | 0x6766b4 | STORE@0x6766b8, CAST@0x6766c0, CAST@0x6766c4 |
| CVar1 | (unique, 0x3b200, 4) | 0x6766e4 | STORE@0x6766e8, CAST@0x6766f0, CAST@0x6766f4 |
| CVar1 | (unique, 0x3b200, 4) | 0x676714 | STORE@0x676718, CAST@0x676720, CAST@0x676724 |
| CVar1 | (unique, 0x3b200, 4) | 0x676744 | STORE@0x676748 |
| CVar2 | (unique, 0x3b200, 4) | 0x6766cc | STORE@0x6766d0, CAST@0x6766d8, CAST@0x6766dc |
| CVar2 | (unique, 0x3b200, 4) | 0x6766fc | STORE@0x676700, CAST@0x676708, CAST@0x67670c |
| CVar2 | (unique, 0x3b200, 4) | 0x67672c | STORE@0x676730, CAST@0x676738, CAST@0x67673c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 93

## Decompiler AST

Nodes: 348 | Edges: 347

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67663c | — |
| block_1 | BlockNode | B1 | 0x6766b4 | — |
| block_2 | BlockNode | B2 | 0x6766b4 | — |
| block_3 | BlockNode | B3 | 0x6766cc | — |
| block_4 | BlockNode | B4 | 0x6766cc | — |
| block_5 | BlockNode | B5 | 0x6766e4 | — |
| block_6 | BlockNode | B6 | 0x6766e4 | — |
| block_7 | BlockNode | B7 | 0x6766fc | — |
| block_8 | BlockNode | B8 | 0x6766fc | — |
| block_9 | BlockNode | B9 | 0x676714 | — |
| block_10 | BlockNode | B10 | 0x676714 | — |
| block_11 | BlockNode | B11 | 0x67672c | — |
| block_12 | BlockNode | B12 | 0x67672c | — |
| block_13 | BlockNode | B13 | 0x676744 | — |
| block_14 | BlockNode | B14 | 0x676744 | — |
| stmt_0 | StmtNode | load | 0x67664c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67664c | 1 |
| expr_3 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x67664c | 2 |
| expr_5 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67664c | 3 |
| expr_7 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67664c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x676654 | 5 |
| expr_11 | ExprNode | None (ram, 0x31b3b0, 8), (unique, 0x1000025f, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x676654 | 6 |
| expr_13 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x676658 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x676658 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | store | 0x676660 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x676660 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1a1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x676664 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x676664 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_26 | StmtNode | store | 0x676668 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x676668 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1a2, 8) | — | — |
| stmt_30 | StmtNode | load | 0x67666c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67666c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | store | 0x676670 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x676670 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1b4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x676674 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x676674 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | store | 0x676678 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x676678 | 22 |
| expr_45 | ExprNode | (unique, 0x10000097, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x676678 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x676678 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b7, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | load | 0x67667c | 25 |
| expr_51 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x67667c | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_54 | StmtNode | store | 0x676680 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x676680 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1a0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x676684 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x676684 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x676684 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b7, 8), (const, 0x64, 8) | — | — |
| stmt_64 | StmtNode | store | 0x676688 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x676688 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1a4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x67668c | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x67668c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x676690 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000267, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x676690 | 37 |
| expr_75 | ExprNode | (unique, 0x10000267, 4) (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x676694 | 38 |
| expr_77 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000026b, 4), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x676694 | 39 |
| expr_79 | ExprNode | (unique, 0x1000026b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | store | 0x676698 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x676698 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1a8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x67669c | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x67669c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6766a0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6766a0 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1a9, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6766a4 | 46 |
| expr_93 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6766a4 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6766a8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x6766a8 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1d4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6766ac | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6766ac | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6766b0 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x10000041, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6766b0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000041, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x6766b4 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6766b4 | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000257, 4), (unique, 0x1000025b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6766b4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000257, 4) (unique, 0x1000026f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6766b4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000025b, 4) (unique, 0x10000273, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6766b4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000026f, 4) (unique, 0x59b00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6766b4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000273, 4) (unique, 0x24300, 4) | — | — |
| stmt_120 | StmtNode | store | 0x6766b8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6766b8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000107, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6766b8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000107, 8), (const, 0x64, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6766bc | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6766bc | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6766c0 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000277, 4), (const, 0xffffdfff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6766c0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000277, 4) (unique, 0x3b200, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6766c4 | 67 |
| expr_135 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000027b, 4), (const, 0x2000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6766c4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000027b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6766c8 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x10000042, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6766c8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000042, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x6766cc | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6766cc | 72 |
| expr_145 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000024f, 4), (unique, 0x10000253, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6766cc | 73 |
| expr_147 | ExprNode | (unique, 0x1000024f, 4) (unique, 0x1000027f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6766cc | 74 |
| expr_149 | ExprNode | (unique, 0x10000253, 4) (unique, 0x10000283, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6766cc | 75 |
| expr_151 | ExprNode | (unique, 0x1000027f, 4) (unique, 0x59b00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6766cc | 76 |
| expr_153 | ExprNode | (unique, 0x10000283, 4) (unique, 0x24300, 4) | — | — |
| stmt_154 | StmtNode | store | 0x6766d0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6766d0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6766d0 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (const, 0x64, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6766d4 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6766d4 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6766d8 | 82 |
| expr_165 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000287, 4), (const, 0xfffbffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6766d8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000287, 4) (unique, 0x3b200, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6766dc | 84 |
| expr_169 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000028b, 4), (const, 0x40000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6766dc | 85 |
| expr_171 | ExprNode | (unique, 0x1000028b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6766e0 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x10000043, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6766e0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000043, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x6766e4 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6766e4 | 89 |
| expr_179 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000247, 4), (unique, 0x1000024b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6766e4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000247, 4) (unique, 0x1000028f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6766e4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000024b, 4) (unique, 0x10000293, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6766e4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000028f, 4) (unique, 0x59b00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6766e4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000293, 4) (unique, 0x24300, 4) | — | — |
| stmt_188 | StmtNode | store | 0x6766e8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6766e8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000137, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6766e8 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000137, 8), (const, 0x64, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6766ec | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6766ec | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6766f0 | 99 |
| expr_199 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000297, 4), (const, 0xfff7ffff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6766f0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000297, 4) (unique, 0x3b200, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6766f4 | 101 |
| expr_203 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000029b, 4), (const, 0x80000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6766f4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000029b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6766f8 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x10000044, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6766f8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000044, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x6766fc | 105 |
| expr_211 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6766fc | 106 |
| expr_213 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000023f, 4), (unique, 0x10000243, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6766fc | 107 |
| expr_215 | ExprNode | (unique, 0x1000023f, 4) (unique, 0x1000029f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6766fc | 108 |
| expr_217 | ExprNode | (unique, 0x10000243, 4) (unique, 0x100002a3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6766fc | 109 |
| expr_219 | ExprNode | (unique, 0x1000029f, 4) (unique, 0x59b00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6766fc | 110 |
| expr_221 | ExprNode | (unique, 0x100002a3, 4) (unique, 0x24300, 4) | — | — |
| stmt_222 | StmtNode | store | 0x676700 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x676700 | 112 |
| expr_225 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x676700 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x64, 8) | — | — |
| stmt_228 | StmtNode | load | 0x676704 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x676704 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x676708 | 116 |
| expr_233 | ExprNode | (unique, 0x24300, 4) (unique, 0x100002a7, 4), (const, 0xffefffff, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x676708 | 117 |
| expr_235 | ExprNode | (unique, 0x100002a7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67670c | 118 |
| expr_237 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100002ab, 4), (const, 0x100000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x67670c | 119 |
| expr_239 | ExprNode | (unique, 0x100002ab, 4) (unique, 0x3b200, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x676710 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x10000045, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x676710 | 121 |
| expr_243 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x676714 | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x676714 | 123 |
| expr_247 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000237, 4), (unique, 0x1000023b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x676714 | 124 |
| expr_249 | ExprNode | (unique, 0x10000237, 4) (unique, 0x100002af, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x676714 | 125 |
| expr_251 | ExprNode | (unique, 0x1000023b, 4) (unique, 0x100002b3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x676714 | 126 |
| expr_253 | ExprNode | (unique, 0x100002af, 4) (unique, 0x59b00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x676714 | 127 |
| expr_255 | ExprNode | (unique, 0x100002b3, 4) (unique, 0x24300, 4) | — | — |
| stmt_256 | StmtNode | store | 0x676718 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x676718 | 129 |
| expr_259 | ExprNode | (unique, 0x10000167, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x676718 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8), (const, 0x64, 8) | — | — |
| stmt_262 | StmtNode | load | 0x67671c | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x67671c | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x676720 | 133 |
| expr_267 | ExprNode | (unique, 0x24300, 4) (unique, 0x100002b7, 4), (const, 0xffdfffff, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x676720 | 134 |
| expr_269 | ExprNode | (unique, 0x100002b7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x676724 | 135 |
| expr_271 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100002bb, 4), (const, 0x200000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x676724 | 136 |
| expr_273 | ExprNode | (unique, 0x100002bb, 4) (unique, 0x3b200, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x676728 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x676728 | 138 |
| expr_277 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x67672c | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x67672c | 140 |
| expr_281 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000022f, 4), (unique, 0x10000233, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67672c | 141 |
| expr_283 | ExprNode | (unique, 0x1000022f, 4) (unique, 0x100002bf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x67672c | 142 |
| expr_285 | ExprNode | (unique, 0x10000233, 4) (unique, 0x100002c3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x67672c | 143 |
| expr_287 | ExprNode | (unique, 0x100002bf, 4) (unique, 0x59b00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67672c | 144 |
| expr_289 | ExprNode | (unique, 0x100002c3, 4) (unique, 0x24300, 4) | — | — |
| stmt_290 | StmtNode | store | 0x676730 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x676730 | 146 |
| expr_293 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x676730 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0x64, 8) | — | — |
| stmt_296 | StmtNode | load | 0x676734 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x676734 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x676738 | 150 |
| expr_301 | ExprNode | (unique, 0x24300, 4) (unique, 0x100002c7, 4), (const, 0xff7fffff, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x676738 | 151 |
| expr_303 | ExprNode | (unique, 0x100002c7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x67673c | 152 |
| expr_305 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100002cb, 4), (const, 0x800000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67673c | 153 |
| expr_307 | ExprNode | (unique, 0x100002cb, 4) (unique, 0x3b200, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x676740 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x10000047, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x676740 | 155 |
| expr_311 | ExprNode | (unique, 0x10000047, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x676744 | 156 |
| expr_313 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x676744 | 157 |
| expr_315 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000227, 4), (unique, 0x1000022b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x676744 | 158 |
| expr_317 | ExprNode | (unique, 0x10000227, 4) (unique, 0x100002cf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x676744 | 159 |
| expr_319 | ExprNode | (unique, 0x1000022b, 4) (unique, 0x100002d3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x676744 | 160 |
| expr_321 | ExprNode | (unique, 0x100002cf, 4) (unique, 0x59b00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x676744 | 161 |
| expr_323 | ExprNode | (unique, 0x100002d3, 4) (unique, 0x24300, 4) | — | — |
| stmt_324 | StmtNode | store | 0x676748 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x676748 | 163 |
| expr_327 | ExprNode | (unique, 0x10000197, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x676748 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8), (const, 0x64, 8) | — | — |
| stmt_330 | StmtNode | return | 0x676754 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67664c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x67664c | (unique, 0x1000004f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x67664c | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x67664c | (unique, 0x10000207, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 4 | 0x67664c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x18, 8) | inferred |
| 5 | 0x676654 | (ram, 0x31b3b0, 8)((unique, 0x1000025f, 8), (register, 0x4008, 8)) |  | (ram, 0x31b3b0, 8), (unique, 0x1000025f, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x676654 | (unique, 0x1000025f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x676658 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x676658 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x676660 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 10 | 0x676660 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1a1, 8) | inferred |
| 11 | 0x676664 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x676664 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 13 | 0x676668 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 14 | 0x676668 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1a2, 8) | inferred |
| 15 | 0x67666c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x67666c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x676670 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x676670 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1b4, 8) | inferred |
| 19 | 0x676674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x676674 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x676678 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 22 | 0x676678 | (unique, 0x10000097, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x676678 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 24 | 0x676678 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b7, 8), (const, 0x28, 8) | inferred |
| 25 | 0x67667c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 26 | 0x67667c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 27 | 0x676680 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 28 | 0x676680 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1a0, 8) | inferred |
| 29 | 0x676684 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x676684 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x676684 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b7, 8), (const, 0x64, 8) | inferred |
| 32 | 0x676688 | *((unique, 0xc000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | exact |
| 33 | 0x676688 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1a4, 8) | inferred |
| 34 | 0x67668c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x67668c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2f, 8) | inferred |
| 36 | 0x676690 | (unique, 0x24300, 4) = int_and((unique, 0x10000267, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x10000267, 4), (const, 0xfffffffb, 4) | inferred |
| 37 | 0x676690 | (unique, 0x10000267, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000267, 4) | (unique, 0x48f00, 4) | inferred |
| 38 | 0x676694 | (unique, 0x59b00, 4) = int_or((unique, 0x1000026b, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000026b, 4), (const, 0x4, 4) | inferred |
| 39 | 0x676694 | (unique, 0x1000026b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000026b, 4) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x676698 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 41 | 0x676698 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1a8, 8) | inferred |
| 42 | 0x67669c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x67669c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 44 | 0x6766a0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 45 | 0x6766a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a9, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1a9, 8) | inferred |
| 46 | 0x6766a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x6766a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 48 | 0x6766a8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 49 | 0x6766a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1d4, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1d4, 8) | inferred |
| 50 | 0x6766ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x6766ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 52 | 0x6766b0 | (register, 0x108, 1) = int_equal((unique, 0x10000041, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000041, 1), (const, 0x0, 1) | inferred |
| 53 | 0x6766b0 | (unique, 0x10000041, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000041, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 54 | 0x6766b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6766b4 | (unique, 0x3b200, 4) = phi((unique, 0x10000257, 4), (unique, 0x1000025b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000257, 4), (unique, 0x1000025b, 4) | inferred |
| 56 | 0x6766b4 | (unique, 0x10000257, 4) = copy((unique, 0x1000026f, 4)) | (unique, 0x10000257, 4) | (unique, 0x1000026f, 4) | inferred |
| 57 | 0x6766b4 | (unique, 0x1000025b, 4) = copy((unique, 0x10000273, 4)) | (unique, 0x1000025b, 4) | (unique, 0x10000273, 4) | inferred |
| 58 | 0x6766b4 | (unique, 0x1000026f, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000026f, 4) | (unique, 0x59b00, 4) | inferred |
| 59 | 0x6766b4 | (unique, 0x10000273, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000273, 4) | (unique, 0x24300, 4) | inferred |
| 60 | 0x6766b8 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 61 | 0x6766b8 | (unique, 0x10000107, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6766b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000107, 8), (const, 0x64, 8) | inferred |
| 63 | 0x6766bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x6766bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 65 | 0x6766c0 | (unique, 0x24300, 4) = int_and((unique, 0x10000277, 4), (const, 0xffffdfff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000277, 4), (const, 0xffffdfff, 4) | inferred |
| 66 | 0x6766c0 | (unique, 0x10000277, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000277, 4) | (unique, 0x3b200, 4) | inferred |
| 67 | 0x6766c4 | (unique, 0x59b00, 4) = int_or((unique, 0x1000027b, 4), (const, 0x2000, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000027b, 4), (const, 0x2000, 4) | inferred |
| 68 | 0x6766c4 | (unique, 0x1000027b, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000027b, 4) | (unique, 0x3b200, 4) | inferred |
| 69 | 0x6766c8 | (register, 0x108, 1) = int_equal((unique, 0x10000042, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000042, 1), (const, 0x0, 1) | inferred |
| 70 | 0x6766c8 | (unique, 0x10000042, 1) = int_and((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x10000042, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 71 | 0x6766cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x6766cc | (unique, 0x3b200, 4) = phi((unique, 0x1000024f, 4), (unique, 0x10000253, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000024f, 4), (unique, 0x10000253, 4) | inferred |
| 73 | 0x6766cc | (unique, 0x1000024f, 4) = copy((unique, 0x1000027f, 4)) | (unique, 0x1000024f, 4) | (unique, 0x1000027f, 4) | inferred |
| 74 | 0x6766cc | (unique, 0x10000253, 4) = copy((unique, 0x10000283, 4)) | (unique, 0x10000253, 4) | (unique, 0x10000283, 4) | inferred |
| 75 | 0x6766cc | (unique, 0x1000027f, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000027f, 4) | (unique, 0x59b00, 4) | inferred |
| 76 | 0x6766cc | (unique, 0x10000283, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000283, 4) | (unique, 0x24300, 4) | inferred |
| 77 | 0x6766d0 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 78 | 0x6766d0 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6766d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (const, 0x64, 8) | inferred |
| 80 | 0x6766d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x6766d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 82 | 0x6766d8 | (unique, 0x24300, 4) = int_and((unique, 0x10000287, 4), (const, 0xfffbffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000287, 4), (const, 0xfffbffff, 4) | inferred |
| 83 | 0x6766d8 | (unique, 0x10000287, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000287, 4) | (unique, 0x3b200, 4) | inferred |
| 84 | 0x6766dc | (unique, 0x59b00, 4) = int_or((unique, 0x1000028b, 4), (const, 0x40000, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000028b, 4), (const, 0x40000, 4) | inferred |
| 85 | 0x6766dc | (unique, 0x1000028b, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000028b, 4) | (unique, 0x3b200, 4) | inferred |
| 86 | 0x6766e0 | (register, 0x108, 1) = int_equal((unique, 0x10000043, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000043, 1), (const, 0x0, 1) | inferred |
| 87 | 0x6766e0 | (unique, 0x10000043, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x10000043, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 88 | 0x6766e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x6766e4 | (unique, 0x3b200, 4) = phi((unique, 0x10000247, 4), (unique, 0x1000024b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000247, 4), (unique, 0x1000024b, 4) | inferred |
| 90 | 0x6766e4 | (unique, 0x10000247, 4) = copy((unique, 0x1000028f, 4)) | (unique, 0x10000247, 4) | (unique, 0x1000028f, 4) | inferred |
| 91 | 0x6766e4 | (unique, 0x1000024b, 4) = copy((unique, 0x10000293, 4)) | (unique, 0x1000024b, 4) | (unique, 0x10000293, 4) | inferred |
| 92 | 0x6766e4 | (unique, 0x1000028f, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000028f, 4) | (unique, 0x59b00, 4) | inferred |
| 93 | 0x6766e4 | (unique, 0x10000293, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000293, 4) | (unique, 0x24300, 4) | inferred |
| 94 | 0x6766e8 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 95 | 0x6766e8 | (unique, 0x10000137, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6766e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000137, 8), (const, 0x64, 8) | inferred |
| 97 | 0x6766ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x6766ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 99 | 0x6766f0 | (unique, 0x24300, 4) = int_and((unique, 0x10000297, 4), (const, 0xfff7ffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000297, 4), (const, 0xfff7ffff, 4) | inferred |
| 100 | 0x6766f0 | (unique, 0x10000297, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000297, 4) | (unique, 0x3b200, 4) | inferred |
| 101 | 0x6766f4 | (unique, 0x59b00, 4) = int_or((unique, 0x1000029b, 4), (const, 0x80000, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000029b, 4), (const, 0x80000, 4) | inferred |
| 102 | 0x6766f4 | (unique, 0x1000029b, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000029b, 4) | (unique, 0x3b200, 4) | inferred |
| 103 | 0x6766f8 | (register, 0x108, 1) = int_equal((unique, 0x10000044, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000044, 1), (const, 0x0, 1) | inferred |
| 104 | 0x6766f8 | (unique, 0x10000044, 1) = int_and((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x10000044, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 105 | 0x6766fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 106 | 0x6766fc | (unique, 0x3b200, 4) = phi((unique, 0x1000023f, 4), (unique, 0x10000243, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000023f, 4), (unique, 0x10000243, 4) | inferred |
| 107 | 0x6766fc | (unique, 0x1000023f, 4) = copy((unique, 0x1000029f, 4)) | (unique, 0x1000023f, 4) | (unique, 0x1000029f, 4) | inferred |
| 108 | 0x6766fc | (unique, 0x10000243, 4) = copy((unique, 0x100002a3, 4)) | (unique, 0x10000243, 4) | (unique, 0x100002a3, 4) | inferred |
| 109 | 0x6766fc | (unique, 0x1000029f, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000029f, 4) | (unique, 0x59b00, 4) | inferred |
| 110 | 0x6766fc | (unique, 0x100002a3, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100002a3, 4) | (unique, 0x24300, 4) | inferred |
| 111 | 0x676700 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 112 | 0x676700 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 113 | 0x676700 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x64, 8) | inferred |
| 114 | 0x676704 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x676704 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 116 | 0x676708 | (unique, 0x24300, 4) = int_and((unique, 0x100002a7, 4), (const, 0xffefffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100002a7, 4), (const, 0xffefffff, 4) | inferred |
| 117 | 0x676708 | (unique, 0x100002a7, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100002a7, 4) | (unique, 0x3b200, 4) | inferred |
| 118 | 0x67670c | (unique, 0x59b00, 4) = int_or((unique, 0x100002ab, 4), (const, 0x100000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100002ab, 4), (const, 0x100000, 4) | inferred |
| 119 | 0x67670c | (unique, 0x100002ab, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100002ab, 4) | (unique, 0x3b200, 4) | inferred |
| 120 | 0x676710 | (register, 0x108, 1) = int_equal((unique, 0x10000045, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000045, 1), (const, 0x0, 1) | inferred |
| 121 | 0x676710 | (unique, 0x10000045, 1) = int_and((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x10000045, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 122 | 0x676714 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 123 | 0x676714 | (unique, 0x3b200, 4) = phi((unique, 0x10000237, 4), (unique, 0x1000023b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000237, 4), (unique, 0x1000023b, 4) | inferred |
| 124 | 0x676714 | (unique, 0x10000237, 4) = copy((unique, 0x100002af, 4)) | (unique, 0x10000237, 4) | (unique, 0x100002af, 4) | inferred |
| 125 | 0x676714 | (unique, 0x1000023b, 4) = copy((unique, 0x100002b3, 4)) | (unique, 0x1000023b, 4) | (unique, 0x100002b3, 4) | inferred |
| 126 | 0x676714 | (unique, 0x100002af, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100002af, 4) | (unique, 0x59b00, 4) | inferred |
| 127 | 0x676714 | (unique, 0x100002b3, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100002b3, 4) | (unique, 0x24300, 4) | inferred |
| 128 | 0x676718 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 129 | 0x676718 | (unique, 0x10000167, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x676718 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8), (const, 0x64, 8) | inferred |
| 131 | 0x67671c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x67671c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 133 | 0x676720 | (unique, 0x24300, 4) = int_and((unique, 0x100002b7, 4), (const, 0xffdfffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100002b7, 4), (const, 0xffdfffff, 4) | inferred |
| 134 | 0x676720 | (unique, 0x100002b7, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100002b7, 4) | (unique, 0x3b200, 4) | inferred |
| 135 | 0x676724 | (unique, 0x59b00, 4) = int_or((unique, 0x100002bb, 4), (const, 0x200000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100002bb, 4), (const, 0x200000, 4) | inferred |
| 136 | 0x676724 | (unique, 0x100002bb, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100002bb, 4) | (unique, 0x3b200, 4) | inferred |
| 137 | 0x676728 | (register, 0x108, 1) = int_equal((unique, 0x10000046, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 138 | 0x676728 | (unique, 0x10000046, 1) = int_and((unique, 0x4a100, 1), (const, 0x20, 1)) | (unique, 0x10000046, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 139 | 0x67672c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 140 | 0x67672c | (unique, 0x3b200, 4) = phi((unique, 0x1000022f, 4), (unique, 0x10000233, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000022f, 4), (unique, 0x10000233, 4) | inferred |
| 141 | 0x67672c | (unique, 0x1000022f, 4) = copy((unique, 0x100002bf, 4)) | (unique, 0x1000022f, 4) | (unique, 0x100002bf, 4) | inferred |
| 142 | 0x67672c | (unique, 0x10000233, 4) = copy((unique, 0x100002c3, 4)) | (unique, 0x10000233, 4) | (unique, 0x100002c3, 4) | inferred |
| 143 | 0x67672c | (unique, 0x100002bf, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100002bf, 4) | (unique, 0x59b00, 4) | inferred |
| 144 | 0x67672c | (unique, 0x100002c3, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100002c3, 4) | (unique, 0x24300, 4) | inferred |
| 145 | 0x676730 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 146 | 0x676730 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 147 | 0x676730 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0x64, 8) | inferred |
| 148 | 0x676734 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x676734 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 150 | 0x676738 | (unique, 0x24300, 4) = int_and((unique, 0x100002c7, 4), (const, 0xff7fffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100002c7, 4), (const, 0xff7fffff, 4) | inferred |
| 151 | 0x676738 | (unique, 0x100002c7, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100002c7, 4) | (unique, 0x3b200, 4) | inferred |
| 152 | 0x67673c | (unique, 0x59b00, 4) = int_or((unique, 0x100002cb, 4), (const, 0x800000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100002cb, 4), (const, 0x800000, 4) | inferred |
| 153 | 0x67673c | (unique, 0x100002cb, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100002cb, 4) | (unique, 0x3b200, 4) | inferred |
| 154 | 0x676740 | (register, 0x108, 1) = int_equal((unique, 0x10000047, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000047, 1), (const, 0x0, 1) | inferred |
| 155 | 0x676740 | (unique, 0x10000047, 1) = int_and((unique, 0x4a100, 1), (const, 0x40, 1)) | (unique, 0x10000047, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 156 | 0x676744 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 157 | 0x676744 | (unique, 0x3b200, 4) = phi((unique, 0x10000227, 4), (unique, 0x1000022b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000227, 4), (unique, 0x1000022b, 4) | inferred |
| 158 | 0x676744 | (unique, 0x10000227, 4) = copy((unique, 0x100002cf, 4)) | (unique, 0x10000227, 4) | (unique, 0x100002cf, 4) | inferred |
| 159 | 0x676744 | (unique, 0x1000022b, 4) = copy((unique, 0x100002d3, 4)) | (unique, 0x1000022b, 4) | (unique, 0x100002d3, 4) | inferred |
| 160 | 0x676744 | (unique, 0x100002cf, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100002cf, 4) | (unique, 0x59b00, 4) | inferred |
| 161 | 0x676744 | (unique, 0x100002d3, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100002d3, 4) | (unique, 0x24300, 4) | inferred |
| 162 | 0x676748 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 163 | 0x676748 | (unique, 0x10000197, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 164 | 0x676748 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8), (const, 0x64, 8) | inferred |
| 165 | 0x676754 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x67663c\n0x6766b4"]
    BB1["Block 1\n0x6766b4\n0x6766b4"]
    BB2["Block 2\n0x6766b4\n0x6766cc"]
    BB3["Block 3\n0x6766cc\n0x6766cc"]
    BB4["Block 4\n0x6766cc\n0x6766e4"]
    BB5["Block 5\n0x6766e4\n0x6766e4"]
    BB6["Block 6\n0x6766e4\n0x6766fc"]
    BB7["Block 7\n0x6766fc\n0x6766fc"]
    BB8["Block 8\n0x6766fc\n0x676714"]
    BB9["Block 9\n0x676714\n0x676714"]
    BB10["Block 10\n0x676714\n0x67672c"]
    BB11["Block 11\n0x67672c\n0x67672c"]
    BB12["Block 12\n0x67672c\n0x676744"]
    BB13["Block 13\n0x676744\n0x676744"]
    BB14["Block 14\n0x676744\n0x676754"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67663c | 0x6766b4 | 0 | 2 |
| 1 | 0x6766b4 | 0x6766b4 | 1 | 1 |
| 2 | 0x6766b4 | 0x6766cc | 2 | 2 |
| 3 | 0x6766cc | 0x6766cc | 1 | 1 |
| 4 | 0x6766cc | 0x6766e4 | 2 | 2 |
| 5 | 0x6766e4 | 0x6766e4 | 1 | 1 |
| 6 | 0x6766e4 | 0x6766fc | 2 | 2 |
| 7 | 0x6766fc | 0x6766fc | 1 | 1 |
| 8 | 0x6766fc | 0x676714 | 2 | 2 |
| 9 | 0x676714 | 0x676714 | 1 | 1 |
| 10 | 0x676714 | 0x67672c | 2 | 2 |
| 11 | 0x67672c | 0x67672c | 1 | 1 |
| 12 | 0x67672c | 0x676744 | 2 | 2 |
| 13 | 0x676744 | 0x676744 | 1 | 1 |
| 14 | 0x676744 | 0x676754 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67663c\n0x676757"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67663c | 0x676757 | 71 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObjectSaveStructure * |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b3b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Extract["Extract"]
    Load_caller["Load"]
    Load_caller --> Extract
    LoadObjectPool_caller["LoadObjectPool"]
    LoadObjectPool_caller --> Extract
    DecompressIntoFullMatrix_callee["DecompressIntoFullMatrix"]
    Extract -->|"call"| DecompressIntoFullMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CObject` | `0x677274` |
| `LoadObjectPool` | `CPools` | `0x67a650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DecompressIntoFullMatrix` | `CCompressedMatrixNotAligned` | `0x31b3b0` | `0x676654` | No | Yes | DecompressIntoFullMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bf80` | — | — | INDIRECTION | No | Yes |
| `0x8df000` | — | — | DATA | No | Yes |
| `0x6772a8` | CObject::Load | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a7c0` | CPools::LoadObjectPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObjectSaveStructure::Extract | CObjectSaveStructure | WRITE | Yes | Yes |

## Class Context: `CObjectSaveStructure`

```mermaid
classDiagram
    class CObjectSaveStructure {
        CCompressedMatrix m_CompressedMatrix
        UInt8 m_ObjMessage
        undefined ?
        UInt16 m_ObjMessageAmount
        uint32 m_nEndOfLifeTime
        Construct()
        Extract()
    }
    note "No inheritance relations found"
```

