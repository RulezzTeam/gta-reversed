# Function: `BlowUpCar`

> **Qualified Name:** `CBike::BlowUpCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x787708` |
| **Signature** | `void BlowUpCar(CBike * this, CEntity * pCulprit, Bool8 bInACutscene)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x787708` .. `0x787833` |

## Function Metadata

**Comment:**

Bike.cpp:4819
DWARF DIE: 10f6456
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BlowUpCar(CBike * this, CEntity * pCulprit, Bool8 bInACutscene)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x787708
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void BlowUpCar(CBike * this, CEntity * pCulprit, Bool8 bInACutscene)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetClumpForAllAtomicsFlag @ 0x323d50 | CVisibilityPlugins
 * CALLEE: CamShake @ 0x324410 | CCamera
 * CALLEE: KillPedsInVehicle @ 0x327310 | CVehicle
 * CALLEE: ChangeLawEnforcerState @ 0x330530 | CVehicle
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * CALLEE: RegisterCarBlownUpByPlayer @ 0x31c040 | CDarkel
 * TYPE: CMatrix * | CMatrix
 * TYPE: RpClump * | RpClump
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
 * TYPE: RwV3d * | RwV3d
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: CBike * | CBike
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:4819
   DWARF DIE: 10f6456
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BlowUpCar(CBike * this, CEntity * pCulprit, Bool8 bInACutscene) */

void __thiscall CBike::BlowUpCar(CBike *this,CEntity *pCulprit,Bool8 bInACutscene)

{
  CSimpleTransform *pCVar1;
  RwV3d *pRVar2;
  CPhysicalFlags CVar3;
  RpClump *pClump;
  CMatrix *pCVar4;
  float fVar5;
  
  if (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x2 >> 5 & 1) == 0) {
    return;
  }
  fVar5 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  CVar3 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
  pClump = (RpClump *)(this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject;
  (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 7 | 0x28);
  (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = fVar5 + 0.13;
  (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)((uint)CVar3 | 0x20000000);
  CVisibilityPlugins::SetClumpForAllAtomicsFlag(pClump,0x4000);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pRVar2 = (RwV3d *)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                     m_transform;
  (this->super_CVehicle).m_nHealth = 0.0;
  (this->super_CVehicle).DelayedExplosion = 0;
  pCVar1 = (CSimpleTransform *)pRVar2;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  CCamera::CamShake(&TheCamera,0.4,(pCVar1->m_translate).super_RwV3d.x,
                    *(float *)((long)&(pCVar1->m_translate).super_RwV3d + 4),
                    *(float *)((long)&(pCVar1->m_translate).super_RwV3d + 8));
  CVehicle::KillPedsInVehicle(&this->super_CVehicle);
  (this->super_CVehicle).field_0x61a = (this->super_CVehicle).field_0x61a & 0xe7;
  (this->super_CVehicle).m_nVehicleFlags =
       (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffffffffaf);
  CVehicle::ChangeLawEnforcerState(&this->super_CVehicle,'\0');
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar4 != (CMatrix *)0x0) {
    pRVar2 = (RwV3d *)&pCVar4->tx;
  }
  CExplosion::AddExplosion
            ((CEntity *)this,pCulprit,EXP_TYPE_CAR,(CVector)*pRVar2,0,'\x01',-1.0,bInACutscene);
  CDarkel::RegisterCarBlownUpByPlayer(&this->super_CVehicle,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78771c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x78771c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78771c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000082, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78771c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ba, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x787728` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000063, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x787728` | **CBRANCH** | `` | `(ram, 0x78773c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x787728` | **INT_RIGHT** | `(unique, 0x10000062, 1)` | `(unique, 0x10000432, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x787728` | **INT_AND** | `(unique, 0x10000063, 1)` | `(unique, 0x10000062, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x787728` | **CAST** | `(unique, 0x10000432, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x787738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x787740` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x787740` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x787740` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x787740` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x100001ca, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x787740` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x787740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000332, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x787744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x787744` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x787744` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x787744` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x787744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x787748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x787748` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x787748` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x787748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x787750` | **LOAD** | `(unique, 0x10000433, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x787750` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x787750` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x787750` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x787750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ca, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x787750` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000433, 8)` | Type cast without changing bit representation |
| 31 | `0x787758` | **INT_AND** | `(unique, 0x10000071, 1)` | `(unique, 0x1000043b, 1), (const, 0x7, 1)` | Bitwise AND |
| 32 | `0x787758` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000071, 1), (const, 0x28, 1)` | Bitwise OR |
| 33 | `0x787758` | **CAST** | `(unique, 0x1000043b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 34 | `0x78775c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x1000043c, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 35 | `0x78775c` | **CAST** | `(unique, 0x1000043c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 36 | `0x787760` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e051eb8, 4)` | Floating-point addition |
| 37 | `0x787768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000440, 1)` | Store value to memory address |
| 38 | `0x787768` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x787768` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x787768` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x787768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002da, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x787768` | **CAST** | `(unique, 0x10000440, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 43 | `0x78776c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 44 | `0x78776c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x78776c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x78776c` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x1000021a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x78776c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x78776c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x787770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000441, 4)` | Store value to memory address |
| 50 | `0x787770` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x787770` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x787770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022a, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x787770` | **CAST** | `(unique, 0x10000441, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 54 | `0x787774` | **CALL** | `` | `(ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4)` | Direct function call |
| 55 | `0x787778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x787778` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x787778` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x787778` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x787778` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x787778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x78777c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x78777c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x78777c` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x78777c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x78777c` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x1000037a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x78777c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000445, 8)` | Type cast without changing bit representation |
| 67 | `0x787780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x787780` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x787780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000122, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x787784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 71 | `0x787784` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x787784` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000132, 8), (const, 0x666, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x787788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x78778c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x787790` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x787790` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000422, 8), (unique, 0x1000042a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x787790` | **COPY** | `(unique, 0x10000422, 8)` | `(unique, 0x1000044d, 8)` | Direct copy/assignment of a value |
| 78 | `0x787790` | **COPY** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000455, 8)` | Direct copy/assignment of a value |
| 79 | `0x787790` | **CAST** | `(unique, 0x1000044d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x787790` | **CAST** | `(unique, 0x10000455, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x787794` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8)` | Load value from memory address |
| 82 | `0x787794` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x787794` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x787794` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x787794` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x787794` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x787794` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x787794` | **INT_ADD** | `(unique, 0x10000465, 8)` | `(unique, 0x1000045d, 8), (const, 0x4, 8)` | Integer addition |
| 89 | `0x787794` | **CAST** | `(unique, 0x1000045d, 8)` | `(unique, 0x100003f2, 8)` | Type cast without changing bit representation |
| 90 | `0x787794` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000465, 8)` | Type cast without changing bit representation |
| 91 | `0x787798` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x787798` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x787798` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x787798` | **INT_ADD** | `(unique, 0x10000475, 8)` | `(unique, 0x1000046d, 8), (const, 0x8, 8)` | Integer addition |
| 95 | `0x787798` | **CAST** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000402, 8)` | Type cast without changing bit representation |
| 96 | `0x787798` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000475, 8)` | Type cast without changing bit representation |
| 97 | `0x7877ac` | **CALL** | `` | `(ram, 0x324410, 8), (unique, 0x1000007a, 8), (const, 0x3ecccccd, 4), ...` | Direct function call |
| 98 | `0x7877ac` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7877b4` | **CALL** | `` | `(ram, 0x327310, 8), (unique, 0x1000047d, 8)` | Direct function call |
| 100 | `0x7877b4` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x7877b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x7877b8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7877b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000162, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7877bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x7877bc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7877bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000172, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7877c8` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 108 | `0x7877cc` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000485, 8), (const, 0xffffffffffffffaf, 8)` | Bitwise AND |
| 109 | `0x7877cc` | **CAST** | `(unique, 0x10000485, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 110 | `0x7877d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 111 | `0x7877d8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7877d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000182, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7877dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000048d, 8)` | Store value to memory address |
| 114 | `0x7877dc` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7877dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7877dc` | **CAST** | `(unique, 0x1000048d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 117 | `0x7877e0` | **CALL** | `` | `(ram, 0x330530, 8), (unique, 0x10000495, 8), (const, 0x0, 1)` | Direct function call |
| 118 | `0x7877e0` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x7877e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x7877e4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7877e4` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7877e4` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7877e4` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7877e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7877f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7877f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x7877fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7877fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000412, 8), (unique, 0x1000041a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7877fc` | **COPY** | `(unique, 0x10000412, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 130 | `0x7877fc` | **COPY** | `(unique, 0x1000041a, 8)` | `(unique, 0x1000049d, 8)` | Direct copy/assignment of a value |
| 131 | `0x7877fc` | **CAST** | `(unique, 0x1000049d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 132 | `0x787804` | **LOAD** | `(unique, 0x10000064, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 133 | `0x787818` | **CALL** | `` | `(ram, 0x31b380, 8), (unique, 0x100004a5, 8), (register, 0x4008, 8), (...` | Direct function call |
| 134 | `0x787818` | **CAST** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x787818` | **CAST** | `(unique, 0x100004ad, 12)` | `(unique, 0x10000064, 12)` | Type cast without changing bit representation |
| 136 | `0x787830` | **CALL** | `` | `(ram, 0x31c040, 8), (unique, 0x100004b9, 8), (const, 0x0, 4)` | Direct function call |
| 137 | `0x787830` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x787830` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 105 | 652 | 547 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 195 | 666 | 471 |
| pClump | (register, 0x4000, 8) | ? | — | 103 | 747 | 644 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 68 | 749 | 681 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 742 | 753 | 11 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 293 | 580 | 287 |
| pRVar2 | (unique, 0x10000412, 8) | ? | — | 293 | 742 | 449 |
| pRVar2 | (unique, 0x1000041a, 8) | ? | — | 293 | 743 | 450 |
| fVar5 | (register, 0x5000, 4) | ? | — | 59 | 89 | 30 |
| bInACutscene | (register, 0x4010, 1) | ? | — | 248 | 248 | 0 |
| pCulprit | (register, 0x4008, 8) | ? | — | 248 | 248 | 0 |
| this | (register, 0x4000, 8) | ? | — | 628 | 766 | 138 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 294 | 735 | 441 |
| pCVar1 | (unique, 0x10000422, 8) | ? | — | 294 | 744 | 450 |
| pCVar1 | (unique, 0x1000042a, 8) | ? | — | 294 | 745 | 451 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bInACutscene | typedef Bool8 uchar | 1 |
| pCulprit | CEntity * | 1 |
| this | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | 0x7877fc | LOAD@0x787804 |
| pCVar1 | (unique, 0x3b500, 8) | 0x787790 | PTRSUB@0x787794, PTRSUB@0x787794, PTRSUB@0x787798 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 52

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x787708 | — |
| block_1 | BlockNode | B1 | 0x78773c | — |
| block_2 | BlockNode | B2 | 0x787790 | — |
| block_3 | BlockNode | B3 | 0x787790 | — |
| block_4 | BlockNode | B4 | 0x7877fc | — |
| block_5 | BlockNode | B5 | 0x7877fc | — |
| block_6 | BlockNode | B6 | 0x78772c | — |
| stmt_0 | StmtNode | load | 0x78771c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78771c | 1 |
| expr_3 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78771c | 2 |
| expr_5 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000082, 8), (const, 0x568, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78771c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ba, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x787728 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000063, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x787728 | 5 |
| expr_11 | ExprNode | None (ram, 0x78773c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x787728 | 6 |
| expr_13 | ExprNode | (unique, 0x10000062, 1) (unique, 0x10000432, 1), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x787728 | 7 |
| expr_15 | ExprNode | (unique, 0x10000063, 1) (unique, 0x10000062, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x787728 | 8 |
| expr_17 | ExprNode | (unique, 0x10000432, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | return | 0x787738 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x787740 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x787740 | 11 |
| expr_23 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x787740 | 12 |
| expr_25 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x787740 | 13 |
| expr_27 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100001ca, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x787740 | 14 |
| expr_29 | ExprNode | (unique, 0x10000332, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x787740 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000332, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x787744 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x787744 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x787744 | 18 |
| expr_37 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x787744 | 19 |
| expr_39 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x787744 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b2, 8), (const, 0x5a, 8) | — | — |
| stmt_42 | StmtNode | load | 0x787748 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x787748 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x787748 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x787748 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0x64, 8) | — | — |
| stmt_50 | StmtNode | load | 0x787750 | 25 |
| expr_51 | ExprNode | (unique, 0x10000433, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x787750 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x787750 | 27 |
| expr_55 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x787750 | 28 |
| expr_57 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x787750 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ca, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x787750 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x10000433, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x787758 | 31 |
| expr_63 | ExprNode | (unique, 0x10000071, 1) (unique, 0x1000043b, 1), (const, 0x7, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x787758 | 32 |
| expr_65 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000071, 1), (const, 0x28, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x787758 | 33 |
| expr_67 | ExprNode | (unique, 0x1000043b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x78775c | 34 |
| expr_69 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000043c, 4), (const, 0x20000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x78775c | 35 |
| expr_71 | ExprNode | (unique, 0x1000043c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x787760 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e051eb8, 4) | — | — |
| stmt_74 | StmtNode | store | 0x787768 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000440, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x787768 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x787768 | 39 |
| expr_79 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x787768 | 40 |
| expr_81 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x787768 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002da, 8), (const, 0x5a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x787768 | 42 |
| expr_85 | ExprNode | (unique, 0x10000440, 1) (unique, 0x74700, 1) | — | — |
| stmt_86 | StmtNode | store | 0x78776c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x78776c | 44 |
| expr_89 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x78776c | 45 |
| expr_91 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x78776c | 46 |
| expr_93 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x1000021a, 8), (const, 0x68, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x78776c | 47 |
| expr_95 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x78776c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035a, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x787770 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000441, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x787770 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x787770 | 51 |
| expr_103 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x787770 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022a, 8), (const, 0x64, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x787770 | 53 |
| expr_107 | ExprNode | (unique, 0x10000441, 4) (unique, 0x59b00, 4) | — | — |
| stmt_108 | StmtNode | call | 0x787774 | 54 |
| expr_109 | ExprNode | None (ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | load | 0x787778 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x787778 | 56 |
| expr_113 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x787778 | 57 |
| expr_115 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x787778 | 58 |
| expr_117 | ExprNode | (unique, 0x10000302, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x787778 | 59 |
| expr_119 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x787778 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036a, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x78777c | 61 |
| expr_123 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x78777c | 62 |
| expr_125 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x78777c | 63 |
| expr_127 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x78777c | 64 |
| expr_129 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x78777c | 65 |
| expr_131 | ExprNode | (unique, 0x10000445, 8) (unique, 0x1000037a, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x78777c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000445, 8) | — | — |
| stmt_134 | StmtNode | store | 0x787780 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x787780 | 68 |
| expr_137 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x787780 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000122, 8), (const, 0x634, 8) | — | — |
| stmt_140 | StmtNode | store | 0x787784 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x787784 | 71 |
| expr_143 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x787784 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000132, 8), (const, 0x666, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x787788 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78778c | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x787790 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x787790 | 76 |
| expr_153 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000422, 8), (unique, 0x1000042a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x787790 | 77 |
| expr_155 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000044d, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x787790 | 78 |
| expr_157 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000455, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x787790 | 79 |
| expr_159 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x787790 | 80 |
| expr_161 | ExprNode | (unique, 0x10000455, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | load | 0x787794 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003ea, 8) | — | — |
| stmt_164 | StmtNode | load | 0x787794 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x787794 | 83 |
| expr_167 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x787794 | 84 |
| expr_169 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x787794 | 85 |
| expr_171 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x787794 | 86 |
| expr_173 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100003c2, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x787794 | 87 |
| expr_175 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100003ca, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x787794 | 88 |
| expr_177 | ExprNode | (unique, 0x10000465, 8) (unique, 0x1000045d, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x787794 | 89 |
| expr_179 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x100003f2, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x787794 | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000465, 8) | — | — |
| stmt_182 | StmtNode | load | 0x787798 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x787798 | 92 |
| expr_185 | ExprNode | (unique, 0x100003da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x787798 | 93 |
| expr_187 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x787798 | 94 |
| expr_189 | ExprNode | (unique, 0x10000475, 8) (unique, 0x1000046d, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x787798 | 95 |
| expr_191 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x10000402, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x787798 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000475, 8) | — | — |
| stmt_194 | StmtNode | call | 0x7877ac | 97 |
| expr_195 | ExprNode | None (ram, 0x324410, 8), (unique, 0x1000007a, 8), (const, 0x3ecccccd, 4), (re... | — | — |
| stmt_196 | StmtNode | assignment | 0x7877ac | 98 |
| expr_197 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_198 | StmtNode | call | 0x7877b4 | 99 |
| expr_199 | ExprNode | None (ram, 0x327310, 8), (unique, 0x1000047d, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7877b4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000047d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | load | 0x7877b8 | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7877b8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7877b8 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000162, 8), (const, 0x61a, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7877bc | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7877bc | 105 |
| expr_211 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7877bc | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000172, 8), (const, 0x568, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7877c8 | 107 |
| expr_215 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xe7, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7877cc | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (unique, 0x10000485, 8), (const, 0xffffffffffffffaf, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7877cc | 109 |
| expr_219 | ExprNode | (unique, 0x10000485, 8) (register, 0x4048, 8) | — | — |
| stmt_220 | StmtNode | store | 0x7877d8 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7877d8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7877d8 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000182, 8), (const, 0x61a, 8) | — | — |
| stmt_226 | StmtNode | store | 0x7877dc | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000048d, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7877dc | 114 |
| expr_229 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7877dc | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x568, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7877dc | 116 |
| expr_233 | ExprNode | (unique, 0x1000048d, 8) (register, 0x4048, 8) | — | — |
| stmt_234 | StmtNode | call | 0x7877e0 | 117 |
| expr_235 | ExprNode | None (ram, 0x330530, 8), (unique, 0x10000495, 8), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7877e0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000495, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | load | 0x7877e4 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7877e4 | 120 |
| expr_241 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7877e4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7877e4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7877e4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7877e4 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038a, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7877f4 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7877f8 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x7877fc | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7877fc | 128 |
| expr_257 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000412, 8), (unique, 0x1000041a, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7877fc | 129 |
| expr_259 | ExprNode | (unique, 0x10000412, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7877fc | 130 |
| expr_261 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x1000049d, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7877fc | 131 |
| expr_263 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | load | 0x787804 | 132 |
| expr_265 | ExprNode | (unique, 0x10000064, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_266 | StmtNode | call | 0x787818 | 133 |
| expr_267 | ExprNode | None (ram, 0x31b380, 8), (unique, 0x100004a5, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_268 | StmtNode | assignment | 0x787818 | 134 |
| expr_269 | ExprNode | (unique, 0x100004a5, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x787818 | 135 |
| expr_271 | ExprNode | (unique, 0x100004ad, 12) (unique, 0x10000064, 12) | — | — |
| stmt_272 | StmtNode | call | 0x787830 | 136 |
| expr_273 | ExprNode | None (ram, 0x31c040, 8), (unique, 0x100004b9, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | return | 0x787830 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x787830 | 138 |
| expr_277 | ExprNode | (unique, 0x100004b9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78771c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x78771c | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x78771c | (unique, 0x100001ba, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x568, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000082, 8), (const, 0x568, 8) | inferred |
| 3 | 0x78771c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ba, 8), (const, 0x2, 8) | inferred |
| 4 | 0x787728 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000063, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000063, 1), (const, 0x0, 1) | inferred |
| 5 | 0x787728 | if ((unique, 0x30c00, 1)) goto (ram, 0x78773c, 1) |  | (ram, 0x78773c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x787728 | (unique, 0x10000062, 1) = int_right((unique, 0x10000432, 1), (const, 0x5, 4)) | (unique, 0x10000062, 1) | (unique, 0x10000432, 1), (const, 0x5, 4) | inferred |
| 7 | 0x787728 | (unique, 0x10000063, 1) = int_and((unique, 0x10000062, 1), (const, 0x1, 1)) | (unique, 0x10000063, 1) | (unique, 0x10000062, 1), (const, 0x1, 1) | inferred |
| 8 | 0x787728 | (unique, 0x10000432, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000432, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x787738 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x787740 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x787740 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x787740 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 13 | 0x787740 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x68, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100001ca, 8), (const, 0x68, 8) | inferred |
| 14 | 0x787740 | (unique, 0x10000332, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 15 | 0x787740 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000332, 8), (const, 0x8, 8) | inferred |
| 16 | 0x787744 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x787744 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x787744 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 19 | 0x787744 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 20 | 0x787744 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b2, 8), (const, 0x5a, 8) | inferred |
| 21 | 0x787748 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x787748 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x787748 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 24 | 0x787748 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x64, 8) | inferred |
| 25 | 0x787750 | (unique, 0x10000433, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000433, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x787750 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x787750 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 28 | 0x787750 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 29 | 0x787750 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ca, 8), (const, 0x20, 8) | inferred |
| 30 | 0x787750 | (register, 0x4000, 8) = cast((unique, 0x10000433, 8)) | (register, 0x4000, 8) | (unique, 0x10000433, 8) | inferred |
| 31 | 0x787758 | (unique, 0x10000071, 1) = int_and((unique, 0x1000043b, 1), (const, 0x7, 1)) | (unique, 0x10000071, 1) | (unique, 0x1000043b, 1), (const, 0x7, 1) | inferred |
| 32 | 0x787758 | (unique, 0x74700, 1) = int_or((unique, 0x10000071, 1), (const, 0x28, 1)) | (unique, 0x74700, 1) | (unique, 0x10000071, 1), (const, 0x28, 1) | inferred |
| 33 | 0x787758 | (unique, 0x1000043b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000043b, 1) | (unique, 0x4a100, 1) | inferred |
| 34 | 0x78775c | (unique, 0x59b00, 4) = int_or((unique, 0x1000043c, 4), (const, 0x20000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000043c, 4), (const, 0x20000000, 4) | inferred |
| 35 | 0x78775c | (unique, 0x1000043c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000043c, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x787760 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e051eb8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e051eb8, 4) | inferred |
| 37 | 0x787768 | *((unique, 0xbc00, 8)) = (unique, 0x10000440, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000440, 1) | exact |
| 38 | 0x787768 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x787768 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 40 | 0x787768 | (unique, 0x100002da, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 41 | 0x787768 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002da, 8), (const, 0x5a, 8) | inferred |
| 42 | 0x787768 | (unique, 0x10000440, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000440, 1) | (unique, 0x74700, 1) | inferred |
| 43 | 0x78776c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 44 | 0x78776c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x78776c | (unique, 0x1000021a, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 46 | 0x78776c | (unique, 0x100002ea, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x68, 8)) | (unique, 0x100002ea, 8) | (unique, 0x1000021a, 8), (const, 0x68, 8) | inferred |
| 47 | 0x78776c | (unique, 0x1000035a, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 48 | 0x78776c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035a, 8), (const, 0x8, 8) | inferred |
| 49 | 0x787770 | *((unique, 0xc000, 8)) = (unique, 0x10000441, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000441, 4) | exact |
| 50 | 0x787770 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x787770 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 52 | 0x787770 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022a, 8), (const, 0x64, 8) | inferred |
| 53 | 0x787770 | (unique, 0x10000441, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000441, 4) | (unique, 0x59b00, 4) | inferred |
| 54 | 0x787774 | (ram, 0x323d50, 8)((register, 0x4000, 8), (const, 0x4000, 4)) |  | (ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4) | inferred |
| 55 | 0x787778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x787778 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x787778 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 58 | 0x787778 | (unique, 0x10000302, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 59 | 0x787778 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 60 | 0x787778 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036a, 8), (const, 0x18, 8) | inferred |
| 61 | 0x78777c | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x78777c | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 63 | 0x78777c | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 64 | 0x78777c | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 65 | 0x78777c | (unique, 0x10000445, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x8, 8)) | (unique, 0x10000445, 8) | (unique, 0x1000037a, 8), (const, 0x8, 8) | inferred |
| 66 | 0x78777c | (unique, 0x23700, 8) = cast((unique, 0x10000445, 8)) | (unique, 0x23700, 8) | (unique, 0x10000445, 8) | inferred |
| 67 | 0x787780 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 68 | 0x787780 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x787780 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x10000122, 8), (const, 0x634, 8) | inferred |
| 70 | 0x787784 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 71 | 0x787784 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x787784 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x666, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000132, 8), (const, 0x666, 8) | inferred |
| 73 | 0x787788 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 74 | 0x78778c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x787790 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 76 | 0x787790 | (unique, 0x3b500, 8) = phi((unique, 0x10000422, 8), (unique, 0x1000042a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000422, 8), (unique, 0x1000042a, 8) | inferred |
| 77 | 0x787790 | (unique, 0x10000422, 8) = copy((unique, 0x1000044d, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000044d, 8) | inferred |
| 78 | 0x787790 | (unique, 0x1000042a, 8) = copy((unique, 0x10000455, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000455, 8) | inferred |
| 79 | 0x787790 | (unique, 0x1000044d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000044d, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x787790 | (unique, 0x10000455, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000455, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x787794 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003ea, 8) | exact |
| 82 | 0x787794 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x787794 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x787794 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 85 | 0x787794 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x787794 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 87 | 0x787794 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 88 | 0x787794 | (unique, 0x10000465, 8) = (unique, 0x1000045d, 8) + (const, 0x4, 8) | (unique, 0x10000465, 8) | (unique, 0x1000045d, 8), (const, 0x4, 8) | exact |
| 89 | 0x787794 | (unique, 0x1000045d, 8) = cast((unique, 0x100003f2, 8)) | (unique, 0x1000045d, 8) | (unique, 0x100003f2, 8) | inferred |
| 90 | 0x787794 | (unique, 0x1a2300, 8) = cast((unique, 0x10000465, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000465, 8) | inferred |
| 91 | 0x787798 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x787798 | (unique, 0x100003da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x787798 | (unique, 0x10000402, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 94 | 0x787798 | (unique, 0x10000475, 8) = (unique, 0x1000046d, 8) + (const, 0x8, 8) | (unique, 0x10000475, 8) | (unique, 0x1000046d, 8), (const, 0x8, 8) | exact |
| 95 | 0x787798 | (unique, 0x1000046d, 8) = cast((unique, 0x10000402, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000402, 8) | inferred |
| 96 | 0x787798 | (unique, 0xc000, 8) = cast((unique, 0x10000475, 8)) | (unique, 0xc000, 8) | (unique, 0x10000475, 8) | inferred |
| 97 | 0x7877ac | (ram, 0x324410, 8)((unique, 0x1000007a, 8), (const, 0x3ecccccd, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x324410, 8), (unique, 0x1000007a, 8), (const, 0x3ecccccd, 4)... | inferred |
| 98 | 0x7877ac | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 99 | 0x7877b4 | (ram, 0x327310, 8)((unique, 0x1000047d, 8)) |  | (ram, 0x327310, 8), (unique, 0x1000047d, 8) | inferred |
| 100 | 0x7877b4 | (unique, 0x1000047d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000047d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 101 | 0x7877b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x7877b8 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7877b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000162, 8), (const, 0x61a, 8) | inferred |
| 104 | 0x7877bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x7877bc | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7877bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000172, 8), (const, 0x568, 8) | inferred |
| 107 | 0x7877c8 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe7, 1) | inferred |
| 108 | 0x7877cc | (register, 0x4048, 8) = int_and((unique, 0x10000485, 8), (const, 0xffffffffffffffaf, 8)) | (register, 0x4048, 8) | (unique, 0x10000485, 8), (const, 0xffffffffffffffaf, 8) | inferred |
| 109 | 0x7877cc | (unique, 0x10000485, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000485, 8) | (register, 0x4048, 8) | inferred |
| 110 | 0x7877d8 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 111 | 0x7877d8 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7877d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000182, 8), (const, 0x61a, 8) | inferred |
| 113 | 0x7877dc | *((unique, 0xc200, 8)) = (unique, 0x1000048d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000048d, 8) | exact |
| 114 | 0x7877dc | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7877dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x568, 8) | inferred |
| 116 | 0x7877dc | (unique, 0x1000048d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000048d, 8) | (register, 0x4048, 8) | inferred |
| 117 | 0x7877e0 | (ram, 0x330530, 8)((unique, 0x10000495, 8), (const, 0x0, 1)) |  | (ram, 0x330530, 8), (unique, 0x10000495, 8), (const, 0x0, 1) | inferred |
| 118 | 0x7877e0 | (unique, 0x10000495, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000495, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 119 | 0x7877e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x7877e4 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7877e4 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7877e4 | (unique, 0x10000322, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7877e4 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7877e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038a, 8), (const, 0x18, 8) | inferred |
| 125 | 0x7877f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 126 | 0x7877f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7877fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 128 | 0x7877fc | (unique, 0x3b500, 8) = phi((unique, 0x10000412, 8), (unique, 0x1000041a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000412, 8), (unique, 0x1000041a, 8) | inferred |
| 129 | 0x7877fc | (unique, 0x10000412, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000412, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x7877fc | (unique, 0x1000041a, 8) = copy((unique, 0x1000049d, 8)) | (unique, 0x1000041a, 8) | (unique, 0x1000049d, 8) | inferred |
| 131 | 0x7877fc | (unique, 0x1000049d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000049d, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x787804 | (unique, 0x10000064, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000064, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 133 | 0x787818 | (ram, 0x31b380, 8)((unique, 0x100004a5, 8), (register, 0x4008, 8), (const, 0x4, 4), (unique, 0x100004ad, 12), (const, 0x0, 4), (const, 0x1, 1), (const, 0xbf800000, 4), (register, 0x4010, 1)) |  | (ram, 0x31b380, 8), (unique, 0x100004a5, 8), (register, 0x4008, 8),... | inferred |
| 134 | 0x787818 | (unique, 0x100004a5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004a5, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x787818 | (unique, 0x100004ad, 12) = cast((unique, 0x10000064, 12)) | (unique, 0x100004ad, 12) | (unique, 0x10000064, 12) | inferred |
| 136 | 0x787830 | (ram, 0x31c040, 8)((unique, 0x100004b9, 8), (const, 0x0, 4)) |  | (ram, 0x31c040, 8), (unique, 0x100004b9, 8), (const, 0x0, 4) | inferred |
| 137 | 0x787830 | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x787830 | (unique, 0x100004b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004b9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x787708\n0x787728"]
    BB1["Block 1\n0x78773c\n0x787790"]
    BB2["Block 2\n0x787790\n0x787790"]
    BB3["Block 3\n0x787790\n0x7877fc"]
    BB4["Block 4\n0x7877fc\n0x7877fc"]
    BB5["Block 5\n0x7877fc\n0x787830"]
    BB6["Block 6\n0x78772c\n0x787738"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x787708 | 0x787728 | 0 | 2 |
| 1 | 0x78773c | 0x787790 | 1 | 2 |
| 2 | 0x787790 | 0x787790 | 1 | 1 |
| 3 | 0x787790 | 0x7877fc | 2 | 2 |
| 4 | 0x7877fc | 0x7877fc | 1 | 1 |
| 5 | 0x7877fc | 0x787830 | 2 | 0 |
| 6 | 0x78772c | 0x787738 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x787708\n0x78772b"]
    BB1["Block 1\n0x78772c\n0x78773b"]
    BB2["Block 2\n0x78773c\n0x787833"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x787708 | 0x78772b | 9 |
| 1 | 0x78772c | 0x78773b | 4 |
| 2 | 0x78773c | 0x787833 | 62 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bInACutscene | typedef Bool8 uchar |
| parameter | pCulprit | CEntity * |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323d50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324410, 8) |
| call_arg | callee: (ram, 0x327310, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330530, 8) |
| call_arg | callee: (ram, 0x31b380, 8) |
| call_arg | callee: (ram, 0x31c040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BlowUpCar["BlowUpCar"]
    SetClumpForAllAtomicsFlag_callee["SetClumpForAllAtomicsFlag"]
    BlowUpCar -->|"call"| SetClumpForAllAtomicsFlag_callee
    CamShake_callee["CamShake"]
    BlowUpCar -->|"call"| CamShake_callee
    KillPedsInVehicle_callee["KillPedsInVehicle"]
    BlowUpCar -->|"call"| KillPedsInVehicle_callee
    ChangeLawEnforcerState_callee["ChangeLawEnforcerState"]
    BlowUpCar -->|"call"| ChangeLawEnforcerState_callee
    AddExplosion_callee["AddExplosion"]
    BlowUpCar -->|"call"| AddExplosion_callee
    RegisterCarBlownUpByPlayer_callee["RegisterCarBlownUpByPlayer"]
    BlowUpCar -->|"call"| RegisterCarBlownUpByPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetClumpForAllAtomicsFlag` | `CVisibilityPlugins` | `0x323d50` | `0x787774` | No | Yes | SetClumpForAllAtomicsFlag |
| `CamShake` | `CCamera` | `0x324410` | `0x7877ac` | No | Yes | CamShake |
| `KillPedsInVehicle` | `CVehicle` | `0x327310` | `0x7877b4` | No | Yes | KillPedsInVehicle |
| `ChangeLawEnforcerState` | `CVehicle` | `0x330530` | `0x7877e0` | No | Yes | ChangeLawEnforcerState |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x787818` | No | Yes | AddExplosion |
| `RegisterCarBlownUpByPlayer` | `CDarkel` | `0x31c040` | `0x787830` | No | Yes | RegisterCarBlownUpByPlayer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884d10` | — | — | INDIRECTION | No | Yes |
| `0x903c00` | — | — | DATA | No | Yes |
| `0x93bf90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CBike::BlowUpCar | CBike | WRITE | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
