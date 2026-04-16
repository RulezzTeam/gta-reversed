# Function: `CPhysical`

> **Qualified Name:** `CPhysical::CPhysical`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e044c` |
| **Signature** | `void CPhysical(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x5e044c` .. `0x5e051b` |

## Function Metadata

**Comment:**

Physical.cpp:94
DWARF DIE: a2424d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CPhysical(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e044c
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void CPhysical(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEntity @ 0x328300 | CEntity
 * CALLEE: AllocateStaticMatrix @ 0x31aa50 | CPlaceable
 * CALLEE: SetUnity @ 0x32e580 | CMatrix
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CPhysical * | CPhysical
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:94
   DWARF DIE: a2424d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CPhysical(CPhysical * this) */

void __thiscall CPhysical::CPhysical(CPhysical *this)

{
  CFlags CVar1;
  
  CEntity::CEntity(&this->super_CEntity);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: UInt32 loop@[???] */
  (this->m_listEntryInfo).m_pHead = (CEntryInfoNode *)0x0;
  (this->super_CEntity).super_CPlaceable._vptr_CPlaceable = (_func_int **)&PTR__CPhysical_0092ffc8;
  CPlaceable::AllocateStaticMatrix((CPlaceable *)this);
  CMatrix::SetUnity((this->super_CEntity).super_CPlaceable.m_pMat);
  this->m_aCollisionRecordPtrs[3] = (CEntity *)0x0;
  this->m_aCollisionRecordPtrs[2] = (CEntity *)0x0;
  this->m_aCollisionRecordPtrs[5] = (CEntity *)0x0;
  this->m_aCollisionRecordPtrs[4] = (CEntity *)0x0;
  this->m_fMassMultiplier = 1.0;
  this->m_fAirResistance = 0.1;
  this->m_fMass = 1.0;
  this->m_fTurnMass = 1.0;
  this->m_aCollisionRecordPtrs[1] = (CEntity *)0x0;
  this->m_aCollisionRecordPtrs[0] = (CEntity *)0x0;
  memset(&this->m_vecMoveSpeed,0,0x48);
  this->m_LastMaterialToHaveBeenStandingOn = '\0';
  this->m_nNoOfStaticFrames = '\0';
  this->m_nNoOfCollisionRecords = '\0';
  this->m_pMovingListNode = (CPtrNodeDoubleLink *)0x0;
  *(undefined8 *)((long)&(this->m_vecDamagePos).super_RwV3d.y + 2) = 0;
  (this->m_vecDamagePos).super_RwV3d.x = 0.0;
  (this->m_vecDamagePos).super_RwV3d.y = 0.0;
  (this->m_vecDamageNormal).super_RwV3d.y = 0.0;
  (this->m_vecDamageNormal).super_RwV3d.z = 0.0;
  *(undefined8 *)((long)&this->m_pDamageEntity + 4) = 0;
  *(undefined8 *)&this->m_fDamageImpulseMagnitude = 0;
  this->m_nPhysicalFlags = (CPhysicalFlags)0x2;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  CVar1 = (this->super_CEntity).m_nFlags;
  *(undefined4 *)&(this->super_CEntity).field_0x5c = 0x42c80000;
  (this->m_vecCOM).super_RwV3d.x = 0.0;
  (this->m_vecCOM).super_RwV3d.y = 0.0;
  (this->m_vecCOM).super_RwV3d.z = 0.0;
  this->m_fTrueDistanceTravelled = 0.0;
  this->m_pAttachToEntity = (CEntity *)0x0;
  (this->m_AttachQuat).imag.x = 0.0;
  (this->m_AttachQuat).imag.y = 0.0;
  *(undefined8 *)&(this->m_AttachQuat).imag.z = 0;
  this->m_pNOCollisionVehicle = (CEntity *)0x0;
  this->m_lightingFromCollision = 1.0;
  this->m_lightingFromPointLights = 0.0;
  (this->super_CEntity).m_nFlags = (CFlags)((ulong)CVar1 | 1);
  this->m_pRealTimeShadow = (CRealTimeShadow *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e045c` | **CALL** | `` | `(ram, 0x328300, 8), (unique, 0x100003d4, 8)` | Direct function call |
| 1 | `0x5e045c` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e046c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x5e046c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e046c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5e0474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8), (unique, 0x100003dc, 8)` | Store value to memory address |
| 6 | `0x5e0474` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x92ffc8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e0474` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e0474` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e0474` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e0474` | **CAST** | `(unique, 0x100003dc, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 11 | `0x5e0478` | **CALL** | `` | `(ram, 0x31aa50, 8), (unique, 0x100003e4, 8)` | Direct function call |
| 12 | `0x5e0478` | **CAST** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x5e047c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5e047c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e047c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e047c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000204, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e0480` | **CALL** | `` | `(ram, 0x32e580, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x5e048c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e049c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x5e049c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x5e049c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x5e049c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x5e049c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e049c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e049c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e049c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e049c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000094, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5e049c` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x100000a4, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5e049c` | **PTRADD** | `(unique, 0x10000044, 8)` | `(unique, 0x100000b4, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5e049c` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x100000c4, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5e04a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 32 | `0x5e04a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 33 | `0x5e04a0` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5e04a0` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5e04a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 36 | `0x5e04a0` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e04a0` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5e04a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 39 | `0x5e04a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x5e04a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x5e04a4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e04a4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e04a4` | **PTRADD** | `(unique, 0x10000054, 8)` | `(unique, 0x100000ec, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5e04a8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 45 | `0x5e04ac` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5e04ac` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5e04ac` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000023c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e04ac` | **INT_ADD** | `(unique, 0x100003f4, 8)` | `(unique, 0x100003ec, 8), (const, 0x2, 8)` | Integer addition |
| 49 | `0x5e04ac` | **CAST** | `(unique, 0x100003ec, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 50 | `0x5e04ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003f4, 8)` | Type cast without changing bit representation |
| 51 | `0x5e04b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x5e04b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e04b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x5e04b4` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5e04b4` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5e04b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x5e04b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x5e04b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5e04bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5e04c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x5e04cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x5e04cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x5e04cc` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e04cc` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5e04cc` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e04cc` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5e04cc` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5e04cc` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5e04cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x5e04cc` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5e04cc` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5e04cc` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x1000033c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5e04cc` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5e04cc` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5e04cc` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000354, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5e04cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x5e04d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x5e04d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x5e04d0` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5e04d0` | **INT_ADD** | `(unique, 0x10000404, 8)` | `(unique, 0x100003fc, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x5e04d0` | **CAST** | `(unique, 0x100003fc, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 82 | `0x5e04d0` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000404, 8)` | Type cast without changing bit representation |
| 83 | `0x5e04d0` | **CAST** | `(unique, 0x1000040c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x5e04d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 85 | `0x5e04d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5e04dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x5e04dc` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5e04dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5e04e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000414, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 90 | `0x5e04e4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5e04e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000174, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5e04e4` | **CAST** | `(unique, 0x10000414, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 93 | `0x5e04ec` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000041c, 8), (const, 0x1, 8)` | Bitwise OR |
| 94 | `0x5e04ec` | **CAST** | `(unique, 0x1000041c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 95 | `0x5e04f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x5e04f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5e04f0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e04f0` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5e04f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000374, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x5e04f4` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e04f4` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5e04f4` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x1000036c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5e04f4` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5e04f4` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5e04f4` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5e04f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038c, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x5e04f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x5e04f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5e04fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x5e04fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5e0500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a4, 8), (const, 0x0, 4)` | Store value to memory address |
| 112 | `0x5e0500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 8)` | Store value to memory address |
| 113 | `0x5e0500` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5e0500` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5e0500` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000284, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5e0500` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5e0500` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5e0500` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5e0500` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5e0500` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5e0500` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100003b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5e0500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x5e0500` | **CAST** | `(unique, 0x10000424, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 124 | `0x5e0504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 125 | `0x5e0504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c4, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 126 | `0x5e0504` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5e0504` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5e0504` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5e0504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x5e0508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000042c, 8)` | Store value to memory address |
| 131 | `0x5e0508` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5e0508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5e0508` | **CAST** | `(unique, 0x1000042c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 134 | `0x5e050c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 135 | `0x5e050c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5e0518` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 290 | 410 | 120 |
| CVar1 | (register, 0x4040, 8) | ? | — | 119 | 417 | 298 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 45

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e044c | — |
| stmt_0 | StmtNode | call | 0x5e045c | 0 |
| expr_1 | ExprNode | None (ram, 0x328300, 8), (unique, 0x100003d4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e045c | 1 |
| expr_3 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x5e046c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e046c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e046c | 4 |
| expr_9 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5e0474 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029c, 8), (unique, 0x100003dc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e0474 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x92ffc8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e0474 | 7 |
| expr_15 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e0474 | 8 |
| expr_17 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e0474 | 9 |
| expr_19 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e0474 | 10 |
| expr_21 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5e0478 | 11 |
| expr_23 | ExprNode | None (ram, 0x31aa50, 8), (unique, 0x100003e4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e0478 | 12 |
| expr_25 | ExprNode | (unique, 0x100003e4, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5e047c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e047c | 14 |
| expr_29 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e047c | 15 |
| expr_31 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e047c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000204, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | call | 0x5e0480 | 17 |
| expr_35 | ExprNode | None (ram, 0x32e580, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e048c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5e049c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5e049c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5e049c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5e049c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e049c | 23 |
| expr_47 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e049c | 24 |
| expr_49 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e049c | 25 |
| expr_51 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e049c | 26 |
| expr_53 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e049c | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000094, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e049c | 28 |
| expr_57 | ExprNode | (unique, 0x282300, 8) (unique, 0x100000a4, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e049c | 29 |
| expr_59 | ExprNode | (unique, 0x10000044, 8) (unique, 0x100000b4, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_60 | StmtNode | assignment | 0x5e049c | 30 |
| expr_61 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x100000c4, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_62 | StmtNode | store | 0x5e04a0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d4, 8), (const, 0x3f800000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x5e04a0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x3f800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e04a0 | 33 |
| expr_67 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e04a0 | 34 |
| expr_69 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5e04a0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x3dcccccd, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e04a0 | 36 |
| expr_73 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e04a0 | 37 |
| expr_75 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5e04a0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x3f800000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x5e04a4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5e04a4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e04a4 | 41 |
| expr_83 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e04a4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e04a4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000054, 8) (unique, 0x100000ec, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_88 | StmtNode | call | 0x5e04a8 | 44 |
| expr_89 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x48, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e04ac | 45 |
| expr_91 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x13c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e04ac | 46 |
| expr_93 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e04ac | 47 |
| expr_95 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000023c, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e04ac | 48 |
| expr_97 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100003ec, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e04ac | 49 |
| expr_99 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e04ac | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f4, 8) | — | — |
| stmt_102 | StmtNode | store | 0x5e04b0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e04b0 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xea, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5e04b4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e04b4 | 54 |
| expr_109 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e04b4 | 55 |
| expr_111 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0xe9, 8) | — | — |
| stmt_112 | StmtNode | store | 0x5e04b4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x5e04b8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e04b8 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e04bc | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_120 | StmtNode | store | 0x5e04c0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | store | 0x5e04cc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | store | 0x5e04cc | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e04cc | 63 |
| expr_127 | ExprNode | (unique, 0x10000304, 8) (register, 0x4000, 8), (const, 0x13c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e04cc | 64 |
| expr_129 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e04cc | 65 |
| expr_131 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e04cc | 66 |
| expr_133 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4000, 8), (const, 0x13c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e04cc | 67 |
| expr_135 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e04cc | 68 |
| expr_137 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x5e04cc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032c, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e04cc | 70 |
| expr_141 | ExprNode | (unique, 0x10000334, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e04cc | 71 |
| expr_143 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e04cc | 72 |
| expr_145 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000033c, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e04cc | 73 |
| expr_147 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e04cc | 74 |
| expr_149 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e04cc | 75 |
| expr_151 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000354, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5e04cc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | store | 0x5e04d0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x5e04d0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e04d0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e04d0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100003fc, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e04d0 | 81 |
| expr_163 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e04d0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000404, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e04d0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | store | 0x5e04d8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e04d8 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5e04dc | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e04dc | 87 |
| expr_175 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e04dc | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | store | 0x5e04e4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000414, 8), (const, 0x42c80000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e04e4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e04e4 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000174, 8), (const, 0x5c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e04e4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000414, 8) (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e04ec | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x1000041c, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e04ec | 94 |
| expr_189 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | store | 0x5e04f0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e04f0 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e04f0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e04f0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x5e04f4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000374, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e04f4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000364, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e04f4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000364, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e04f4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000036c, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e04f4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e04f4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000037c, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e04f4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000384, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | store | 0x5e04f4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038c, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | store | 0x5e04f8 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e04f8 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_218 | StmtNode | store | 0x5e04fc | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e04fc | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_222 | StmtNode | store | 0x5e0500 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a4, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | store | 0x5e0500 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e0500 | 113 |
| expr_227 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e0500 | 114 |
| expr_229 | ExprNode | (unique, 0x10000284, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e0500 | 115 |
| expr_231 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000284, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e0500 | 116 |
| expr_233 | ExprNode | (unique, 0x10000394, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e0500 | 117 |
| expr_235 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e0500 | 118 |
| expr_237 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x1000039c, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e0500 | 119 |
| expr_239 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e0500 | 120 |
| expr_241 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100003ac, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e0500 | 121 |
| expr_243 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100003b4, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | store | 0x5e0500 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bc, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e0500 | 123 |
| expr_247 | ExprNode | (unique, 0x10000424, 8) (unique, 0x74100, 8) | — | — |
| stmt_248 | StmtNode | store | 0x5e0504 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | store | 0x5e0504 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c4, 8), (const, 0x3f800000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e0504 | 126 |
| expr_253 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e0504 | 127 |
| expr_255 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e0504 | 128 |
| expr_257 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_258 | StmtNode | store | 0x5e0504 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cc, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | store | 0x5e0508 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000042c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e0508 | 131 |
| expr_263 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e0508 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e4, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e0508 | 133 |
| expr_267 | ExprNode | (unique, 0x1000042c, 8) (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | store | 0x5e050c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e050c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_272 | StmtNode | return | 0x5e0518 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e045c | (ram, 0x328300, 8)((unique, 0x100003d4, 8)) |  | (ram, 0x328300, 8), (unique, 0x100003d4, 8) | inferred |
| 1 | 0x5e045c | (unique, 0x100003d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x5e046c | *((unique, 0x1000006c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 8) | exact |
| 3 | 0x5e046c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 4 | 0x5e046c | (unique, 0x1000006c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5e0474 | *((unique, 0x1000029c, 8)) = (unique, 0x100003dc, 8) |  | (const, 0x1b1, 4), (unique, 0x1000029c, 8), (unique, 0x100003dc, 8) | exact |
| 6 | 0x5e0474 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x92ffc8, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x92ffc8, 8) | inferred |
| 7 | 0x5e0474 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5e0474 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5e0474 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5e0474 | (unique, 0x100003dc, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x100003dc, 8) | (unique, 0x1000005c, 8) | inferred |
| 11 | 0x5e0478 | (ram, 0x31aa50, 8)((unique, 0x100003e4, 8)) |  | (ram, 0x31aa50, 8), (unique, 0x100003e4, 8) | inferred |
| 12 | 0x5e0478 | (unique, 0x100003e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x5e047c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5e047c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5e047c | (unique, 0x10000204, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5e047c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000204, 8), (const, 0x18, 8) | inferred |
| 17 | 0x5e0480 | (ram, 0x32e580, 8)((register, 0x4000, 8)) |  | (ram, 0x32e580, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x5e048c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 19 | 0x5e049c | *((unique, 0x10000044, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (const, 0x0, 8) | exact |
| 20 | 0x5e049c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 21 | 0x5e049c | *((unique, 0x1000004c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (const, 0x0, 8) | exact |
| 22 | 0x5e049c | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 23 | 0x5e049c | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 24 | 0x5e049c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 25 | 0x5e049c | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 26 | 0x5e049c | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 27 | 0x5e049c | (unique, 0xef00, 8) = ptradd((unique, 0x10000094, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000094, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5e049c | (unique, 0x282300, 8) = ptradd((unique, 0x100000a4, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x100000a4, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5e049c | (unique, 0x10000044, 8) = ptradd((unique, 0x100000b4, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000044, 8) | (unique, 0x100000b4, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5e049c | (unique, 0x1000004c, 8) = ptradd((unique, 0x100000c4, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000004c, 8) | (unique, 0x100000c4, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5e04a0 | *((unique, 0x100002d4, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d4, 8), (const, 0x3f800000, 4) | exact |
| 32 | 0x5e04a0 | *((unique, 0x100002e4, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x3f800000, 4) | exact |
| 33 | 0x5e04a0 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 34 | 0x5e04a0 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 35 | 0x5e04a0 | *((unique, 0x100002dc, 8)) = (const, 0x3dcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x3dcccccd, 4) | exact |
| 36 | 0x5e04a0 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 37 | 0x5e04a0 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 38 | 0x5e04a0 | *((unique, 0x100002ec, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x3f800000, 4) | exact |
| 39 | 0x5e04a4 | *((unique, 0x10000054, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0x0, 8) | exact |
| 40 | 0x5e04a4 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 41 | 0x5e04a4 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 42 | 0x5e04a4 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 43 | 0x5e04a4 | (unique, 0x10000054, 8) = ptradd((unique, 0x100000ec, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000054, 8) | (unique, 0x100000ec, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5e04a8 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x48, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 45 | 0x5e04ac | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x13c, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x13c, 8) | inferred |
| 46 | 0x5e04ac | (unique, 0x1000023c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5e04ac | (unique, 0x100002ac, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x4, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000023c, 8), (const, 0x4, 8) | inferred |
| 48 | 0x5e04ac | (unique, 0x100003f4, 8) = (unique, 0x100003ec, 8) + (const, 0x2, 8) | (unique, 0x100003f4, 8) | (unique, 0x100003ec, 8), (const, 0x2, 8) | exact |
| 49 | 0x5e04ac | (unique, 0x100003ec, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100002ac, 8) | inferred |
| 50 | 0x5e04ac | (unique, 0x23700, 8) = cast((unique, 0x100003f4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f4, 8) | inferred |
| 51 | 0x5e04b0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 52 | 0x5e04b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xea, 8) | inferred |
| 53 | 0x5e04b4 | *((unique, 0x100002f4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x0, 1) | exact |
| 54 | 0x5e04b4 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 55 | 0x5e04b4 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xe9, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0xe9, 8) | inferred |
| 56 | 0x5e04b4 | *((unique, 0x100002fc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x0, 1) | exact |
| 57 | 0x5e04b8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 58 | 0x5e04b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 59 | 0x5e04bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 60 | 0x5e04c0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 61 | 0x5e04cc | *((unique, 0x10000314, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0x0, 4) | exact |
| 62 | 0x5e04cc | *((unique, 0x10000344, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x0, 4) | exact |
| 63 | 0x5e04cc | (unique, 0x10000304, 8) = ptrsub((register, 0x4000, 8), (const, 0x13c, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x13c, 8) | inferred |
| 64 | 0x5e04cc | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5e04cc | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5e04cc | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0x13c, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0x13c, 8) | inferred |
| 67 | 0x5e04cc | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5e04cc | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x4, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x4, 8) | inferred |
| 69 | 0x5e04cc | *((unique, 0x1000032c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032c, 8), (const, 0x0, 4) | exact |
| 70 | 0x5e04cc | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 71 | 0x5e04cc | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5e04cc | (unique, 0x10000344, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x4, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000033c, 8), (const, 0x4, 8) | inferred |
| 73 | 0x5e04cc | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 74 | 0x5e04cc | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5e04cc | (unique, 0x1000035c, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x8, 8)) | (unique, 0x1000035c, 8) | (unique, 0x10000354, 8), (const, 0x8, 8) | inferred |
| 76 | 0x5e04cc | *((unique, 0x1000035c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0x0, 4) | exact |
| 77 | 0x5e04d0 | *((unique, 0x1000003c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 8) | exact |
| 78 | 0x5e04d0 | *((unique, 0x1000040c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x0, 8) | exact |
| 79 | 0x5e04d0 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 80 | 0x5e04d0 | (unique, 0x10000404, 8) = (unique, 0x100003fc, 8) + (const, 0x4, 8) | (unique, 0x10000404, 8) | (unique, 0x100003fc, 8), (const, 0x4, 8) | exact |
| 81 | 0x5e04d0 | (unique, 0x100003fc, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x100003fc, 8) | (unique, 0x1000014c, 8) | inferred |
| 82 | 0x5e04d0 | (unique, 0x1000003c, 8) = cast((unique, 0x10000404, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000404, 8) | inferred |
| 83 | 0x5e04d0 | (unique, 0x1000040c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000040c, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x5e04d8 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 85 | 0x5e04d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 86 | 0x5e04dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x5e04dc | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5e04dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x28, 8) | inferred |
| 89 | 0x5e04e4 | *((unique, 0x10000414, 8)) = (const, 0x42c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000414, 8), (const, 0x42c80000, 4) | exact |
| 90 | 0x5e04e4 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5e04e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000174, 8), (const, 0x5c, 8) | inferred |
| 92 | 0x5e04e4 | (unique, 0x10000414, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000414, 8) | (unique, 0xc000, 8) | inferred |
| 93 | 0x5e04ec | (register, 0x4040, 8) = int_or((unique, 0x1000041c, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x1000041c, 8), (const, 0x1, 8) | inferred |
| 94 | 0x5e04ec | (unique, 0x1000041c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000041c, 8) | (register, 0x4040, 8) | inferred |
| 95 | 0x5e04f0 | *((unique, 0x1000026c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 4) | exact |
| 96 | 0x5e04f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 97 | 0x5e04f0 | (unique, 0x1000018c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5e04f0 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5e04f4 | *((unique, 0x10000374, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000374, 8), (const, 0x0, 4) | exact |
| 100 | 0x5e04f4 | (unique, 0x10000364, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 101 | 0x5e04f4 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5e04f4 | (unique, 0x10000374, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x4, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000036c, 8), (const, 0x4, 8) | inferred |
| 103 | 0x5e04f4 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 104 | 0x5e04f4 | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5e04f4 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x8, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (const, 0x8, 8) | inferred |
| 106 | 0x5e04f4 | *((unique, 0x1000038c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038c, 8), (const, 0x0, 4) | exact |
| 107 | 0x5e04f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 108 | 0x5e04f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 109 | 0x5e04fc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 110 | 0x5e04fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 111 | 0x5e0500 | *((unique, 0x100003a4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a4, 8), (const, 0x0, 4) | exact |
| 112 | 0x5e0500 | *((unique, 0x10000424, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 8) | exact |
| 113 | 0x5e0500 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 114 | 0x5e0500 | (unique, 0x10000284, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5e0500 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000284, 8), (const, 0x8, 8) | inferred |
| 116 | 0x5e0500 | (unique, 0x10000394, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x10000394, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 117 | 0x5e0500 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5e0500 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5e0500 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 120 | 0x5e0500 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5e0500 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x4, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100003b4, 8), (const, 0x4, 8) | inferred |
| 122 | 0x5e0500 | *((unique, 0x100003bc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003bc, 8), (const, 0x0, 4) | exact |
| 123 | 0x5e0500 | (unique, 0x10000424, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000424, 8) | (unique, 0x74100, 8) | inferred |
| 124 | 0x5e0504 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 125 | 0x5e0504 | *((unique, 0x100003c4, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c4, 8), (const, 0x3f800000, 4) | exact |
| 126 | 0x5e0504 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 127 | 0x5e0504 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 128 | 0x5e0504 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 129 | 0x5e0504 | *((unique, 0x100003cc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cc, 8), (const, 0x0, 4) | exact |
| 130 | 0x5e0508 | *((unique, 0xc200, 8)) = (unique, 0x1000042c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000042c, 8) | exact |
| 131 | 0x5e0508 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5e0508 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e4, 8), (const, 0x28, 8) | inferred |
| 133 | 0x5e0508 | (unique, 0x1000042c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000042c, 8) | (register, 0x4040, 8) | inferred |
| 134 | 0x5e050c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 135 | 0x5e050c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 136 | 0x5e0518 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5e044c\n0x5e0518"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e044c | 0x5e0518 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5e044c\n0x5e051b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e044c | 0x5e051b | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328300, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x1000029c, 8) |
| call_arg | callee: (ram, 0x31aa50, 8) |
| call_arg | callee: (ram, 0x32e580, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000004c, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x100002d4, 8) |
| global_write | addr: (unique, 0x100002e4, 8) |
| global_write | addr: (unique, 0x100002dc, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002f4, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x10000314, 8) |
| global_write | addr: (unique, 0x10000344, 8) |
| global_write | addr: (unique, 0x1000032c, 8) |
| global_write | addr: (unique, 0x1000035c, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0x1000040c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000414, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |

## Call Graph

```mermaid
flowchart LR
    CPhysical["CPhysical"]
    CPhysical_caller["CPhysical"]
    CPhysical_caller --> CPhysical
    CPhysical_caller["CPhysical"]
    CPhysical_caller --> CPhysical
    CEntity_callee["CEntity"]
    CPhysical -->|"call"| CEntity_callee
    AllocateStaticMatrix_callee["AllocateStaticMatrix"]
    CPhysical -->|"call"| AllocateStaticMatrix_callee
    SetUnity_callee["SetUnity"]
    CPhysical -->|"call"| SetUnity_callee
    memset_callee["memset"]
    CPhysical -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPhysical` | `CPhysical` | `0x327610` |
| `CPhysical` | `CPhysical` | `0x32c1c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEntity` | `CEntity` | `0x328300` | `0x5e045c` | No | Yes | CEntity |
| `AllocateStaticMatrix` | `CPlaceable` | `0x31aa50` | `0x5e0478` | No | Yes | AllocateStaticMatrix |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x5e0480` | No | Yes | SetUnity |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5e04a8` | No | Yes | memset |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944bb8` | — | — | DATA | No | Yes |
| `0x947190` | — | — | DATA | No | Yes |
| `0x32761c` | CPhysical::CPhysical | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x32c1cc` | CPhysical::CPhysical | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878d58` | — | — | INDIRECTION | No | Yes |
| `0x8d15e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPhysical::CPhysical | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
