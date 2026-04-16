# Function: `DettachAutoAttachedEntity`

> **Qualified Name:** `CPhysical::DettachAutoAttachedEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb070` |
| **Signature** | `void DettachAutoAttachedEntity(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x5eb070` .. `0x5eb143` |

## Function Metadata

**Comment:**

Physical.cpp:5718
DWARF DIE: a31890
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DettachAutoAttachedEntity(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb070
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void DettachAutoAttachedEntity(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: CPhysical * | CPhysical
 * TYPE: CEntity * | CEntity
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:5718
   DWARF DIE: a31890
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DettachAutoAttachedEntity(CPhysical * this) */

void __thiscall CPhysical::DettachAutoAttachedEntity(CPhysical *this)

{
  CPhysicalFlags CVar1;
  CPhysicalFlags CVar2;
  CEntityInfo CVar3;
  RwReal RVar4;
  RwReal RVar5;
  CEntity *pCVar6;
  undefined8 uVar7;
  
  (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(this,0);
                    /* Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
  CVar2 = this->m_nPhysicalFlags;
  this->m_nNoOfStaticFrames = '\0';
  CVar1 = (CPhysicalFlags)((uint)CVar2 & 0xfdffffff);
  this->m_nPhysicalFlags = CVar1;
  if (((uint)CVar2 >> 2 & 1) == 0) {
    pCVar6 = this->m_pAttachToEntity;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((byte)pCVar6->m_info & 7) == 2) {
      (this->m_vecMoveSpeed).super_RwV3d.z =
           pCVar6[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
      RVar4 = pCVar6[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
      (this->m_vecMoveSpeed).super_RwV3d.x =
           pCVar6[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
      (this->m_vecMoveSpeed).super_RwV3d.y = RVar4;
      (this->m_vecTurnSpeed).super_RwV3d.z =
           *(RwReal *)((long)&pCVar6[1].super_CPlaceable.m_pMat + 4);
      uVar7 = *(undefined8 *)&pCVar6[1].super_CPlaceable.m_transform.m_heading;
      (this->m_vecTurnSpeed).super_RwV3d.x = (RwReal)(int)uVar7;
      (this->m_vecTurnSpeed).super_RwV3d.y = (RwReal)(int)((ulong)uVar7 >> 0x20);
    }
  }
  else {
    (this->m_vecTurnSpeed).super_RwV3d.y = 0.0;
    (this->m_vecTurnSpeed).super_RwV3d.z = 0.0;
    (this->m_vecMoveSpeed).super_RwV3d.z = 0.0;
    (this->m_vecTurnSpeed).super_RwV3d.x = 0.0;
    RVar4 = (this->m_vecTurnSpeed).super_RwV3d.x;
    RVar5 = (this->m_vecTurnSpeed).super_RwV3d.y;
    this->m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar1 | 8);
    (this->m_vecMoveSpeed).super_RwV3d.x = RVar4;
    (this->m_vecMoveSpeed).super_RwV3d.y = RVar5;
  }
  *(undefined8 *)&(this->m_AttachQuat).imag.z = 0;
  this->m_pNOCollisionVehicle = (CEntity *)0x0;
  this->m_pAttachToEntity = (CEntity *)0x0;
  (this->m_vecAttachPosnOffset).super_RwV3d.x = 0.0;
  (this->m_vecAttachPosnOffset).super_RwV3d.y = 0.0;
  (this->m_vecAttachPosnOffset).super_RwV3d.z = 0.0;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
  CVar3 = (this->super_CEntity).m_info;
  (this->m_AttachQuat).imag.x = 0.0;
  (this->m_AttachQuat).imag.y = 0.0;
  if (((byte)CVar3 & 7) == 4) {
    this->m_fElasticity = *(float *)(*(long *)&this[1].super_CEntity.m_nFlags.bdummy + 0xc);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 1 | `0x5eb080` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5eb080` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5eb080` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5eb088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5eb088` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5eb08c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x5eb090` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5eb090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5eb094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x5eb094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5eb098` | **INT_AND** | `(unique, 0x100004b7, 4)` | `(unique, 0x100004b3, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 12 | `0x5eb098` | **CAST** | `(unique, 0x100004b3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 13 | `0x5eb098` | **CAST** | `(unique, 0x24300, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| 14 | `0x5eb09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 15 | `0x5eb09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5eb0a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100004bb, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x5eb0a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x5eb0a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x5eb0a0` | **CBRANCH** | `` | `(ram, 0x5eb0e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5eb0a0` | **CAST** | `(unique, 0x100004bb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 21 | `0x5eb0a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5eb0a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5eb0a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x5eb0a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5eb0ac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100004c7, 1), (const, 0x7, 1)` | Bitwise AND |
| 26 | `0x5eb0ac` | **CAST** | `(unique, 0x100004c7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 27 | `0x5eb0b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 28 | `0x5eb0b8` | **CBRANCH** | `` | `(ram, 0x5eb100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5eb0bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x5eb0bc` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5eb0bc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5eb0bc` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5eb0bc` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5eb0bc` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5eb0bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5eb0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x5eb0c0` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5eb0c0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5eb0c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5eb0c4` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5eb0c4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5eb0c4` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5eb0c4` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5eb0c4` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5eb0c4` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5eb0c4` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5eb0c4` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5eb0c4` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5eb0c4` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5eb0c4` | **LOAD** | `(unique, 0x1000034b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000323, 8)` | Load value from memory address |
| 51 | `0x5eb0c4` | **LOAD** | `(unique, 0x1000034f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000343, 8)` | Load value from memory address |
| 52 | `0x5eb0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000363, 8), (unique, 0x1000034b, 4)` | Store value to memory address |
| 53 | `0x5eb0c8` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5eb0c8` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5eb0c8` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5eb0c8` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5eb0c8` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5eb0c8` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5eb0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8), (unique, 0x1000034f, 4)` | Store value to memory address |
| 60 | `0x5eb0cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x5eb0cc` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5eb0cc` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5eb0cc` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100000a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5eb0cc` | **INT_ADD** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c8, 8), (const, 0x4, 8)` | Integer addition |
| 65 | `0x5eb0cc` | **CAST** | `(unique, 0x100004c8, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 66 | `0x5eb0cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004d0, 8)` | Type cast without changing bit representation |
| 67 | `0x5eb0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 68 | `0x5eb0d0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5eb0d0` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5eb0d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5eb0d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8)` | Load value from memory address |
| 72 | `0x5eb0d4` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5eb0d4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5eb0d4` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5eb0d4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000021b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5eb0d4` | **CAST** | `(unique, 0x100004d8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 77 | `0x5eb0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000393, 8), (unique, 0x100004e8, 4)` | Store value to memory address |
| 78 | `0x5eb0d8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x5eb0d8` | **SUBPIECE** | `(register, 0x404c, 4)` | `(unique, 0x100003b3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x5eb0d8` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5eb0d8` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5eb0d8` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5eb0d8` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5eb0d8` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5eb0d8` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100003a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5eb0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8), (unique, 0x100004ec, 4)` | Store value to memory address |
| 87 | `0x5eb0d8` | **INT_RIGHT** | `(unique, 0x100003b3, 8)` | `(unique, 0x100004e0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x5eb0d8` | **CAST** | `(unique, 0x100004e0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 89 | `0x5eb0d8` | **CAST** | `(unique, 0x100004e8, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 90 | `0x5eb0d8` | **CAST** | `(unique, 0x100004ec, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 91 | `0x5eb0dc` | **BRANCH** | `` | `(ram, 0x5eb100, 1)` | Unconditional jump to target address |
| 92 | `0x5eb0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x5eb0e4` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5eb0e4` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5eb0e4` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5eb0e4` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5eb0e4` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5eb0e4` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5eb0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x5eb0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x5eb0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x5eb0e8` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5eb0e8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5eb0e8` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5eb0e8` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5eb0e8` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5eb0e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5eb0ec` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5eb0ec` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5eb0ec` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5eb0ec` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5eb0ec` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5eb0ec` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5eb0ec` | **LOAD** | `(unique, 0x1000041b, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8)` | Load value from memory address |
| 115 | `0x5eb0ec` | **LOAD** | `(unique, 0x1000041f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 116 | `0x5eb0f0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100004bf, 4), (const, 0x8, 4)` | Bitwise OR |
| 117 | `0x5eb0f0` | **CAST** | `(unique, 0x100004bf, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 118 | `0x5eb0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004c3, 4)` | Store value to memory address |
| 119 | `0x5eb0f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5eb0f4` | **CAST** | `(unique, 0x100004c3, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 121 | `0x5eb0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000433, 8), (unique, 0x1000041b, 4)` | Store value to memory address |
| 122 | `0x5eb0fc` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5eb0fc` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5eb0fc` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5eb0fc` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5eb0fc` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5eb0fc` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5eb0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8), (unique, 0x1000041f, 4)` | Store value to memory address |
| 129 | `0x5eb100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f0, 8), (const, 0x0, 8)` | Store value to memory address |
| 130 | `0x5eb100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x5eb100` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5eb100` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5eb100` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5eb100` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5eb100` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000253, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5eb100` | **CAST** | `(unique, 0x100004f0, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 137 | `0x5eb104` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 138 | `0x5eb10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x5eb10c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5eb10c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5eb10c` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5eb110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000463, 8), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x5eb110` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5eb110` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5eb110` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5eb110` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5eb110` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5eb110` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5eb110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x5eb114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x5eb114` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5eb114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000183, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5eb118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000493, 8), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x5eb118` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5eb118` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5eb118` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5eb118` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5eb118` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5eb118` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5eb118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8), (const, 0x0, 4)` | Store value to memory address |
| 161 | `0x5eb11c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100004f8, 1), (const, 0x7, 1)` | Bitwise AND |
| 162 | `0x5eb11c` | **CAST** | `(unique, 0x100004f8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 163 | `0x5eb120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 164 | `0x5eb124` | **CBRANCH** | `` | `(ram, 0x5eb138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x5eb128` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x5eb128` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5eb128` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x100001ab, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5eb128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000283, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5eb12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f9, 8)` | Load value from memory address |
| 170 | `0x5eb12c` | **CAST** | `(unique, 0x100004f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 171 | `0x5eb130` | **INT_ADD** | `(unique, 0x10000501, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 172 | `0x5eb130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x5eb130` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000501, 8)` | Type cast without changing bit representation |
| 174 | `0x5eb134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 175 | `0x5eb134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5eb140` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (register, 0x4048, 8) | ? | — | 83 | 451 | 368 |
| RVar4 | (unique, 0x1000034f, 4) | ? | — | 388 | 395 | 7 |
| RVar4 | (unique, 0x1000041b, 4) | ? | — | 183 | 419 | 236 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 113 | 455 | 342 |
| this | (register, 0x4000, 8) | ? | — | 25 | 438 | 413 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 43 | 306 | 263 |
| RVar5 | (unique, 0x1000041f, 4) | ? | — | 420 | 427 | 7 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 27 | 444 | 417 |
| CVar1 | (unique, 0x24300, 4) | ? | — | 36 | 445 | 409 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 55

## Decompiler AST

Nodes: 362 | Edges: 361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb070 | — |
| block_1 | BlockNode | B1 | 0x5eb0e0 | — |
| block_2 | BlockNode | B2 | 0x5eb0a4 | — |
| block_3 | BlockNode | B3 | 0x5eb0bc | — |
| block_4 | BlockNode | B4 | 0x5eb100 | — |
| block_5 | BlockNode | B5 | 0x5eb128 | — |
| block_6 | BlockNode | B6 | 0x5eb138 | — |
| stmt_0 | StmtNode | load | 0x5eb080 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000293, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5eb080 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5eb080 | 2 |
| expr_5 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5eb080 | 3 |
| expr_7 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5eb088 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5eb088 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5eb08c | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5eb090 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5eb090 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5eb094 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5eb094 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb098 | 11 |
| expr_23 | ExprNode | (unique, 0x100004b7, 4) (unique, 0x100004b3, 4), (const, 0xfdffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5eb098 | 12 |
| expr_25 | ExprNode | (unique, 0x100004b3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5eb098 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (unique, 0x100004b7, 4) | — | — |
| stmt_28 | StmtNode | store | 0x5eb09c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eb09c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5eb0a0 | 16 |
| expr_33 | ExprNode | (unique, 0x30900, 4) (unique, 0x100004bb, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eb0a0 | 17 |
| expr_35 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5eb0a0 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5eb0a0 | 19 |
| expr_39 | ExprNode | None (ram, 0x5eb0e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5eb0a0 | 20 |
| expr_41 | ExprNode | (unique, 0x100004bb, 4) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x5eb0a4 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5eb0a4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5eb0a8 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eb0a8 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5eb0ac | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 1) (unique, 0x100004c7, 1), (const, 0x7, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5eb0ac | 26 |
| expr_53 | ExprNode | (unique, 0x100004c7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5eb0b0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x5eb0b8 | 28 |
| expr_57 | ExprNode | None (ram, 0x5eb100, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5eb0bc | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5eb0bc | 30 |
| expr_61 | ExprNode | (unique, 0x10000043, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5eb0bc | 31 |
| expr_63 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5eb0bc | 32 |
| expr_65 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5eb0bc | 33 |
| expr_67 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5eb0bc | 34 |
| expr_69 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5eb0bc | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f3, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5eb0c0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5eb0c0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5eb0c0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5eb0c0 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5eb0c4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5eb0c4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5eb0c4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5eb0c4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5eb0c4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5eb0c4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5eb0c4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5eb0c4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5eb0c4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5eb0c4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000033b, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5eb0c4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000034b, 4) (const, 0x1b1, 4), (unique, 0x10000323, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5eb0c4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000034f, 4) (const, 0x1b1, 4), (unique, 0x10000343, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5eb0c8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000363, 8), (unique, 0x1000034b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5eb0c8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5eb0c8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5eb0c8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5eb0c8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5eb0c8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5eb0c8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x5eb0c8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037b, 8), (unique, 0x1000034f, 4) | — | — |
| stmt_120 | StmtNode | load | 0x5eb0cc | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5eb0cc | 61 |
| expr_123 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5eb0cc | 62 |
| expr_125 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5eb0cc | 63 |
| expr_127 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100000a3, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5eb0cc | 64 |
| expr_129 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100004c8, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5eb0cc | 65 |
| expr_131 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5eb0cc | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d0, 8) | — | — |
| stmt_134 | StmtNode | store | 0x5eb0d0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5eb0d0 | 68 |
| expr_137 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5eb0d0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5eb0d0 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5eb0d4 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100004d8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5eb0d4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5eb0d4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5eb0d4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5eb0d4 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000021b, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5eb0d4 | 76 |
| expr_153 | ExprNode | (unique, 0x100004d8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | store | 0x5eb0d8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000393, 8), (unique, 0x100004e8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5eb0d8 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5eb0d8 | 79 |
| expr_159 | ExprNode | (register, 0x404c, 4) (unique, 0x100003b3, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5eb0d8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5eb0d8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5eb0d8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5eb0d8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5eb0d8 | 84 |
| expr_169 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5eb0d8 | 85 |
| expr_171 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100003a3, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | store | 0x5eb0d8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ab, 8), (unique, 0x100004ec, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5eb0d8 | 87 |
| expr_175 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100004e0, 8), (const, 0x20, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5eb0d8 | 88 |
| expr_177 | ExprNode | (unique, 0x100004e0, 8) (register, 0x4048, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5eb0d8 | 89 |
| expr_179 | ExprNode | (unique, 0x100004e8, 4) (register, 0x4048, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5eb0d8 | 90 |
| expr_181 | ExprNode | (unique, 0x100004ec, 4) (register, 0x404c, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x5eb0dc | 91 |
| expr_183 | ExprNode | None (ram, 0x5eb100, 1) | — | — |
| stmt_184 | StmtNode | store | 0x5eb0e4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5eb0e4 | 93 |
| expr_187 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5eb0e4 | 94 |
| expr_189 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5eb0e4 | 95 |
| expr_191 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003c3, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5eb0e4 | 96 |
| expr_193 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5eb0e4 | 97 |
| expr_195 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5eb0e4 | 98 |
| expr_197 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | store | 0x5eb0e4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | store | 0x5eb0e8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | store | 0x5eb0e8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5eb0e8 | 102 |
| expr_205 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5eb0e8 | 103 |
| expr_207 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5eb0e8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000113, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5eb0e8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5eb0e8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5eb0e8 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000243, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5eb0ec | 108 |
| expr_217 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5eb0ec | 109 |
| expr_219 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100003eb, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5eb0ec | 110 |
| expr_221 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5eb0ec | 111 |
| expr_223 | ExprNode | (unique, 0x10000403, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5eb0ec | 112 |
| expr_225 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5eb0ec | 113 |
| expr_227 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | load | 0x5eb0ec | 114 |
| expr_229 | ExprNode | (unique, 0x1000041b, 4) (const, 0x1b1, 4), (unique, 0x100003fb, 8) | — | — |
| stmt_230 | StmtNode | load | 0x5eb0ec | 115 |
| expr_231 | ExprNode | (unique, 0x1000041f, 4) (const, 0x1b1, 4), (unique, 0x10000413, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5eb0f0 | 116 |
| expr_233 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100004bf, 4), (const, 0x8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5eb0f0 | 117 |
| expr_235 | ExprNode | (unique, 0x100004bf, 4) (unique, 0x24300, 4) | — | — |
| stmt_236 | StmtNode | store | 0x5eb0f4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004c3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5eb0f4 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5eb0f4 | 120 |
| expr_241 | ExprNode | (unique, 0x100004c3, 4) (unique, 0x59b00, 4) | — | — |
| stmt_242 | StmtNode | store | 0x5eb0fc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000433, 8), (unique, 0x1000041b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5eb0fc | 122 |
| expr_245 | ExprNode | (unique, 0x10000423, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5eb0fc | 123 |
| expr_247 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5eb0fc | 124 |
| expr_249 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5eb0fc | 125 |
| expr_251 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5eb0fc | 126 |
| expr_253 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5eb0fc | 127 |
| expr_255 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000443, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | store | 0x5eb0fc | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044b, 8), (unique, 0x1000041f, 4) | — | — |
| stmt_258 | StmtNode | store | 0x5eb100 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f0, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | store | 0x5eb100 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5eb100 | 131 |
| expr_263 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5eb100 | 132 |
| expr_265 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5eb100 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5eb100 | 134 |
| expr_269 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5eb100 | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000253, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5eb100 | 136 |
| expr_273 | ExprNode | (unique, 0x100004f0, 8) (unique, 0xef00, 8) | — | — |
| stmt_274 | StmtNode | store | 0x5eb104 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | store | 0x5eb10c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5eb10c | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5eb10c | 140 |
| expr_281 | ExprNode | (unique, 0x1000017b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5eb10c | 141 |
| expr_283 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | store | 0x5eb110 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000463, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5eb110 | 143 |
| expr_287 | ExprNode | (unique, 0x10000453, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5eb110 | 144 |
| expr_289 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x10000453, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5eb110 | 145 |
| expr_291 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000045b, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5eb110 | 146 |
| expr_293 | ExprNode | (unique, 0x1000046b, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5eb110 | 147 |
| expr_295 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000046b, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5eb110 | 148 |
| expr_297 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | store | 0x5eb110 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047b, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | load | 0x5eb114 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5eb114 | 151 |
| expr_303 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5eb114 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000183, 8), (const, 0x5a, 8) | — | — |
| stmt_306 | StmtNode | store | 0x5eb118 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000493, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5eb118 | 154 |
| expr_309 | ExprNode | (unique, 0x10000483, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5eb118 | 155 |
| expr_311 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5eb118 | 156 |
| expr_313 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000048b, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5eb118 | 157 |
| expr_315 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5eb118 | 158 |
| expr_317 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000049b, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5eb118 | 159 |
| expr_319 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100004a3, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | store | 0x5eb118 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ab, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5eb11c | 161 |
| expr_323 | ExprNode | (unique, 0x24300, 1) (unique, 0x100004f8, 1), (const, 0x7, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x5eb11c | 162 |
| expr_325 | ExprNode | (unique, 0x100004f8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5eb120 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x5eb124 | 164 |
| expr_329 | ExprNode | None (ram, 0x5eb138, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5eb128 | 165 |
| expr_331 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_332 | StmtNode | assignment | 0x5eb128 | 166 |
| expr_333 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5eb128 | 167 |
| expr_335 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100001ab, 8), (const, 0x28, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5eb128 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000283, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | load | 0x5eb12c | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004f9, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5eb12c | 170 |
| expr_341 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5eb130 | 171 |
| expr_343 | ExprNode | (unique, 0x10000501, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_344 | StmtNode | load | 0x5eb130 | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5eb130 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000501, 8) | — | — |
| stmt_348 | StmtNode | store | 0x5eb134 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5eb134 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_352 | StmtNode | return | 0x5eb140 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 1 | 0x5eb080 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5eb080 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5eb080 | (unique, 0x10000293, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5eb088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5eb088 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5eb08c | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5eb090 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5eb090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 9 | 0x5eb094 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x5eb094 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 11 | 0x5eb098 | (unique, 0x100004b7, 4) = int_and((unique, 0x100004b3, 4), (const, 0xfdffffff, 4)) | (unique, 0x100004b7, 4) | (unique, 0x100004b3, 4), (const, 0xfdffffff, 4) | inferred |
| 12 | 0x5eb098 | (unique, 0x100004b3, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004b3, 4) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x5eb098 | (unique, 0x24300, 4) = cast((unique, 0x100004b7, 4)) | (unique, 0x24300, 4) | (unique, 0x100004b7, 4) | inferred |
| 14 | 0x5eb09c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 15 | 0x5eb09c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 16 | 0x5eb0a0 | (unique, 0x30900, 4) = int_right((unique, 0x100004bb, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x100004bb, 4), (const, 0x2, 4) | inferred |
| 17 | 0x5eb0a0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 18 | 0x5eb0a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x5eb0a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5eb0e0, 1) |  | (ram, 0x5eb0e0, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x5eb0a0 | (unique, 0x100004bb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004bb, 4) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x5eb0a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5eb0a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 23 | 0x5eb0a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x5eb0a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5a, 8) | inferred |
| 25 | 0x5eb0ac | (unique, 0x24300, 1) = int_and((unique, 0x100004c7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100004c7, 1), (const, 0x7, 1) | inferred |
| 26 | 0x5eb0ac | (unique, 0x100004c7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004c7, 1) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x5eb0b0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 28 | 0x5eb0b8 | if ((register, 0x108, 1)) goto (ram, 0x5eb100, 1) |  | (ram, 0x5eb100, 1), (register, 0x108, 1) | inferred |
| 29 | 0x5eb0bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x5eb0bc | (unique, 0x10000043, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000043, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 31 | 0x5eb0bc | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5eb0bc | (unique, 0x100001cb, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x8, 8)) | (unique, 0x100001cb, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 33 | 0x5eb0bc | (unique, 0x1000029b, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5eb0bc | (unique, 0x100002f3, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5eb0bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f3, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5eb0c0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x5eb0c0 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 38 | 0x5eb0c0 | (unique, 0x100001db, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5eb0c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 40 | 0x5eb0c4 | (unique, 0x1000006b, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000006b, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 41 | 0x5eb0c4 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5eb0c4 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5eb0c4 | (unique, 0x10000313, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5eb0c4 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5eb0c4 | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5eb0c4 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5eb0c4 | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5eb0c4 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5eb0c4 | (unique, 0x10000343, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x4, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000033b, 8), (const, 0x4, 8) | inferred |
| 50 | 0x5eb0c4 | (unique, 0x1000034b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000034b, 4) | (const, 0x1b1, 4), (unique, 0x10000323, 8) | exact |
| 51 | 0x5eb0c4 | (unique, 0x1000034f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000034f, 4) | (const, 0x1b1, 4), (unique, 0x10000343, 8) | exact |
| 52 | 0x5eb0c8 | *((unique, 0x10000363, 8)) = (unique, 0x1000034b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000363, 8), (unique, 0x1000034b, 4) | exact |
| 53 | 0x5eb0c8 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 54 | 0x5eb0c8 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5eb0c8 | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5eb0c8 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 57 | 0x5eb0c8 | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5eb0c8 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x4, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x4, 8) | inferred |
| 59 | 0x5eb0c8 | *((unique, 0x1000037b, 8)) = (unique, 0x1000034f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037b, 8), (unique, 0x1000034f, 4) | exact |
| 60 | 0x5eb0cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x5eb0cc | (unique, 0x1000009b, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000009b, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 62 | 0x5eb0cc | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5eb0cc | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x18, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100000a3, 8), (const, 0x18, 8) | inferred |
| 64 | 0x5eb0cc | (unique, 0x100004d0, 8) = (unique, 0x100004c8, 8) + (const, 0x4, 8) | (unique, 0x100004d0, 8) | (unique, 0x100004c8, 8), (const, 0x4, 8) | exact |
| 65 | 0x5eb0cc | (unique, 0x100004c8, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100001fb, 8) | inferred |
| 66 | 0x5eb0cc | (unique, 0xc000, 8) = cast((unique, 0x100004d0, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d0, 8) | inferred |
| 67 | 0x5eb0d0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 68 | 0x5eb0d0 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 69 | 0x5eb0d0 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5eb0d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 71 | 0x5eb0d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004d8, 8) | exact |
| 72 | 0x5eb0d4 | (unique, 0x100000c3, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000c3, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 73 | 0x5eb0d4 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5eb0d4 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 75 | 0x5eb0d4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000021b, 8), (const, 0xc, 8) | inferred |
| 76 | 0x5eb0d4 | (unique, 0x100004d8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004d8, 8) | (unique, 0xcb00, 8) | inferred |
| 77 | 0x5eb0d8 | *((unique, 0x10000393, 8)) = (unique, 0x100004e8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000393, 8), (unique, 0x100004e8, 4) | exact |
| 78 | 0x5eb0d8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 79 | 0x5eb0d8 | (register, 0x404c, 4) = subpiece((unique, 0x100003b3, 8), (const, 0x0, 4)) | (register, 0x404c, 4) | (unique, 0x100003b3, 8), (const, 0x0, 4) | inferred |
| 80 | 0x5eb0d8 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 81 | 0x5eb0d8 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5eb0d8 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5eb0d8 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 84 | 0x5eb0d8 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5eb0d8 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x4, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100003a3, 8), (const, 0x4, 8) | inferred |
| 86 | 0x5eb0d8 | *((unique, 0x100003ab, 8)) = (unique, 0x100004ec, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ab, 8), (unique, 0x100004ec, 4) | exact |
| 87 | 0x5eb0d8 | (unique, 0x100003b3, 8) = int_right((unique, 0x100004e0, 8), (const, 0x20, 4)) | (unique, 0x100003b3, 8) | (unique, 0x100004e0, 8), (const, 0x20, 4) | inferred |
| 88 | 0x5eb0d8 | (unique, 0x100004e0, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004e0, 8) | (register, 0x4048, 8) | inferred |
| 89 | 0x5eb0d8 | (unique, 0x100004e8, 4) = cast((register, 0x4048, 4)) | (unique, 0x100004e8, 4) | (register, 0x4048, 4) | inferred |
| 90 | 0x5eb0d8 | (unique, 0x100004ec, 4) = cast((register, 0x404c, 4)) | (unique, 0x100004ec, 4) | (register, 0x404c, 4) | inferred |
| 91 | 0x5eb0dc | branch((ram, 0x5eb100, 1)) |  | (ram, 0x5eb100, 1) | inferred |
| 92 | 0x5eb0e4 | *((unique, 0x100003cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0x0, 4) | exact |
| 93 | 0x5eb0e4 | (unique, 0x100003bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 94 | 0x5eb0e4 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5eb0e4 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x4, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x4, 8) | inferred |
| 96 | 0x5eb0e4 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 97 | 0x5eb0e4 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5eb0e4 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x8, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x8, 8) | inferred |
| 99 | 0x5eb0e4 | *((unique, 0x100003e3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0x0, 4) | exact |
| 100 | 0x5eb0e8 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 101 | 0x5eb0e8 | *((unique, 0x1000023b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 4) | exact |
| 102 | 0x5eb0e8 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 103 | 0x5eb0e8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 104 | 0x5eb0e8 | (unique, 0x10000113, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5eb0e8 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5eb0e8 | (unique, 0x10000243, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5eb0e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000243, 8), (const, 0x8, 8) | inferred |
| 108 | 0x5eb0ec | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 109 | 0x5eb0ec | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5eb0ec | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5eb0ec | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 112 | 0x5eb0ec | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5eb0ec | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x4, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x4, 8) | inferred |
| 114 | 0x5eb0ec | (unique, 0x1000041b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000041b, 4) | (const, 0x1b1, 4), (unique, 0x100003fb, 8) | exact |
| 115 | 0x5eb0ec | (unique, 0x1000041f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000041f, 4) | (const, 0x1b1, 4), (unique, 0x10000413, 8) | exact |
| 116 | 0x5eb0f0 | (unique, 0x59b00, 4) = int_or((unique, 0x100004bf, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x100004bf, 4), (const, 0x8, 4) | inferred |
| 117 | 0x5eb0f0 | (unique, 0x100004bf, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100004bf, 4) | (unique, 0x24300, 4) | inferred |
| 118 | 0x5eb0f4 | *((unique, 0xc000, 8)) = (unique, 0x100004c3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004c3, 4) | exact |
| 119 | 0x5eb0f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 120 | 0x5eb0f4 | (unique, 0x100004c3, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100004c3, 4) | (unique, 0x59b00, 4) | inferred |
| 121 | 0x5eb0fc | *((unique, 0x10000433, 8)) = (unique, 0x1000041b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000433, 8), (unique, 0x1000041b, 4) | exact |
| 122 | 0x5eb0fc | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 123 | 0x5eb0fc | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5eb0fc | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5eb0fc | (unique, 0x1000043b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 126 | 0x5eb0fc | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5eb0fc | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x4, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x4, 8) | inferred |
| 128 | 0x5eb0fc | *((unique, 0x1000044b, 8)) = (unique, 0x1000041f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044b, 8), (unique, 0x1000041f, 4) | exact |
| 129 | 0x5eb100 | *((unique, 0x100004f0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f0, 8), (const, 0x0, 8) | exact |
| 130 | 0x5eb100 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 131 | 0x5eb100 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 132 | 0x5eb100 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 133 | 0x5eb100 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 134 | 0x5eb100 | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5eb100 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000253, 8), (const, 0x8, 8) | inferred |
| 136 | 0x5eb100 | (unique, 0x100004f0, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100004f0, 8) | (unique, 0xef00, 8) | inferred |
| 137 | 0x5eb104 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 138 | 0x5eb10c | *((unique, 0x10000273, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 4) | exact |
| 139 | 0x5eb10c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 140 | 0x5eb10c | (unique, 0x1000017b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5eb10c | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5eb110 | *((unique, 0x10000463, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000463, 8), (const, 0x0, 4) | exact |
| 143 | 0x5eb110 | (unique, 0x10000453, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x10000453, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 144 | 0x5eb110 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5eb110 | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x4, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x4, 8) | inferred |
| 146 | 0x5eb110 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 147 | 0x5eb110 | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5eb110 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x8, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x8, 8) | inferred |
| 149 | 0x5eb110 | *((unique, 0x1000047b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047b, 8), (const, 0x0, 4) | exact |
| 150 | 0x5eb114 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x5eb114 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5eb114 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000183, 8), (const, 0x5a, 8) | inferred |
| 153 | 0x5eb118 | *((unique, 0x10000493, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000493, 8), (const, 0x0, 4) | exact |
| 154 | 0x5eb118 | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 155 | 0x5eb118 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5eb118 | (unique, 0x10000493, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5eb118 | (unique, 0x1000049b, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 158 | 0x5eb118 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5eb118 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x4, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (const, 0x4, 8) | inferred |
| 160 | 0x5eb118 | *((unique, 0x100004ab, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ab, 8), (const, 0x0, 4) | exact |
| 161 | 0x5eb11c | (unique, 0x24300, 1) = int_and((unique, 0x100004f8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100004f8, 1), (const, 0x7, 1) | inferred |
| 162 | 0x5eb11c | (unique, 0x100004f8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004f8, 1) | (unique, 0x4a100, 1) | inferred |
| 163 | 0x5eb120 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 164 | 0x5eb124 | if ((register, 0x108, 1)) goto (ram, 0x5eb138, 1) |  | (ram, 0x5eb138, 1), (register, 0x108, 1) | inferred |
| 165 | 0x5eb128 | (unique, 0x100001a3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 166 | 0x5eb128 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5eb128 | (unique, 0x10000283, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x28, 8)) | (unique, 0x10000283, 8) | (unique, 0x100001ab, 8), (const, 0x28, 8) | inferred |
| 168 | 0x5eb128 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000283, 8), (const, 0x4, 8) | inferred |
| 169 | 0x5eb12c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004f9, 8) | exact |
| 170 | 0x5eb12c | (unique, 0x100004f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f9, 8) | (unique, 0x23700, 8) | inferred |
| 171 | 0x5eb130 | (unique, 0x10000501, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x10000501, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 172 | 0x5eb130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x5eb130 | (unique, 0xc000, 8) = cast((unique, 0x10000501, 8)) | (unique, 0xc000, 8) | (unique, 0x10000501, 8) | inferred |
| 174 | 0x5eb134 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 175 | 0x5eb134 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 176 | 0x5eb140 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb070\n0x5eb0a0"]
    BB1["Block 1\n0x5eb0e0\n0x5eb0fc"]
    BB2["Block 2\n0x5eb0a4\n0x5eb0b8"]
    BB3["Block 3\n0x5eb0bc\n0x5eb0dc"]
    BB4["Block 4\n0x5eb100\n0x5eb124"]
    BB5["Block 5\n0x5eb128\n0x5eb134"]
    BB6["Block 6\n0x5eb138\n0x5eb140"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb070 | 0x5eb0a0 | 0 | 2 |
| 1 | 0x5eb0e0 | 0x5eb0fc | 1 | 1 |
| 2 | 0x5eb0a4 | 0x5eb0b8 | 1 | 2 |
| 3 | 0x5eb0bc | 0x5eb0dc | 1 | 1 |
| 4 | 0x5eb100 | 0x5eb124 | 3 | 2 |
| 5 | 0x5eb128 | 0x5eb134 | 1 | 1 |
| 6 | 0x5eb138 | 0x5eb140 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb070\n0x5eb0a3"]
    BB1["Block 1\n0x5eb0a4\n0x5eb0bb"]
    BB2["Block 2\n0x5eb0bc\n0x5eb0df"]
    BB3["Block 3\n0x5eb0e0\n0x5eb0ff"]
    BB4["Block 4\n0x5eb100\n0x5eb127"]
    BB5["Block 5\n0x5eb128\n0x5eb137"]
    BB6["Block 6\n0x5eb138\n0x5eb143"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb070 | 0x5eb0a3 | 13 |
| 1 | 0x5eb0a4 | 0x5eb0bb | 6 |
| 2 | 0x5eb0bc | 0x5eb0df | 9 |
| 3 | 0x5eb0e0 | 0x5eb0ff | 8 |
| 4 | 0x5eb100 | 0x5eb127 | 10 |
| 5 | 0x5eb128 | 0x5eb137 | 4 |
| 6 | 0x5eb138 | 0x5eb143 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000363, 8) |
| global_write | addr: (unique, 0x1000037b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000393, 8) |
| global_write | addr: (unique, 0x100003ab, 8) |
| global_write | addr: (unique, 0x100003cb, 8) |
| global_write | addr: (unique, 0x100003e3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000433, 8) |
| global_write | addr: (unique, 0x1000044b, 8) |
| global_write | addr: (unique, 0x100004f0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000273, 8) |
| global_write | addr: (unique, 0x10000463, 8) |
| global_write | addr: (unique, 0x1000047b, 8) |
| global_write | addr: (unique, 0x10000493, 8) |
| global_write | addr: (unique, 0x100004ab, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DettachAutoAttachedEntity["DettachAutoAttachedEntity"]
    None_callee[""]
    DettachAutoAttachedEntity --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5eb08c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878f18` | — | — | INDIRECTION | No | Yes |
| `0x8d1f28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPhysical::DettachAutoAttachedEntity | CPhysical | WRITE | Yes | Yes |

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
