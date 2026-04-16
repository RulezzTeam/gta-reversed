# Function: `Construct`

> **Qualified Name:** `CObjectSaveStructure::Construct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x676540` |
| **Signature** | `void Construct(CObjectSaveStructure * this, CObject * pObject)` |
| **Return Type** | `void` |
| **Namespace** | `CObjectSaveStructure` |
| **Class** | `CObjectSaveStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x676540` .. `0x67663b` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:455
DWARF DIE: cdd44a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Construct(CObjectSaveStructure * this, CObject * pObject)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x676540
 * Qualified namespace: CObjectSaveStructure
 * Class / struct (namespace): CObjectSaveStructure
 * Signature: void Construct(CObjectSaveStructure * this, CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CompressFromFullMatrix @ 0x329bd0 | CCompressedMatrixNotAligned
 * TYPE: typedef Int16 sword | typedef Int16 sword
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
 * TYPE: CObjectSaveStructure * | CObjectSaveStructure
 * TYPE: CObject * | CObject
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* savegame_overlay.cpp:455
   DWARF DIE: cdd44a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Construct(CObjectSaveStructure * this, CObject * pObject) */

void __thiscall CObjectSaveStructure::Construct(CObjectSaveStructure *this,CObject *pObject)

{
  CPhysicalFlags CVar1;
  Int16 IVar2;
  byte bVar3;
  CFlags CVar4;
  
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  CCompressedMatrixNotAligned::CompressFromFullMatrix
            ((CCompressedMatrixNotAligned *)this,
             (pObject->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
  this->m_ObjMessage = pObject->ObjectMessage;
  this->m_ObjMessageAmount = pObject->ObjectMessageAmount;
  this->m_nEndOfLifeTime = pObject->m_nEndOfLifeTime;
  CVar4 = (pObject->super_CPhysical).super_CEntity.m_nFlags;
  this->m_pad = '\0';
  this->m_nEntityFlags = CVar4;
  this->m_nObjectFlags = pObject->m_nObjectFlags;
  this->m_ObjectCreatedBy = pObject->ObjectCreatedBy;
  this->m_CollisionDamageEffect = pObject->m_nCollisionDamageEffect;
  this->m_StoredCollisionDamageEffect = pObject->m_nStoredCollisionDamageEffect;
  IVar2 = pObject->StreamedScriptBrainToLoad;
  this->m_FlagsNeededByScripts = '\0';
  this->StreamedScriptBrainToLoad = IVar2;
  bVar3 = (byte)((uint)(pObject->super_CPhysical).m_nPhysicalFlags >> 2) & 1;
  this->m_FlagsNeededByScripts = bVar3;
  CVar1 = (pObject->super_CPhysical).m_nPhysicalFlags;
  if (((uint)CVar1 >> 0xd & 1) != 0) {
    bVar3 = bVar3 | 2;
    this->m_FlagsNeededByScripts = bVar3;
    CVar1 = (pObject->super_CPhysical).m_nPhysicalFlags;
  }
  if (((uint)CVar1 >> 0x12 & 1) != 0) {
    bVar3 = bVar3 | 4;
    this->m_FlagsNeededByScripts = bVar3;
    CVar1 = (pObject->super_CPhysical).m_nPhysicalFlags;
  }
  if (((uint)CVar1 >> 0x13 & 1) != 0) {
    bVar3 = bVar3 | 8;
    this->m_FlagsNeededByScripts = bVar3;
    CVar1 = (pObject->super_CPhysical).m_nPhysicalFlags;
  }
  if (((uint)CVar1 >> 0x14 & 1) != 0) {
    bVar3 = bVar3 | 0x10;
    this->m_FlagsNeededByScripts = bVar3;
    CVar1 = (pObject->super_CPhysical).m_nPhysicalFlags;
  }
  if (((uint)CVar1 >> 0x15 & 1) != 0) {
    bVar3 = bVar3 | 0x20;
    this->m_FlagsNeededByScripts = bVar3;
    CVar1 = (pObject->super_CPhysical).m_nPhysicalFlags;
  }
  if (((uint)CVar1 >> 0x17 & 1) != 0) {
    this->m_FlagsNeededByScripts = bVar3 | 0x40;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x676550` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x676550` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x676550` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x676550` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x676550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x676558` | **CALL** | `` | `(ram, 0x329bd0, 8), (unique, 0x10000241, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x676558` | **CAST** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x67655c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x67655c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1a1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x676560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 10 | `0x676560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x676564` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x676564` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1a2, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x676568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 14 | `0x676568` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x67656c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x67656c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1b4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x676570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x676570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x676574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x676574` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x676574` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x676574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ae, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x676578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x676578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x67657c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 26 | `0x67657c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x676580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x676580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x676584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x676584` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x676588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x676588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x67658c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 34 | `0x67658c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x676590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x676590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x676594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 38 | `0x676594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x676598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x676598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1a9, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x67659c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 42 | `0x67659c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6765a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x6765a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6765a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x6765a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6765a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 48 | `0x6765a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6765ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x6765ac` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6765ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6765b0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000249, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x6765b0` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x1000002e, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0x6765b0` | **CAST** | `(unique, 0x10000249, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 55 | `0x6765b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 56 | `0x6765b4` | **SUBPIECE** | `(unique, 0x1000002e, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x6765b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6765b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x6765b8` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6765b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6765bc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000024d, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x6765bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 63 | `0x6765bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x6765bc` | **CBRANCH** | `` | `(ram, 0x6765e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6765bc` | **CAST** | `(unique, 0x1000024d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 66 | `0x6765d4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000190, 1), (const, 0x40, 1)` | Bitwise OR |
| 67 | `0x6765d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 68 | `0x6765d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6765e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x6765e8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x74700, 1), (const, 0x2, 1)` | Bitwise OR |
| 71 | `0x6765ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 72 | `0x6765ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6765f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x6765f0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6765f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6765f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000251, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x6765f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 78 | `0x6765f4` | **INT_NOTEQUAL** | `(unique, 0x1000023e, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x6765f4` | **CBRANCH** | `` | `(ram, 0x6765c4, 1), (unique, 0x1000023e, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6765f4` | **MULTIEQUAL** | `(unique, 0x10000239, 1)` | `(unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6765f4` | **MULTIEQUAL** | `(unique, 0x1000023a, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6765f4` | **CAST** | `(unique, 0x10000251, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| 83 | `0x6765f8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000239, 1), (const, 0x4, 1)` | Bitwise OR |
| 84 | `0x6765fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 85 | `0x6765fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x676600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x676600` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x676600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x676604` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000255, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x676604` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 91 | `0x676604` | **INT_NOTEQUAL** | `(unique, 0x10000237, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x676604` | **CBRANCH** | `` | `(ram, 0x6765c8, 1), (unique, 0x10000237, 1)` | Conditional branch based on boolean condition |
| 93 | `0x676604` | **MULTIEQUAL** | `(unique, 0x10000232, 1)` | `(unique, 0x74700, 1), (unique, 0x10000239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x676604` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000023a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x676604` | **CAST** | `(unique, 0x10000255, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| 96 | `0x676608` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000232, 1), (const, 0x8, 1)` | Bitwise OR |
| 97 | `0x67660c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 98 | `0x67660c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x676610` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x676610` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x676610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x676614` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000259, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x676614` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 104 | `0x676614` | **INT_NOTEQUAL** | `(unique, 0x1000022e, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x676614` | **CBRANCH** | `` | `(ram, 0x6765cc, 1), (unique, 0x1000022e, 1)` | Conditional branch based on boolean condition |
| 106 | `0x676614` | **MULTIEQUAL** | `(unique, 0x10000229, 1)` | `(unique, 0x74700, 1), (unique, 0x10000232, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x676614` | **MULTIEQUAL** | `(unique, 0x1000022a, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000233, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x676614` | **CAST** | `(unique, 0x10000259, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| 109 | `0x676618` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000229, 1), (const, 0x10, 1)` | Bitwise OR |
| 110 | `0x67661c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 111 | `0x67661c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x676620` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x676620` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x676620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x676624` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000025d, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x676624` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 117 | `0x676624` | **INT_NOTEQUAL** | `(unique, 0x1000021b, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x676624` | **CBRANCH** | `` | `(ram, 0x6765d0, 1), (unique, 0x1000021b, 1)` | Conditional branch based on boolean condition |
| 119 | `0x676624` | **MULTIEQUAL** | `(unique, 0x10000216, 1)` | `(unique, 0x74700, 1), (unique, 0x10000229, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x676624` | **MULTIEQUAL** | `(unique, 0x10000217, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000022a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x676624` | **CAST** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| 122 | `0x676628` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000216, 1), (const, 0x20, 1)` | Bitwise OR |
| 123 | `0x67662c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 124 | `0x67662c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x676630` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x676630` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x676630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000180, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x676634` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000261, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x676634` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 130 | `0x676634` | **INT_NOTEQUAL** | `(unique, 0x10000191, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x676634` | **CBRANCH** | `` | `(ram, 0x6765d4, 1), (unique, 0x10000191, 1)` | Conditional branch based on boolean condition |
| 132 | `0x676634` | **MULTIEQUAL** | `(unique, 0x10000190, 1)` | `(unique, 0x74700, 1), (unique, 0x10000216, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x676634` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000217, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x676634` | **CAST** | `(unique, 0x10000261, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar2 | (unique, 0x4a500, 2) | ? | — | 75 | 83 | 8 |
| bVar3 | (unique, 0x74700, 1) | ? | — | 151 | 524 | 373 |
| bVar3 | (unique, 0x74700, 1) | ? | — | 165 | 559 | 394 |
| bVar3 | (unique, 0x74700, 1) | ? | — | 178 | 570 | 392 |
| bVar3 | (unique, 0x74700, 1) | ? | — | 191 | 578 | 387 |
| bVar3 | (unique, 0x74700, 1) | ? | — | 204 | 584 | 380 |
| bVar3 | (unique, 0x74700, 1) | ? | — | 93 | 584 | 491 |
| bVar3 | (unique, 0x10000190, 1) | ? | — | 131 | 524 | 393 |
| bVar3 | (unique, 0x10000216, 1) | ? | — | 151 | 559 | 408 |
| bVar3 | (unique, 0x10000229, 1) | ? | — | 165 | 570 | 405 |
| bVar3 | (unique, 0x10000232, 1) | ? | — | 178 | 578 | 400 |
| bVar3 | (unique, 0x10000239, 1) | ? | — | 191 | 584 | 393 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 157 | 536 | 379 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 171 | 560 | 389 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 184 | 571 | 387 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 197 | 579 | 382 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 210 | 585 | 375 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 99 | 593 | 494 |
| CVar1 | (unique, 0x1000019a, 4) | ? | — | 536 | 598 | 62 |
| CVar1 | (unique, 0x10000217, 4) | ? | — | 536 | 597 | 61 |
| CVar1 | (unique, 0x1000022a, 4) | ? | — | 560 | 596 | 36 |
| CVar1 | (unique, 0x10000233, 4) | ? | — | 571 | 595 | 24 |
| CVar1 | (unique, 0x1000023a, 4) | ? | — | 579 | 594 | 15 |
| this | (register, 0x4000, 8) | ? | — | 483 | 591 | 108 |
| pObject | (register, 0x4008, 8) | ? | — | 480 | 522 | 42 |
| CVar4 | (register, 0x4040, 8) | ? | — | 43 | 49 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObjectSaveStructure * | 1 |
| pObject | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000190, 1) | 0x676634 | INT_OR@0x6765d4 |
| bVar3 | (unique, 0x10000216, 1) | 0x676624 | INT_OR@0x676628, MULTIEQUAL@0x676634 |
| bVar3 | (unique, 0x10000229, 1) | 0x676614 | INT_OR@0x676618, MULTIEQUAL@0x676624 |
| bVar3 | (unique, 0x10000232, 1) | 0x676604 | INT_OR@0x676608, MULTIEQUAL@0x676614 |
| bVar3 | (unique, 0x10000239, 1) | 0x6765f4 | INT_OR@0x6765f8, MULTIEQUAL@0x676604 |
| CVar1 | (unique, 0x1000019a, 4) | 0x676634 | CAST@0x676634 |
| CVar1 | (unique, 0x10000217, 4) | 0x676624 | CAST@0x676624, MULTIEQUAL@0x676634 |
| CVar1 | (unique, 0x1000022a, 4) | 0x676614 | CAST@0x676614, MULTIEQUAL@0x676624 |
| CVar1 | (unique, 0x10000233, 4) | 0x676604 | CAST@0x676604, MULTIEQUAL@0x676614 |
| CVar1 | (unique, 0x1000023a, 4) | 0x6765f4 | CAST@0x6765f4, MULTIEQUAL@0x676604 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 100

## Decompiler AST

Nodes: 284 | Edges: 283

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x676540 | — |
| block_1 | BlockNode | B1 | 0x6765e8 | — |
| block_2 | BlockNode | B2 | 0x6765f4 | — |
| block_3 | BlockNode | B3 | 0x6765f8 | — |
| block_4 | BlockNode | B4 | 0x676604 | — |
| block_5 | BlockNode | B5 | 0x676608 | — |
| block_6 | BlockNode | B6 | 0x676614 | — |
| block_7 | BlockNode | B7 | 0x676618 | — |
| block_8 | BlockNode | B8 | 0x676624 | — |
| block_9 | BlockNode | B9 | 0x676628 | — |
| block_10 | BlockNode | B10 | 0x676634 | — |
| block_11 | BlockNode | B11 | 0x6765d4 | — |
| block_12 | BlockNode | B12 | 0x6765dc | — |
| stmt_0 | StmtNode | load | 0x676550 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x676550 | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x676550 | 2 |
| expr_5 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x676550 | 3 |
| expr_7 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x676550 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fe, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x676558 | 5 |
| expr_11 | ExprNode | None (ram, 0x329bd0, 8), (unique, 0x10000241, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x676558 | 6 |
| expr_13 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x67655c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67655c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1a1, 8) | — | — |
| stmt_18 | StmtNode | store | 0x676560 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x676560 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x676564 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x676564 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1a2, 8) | — | — |
| stmt_26 | StmtNode | store | 0x676568 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x676568 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_30 | StmtNode | load | 0x67656c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67656c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1b4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x676570 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x676570 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_38 | StmtNode | load | 0x676574 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x676574 | 20 |
| expr_41 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x676574 | 21 |
| expr_43 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x676574 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ae, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | store | 0x676578 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x676578 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | store | 0x67657c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x67657c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | load | 0x676580 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x676580 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1a4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x676584 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x676584 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_62 | StmtNode | load | 0x676588 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x676588 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1a0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x67658c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x67658c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_70 | StmtNode | load | 0x676590 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x676590 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1a8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x676594 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x676594 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2f, 8) | — | — |
| stmt_78 | StmtNode | load | 0x676598 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x676598 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1a9, 8) | — | — |
| stmt_82 | StmtNode | store | 0x67659c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x67659c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6765a0 | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6765a0 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1d4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6765a4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6765a4 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6765a8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x6765a8 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6765ac | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6765ac | 50 |
| expr_101 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6765ac | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x64, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6765b0 | 52 |
| expr_105 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000249, 4), (const, 0x2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6765b0 | 53 |
| expr_107 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000002e, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6765b0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000249, 4) (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | store | 0x6765b4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6765b4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6765b4 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6765b8 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6765b8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6765b8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0x64, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6765bc | 61 |
| expr_123 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000024d, 4), (const, 0xd, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6765bc | 62 |
| expr_125 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6765bc | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6765bc | 64 |
| expr_129 | ExprNode | None (ram, 0x6765e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6765bc | 65 |
| expr_131 | ExprNode | (unique, 0x1000024d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6765d4 | 66 |
| expr_133 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000190, 1), (const, 0x40, 1) | — | — |
| stmt_134 | StmtNode | store | 0x6765d8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6765d8 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_138 | StmtNode | return | 0x6765e4 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6765e8 | 70 |
| expr_141 | ExprNode | (unique, 0x74700, 1) (unique, 0x74700, 1), (const, 0x2, 1) | — | — |
| stmt_142 | StmtNode | store | 0x6765ec | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6765ec | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6765f0 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6765f0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000120, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6765f0 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x64, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6765f4 | 76 |
| expr_153 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000251, 4), (const, 0x12, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6765f4 | 77 |
| expr_155 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6765f4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000023e, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6765f4 | 79 |
| expr_159 | ExprNode | None (ram, 0x6765c4, 1), (unique, 0x1000023e, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6765f4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000239, 1) (unique, 0x74700, 1), (unique, 0x74700, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6765f4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000023a, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6765f4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000251, 4) (unique, 0x1000023a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6765f8 | 83 |
| expr_167 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000239, 1), (const, 0x4, 1) | — | — |
| stmt_168 | StmtNode | store | 0x6765fc | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6765fc | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_172 | StmtNode | load | 0x676600 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x676600 | 87 |
| expr_175 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x676600 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8), (const, 0x64, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x676604 | 89 |
| expr_179 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000255, 4), (const, 0x13, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x676604 | 90 |
| expr_181 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x676604 | 91 |
| expr_183 | ExprNode | (unique, 0x10000237, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x676604 | 92 |
| expr_185 | ExprNode | None (ram, 0x6765c8, 1), (unique, 0x10000237, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x676604 | 93 |
| expr_187 | ExprNode | (unique, 0x10000232, 1) (unique, 0x74700, 1), (unique, 0x10000239, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x676604 | 94 |
| expr_189 | ExprNode | (unique, 0x10000233, 4) (unique, 0x48f00, 4), (unique, 0x1000023a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x676604 | 95 |
| expr_191 | ExprNode | (unique, 0x10000255, 4) (unique, 0x10000233, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x676608 | 96 |
| expr_193 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000232, 1), (const, 0x8, 1) | — | — |
| stmt_194 | StmtNode | store | 0x67660c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x67660c | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_198 | StmtNode | load | 0x676610 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x676610 | 100 |
| expr_201 | ExprNode | (unique, 0x10000150, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x676610 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8), (const, 0x64, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x676614 | 102 |
| expr_205 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000259, 4), (const, 0x14, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x676614 | 103 |
| expr_207 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x676614 | 104 |
| expr_209 | ExprNode | (unique, 0x1000022e, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x676614 | 105 |
| expr_211 | ExprNode | None (ram, 0x6765cc, 1), (unique, 0x1000022e, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x676614 | 106 |
| expr_213 | ExprNode | (unique, 0x10000229, 1) (unique, 0x74700, 1), (unique, 0x10000232, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x676614 | 107 |
| expr_215 | ExprNode | (unique, 0x1000022a, 4) (unique, 0x48f00, 4), (unique, 0x10000233, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x676614 | 108 |
| expr_217 | ExprNode | (unique, 0x10000259, 4) (unique, 0x1000022a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x676618 | 109 |
| expr_219 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000229, 1), (const, 0x10, 1) | — | — |
| stmt_220 | StmtNode | store | 0x67661c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x67661c | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_224 | StmtNode | load | 0x676620 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x676620 | 113 |
| expr_227 | ExprNode | (unique, 0x10000168, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x676620 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8), (const, 0x64, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x676624 | 115 |
| expr_231 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000025d, 4), (const, 0x15, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x676624 | 116 |
| expr_233 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x676624 | 117 |
| expr_235 | ExprNode | (unique, 0x1000021b, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x676624 | 118 |
| expr_237 | ExprNode | None (ram, 0x6765d0, 1), (unique, 0x1000021b, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x676624 | 119 |
| expr_239 | ExprNode | (unique, 0x10000216, 1) (unique, 0x74700, 1), (unique, 0x10000229, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x676624 | 120 |
| expr_241 | ExprNode | (unique, 0x10000217, 4) (unique, 0x48f00, 4), (unique, 0x1000022a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x676624 | 121 |
| expr_243 | ExprNode | (unique, 0x1000025d, 4) (unique, 0x10000217, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x676628 | 122 |
| expr_245 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000216, 1), (const, 0x20, 1) | — | — |
| stmt_246 | StmtNode | store | 0x67662c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x67662c | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_250 | StmtNode | load | 0x676630 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x676630 | 126 |
| expr_253 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x676630 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000180, 8), (const, 0x64, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x676634 | 128 |
| expr_257 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000261, 4), (const, 0x17, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x676634 | 129 |
| expr_259 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x676634 | 130 |
| expr_261 | ExprNode | (unique, 0x10000191, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x676634 | 131 |
| expr_263 | ExprNode | None (ram, 0x6765d4, 1), (unique, 0x10000191, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x676634 | 132 |
| expr_265 | ExprNode | (unique, 0x10000190, 1) (unique, 0x74700, 1), (unique, 0x10000216, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x676634 | 133 |
| expr_267 | ExprNode | (unique, 0x1000019a, 4) (unique, 0x48f00, 4), (unique, 0x10000217, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x676634 | 134 |
| expr_269 | ExprNode | (unique, 0x10000261, 4) (unique, 0x1000019a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x676550 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x676550 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x676550 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 3 | 0x676550 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x676550 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fe, 8), (const, 0x18, 8) | inferred |
| 5 | 0x676558 | (ram, 0x329bd0, 8)((unique, 0x10000241, 8), (register, 0x4008, 8)) |  | (ram, 0x329bd0, 8), (unique, 0x10000241, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x676558 | (unique, 0x10000241, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x67655c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x67655c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1a1, 8) | inferred |
| 9 | 0x676560 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 10 | 0x676560 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x676564 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x676564 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1a2, 8) | inferred |
| 13 | 0x676568 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 14 | 0x676568 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 15 | 0x67656c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x67656c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1b4, 8) | inferred |
| 17 | 0x676570 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x676570 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 19 | 0x676574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x676574 | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x676574 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 22 | 0x676574 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ae, 8), (const, 0x28, 8) | inferred |
| 23 | 0x676578 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x676578 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x67657c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 26 | 0x67657c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x676580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x676580 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1a4, 8) | inferred |
| 29 | 0x676584 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x676584 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 31 | 0x676588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x676588 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1a0, 8) | inferred |
| 33 | 0x67658c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 34 | 0x67658c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 35 | 0x676590 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x676590 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1a8, 8) | inferred |
| 37 | 0x676594 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 38 | 0x676594 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2f, 8) | inferred |
| 39 | 0x676598 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x676598 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a9, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1a9, 8) | inferred |
| 41 | 0x67659c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 42 | 0x67659c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 43 | 0x6765a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x6765a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1d4, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1d4, 8) | inferred |
| 45 | 0x6765a4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 46 | 0x6765a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 47 | 0x6765a8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 48 | 0x6765a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 49 | 0x6765ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x6765ac | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6765ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x64, 8) | inferred |
| 52 | 0x6765b0 | (unique, 0x81900, 4) = int_right((unique, 0x10000249, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (unique, 0x10000249, 4), (const, 0x2, 4) | inferred |
| 53 | 0x6765b0 | (unique, 0x74700, 1) = int_and((unique, 0x1000002e, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (unique, 0x1000002e, 1), (const, 0x1, 1) | inferred |
| 54 | 0x6765b0 | (unique, 0x10000249, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000249, 4) | (unique, 0x48f00, 4) | inferred |
| 55 | 0x6765b4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 56 | 0x6765b4 | (unique, 0x1000002e, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000002e, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 57 | 0x6765b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 58 | 0x6765b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x6765b8 | (unique, 0x10000100, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6765b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0x64, 8) | inferred |
| 61 | 0x6765bc | (unique, 0x30900, 4) = int_right((unique, 0x1000024d, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x1000024d, 4), (const, 0xd, 4) | inferred |
| 62 | 0x6765bc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 63 | 0x6765bc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x6765bc | if ((unique, 0x30c00, 1)) goto (ram, 0x6765e8, 1) |  | (ram, 0x6765e8, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x6765bc | (unique, 0x1000024d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000024d, 4) | (unique, 0x48f00, 4) | inferred |
| 66 | 0x6765d4 | (unique, 0x74700, 1) = int_or((unique, 0x10000190, 1), (const, 0x40, 1)) | (unique, 0x74700, 1) | (unique, 0x10000190, 1), (const, 0x40, 1) | inferred |
| 67 | 0x6765d8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 68 | 0x6765d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 69 | 0x6765e4 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x6765e8 | (unique, 0x74700, 1) = int_or((unique, 0x74700, 1), (const, 0x2, 1)) | (unique, 0x74700, 1) | (unique, 0x74700, 1), (const, 0x2, 1) | inferred |
| 71 | 0x6765ec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 72 | 0x6765ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 73 | 0x6765f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x6765f0 | (unique, 0x10000120, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6765f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x64, 8) | inferred |
| 76 | 0x6765f4 | (unique, 0x30900, 4) = int_right((unique, 0x10000251, 4), (const, 0x12, 4)) | (unique, 0x30900, 4) | (unique, 0x10000251, 4), (const, 0x12, 4) | inferred |
| 77 | 0x6765f4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 78 | 0x6765f4 | (unique, 0x1000023e, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000023e, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x6765f4 | if ((unique, 0x1000023e, 1)) goto (ram, 0x6765c4, 1) |  | (ram, 0x6765c4, 1), (unique, 0x1000023e, 1) | inferred |
| 80 | 0x6765f4 | (unique, 0x10000239, 1) = phi((unique, 0x74700, 1), (unique, 0x74700, 1)) | (unique, 0x10000239, 1) | (unique, 0x74700, 1), (unique, 0x74700, 1) | inferred |
| 81 | 0x6765f4 | (unique, 0x1000023a, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x1000023a, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 82 | 0x6765f4 | (unique, 0x10000251, 4) = cast((unique, 0x1000023a, 4)) | (unique, 0x10000251, 4) | (unique, 0x1000023a, 4) | inferred |
| 83 | 0x6765f8 | (unique, 0x74700, 1) = int_or((unique, 0x10000239, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x10000239, 1), (const, 0x4, 1) | inferred |
| 84 | 0x6765fc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 85 | 0x6765fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 86 | 0x676600 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x676600 | (unique, 0x10000138, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 88 | 0x676600 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8), (const, 0x64, 8) | inferred |
| 89 | 0x676604 | (unique, 0x30900, 4) = int_right((unique, 0x10000255, 4), (const, 0x13, 4)) | (unique, 0x30900, 4) | (unique, 0x10000255, 4), (const, 0x13, 4) | inferred |
| 90 | 0x676604 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 91 | 0x676604 | (unique, 0x10000237, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000237, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x676604 | if ((unique, 0x10000237, 1)) goto (ram, 0x6765c8, 1) |  | (ram, 0x6765c8, 1), (unique, 0x10000237, 1) | inferred |
| 93 | 0x676604 | (unique, 0x10000232, 1) = phi((unique, 0x74700, 1), (unique, 0x10000239, 1)) | (unique, 0x10000232, 1) | (unique, 0x74700, 1), (unique, 0x10000239, 1) | inferred |
| 94 | 0x676604 | (unique, 0x10000233, 4) = phi((unique, 0x48f00, 4), (unique, 0x1000023a, 4)) | (unique, 0x10000233, 4) | (unique, 0x48f00, 4), (unique, 0x1000023a, 4) | inferred |
| 95 | 0x676604 | (unique, 0x10000255, 4) = cast((unique, 0x10000233, 4)) | (unique, 0x10000255, 4) | (unique, 0x10000233, 4) | inferred |
| 96 | 0x676608 | (unique, 0x74700, 1) = int_or((unique, 0x10000232, 1), (const, 0x8, 1)) | (unique, 0x74700, 1) | (unique, 0x10000232, 1), (const, 0x8, 1) | inferred |
| 97 | 0x67660c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 98 | 0x67660c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 99 | 0x676610 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x676610 | (unique, 0x10000150, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x676610 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8), (const, 0x64, 8) | inferred |
| 102 | 0x676614 | (unique, 0x30900, 4) = int_right((unique, 0x10000259, 4), (const, 0x14, 4)) | (unique, 0x30900, 4) | (unique, 0x10000259, 4), (const, 0x14, 4) | inferred |
| 103 | 0x676614 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 104 | 0x676614 | (unique, 0x1000022e, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000022e, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 105 | 0x676614 | if ((unique, 0x1000022e, 1)) goto (ram, 0x6765cc, 1) |  | (ram, 0x6765cc, 1), (unique, 0x1000022e, 1) | inferred |
| 106 | 0x676614 | (unique, 0x10000229, 1) = phi((unique, 0x74700, 1), (unique, 0x10000232, 1)) | (unique, 0x10000229, 1) | (unique, 0x74700, 1), (unique, 0x10000232, 1) | inferred |
| 107 | 0x676614 | (unique, 0x1000022a, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000233, 4)) | (unique, 0x1000022a, 4) | (unique, 0x48f00, 4), (unique, 0x10000233, 4) | inferred |
| 108 | 0x676614 | (unique, 0x10000259, 4) = cast((unique, 0x1000022a, 4)) | (unique, 0x10000259, 4) | (unique, 0x1000022a, 4) | inferred |
| 109 | 0x676618 | (unique, 0x74700, 1) = int_or((unique, 0x10000229, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x10000229, 1), (const, 0x10, 1) | inferred |
| 110 | 0x67661c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 111 | 0x67661c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 112 | 0x676620 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x676620 | (unique, 0x10000168, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x676620 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8), (const, 0x64, 8) | inferred |
| 115 | 0x676624 | (unique, 0x30900, 4) = int_right((unique, 0x1000025d, 4), (const, 0x15, 4)) | (unique, 0x30900, 4) | (unique, 0x1000025d, 4), (const, 0x15, 4) | inferred |
| 116 | 0x676624 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 117 | 0x676624 | (unique, 0x1000021b, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000021b, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 118 | 0x676624 | if ((unique, 0x1000021b, 1)) goto (ram, 0x6765d0, 1) |  | (ram, 0x6765d0, 1), (unique, 0x1000021b, 1) | inferred |
| 119 | 0x676624 | (unique, 0x10000216, 1) = phi((unique, 0x74700, 1), (unique, 0x10000229, 1)) | (unique, 0x10000216, 1) | (unique, 0x74700, 1), (unique, 0x10000229, 1) | inferred |
| 120 | 0x676624 | (unique, 0x10000217, 4) = phi((unique, 0x48f00, 4), (unique, 0x1000022a, 4)) | (unique, 0x10000217, 4) | (unique, 0x48f00, 4), (unique, 0x1000022a, 4) | inferred |
| 121 | 0x676624 | (unique, 0x1000025d, 4) = cast((unique, 0x10000217, 4)) | (unique, 0x1000025d, 4) | (unique, 0x10000217, 4) | inferred |
| 122 | 0x676628 | (unique, 0x74700, 1) = int_or((unique, 0x10000216, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x10000216, 1), (const, 0x20, 1) | inferred |
| 123 | 0x67662c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 124 | 0x67662c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 125 | 0x676630 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x676630 | (unique, 0x10000180, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 127 | 0x676630 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000180, 8), (const, 0x64, 8) | inferred |
| 128 | 0x676634 | (unique, 0x30900, 4) = int_right((unique, 0x10000261, 4), (const, 0x17, 4)) | (unique, 0x30900, 4) | (unique, 0x10000261, 4), (const, 0x17, 4) | inferred |
| 129 | 0x676634 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 130 | 0x676634 | (unique, 0x10000191, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000191, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 131 | 0x676634 | if ((unique, 0x10000191, 1)) goto (ram, 0x6765d4, 1) |  | (ram, 0x6765d4, 1), (unique, 0x10000191, 1) | inferred |
| 132 | 0x676634 | (unique, 0x10000190, 1) = phi((unique, 0x74700, 1), (unique, 0x10000216, 1)) | (unique, 0x10000190, 1) | (unique, 0x74700, 1), (unique, 0x10000216, 1) | inferred |
| 133 | 0x676634 | (unique, 0x1000019a, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000217, 4)) | (unique, 0x1000019a, 4) | (unique, 0x48f00, 4), (unique, 0x10000217, 4) | inferred |
| 134 | 0x676634 | (unique, 0x10000261, 4) = cast((unique, 0x1000019a, 4)) | (unique, 0x10000261, 4) | (unique, 0x1000019a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x676540\n0x6765bc"]
    BB1["Block 1\n0x6765e8\n0x6765f4"]
    BB2["Block 2\n0x6765f4\n0x6765f4"]
    BB3["Block 3\n0x6765f8\n0x676604"]
    BB4["Block 4\n0x676604\n0x676604"]
    BB5["Block 5\n0x676608\n0x676614"]
    BB6["Block 6\n0x676614\n0x676614"]
    BB7["Block 7\n0x676618\n0x676624"]
    BB8["Block 8\n0x676624\n0x676624"]
    BB9["Block 9\n0x676628\n0x676634"]
    BB10["Block 10\n0x676634\n0x676634"]
    BB11["Block 11\n0x6765d4\n0x6765d8"]
    BB12["Block 12\n0x6765dc\n0x6765e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x676540 | 0x6765bc | 0 | 2 |
| 1 | 0x6765e8 | 0x6765f4 | 1 | 1 |
| 2 | 0x6765f4 | 0x6765f4 | 2 | 2 |
| 3 | 0x6765f8 | 0x676604 | 1 | 1 |
| 4 | 0x676604 | 0x676604 | 2 | 2 |
| 5 | 0x676608 | 0x676614 | 1 | 1 |
| 6 | 0x676614 | 0x676614 | 2 | 2 |
| 7 | 0x676618 | 0x676624 | 1 | 1 |
| 8 | 0x676624 | 0x676624 | 2 | 2 |
| 9 | 0x676628 | 0x676634 | 1 | 1 |
| 10 | 0x676634 | 0x676634 | 2 | 2 |
| 11 | 0x6765d4 | 0x6765d8 | 1 | 1 |
| 12 | 0x6765dc | 0x6765e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x676540\n0x6765bf"]
    BB1["Block 1\n0x6765c0\n0x6765c3"]
    BB2["Block 2\n0x6765c4\n0x6765c7"]
    BB3["Block 3\n0x6765c8\n0x6765cb"]
    BB4["Block 4\n0x6765cc\n0x6765cf"]
    BB5["Block 5\n0x6765d0\n0x6765d3"]
    BB6["Block 6\n0x6765d4\n0x6765db"]
    BB7["Block 7\n0x6765dc\n0x6765e7"]
    BB8["Block 8\n0x6765e8\n0x6765f7"]
    BB9["Block 9\n0x6765f8\n0x676607"]
    BB10["Block 10\n0x676608\n0x676617"]
    BB11["Block 11\n0x676618\n0x676627"]
    BB12["Block 12\n0x676628\n0x676637"]
    BB13["Block 13\n0x676638\n0x67663b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x676540 | 0x6765bf | 32 |
| 1 | 0x6765c0 | 0x6765c3 | 1 |
| 2 | 0x6765c4 | 0x6765c7 | 1 |
| 3 | 0x6765c8 | 0x6765cb | 1 |
| 4 | 0x6765cc | 0x6765cf | 1 |
| 5 | 0x6765d0 | 0x6765d3 | 1 |
| 6 | 0x6765d4 | 0x6765db | 2 |
| 7 | 0x6765dc | 0x6765e7 | 3 |
| 8 | 0x6765e8 | 0x6765f7 | 4 |
| 9 | 0x6765f8 | 0x676607 | 4 |
| 10 | 0x676608 | 0x676617 | 4 |
| 11 | 0x676618 | 0x676627 | 4 |
| 12 | 0x676628 | 0x676637 | 4 |
| 13 | 0x676638 | 0x67663b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObjectSaveStructure * |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329bd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    Construct["Construct"]
    SaveObjectPool_caller["SaveObjectPool"]
    SaveObjectPool_caller --> Construct
    Save_caller["Save"]
    Save_caller --> Construct
    CompressFromFullMatrix_callee["CompressFromFullMatrix"]
    Construct -->|"call"| CompressFromFullMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveObjectPool` | `CPools` | `0x67a35c` |
| `Save` | `CObject` | `0x6771e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CompressFromFullMatrix` | `CCompressedMatrixNotAligned` | `0x329bd0` | `0x676558` | No | Yes | CompressFromFullMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bf78` | — | — | INDIRECTION | No | Yes |
| `0x8defe0` | — | — | DATA | No | Yes |
| `0x677200` | CObject::Save | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a59c` | CPools::SaveObjectPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObjectSaveStructure::Construct | CObjectSaveStructure | WRITE | Yes | Yes |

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

