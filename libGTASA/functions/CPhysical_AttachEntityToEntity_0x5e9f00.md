# Function: `AttachEntityToEntity`

> **Qualified Name:** `CPhysical::AttachEntityToEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e9f00` |
| **Signature** | `CEntity * AttachEntityToEntity(CPhysical * this, CEntity * pEnt, CVector vecPos, CVector vecTilt)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x5e9f00` .. `0x5ea027` |

## Function Metadata

**Comment:**

Physical.cpp:5538
DWARF DIE: a31164
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * AttachEntityToEntity(CPhysical * this, CEntity * pEnt, CVector vecPos, CVector vecTilt)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e9f00
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: CEntity * AttachEntityToEntity(CPhysical * this, CEntity * pEnt, CVector vecPos, CVector vecTilt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: PositionAttachedEntity @ 0x5ea028 | CPhysical
 * TYPE: CEntity * | CEntity
 * TYPE: CPhysical * | CPhysical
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
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:5538
   DWARF DIE: a31164
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * AttachEntityToEntity(CPhysical * this, CEntity * pEnt,
   CVector vecPos, CVector vecTilt) */

CEntity * __thiscall
CPhysical::AttachEntityToEntity(CPhysical *this,CEntity *pEnt,CVector vecPos,CVector vecTilt)

{
  CSimpleTransform *pCVar1;
  CPhysicalFlags CVar2;
  RwReal RVar3;
  CMatrix *pCVar4;
  CEntity *pCVar5;
  
  if (pEnt != (CEntity *)0x0) {
    this->m_pAttachToEntity = pEnt;
    CEntity::RegisterReference(pEnt,&this->m_pAttachToEntity);
    CVar2 = this->m_nPhysicalFlags;
    (this->m_vecAttachPosnOffset).super_RwV3d.x = vecPos.super_RwV3d.x;
    (this->m_vecAttachPosnOffset).super_RwV3d.y = vecPos.super_RwV3d.y;
    (this->m_vecAttachPosnOffset).super_RwV3d.z = vecPos.super_RwV3d.z;
    if (((uint)CVar2 >> 6 & 1) == 0) {
      (this->m_vecAttachTiltOffset).super_RwV3d.x = vecTilt.super_RwV3d.x;
      (this->m_vecAttachTiltOffset).super_RwV3d.y = vecTilt.super_RwV3d.y;
      (this->m_vecAttachTiltOffset).super_RwV3d.z = vecTilt.super_RwV3d.z;
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (this->super_CEntity).super_CPlaceable.m_pMat;
      pCVar1 = &(this->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
      (this->m_vecAttachTiltOffset).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
      RVar3 = (pCVar1->m_translate).super_RwV3d.y;
      (this->m_vecAttachTiltOffset).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
      (this->m_vecAttachTiltOffset).super_RwV3d.y = RVar3;
    }
    pCVar5 = this->m_pAttachToEntity;
    (this->m_AttachQuat).imag.x = 0.0;
    (this->m_AttachQuat).imag.y = 0.0;
    *(undefined8 *)&(this->m_AttachQuat).imag.z = 0;
    this->m_pNOCollisionVehicle = pCVar5;
    if (((uint)CVar2 >> 2 & 1) == 0) {
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((((byte)(((byte)pEnt->m_info & 7) - 2) < 3) &&
           ((*(byte *)((long)&pEnt[1].super_CPlaceable._vptr_CPlaceable + 4) >> 2 & 1) != 0)) &&
          (((uint)CVar2 >> 6 & 1) == 0)) && (((byte)(this->super_CEntity).m_info & 7) == 4)) {
        this->m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 | 4);
        this->m_fMass = 99999.9;
        this->m_fTurnMass = 99999.9;
      }
    }
    else {
      this->m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 & 0xfffffff7);
    }
    PositionAttachedEntity(this);
  }
  return pEnt;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e9f00` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5e9f00` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5e9f00` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5e9f00` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x5e9f00` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x5e9f00` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x5e9f38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x5e9f38` | **CBRANCH** | `` | `(ram, 0x5ea00c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5e9f3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e9f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x5e9f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5e9f48` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x5e9f4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x5e9f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e9f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x5e9f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e9f50` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e9f50` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e9f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 19 | `0x5e9f54` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e9f54` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e9f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e9f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 23 | `0x5e9f58` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e9f58` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e9f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e9f5c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000037e, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x5e9f5c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 28 | `0x5e9f5c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x5e9f5c` | **CBRANCH** | `` | `(ram, 0x5e9f70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5e9f5c` | **CAST** | `(unique, 0x1000037e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 31 | `0x5e9f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (register, 0x5060, 4)` | Store value to memory address |
| 32 | `0x5e9f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5e9f60` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5e9f60` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5e9f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 36 | `0x5e9f64` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e9f64` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5e9f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e9f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 40 | `0x5e9f68` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e9f68` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e9f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e9f6c` | **BRANCH** | `` | `(ram, 0x5e9f98, 1)` | Unconditional jump to target address |
| 44 | `0x5e9f70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x5e9f70` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5e9f70` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5e9f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e9f74` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5e9f74` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5e9f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5e9f78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5e9f7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x5e9f80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5e9f80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000036e, 8), (unique, 0x10000376, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5e9f80` | **COPY** | `(unique, 0x1000036e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x5e9f80` | **COPY** | `(unique, 0x10000376, 8)` | `(unique, 0x10000382, 8)` | Direct copy/assignment of a value |
| 57 | `0x5e9f80` | **CAST** | `(unique, 0x10000382, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x5e9f84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x5e9f84` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5e9f84` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e9f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5e9f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x5e9f88` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e9f88` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5e9f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e9f8c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5e9f8c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5e9f8c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5e9f8c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5e9f8c` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5e9f8c` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5e9f8c` | **LOAD** | `(unique, 0x100002f6, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8)` | Load value from memory address |
| 73 | `0x5e9f8c` | **LOAD** | `(unique, 0x100002fa, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8)` | Load value from memory address |
| 74 | `0x5e9f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8), (unique, 0x100002f6, 4)` | Store value to memory address |
| 75 | `0x5e9f94` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5e9f94` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e9f94` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5e9f94` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5e9f94` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5e9f94` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x1000031e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5e9f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x100002fa, 4)` | Store value to memory address |
| 82 | `0x5e9f98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x5e9f98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5e9f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x5e9f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x5e9f9c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5e9f9c` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5e9f9c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000256, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5e9f9c` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5e9f9c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5e9f9c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5e9f9c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5e9f9c` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5e9f9c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5e9f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x5e9f9c` | **CAST** | `(unique, 0x1000038a, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 97 | `0x5e9fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 98 | `0x5e9fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5e9fa4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000392, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 100 | `0x5e9fa4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 101 | `0x5e9fa4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x5e9fa4` | **CBRANCH** | `` | `(ram, 0x5e9ffc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5e9fa4` | **CAST** | `(unique, 0x10000392, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 104 | `0x5e9fa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x5e9fa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5e9fac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000039e, 1), (const, 0x7, 1)` | Bitwise AND |
| 107 | `0x5e9fac` | **CAST** | `(unique, 0x1000039e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 108 | `0x5e9fb0` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 109 | `0x5e9fbc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000039f, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 110 | `0x5e9fbc` | **CBRANCH** | `` | `(ram, 0x5ea004, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5e9fbc` | **CAST** | `(unique, 0x1000039f, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 112 | `0x5e9fc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x5e9fc0` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x5e9fc0` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5e9fc0` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5e9fc0` | **INT_ADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x4, 8)` | Integer addition |
| 117 | `0x5e9fc0` | **CAST** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000266, 8)` | Type cast without changing bit representation |
| 118 | `0x5e9fc0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a8, 8)` | Type cast without changing bit representation |
| 119 | `0x5e9fc4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000067, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x5e9fc4` | **CBRANCH** | `` | `(ram, 0x5ea004, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5e9fc4` | **INT_RIGHT** | `(unique, 0x10000066, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x5e9fc4` | **INT_AND** | `(unique, 0x10000067, 1)` | `(unique, 0x10000066, 1), (const, 0x1, 1)` | Bitwise AND |
| 123 | `0x5e9fc8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100003b0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x5e9fc8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 125 | `0x5e9fc8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x5e9fc8` | **CBRANCH** | `` | `(ram, 0x5ea004, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5e9fc8` | **CAST** | `(unique, 0x100003b0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 128 | `0x5e9fcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x5e9fcc` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5e9fcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000196, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5e9fd0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100003b4, 1), (const, 0x7, 1)` | Bitwise AND |
| 132 | `0x5e9fd0` | **CAST** | `(unique, 0x100003b4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 133 | `0x5e9fd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 134 | `0x5e9fd8` | **CBRANCH** | `` | `(ram, 0x5ea004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5e9fe8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100003b5, 4), (const, 0x4, 4)` | Bitwise OR |
| 136 | `0x5e9fe8` | **CAST** | `(unique, 0x100003b5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 137 | `0x5e9ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003b9, 4)` | Store value to memory address |
| 138 | `0x5e9ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5e9ff0` | **CAST** | `(unique, 0x100003b9, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 140 | `0x5e9ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0x47c34ff3, 4)` | Store value to memory address |
| 141 | `0x5e9ff4` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5e9ff4` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5e9ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0x47c34ff3, 4)` | Store value to memory address |
| 144 | `0x5e9ff8` | **BRANCH** | `` | `(ram, 0x5ea004, 1)` | Unconditional jump to target address |
| 145 | `0x5e9ffc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000396, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 146 | `0x5e9ffc` | **CAST** | `(unique, 0x10000396, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 147 | `0x5ea000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000039a, 4)` | Store value to memory address |
| 148 | `0x5ea000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5ea000` | **CAST** | `(unique, 0x1000039a, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 150 | `0x5ea008` | **CALL** | `` | `(ram, 0x5ea028, 8), (register, 0x4000, 8)` | Direct function call |
| 151 | `0x5ea00c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 152 | `0x5ea024` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEnt | (register, 0x4008, 8) | ? | — | 51 | 643 | 592 |
| this | (register, 0x4000, 8) | ? | — | 171 | 707 | 536 |
| vecTilt | (VARIABLE, 0x10, 12) | ? | — | 276 | 279 | 3 |
| vecPos | (VARIABLE, 0x0, 12) | ? | — | 272 | 275 | 3 |
| RVar3 | (unique, 0x100002fa, 4) | ? | — | 691 | 698 | 7 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 66 | 723 | 657 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 87 | 97 | 10 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 223 | 628 | 405 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 331 | 687 | 356 |
| pCVar1 | (unique, 0x1000036e, 8) | ? | — | 331 | 709 | 378 |
| pCVar1 | (unique, 0x10000376, 8) | ? | — | 331 | 710 | 379 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEnt | CEntity * | 1 |
| this | CPhysical * | 1 |
| vecTilt | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| vecPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPhysical * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5e9f80 | PTRSUB@0x5e9f84, PTRSUB@0x5e9f8c, PTRSUB@0x5e9f8c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 58

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e9f00 | — |
| block_1 | BlockNode | B1 | 0x5e9f3c | — |
| block_2 | BlockNode | B2 | 0x5e9f70 | — |
| block_3 | BlockNode | B3 | 0x5e9f80 | — |
| block_4 | BlockNode | B4 | 0x5e9f80 | — |
| block_5 | BlockNode | B5 | 0x5e9f60 | — |
| block_6 | BlockNode | B6 | 0x5e9f98 | — |
| block_7 | BlockNode | B7 | 0x5e9ffc | — |
| block_8 | BlockNode | B8 | 0x5e9fa8 | — |
| block_9 | BlockNode | B9 | 0x5e9fc0 | — |
| block_10 | BlockNode | B10 | 0x5e9fc8 | — |
| block_11 | BlockNode | B11 | 0x5e9fcc | — |
| block_12 | BlockNode | B12 | 0x5e9fdc | — |
| block_13 | BlockNode | B13 | 0x5ea004 | — |
| block_14 | BlockNode | B14 | 0x5ea00c | — |
| stmt_0 | StmtNode | assignment | 0x5e9f00 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e9f00 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e9f00 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e9f00 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e9f00 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e9f00 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e9f38 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5e9f38 | 7 |
| expr_15 | ExprNode | None (ram, 0x5ea00c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e9f3c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5e9f44 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e9f44 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5e9f48 | 11 |
| expr_23 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5e9f4c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e9f4c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5e9f50 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e9f50 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e9f50 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e9f50 | 17 |
| expr_35 | ExprNode | (unique, 0x100001be, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5e9f54 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e9f54 | 19 |
| expr_39 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e9f54 | 20 |
| expr_41 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e9f54 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c6, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5e9f58 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e9f58 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e9f58 | 24 |
| expr_49 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e9f58 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e9f5c | 26 |
| expr_53 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000037e, 4), (const, 0x6, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e9f5c | 27 |
| expr_55 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e9f5c | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5e9f5c | 29 |
| expr_59 | ExprNode | None (ram, 0x5e9f70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e9f5c | 30 |
| expr_61 | ExprNode | (unique, 0x1000037e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | store | 0x5e9f60 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e9f60 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e9f60 | 33 |
| expr_67 | ExprNode | (unique, 0x100000be, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e9f60 | 34 |
| expr_69 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5e9f64 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e9f64 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e9f64 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e9f64 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ee, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5e9f68 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e9f68 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e9f68 | 41 |
| expr_83 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e9f68 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fe, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x5e9f6c | 43 |
| expr_87 | ExprNode | None (ram, 0x5e9f98, 1) | — | — |
| stmt_88 | StmtNode | load | 0x5e9f70 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e9f70 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e9f70 | 46 |
| expr_93 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e9f70 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020e, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e9f74 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e9f74 | 49 |
| expr_99 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e9f74 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e9f78 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e9f7c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x5e9f80 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e9f80 | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000036e, 8), (unique, 0x10000376, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e9f80 | 55 |
| expr_111 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e9f80 | 56 |
| expr_113 | ExprNode | (unique, 0x10000376, 8) (unique, 0x10000382, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e9f80 | 57 |
| expr_115 | ExprNode | (unique, 0x10000382, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5e9f84 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e9f84 | 59 |
| expr_119 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e9f84 | 60 |
| expr_121 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e9f84 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022e, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x5e9f88 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e9f88 | 63 |
| expr_127 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e9f88 | 64 |
| expr_129 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e9f88 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023e, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e9f8c | 66 |
| expr_133 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e9f8c | 67 |
| expr_135 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e9f8c | 68 |
| expr_137 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e9f8c | 69 |
| expr_139 | ExprNode | (unique, 0x100002de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e9f8c | 70 |
| expr_141 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e9f8c | 71 |
| expr_143 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002e6, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x5e9f8c | 72 |
| expr_145 | ExprNode | (unique, 0x100002f6, 4) (const, 0x1b1, 4), (unique, 0x100002d6, 8) | — | — |
| stmt_146 | StmtNode | load | 0x5e9f8c | 73 |
| expr_147 | ExprNode | (unique, 0x100002fa, 4) (const, 0x1b1, 4), (unique, 0x100002ee, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5e9f94 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030e, 8), (unique, 0x100002f6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e9f94 | 75 |
| expr_151 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e9f94 | 76 |
| expr_153 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e9f94 | 77 |
| expr_155 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e9f94 | 78 |
| expr_157 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e9f94 | 79 |
| expr_159 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e9f94 | 80 |
| expr_161 | ExprNode | (unique, 0x10000326, 8) (unique, 0x1000031e, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | store | 0x5e9f94 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x100002fa, 4) | — | — |
| stmt_164 | StmtNode | load | 0x5e9f98 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e9f98 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_168 | StmtNode | store | 0x5e9f9c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033e, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | store | 0x5e9f9c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e9f9c | 86 |
| expr_173 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e9f9c | 87 |
| expr_175 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e9f9c | 88 |
| expr_177 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000256, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e9f9c | 89 |
| expr_179 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e9f9c | 90 |
| expr_181 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e9f9c | 91 |
| expr_183 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e9f9c | 92 |
| expr_185 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e9f9c | 93 |
| expr_187 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000346, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e9f9c | 94 |
| expr_189 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000034e, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x5e9f9c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e9f9c | 96 |
| expr_193 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x74100, 8) | — | — |
| stmt_194 | StmtNode | store | 0x5e9fa0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e9fa0 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e9fa4 | 99 |
| expr_199 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000392, 4), (const, 0x2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e9fa4 | 100 |
| expr_201 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e9fa4 | 101 |
| expr_203 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x5e9fa4 | 102 |
| expr_205 | ExprNode | None (ram, 0x5e9ffc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e9fa4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000392, 4) (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | load | 0x5e9fa8 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e9fa8 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e9fac | 106 |
| expr_213 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000039e, 1), (const, 0x7, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e9fac | 107 |
| expr_215 | ExprNode | (unique, 0x1000039e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e9fb0 | 108 |
| expr_217 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e9fbc | 109 |
| expr_219 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000039f, 1), (const, 0x3, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x5e9fbc | 110 |
| expr_221 | ExprNode | None (ram, 0x5ea004, 1), (unique, 0x1d00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e9fbc | 111 |
| expr_223 | ExprNode | (unique, 0x1000039f, 1) (unique, 0x78c00, 1) | — | — |
| stmt_224 | StmtNode | load | 0x5e9fc0 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e9fc0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e9fc0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e9fc0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e9fc0 | 116 |
| expr_233 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e9fc0 | 117 |
| expr_235 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000266, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e9fc0 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e9fc4 | 119 |
| expr_239 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000067, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x5e9fc4 | 120 |
| expr_241 | ExprNode | None (ram, 0x5ea004, 1), (unique, 0x30c00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e9fc4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000066, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e9fc4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000067, 1) (unique, 0x10000066, 1), (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e9fc8 | 123 |
| expr_247 | ExprNode | (unique, 0x30900, 4) (unique, 0x100003b0, 4), (const, 0x6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e9fc8 | 124 |
| expr_249 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e9fc8 | 125 |
| expr_251 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x5e9fc8 | 126 |
| expr_253 | ExprNode | None (ram, 0x5ea004, 1), (unique, 0x30c00, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e9fc8 | 127 |
| expr_255 | ExprNode | (unique, 0x100003b0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | load | 0x5e9fcc | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e9fcc | 129 |
| expr_259 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e9fcc | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000196, 8), (const, 0x5a, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e9fd0 | 131 |
| expr_263 | ExprNode | (unique, 0x24300, 1) (unique, 0x100003b4, 1), (const, 0x7, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e9fd0 | 132 |
| expr_265 | ExprNode | (unique, 0x100003b4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e9fd4 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x5e9fd8 | 134 |
| expr_269 | ExprNode | None (ram, 0x5ea004, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e9fe8 | 135 |
| expr_271 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100003b5, 4), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e9fe8 | 136 |
| expr_273 | ExprNode | (unique, 0x100003b5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | store | 0x5e9ff0 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003b9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e9ff0 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e9ff0 | 139 |
| expr_279 | ExprNode | (unique, 0x100003b9, 4) (unique, 0x59b00, 4) | — | — |
| stmt_280 | StmtNode | store | 0x5e9ff4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0x47c34ff3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e9ff4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e9ff4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_286 | StmtNode | store | 0x5e9ff4 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0x47c34ff3, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x5e9ff8 | 144 |
| expr_289 | ExprNode | None (ram, 0x5ea004, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e9ffc | 145 |
| expr_291 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000396, 4), (const, 0xfffffff7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e9ffc | 146 |
| expr_293 | ExprNode | (unique, 0x10000396, 4) (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | store | 0x5ea000 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000039a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ea000 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ea000 | 149 |
| expr_299 | ExprNode | (unique, 0x1000039a, 4) (unique, 0x24300, 4) | — | — |
| stmt_300 | StmtNode | call | 0x5ea008 | 150 |
| expr_301 | ExprNode | None (ram, 0x5ea028, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5ea00c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | return | 0x5ea024 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e9f00 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5e9f00 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5e9f00 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5e9f00 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x5e9f00 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x5e9f00 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x5e9f38 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5e9f38 | if ((unique, 0x31600, 1)) goto (ram, 0x5ea00c, 1) |  | (ram, 0x5ea00c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x5e9f3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 9 | 0x5e9f44 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 10 | 0x5e9f44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 11 | 0x5e9f48 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x5e9f4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x5e9f4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 14 | 0x5e9f50 | *((unique, 0x100001be, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (register, 0x5000, 4) | exact |
| 15 | 0x5e9f50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 16 | 0x5e9f50 | (unique, 0x1000008e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5e9f50 | (unique, 0x100001be, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5e9f54 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 19 | 0x5e9f54 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 20 | 0x5e9f54 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5e9f54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c6, 8), (const, 0x4, 8) | inferred |
| 22 | 0x5e9f58 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 23 | 0x5e9f58 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 24 | 0x5e9f58 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5e9f58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5e9f5c | (unique, 0x30900, 4) = int_right((unique, 0x1000037e, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x1000037e, 4), (const, 0x6, 4) | inferred |
| 27 | 0x5e9f5c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 28 | 0x5e9f5c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x5e9f5c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e9f70, 1) |  | (ram, 0x5e9f70, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x5e9f5c | (unique, 0x1000037e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000037e, 4) | (unique, 0x48f00, 4) | inferred |
| 31 | 0x5e9f60 | *((unique, 0x100001e6, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (register, 0x5060, 4) | exact |
| 32 | 0x5e9f60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 33 | 0x5e9f60 | (unique, 0x100000be, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5e9f60 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5e9f64 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 36 | 0x5e9f64 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 37 | 0x5e9f64 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5e9f64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0x4, 8) | inferred |
| 39 | 0x5e9f68 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 40 | 0x5e9f68 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 41 | 0x5e9f68 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5e9f68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fe, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5e9f6c | branch((ram, 0x5e9f98, 1)) |  | (ram, 0x5e9f98, 1) | inferred |
| 44 | 0x5e9f70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x5e9f70 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5e9f70 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5e9f70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020e, 8), (const, 0x18, 8) | inferred |
| 48 | 0x5e9f74 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5e9f74 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5e9f74 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 51 | 0x5e9f78 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 52 | 0x5e9f7c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5e9f80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x5e9f80 | (unique, 0x3b500, 8) = phi((unique, 0x1000036e, 8), (unique, 0x10000376, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000036e, 8), (unique, 0x10000376, 8) | inferred |
| 55 | 0x5e9f80 | (unique, 0x1000036e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000036e, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x5e9f80 | (unique, 0x10000376, 8) = copy((unique, 0x10000382, 8)) | (unique, 0x10000376, 8) | (unique, 0x10000382, 8) | inferred |
| 57 | 0x5e9f80 | (unique, 0x10000382, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000382, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x5e9f84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x5e9f84 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5e9f84 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5e9f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5e9f88 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x5e9f88 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 64 | 0x5e9f88 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5e9f88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023e, 8), (const, 0x8, 8) | inferred |
| 66 | 0x5e9f8c | (unique, 0x100002c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5e9f8c | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5e9f8c | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5e9f8c | (unique, 0x100002de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5e9f8c | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5e9f8c | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x4, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100002e6, 8), (const, 0x4, 8) | inferred |
| 72 | 0x5e9f8c | (unique, 0x100002f6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002f6, 4) | (const, 0x1b1, 4), (unique, 0x100002d6, 8) | exact |
| 73 | 0x5e9f8c | (unique, 0x100002fa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002fa, 4) | (const, 0x1b1, 4), (unique, 0x100002ee, 8) | exact |
| 74 | 0x5e9f94 | *((unique, 0x1000030e, 8)) = (unique, 0x100002f6, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030e, 8), (unique, 0x100002f6, 4) | exact |
| 75 | 0x5e9f94 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 76 | 0x5e9f94 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5e9f94 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5e9f94 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 79 | 0x5e9f94 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5e9f94 | (unique, 0x10000326, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x4, 8)) | (unique, 0x10000326, 8) | (unique, 0x1000031e, 8), (const, 0x4, 8) | inferred |
| 81 | 0x5e9f94 | *((unique, 0x10000326, 8)) = (unique, 0x100002fa, 4) |  | (const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x100002fa, 4) | exact |
| 82 | 0x5e9f98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x5e9f98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 84 | 0x5e9f9c | *((unique, 0x1000033e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033e, 8), (const, 0x0, 4) | exact |
| 85 | 0x5e9f9c | *((unique, 0x1000038a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x0, 8) | exact |
| 86 | 0x5e9f9c | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 87 | 0x5e9f9c | (unique, 0x10000256, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5e9f9c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000256, 8), (const, 0x8, 8) | inferred |
| 89 | 0x5e9f9c | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 90 | 0x5e9f9c | (unique, 0x10000336, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5e9f9c | (unique, 0x1000033e, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5e9f9c | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 93 | 0x5e9f9c | (unique, 0x1000034e, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5e9f9c | (unique, 0x10000356, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x4, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x4, 8) | inferred |
| 95 | 0x5e9f9c | *((unique, 0x10000356, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x0, 4) | exact |
| 96 | 0x5e9f9c | (unique, 0x1000038a, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000038a, 8) | (unique, 0x74100, 8) | inferred |
| 97 | 0x5e9fa0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 98 | 0x5e9fa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 99 | 0x5e9fa4 | (unique, 0x30900, 4) = int_right((unique, 0x10000392, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x10000392, 4), (const, 0x2, 4) | inferred |
| 100 | 0x5e9fa4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 101 | 0x5e9fa4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 102 | 0x5e9fa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e9ffc, 1) |  | (ram, 0x5e9ffc, 1), (unique, 0x30c00, 1) | inferred |
| 103 | 0x5e9fa4 | (unique, 0x10000392, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000392, 4) | (unique, 0x48f00, 4) | inferred |
| 104 | 0x5e9fa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x5e9fa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 106 | 0x5e9fac | (unique, 0x24300, 1) = int_and((unique, 0x1000039e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000039e, 1), (const, 0x7, 1) | inferred |
| 107 | 0x5e9fac | (unique, 0x1000039e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000039e, 1) | (unique, 0x4a100, 1) | inferred |
| 108 | 0x5e9fb0 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 109 | 0x5e9fbc | (unique, 0x1d00, 1) = int_less((unique, 0x1000039f, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000039f, 1), (const, 0x3, 1) | inferred |
| 110 | 0x5e9fbc | if ((unique, 0x1d00, 1)) goto (ram, 0x5ea004, 1) |  | (ram, 0x5ea004, 1), (unique, 0x1d00, 1) | inferred |
| 111 | 0x5e9fbc | (unique, 0x1000039f, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x1000039f, 1) | (unique, 0x78c00, 1) | inferred |
| 112 | 0x5e9fc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x5e9fc0 | (unique, 0x1000017e, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000017e, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 114 | 0x5e9fc0 | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5e9fc0 | (unique, 0x10000266, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5e9fc0 | (unique, 0x100003a8, 8) = (unique, 0x100003a0, 8) + (const, 0x4, 8) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x4, 8) | exact |
| 117 | 0x5e9fc0 | (unique, 0x100003a0, 8) = cast((unique, 0x10000266, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000266, 8) | inferred |
| 118 | 0x5e9fc0 | (unique, 0xbc00, 8) = cast((unique, 0x100003a8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a8, 8) | inferred |
| 119 | 0x5e9fc4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000067, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000067, 1), (const, 0x0, 1) | inferred |
| 120 | 0x5e9fc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ea004, 1) |  | (ram, 0x5ea004, 1), (unique, 0x30c00, 1) | inferred |
| 121 | 0x5e9fc4 | (unique, 0x10000066, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000066, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 122 | 0x5e9fc4 | (unique, 0x10000067, 1) = int_and((unique, 0x10000066, 1), (const, 0x1, 1)) | (unique, 0x10000067, 1) | (unique, 0x10000066, 1), (const, 0x1, 1) | inferred |
| 123 | 0x5e9fc8 | (unique, 0x30900, 4) = int_right((unique, 0x100003b0, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x100003b0, 4), (const, 0x6, 4) | inferred |
| 124 | 0x5e9fc8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 125 | 0x5e9fc8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 126 | 0x5e9fc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ea004, 1) |  | (ram, 0x5ea004, 1), (unique, 0x30c00, 1) | inferred |
| 127 | 0x5e9fc8 | (unique, 0x100003b0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003b0, 4) | (unique, 0x48f00, 4) | inferred |
| 128 | 0x5e9fcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x5e9fcc | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5e9fcc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000196, 8), (const, 0x5a, 8) | inferred |
| 131 | 0x5e9fd0 | (unique, 0x24300, 1) = int_and((unique, 0x100003b4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100003b4, 1), (const, 0x7, 1) | inferred |
| 132 | 0x5e9fd0 | (unique, 0x100003b4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003b4, 1) | (unique, 0x4a100, 1) | inferred |
| 133 | 0x5e9fd4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 134 | 0x5e9fd8 | if ((register, 0x108, 1)) goto (ram, 0x5ea004, 1) |  | (ram, 0x5ea004, 1), (register, 0x108, 1) | inferred |
| 135 | 0x5e9fe8 | (unique, 0x59b00, 4) = int_or((unique, 0x100003b5, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x100003b5, 4), (const, 0x4, 4) | inferred |
| 136 | 0x5e9fe8 | (unique, 0x100003b5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003b5, 4) | (unique, 0x48f00, 4) | inferred |
| 137 | 0x5e9ff0 | *((unique, 0xc000, 8)) = (unique, 0x100003b9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003b9, 4) | exact |
| 138 | 0x5e9ff0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 139 | 0x5e9ff0 | (unique, 0x100003b9, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100003b9, 4) | (unique, 0x59b00, 4) | inferred |
| 140 | 0x5e9ff4 | *((unique, 0x1000035e, 8)) = (const, 0x47c34ff3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0x47c34ff3, 4) | exact |
| 141 | 0x5e9ff4 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 142 | 0x5e9ff4 | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 143 | 0x5e9ff4 | *((unique, 0x10000366, 8)) = (const, 0x47c34ff3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0x47c34ff3, 4) | exact |
| 144 | 0x5e9ff8 | branch((ram, 0x5ea004, 1)) |  | (ram, 0x5ea004, 1) | inferred |
| 145 | 0x5e9ffc | (unique, 0x24300, 4) = int_and((unique, 0x10000396, 4), (const, 0xfffffff7, 4)) | (unique, 0x24300, 4) | (unique, 0x10000396, 4), (const, 0xfffffff7, 4) | inferred |
| 146 | 0x5e9ffc | (unique, 0x10000396, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000396, 4) | (unique, 0x48f00, 4) | inferred |
| 147 | 0x5ea000 | *((unique, 0xc000, 8)) = (unique, 0x1000039a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000039a, 4) | exact |
| 148 | 0x5ea000 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 149 | 0x5ea000 | (unique, 0x1000039a, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000039a, 4) | (unique, 0x24300, 4) | inferred |
| 150 | 0x5ea008 | (ram, 0x5ea028, 8)((register, 0x4000, 8)) |  | (ram, 0x5ea028, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x5ea00c | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 152 | 0x5ea024 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9f00\n0x5e9f38"]
    BB1["Block 1\n0x5e9f3c\n0x5e9f5c"]
    BB2["Block 2\n0x5e9f70\n0x5e9f80"]
    BB3["Block 3\n0x5e9f80\n0x5e9f80"]
    BB4["Block 4\n0x5e9f80\n0x5e9f94"]
    BB5["Block 5\n0x5e9f60\n0x5e9f6c"]
    BB6["Block 6\n0x5e9f98\n0x5e9fa4"]
    BB7["Block 7\n0x5e9ffc\n0x5ea000"]
    BB8["Block 8\n0x5e9fa8\n0x5e9fbc"]
    BB9["Block 9\n0x5e9fc0\n0x5e9fc4"]
    BB10["Block 10\n0x5e9fc8\n0x5e9fc8"]
    BB11["Block 11\n0x5e9fcc\n0x5e9fd8"]
    BB12["Block 12\n0x5e9fdc\n0x5e9ff8"]
    BB13["Block 13\n0x5ea004\n0x5ea008"]
    BB14["Block 14\n0x5ea00c\n0x5ea024"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e9f00 | 0x5e9f38 | 0 | 2 |
| 1 | 0x5e9f3c | 0x5e9f5c | 1 | 2 |
| 2 | 0x5e9f70 | 0x5e9f80 | 1 | 2 |
| 3 | 0x5e9f80 | 0x5e9f80 | 1 | 1 |
| 4 | 0x5e9f80 | 0x5e9f94 | 2 | 1 |
| 5 | 0x5e9f60 | 0x5e9f6c | 1 | 1 |
| 6 | 0x5e9f98 | 0x5e9fa4 | 2 | 2 |
| 7 | 0x5e9ffc | 0x5ea000 | 1 | 1 |
| 8 | 0x5e9fa8 | 0x5e9fbc | 1 | 2 |
| 9 | 0x5e9fc0 | 0x5e9fc4 | 1 | 2 |
| 10 | 0x5e9fc8 | 0x5e9fc8 | 1 | 2 |
| 11 | 0x5e9fcc | 0x5e9fd8 | 1 | 2 |
| 12 | 0x5e9fdc | 0x5e9ff8 | 1 | 1 |
| 13 | 0x5ea004 | 0x5ea008 | 6 | 1 |
| 14 | 0x5ea00c | 0x5ea024 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9f00\n0x5e9f3b"]
    BB1["Block 1\n0x5e9f3c\n0x5e9f5f"]
    BB2["Block 2\n0x5e9f60\n0x5e9f6f"]
    BB3["Block 3\n0x5e9f70\n0x5e9f97"]
    BB4["Block 4\n0x5e9f98\n0x5e9fa7"]
    BB5["Block 5\n0x5e9fa8\n0x5e9fbf"]
    BB6["Block 6\n0x5e9fc0\n0x5e9fc7"]
    BB7["Block 7\n0x5e9fc8\n0x5e9fcb"]
    BB8["Block 8\n0x5e9fcc\n0x5e9fdb"]
    BB9["Block 9\n0x5e9fdc\n0x5e9ffb"]
    BB10["Block 10\n0x5e9ffc\n0x5ea003"]
    BB11["Block 11\n0x5ea004\n0x5ea00b"]
    BB12["Block 12\n0x5ea00c\n0x5ea027"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e9f00 | 0x5e9f3b | 15 |
| 1 | 0x5e9f3c | 0x5e9f5f | 9 |
| 2 | 0x5e9f60 | 0x5e9f6f | 4 |
| 3 | 0x5e9f70 | 0x5e9f97 | 10 |
| 4 | 0x5e9f98 | 0x5e9fa7 | 4 |
| 5 | 0x5e9fa8 | 0x5e9fbf | 6 |
| 6 | 0x5e9fc0 | 0x5e9fc7 | 2 |
| 7 | 0x5e9fc8 | 0x5e9fcb | 1 |
| 8 | 0x5e9fcc | 0x5e9fdb | 4 |
| 9 | 0x5e9fdc | 0x5e9ffb | 8 |
| 10 | 0x5e9ffc | 0x5ea003 | 2 |
| 11 | 0x5ea004 | 0x5ea00b | 2 |
| 12 | 0x5ea00c | 0x5ea027 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 5 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 6 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEnt | CEntity * |
| parameter | this | CPhysical * |
| parameter | vecTilt | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | vecPos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000030e, 8) |
| global_write | addr: (unique, 0x10000326, 8) |
| global_write | addr: (unique, 0x1000033e, 8) |
| global_write | addr: (unique, 0x1000038a, 8) |
| global_write | addr: (unique, 0x10000356, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000035e, 8) |
| global_write | addr: (unique, 0x10000366, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5ea028, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AttachEntityToEntity["AttachEntityToEntity"]
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> AttachEntityToEntity
    RegisterReference_callee["RegisterReference"]
    AttachEntityToEntity -->|"call"| RegisterReference_callee
    PositionAttachedEntity_callee["PositionAttachedEntity"]
    AttachEntityToEntity -->|"call"| PositionAttachedEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachEntityToEntity` | `CPhysical` | `0x32e3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5e9f48` | No | Yes | RegisterReference |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` | `0x5ea008` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948288` | — | — | DATA | No | Yes |
| `0x32e3bc` | CPhysical::AttachEntityToEntity | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878ef8` | — | — | INDIRECTION | No | Yes |
| `0x8d1e60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPhysical::AttachEntityToEntity | CPhysical | WRITE | Yes | Yes |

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
