# Function: `StoreCar`

> **Qualified Name:** `CStoredCar::StoreCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9914` |
| **Signature** | `void StoreCar(CStoredCar * this, CVehicle * pCar)` |
| **Return Type** | `void` |
| **Namespace** | `CStoredCar` |
| **Class** | `CStoredCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 147 |
| **Body Range** | `0x4d9914` .. `0x4d9b5f` |

## Function Metadata

**Comment:**

garages.cpp:4362
DWARF DIE: 589463
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StoreCar(CStoredCar * this, CVehicle * pCar)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d9914
 * Qualified namespace: CStoredCar
 * Class / struct (namespace): CStoredCar
 * Signature: void StoreCar(CStoredCar * this, CVehicle * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRemapIndex @ 0x31ad50 | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 * TYPE: ushort | ushort
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CStoredCar * | CStoredCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4362
   DWARF DIE: 589463
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StoreCar(CStoredCar * this, CVehicle * pCar) */

void __thiscall CStoredCar::StoreCar(CStoredCar *this,CVehicle *pCar)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CPhysicalFlags CVar3;
  uint uVar4;
  int iVar5;
  Int8 IVar6;
  byte bVar7;
  ushort uVar8;
  int32 iVar9;
  CMatrix *pCVar10;
  
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &(pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  this->ModelIndex = (pCar->super_CPhysical).super_CEntity.m_nModelIndex;
  pCVar10 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = pCVar2;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar10->tx;
  }
  this->CoorX = (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = pCVar2;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar10->tx;
  }
  this->CoorY = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar10->tx;
  }
  this->CoorZ = (pCVar2->m_translate).super_RwV3d.z;
  this->iFrontX =
       (Int8)(int)(((pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->xy * 100.0);
  this->iFrontY =
       (Int8)(int)(((pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->yy * 100.0);
  this->iFrontZ =
       (Int8)(int)(((pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zy * 100.0);
  this->Colour1 = pCar->m_colour1;
  this->Colour2 = pCar->m_colour2;
  this->Colour3 = pCar->m_colour3;
  this->Colour4 = pCar->m_colour4;
  this->RadioStation = (pCar->m_VehicleAudioEntity).m_VehicleAudioSetting.RadioStation;
  this->FlagsLocal = pCar->hFlagsLocal;
  this->Comp1 = pCar->m_comp1;
  IVar6 = pCar->m_comp2;
  this->Bits = 0;
  this->Comp2 = IVar6;
  uVar8 = SUB42((pCar->super_CPhysical).m_nPhysicalFlags,2) >> 2 & 1;
  this->Bits = uVar8;
  CVar3 = (pCar->super_CPhysical).m_nPhysicalFlags;
  if (((uint)CVar3 >> 0x13 & 1) != 0) {
    uVar8 = uVar8 | 2;
    this->Bits = uVar8;
    CVar3 = (pCar->super_CPhysical).m_nPhysicalFlags;
  }
  if (((uint)CVar3 >> 0x17 & 1) != 0) {
    uVar8 = uVar8 | 4;
    this->Bits = uVar8;
    CVar3 = (pCar->super_CPhysical).m_nPhysicalFlags;
  }
  if (((uint)CVar3 >> 0x14 & 1) != 0) {
    uVar8 = uVar8 | 8;
    this->Bits = uVar8;
    CVar3 = (pCar->super_CPhysical).m_nPhysicalFlags;
  }
  if (((uint)CVar3 >> 0x15 & 1) == 0) {
    bVar7 = (pCar->m_nVehicleFlags).field_0x6;
  }
  else {
    uVar8 = uVar8 | 0x10;
    this->Bits = uVar8;
    bVar7 = (pCar->m_nVehicleFlags).field_0x6;
  }
  if ((bVar7 >> 4 & 1) == 0) {
    uVar4 = pCar->hFlagsLocal;
  }
  else {
    uVar8 = uVar8 | 0x20;
    this->Bits = uVar8;
    uVar4 = pCar->hFlagsLocal;
  }
  if ((uVar4 >> 0x11 & 1) != 0) {
    uVar8 = uVar8 | 0x40;
    this->Bits = uVar8;
    uVar4 = pCar->hFlagsLocal;
  }
  if ((uVar4 >> 0x13 & 1) == 0) {
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    iVar5 = pCar->m_baseVehicleType;
  }
  else {
    this->Bits = uVar8 | 0x80;
    iVar5 = pCar->m_baseVehicleType;
  }
  if ((iVar5 == 0) || (iVar5 == 9)) {
    this->BombOnBoard = pCar->field_0x61a & 7;
  }
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->CarMods[0] = pCar->m_upgrades[0];
  this->CarMods[1] = pCar->m_upgrades[1];
  this->CarMods[2] = pCar->m_upgrades[2];
  this->CarMods[3] = pCar->m_upgrades[3];
  this->CarMods[4] = pCar->m_upgrades[4];
  this->CarMods[5] = pCar->m_upgrades[5];
  this->CarMods[6] = pCar->m_upgrades[6];
  this->CarMods[7] = pCar->m_upgrades[7];
  this->CarMods[8] = pCar->m_upgrades[8];
  this->CarMods[9] = pCar->m_upgrades[9];
  this->CarMods[10] = pCar->m_upgrades[10];
  this->CarMods[0xb] = pCar->m_upgrades[0xb];
  this->CarMods[0xc] = pCar->m_upgrades[0xc];
  this->CarMods[0xd] = pCar->m_upgrades[0xd];
  this->CarMods[0xe] = pCar->m_upgrades[0xe];
  iVar9 = CVehicle::GetRemapIndex(pCar);
  this->PaintJob = (int8)iVar9;
  this->m_nNitroBoosts = pCar->m_nNitroBoosts;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9924` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4d9924` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d9924` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d9924` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000533, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d992c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d992c` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4d992c` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d992c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000070b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d9930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 9 | `0x4d9930` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d9934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4d9934` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d9934` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4d9934` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4d9934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000071b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d9938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d993c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x4d9940` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4d9940` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007f3, 8), (unique, 0x100007fb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4d9940` | **COPY** | `(unique, 0x100007f3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x4d9940` | **COPY** | `(unique, 0x100007fb, 8)` | `(unique, 0x10000803, 8)` | Direct copy/assignment of a value |
| 21 | `0x4d9940` | **CAST** | `(unique, 0x10000803, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x4d9944` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000072b, 8)` | Load value from memory address |
| 23 | `0x4d9944` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d9944` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d9944` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4d9948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x4d9948` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4d994c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4d994c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4d994c` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4d994c` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4d994c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000733, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4d9950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4d9954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x4d9958` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4d9958` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007e3, 8), (unique, 0x100007eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4d9958` | **COPY** | `(unique, 0x100007e3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x4d9958` | **COPY** | `(unique, 0x100007eb, 8)` | `(unique, 0x1000080b, 8)` | Direct copy/assignment of a value |
| 39 | `0x4d9958` | **CAST** | `(unique, 0x1000080b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x4d995c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x4d995c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4d995c` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d995c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d9960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x4d9960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4d9964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x4d9964` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4d9964` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4d9964` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4d9964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000074b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4d9968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4d996c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x4d9970` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4d9970` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007d3, 8), (unique, 0x100007db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4d9970` | **COPY** | `(unique, 0x100007d3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x4d9970` | **COPY** | `(unique, 0x100007db, 8)` | `(unique, 0x10000813, 8)` | Direct copy/assignment of a value |
| 57 | `0x4d9970` | **CAST** | `(unique, 0x10000813, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x4d9974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x4d9974` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4d9974` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4d9974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4d9980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x4d9980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4d9984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x4d9984` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4d9984` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4d9984` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x100005ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4d9984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000763, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4d9988` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x4d9988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4d998c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 72 | `0x4d9990` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 73 | `0x4d9994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 74 | `0x4d9994` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x4d9994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4d9998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x4d9998` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4d9998` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4d9998` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4d9998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000773, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d999c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x4d999c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4d99a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 84 | `0x4d99a4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 85 | `0x4d99a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 86 | `0x4d99a8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x4d99a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4d99ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x4d99ac` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4d99ac` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4d99ac` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4d99ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000783, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4d99b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x4d99b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4d99b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 96 | `0x4d99b8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 97 | `0x4d99bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 98 | `0x4d99bc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x4d99bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4d99c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x4d99c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4d99c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 103 | `0x4d99c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4d99c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x4d99c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4d99cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 107 | `0x4d99cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4d99d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x4d99d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x576, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4d99d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 111 | `0x4d99d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4d99d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x4d99d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x577, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4d99dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 115 | `0x4d99dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4d99e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x4d99e0` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4d99e0` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x10000213, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4d99e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005db, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4d99e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 121 | `0x4d99e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4d99e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x4d99e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4d99ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 125 | `0x4d99ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4d99f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x4d99f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x578, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4d99f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 129 | `0x4d99f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x37, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4d99f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x4d99f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x579, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4d99fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 133 | `0x4d99fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4d9a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 135 | `0x4d9a00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4d9a04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x4d9a04` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4d9a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4d9a08` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x1000006f, 2), (const, 0x1, 2)` | Bitwise AND |
| 140 | `0x4d9a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 141 | `0x4d9a0c` | **INT_RIGHT** | `(unique, 0x1000006f, 2)` | `(unique, 0x10000073, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x4d9a0c` | **SUBPIECE** | `(unique, 0x10000073, 2)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x4d9a0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4d9a10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x4d9a10` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4d9a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4d9a14` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000081b, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 148 | `0x4d9a14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 149 | `0x4d9a14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x4d9a14` | **CBRANCH** | `` | `(ram, 0x4d9a4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x4d9a14` | **CAST** | `(unique, 0x1000081b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 152 | `0x4d9a1c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000823, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 153 | `0x4d9a1c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 154 | `0x4d9a1c` | **INT_NOTEQUAL** | `(unique, 0x100000b4, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x4d9a1c` | **CBRANCH** | `` | `(ram, 0x4d9a6c, 1), (unique, 0x100000b4, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4d9a1c` | **MULTIEQUAL** | `(unique, 0x100000b5, 4)` | `(unique, 0x48f00, 4), (unique, 0x100000be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4d9a1c` | **MULTIEQUAL** | `(unique, 0x100000b9, 2)` | `(unique, 0x74a00, 2), (unique, 0x100000bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4d9a1c` | **CAST** | `(unique, 0x10000823, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| 159 | `0x4d9a24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x4d9a24` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4008, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4d9a24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4d9a28` | **INT_EQUAL** | `(unique, 0x100000a0, 1)` | `(unique, 0x100000a3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 163 | `0x4d9a28` | **CBRANCH** | `` | `(ram, 0x4d9a8c, 1), (unique, 0x100000a0, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4d9a28` | **INT_RIGHT** | `(unique, 0x100000a4, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 165 | `0x4d9a28` | **INT_AND** | `(unique, 0x100000a3, 1)` | `(unique, 0x100000a4, 1), (const, 0x1, 1)` | Bitwise AND |
| 166 | `0x4d9a28` | **MULTIEQUAL** | `(unique, 0x100000a1, 2)` | `(unique, 0x100000aa, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4d9a28` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4d9a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x4d9a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4d9a34` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000085, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x4d9a34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 172 | `0x4d9a34` | **INT_EQUAL** | `(unique, 0x10000082, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x4d9a34` | **CBRANCH** | `` | `(ram, 0x4d9aac, 1), (unique, 0x10000082, 1)` | Conditional branch based on boolean condition |
| 174 | `0x4d9a34` | **MULTIEQUAL** | `(unique, 0x10000083, 2)` | `(unique, 0x74a00, 2), (unique, 0x10000092, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4d9a34` | **MULTIEQUAL** | `(unique, 0x10000085, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4d9a38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x4d9a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4d9a40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000006a, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 179 | `0x4d9a44` | **CBRANCH** | `` | `(ram, 0x4d9abc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x4d9a4c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x74a00, 2), (const, 0x2, 2)` | Bitwise OR |
| 181 | `0x4d9a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 182 | `0x4d9a50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4d9a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x4d9a54` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4d9a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b3, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4d9a58` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000081f, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x4d9a58` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 188 | `0x4d9a58` | **INT_NOTEQUAL** | `(unique, 0x100000c2, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x4d9a58` | **CBRANCH** | `` | `(ram, 0x4d9a1c, 1), (unique, 0x100000c2, 1)` | Conditional branch based on boolean condition |
| 190 | `0x4d9a58` | **MULTIEQUAL** | `(unique, 0x100000bc, 2)` | `(unique, 0x74a00, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4d9a58` | **MULTIEQUAL** | `(unique, 0x100000be, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4d9a58` | **CAST** | `(unique, 0x1000081f, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| 193 | `0x4d9a5c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100000bc, 2), (const, 0x4, 2)` | Bitwise OR |
| 194 | `0x4d9a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 195 | `0x4d9a60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4d9a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x4d9a64` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4d9a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cb, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4d9a6c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100000b9, 2), (const, 0x8, 2)` | Bitwise OR |
| 200 | `0x4d9a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 201 | `0x4d9a70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4d9a74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x4d9a74` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4d9a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e3, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4d9a78` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000827, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x4d9a78` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 207 | `0x4d9a78` | **INT_EQUAL** | `(unique, 0x100000ac, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 208 | `0x4d9a78` | **CBRANCH** | `` | `(ram, 0x4d9a24, 1), (unique, 0x100000ac, 1)` | Conditional branch based on boolean condition |
| 209 | `0x4d9a78` | **MULTIEQUAL** | `(unique, 0x100000aa, 2)` | `(unique, 0x74a00, 2), (unique, 0x100000b9, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4d9a78` | **MULTIEQUAL** | `(unique, 0x100000ad, 4)` | `(unique, 0x48f00, 4), (unique, 0x100000b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4d9a78` | **CAST** | `(unique, 0x10000827, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| 212 | `0x4d9a7c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100000aa, 2), (const, 0x10, 2)` | Bitwise OR |
| 213 | `0x4d9a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 214 | `0x4d9a80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4d9a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x4d9a84` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4008, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4d9a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fb, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4d9a8c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100000a1, 2), (const, 0x20, 2)` | Bitwise OR |
| 219 | `0x4d9a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 220 | `0x4d9a90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4d9a94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x4d9a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4d9a98` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000094, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 224 | `0x4d9a98` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 225 | `0x4d9a98` | **INT_NOTEQUAL** | `(unique, 0x10000098, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x4d9a98` | **CBRANCH** | `` | `(ram, 0x4d9a34, 1), (unique, 0x10000098, 1)` | Conditional branch based on boolean condition |
| 227 | `0x4d9a98` | **MULTIEQUAL** | `(unique, 0x10000092, 2)` | `(unique, 0x74a00, 2), (unique, 0x100000a1, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4d9a98` | **MULTIEQUAL** | `(unique, 0x10000094, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x4d9a9c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000092, 2), (const, 0x40, 2)` | Bitwise OR |
| 230 | `0x4d9aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 231 | `0x4d9aa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4d9aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x4d9aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4d9aac` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000083, 2), (const, 0x80, 2)` | Bitwise OR |
| 235 | `0x4d9ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 236 | `0x4d9ab0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4d9ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x4d9ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4d9ab8` | **INT_EQUAL** | `(unique, 0x1000006e, 1)` | `(unique, 0x1000006a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 240 | `0x4d9ab8` | **CBRANCH** | `` | `(ram, 0x4d9a40, 1), (unique, 0x1000006e, 1)` | Conditional branch based on boolean condition |
| 241 | `0x4d9ab8` | **MULTIEQUAL** | `(unique, 0x1000006a, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4d9abc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 243 | `0x4d9abc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4d9ac0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 245 | `0x4d9ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 246 | `0x4d9ac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4d9ac8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 248 | `0x4d9ac8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4d9ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 250 | `0x4d9ad0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4d9ad4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 252 | `0x4d9ad4` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4d9ad4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000035b, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x4d9ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 255 | `0x4d9ad8` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4d9ad8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000036b, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x4d9adc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 258 | `0x4d9adc` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4d9adc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000037b, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x4d9ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 261 | `0x4d9ae0` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4d9ae0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000038b, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x4d9ae4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 264 | `0x4d9ae4` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4d9ae4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000039b, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x4d9ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 267 | `0x4d9ae8` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4d9ae8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ab, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x4d9aec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 270 | `0x4d9aec` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4d9aec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003bb, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x4d9af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 273 | `0x4d9af0` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4d9af0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003cb, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x4d9af4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 276 | `0x4d9af4` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4d9af4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003db, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x4d9af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 279 | `0x4d9af8` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4d9af8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003eb, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x4d9afc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 282 | `0x4d9afc` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4d9afc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003fb, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x4d9b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 285 | `0x4d9b00` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4d9b00` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000040b, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x4d9b04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 288 | `0x4d9b04` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4d9b04` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000041b, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x4d9b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 291 | `0x4d9b08` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4d9b08` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000042b, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x4d9b0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 294 | `0x4d9b0c` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4d9b0c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000043b, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x4d9b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 297 | `0x4d9b10` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4d9b10` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000044b, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x4d9b14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 300 | `0x4d9b14` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4d9b14` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000045b, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x4d9b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 303 | `0x4d9b18` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4d9b18` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000046b, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x4d9b1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 306 | `0x4d9b1c` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4d9b1c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000047b, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x4d9b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 309 | `0x4d9b20` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4d9b20` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000048b, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x4d9b24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 312 | `0x4d9b24` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4d9b24` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000049b, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x4d9b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 315 | `0x4d9b28` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4d9b28` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ab, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x4d9b2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 318 | `0x4d9b2c` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4d9b2c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004bb, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x4d9b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 321 | `0x4d9b30` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4d9b30` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004cb, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x4d9b34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 324 | `0x4d9b34` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4d9b34` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004db, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x4d9b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 327 | `0x4d9b38` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4d9b38` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004eb, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x4d9b3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 330 | `0x4d9b3c` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4008, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4d9b3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100004fb, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x4d9b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 333 | `0x4d9b40` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4d9b40` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000050b, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x4d9b44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ad50, 8), (register, 0x4008, 8)` | Direct function call |
| 336 | `0x4d9b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 337 | `0x4d9b48` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x4d9b48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4d9b4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 340 | `0x4d9b4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5ee, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4d9b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 342 | `0x4d9b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4d9b5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar9 | (register, 0x4000, 4) | ? | — | 397 | 668 | 271 |
| pCar | (register, 0x4008, 8) | ? | — | 397 | 1282 | 885 |
| uVar8 | (unique, 0x74a00, 2) | ? | — | 440 | 1088 | 648 |
| uVar8 | (unique, 0x74a00, 2) | ? | — | 453 | 1101 | 648 |
| uVar8 | (unique, 0x74a00, 2) | ? | — | 466 | 1114 | 648 |
| uVar8 | (unique, 0x74a00, 2) | ? | — | 479 | 1123 | 644 |
| uVar8 | (unique, 0x74a00, 2) | ? | — | 492 | 1133 | 641 |
| uVar8 | (unique, 0x74a00, 2) | ? | — | 505 | 1137 | 632 |
| uVar8 | (unique, 0x74a00, 2) | ? | — | 239 | 1137 | 898 |
| uVar8 | (unique, 0x10000083, 2) | ? | — | 430 | 1088 | 658 |
| uVar8 | (unique, 0x10000092, 2) | ? | — | 440 | 1101 | 661 |
| uVar8 | (unique, 0x100000a1, 2) | ? | — | 453 | 1114 | 661 |
| uVar8 | (unique, 0x100000aa, 2) | ? | — | 466 | 1123 | 657 |
| uVar8 | (unique, 0x100000b9, 2) | ? | — | 479 | 1133 | 654 |
| uVar8 | (unique, 0x100000bc, 2) | ? | — | 492 | 1137 | 645 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 35 | 1149 | 1114 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 63 | 1154 | 1091 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 91 | 1160 | 1069 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 436 | 1069 | 633 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 289 | 1069 | 780 |
| iVar5 | (unique, 0x1000006a, 4) | ? | — | 298 | 1069 | 771 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 446 | 1091 | 645 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 459 | 1102 | 643 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 276 | 1102 | 826 |
| uVar4 | (unique, 0x10000085, 4) | ? | — | 283 | 1091 | 808 |
| uVar4 | (unique, 0x10000094, 4) | ? | — | 461 | 1102 | 641 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 1013 | 1117 | 104 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 268 | 1117 | 849 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 472 | 1117 | 645 |
| IVar6 | (unique, 0x4a100, 1) | ? | — | 221 | 229 | 8 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 618 | 1150 | 532 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 617 | 1155 | 538 |
| pCVar1 | (unique, 0x100007e3, 8) | ? | — | 617 | 1370 | 753 |
| pCVar1 | (unique, 0x100007eb, 8) | ? | — | 617 | 1371 | 754 |
| pCVar1 | (unique, 0x100007f3, 8) | ? | — | 618 | 1372 | 754 |
| pCVar1 | (unique, 0x100007fb, 8) | ? | — | 618 | 1373 | 755 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 485 | 1127 | 642 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 498 | 1132 | 634 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 511 | 1138 | 627 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 245 | 1377 | 1132 |
| CVar3 | (unique, 0x100000ad, 4) | ? | — | 1127 | 1380 | 253 |
| CVar3 | (unique, 0x100000b5, 4) | ? | — | 1127 | 1379 | 252 |
| CVar3 | (unique, 0x100000be, 4) | ? | — | 1132 | 1378 | 246 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1361 | 1372 | 11 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 616 | 1161 | 545 |
| pCVar2 | (unique, 0x100007d3, 8) | ? | — | 616 | 1368 | 752 |
| pCVar2 | (unique, 0x100007db, 8) | ? | — | 616 | 1369 | 753 |
| this | (register, 0x4000, 8) | ? | — | 1146 | 1283 | 137 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |
| this | CStoredCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (unique, 0x10000083, 2) | 0x4d9a34 | INT_OR@0x4d9aac |
| uVar8 | (unique, 0x10000092, 2) | 0x4d9a98 | INT_OR@0x4d9a9c, MULTIEQUAL@0x4d9a34 |
| uVar8 | (unique, 0x100000a1, 2) | 0x4d9a28 | INT_OR@0x4d9a8c, MULTIEQUAL@0x4d9a98 |
| uVar8 | (unique, 0x100000aa, 2) | 0x4d9a78 | INT_OR@0x4d9a7c, MULTIEQUAL@0x4d9a28 |
| uVar8 | (unique, 0x100000b9, 2) | 0x4d9a1c | INT_OR@0x4d9a6c, MULTIEQUAL@0x4d9a78 |
| uVar8 | (unique, 0x100000bc, 2) | 0x4d9a58 | INT_OR@0x4d9a5c, MULTIEQUAL@0x4d9a1c |
| iVar5 | (unique, 0x1000006a, 4) | 0x4d9ab8 | INT_EQUAL@0x4d9ab8, INT_EQUAL@0x4d9a40 |
| uVar4 | (unique, 0x10000085, 4) | 0x4d9a34 | INT_RIGHT@0x4d9a34 |
| uVar4 | (unique, 0x10000094, 4) | 0x4d9a98 | INT_RIGHT@0x4d9a98, MULTIEQUAL@0x4d9a34 |
| bVar7 | (unique, 0x4a100, 1) | 0x4d9a28 | INT_RIGHT@0x4d9a28 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4d9940 | PTRSUB@0x4d9944 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4d9958 | PTRSUB@0x4d995c |
| CVar3 | (unique, 0x100000ad, 4) | 0x4d9a78 | CAST@0x4d9a78 |
| CVar3 | (unique, 0x100000b5, 4) | 0x4d9a1c | CAST@0x4d9a1c, MULTIEQUAL@0x4d9a78 |
| CVar3 | (unique, 0x100000be, 4) | 0x4d9a58 | CAST@0x4d9a58, MULTIEQUAL@0x4d9a1c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4d9970 | PTRSUB@0x4d9974 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 203

## Decompiler AST

Nodes: 716 | Edges: 715

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d9914 | — |
| block_1 | BlockNode | B1 | 0x4d9940 | — |
| block_2 | BlockNode | B2 | 0x4d9940 | — |
| block_3 | BlockNode | B3 | 0x4d9958 | — |
| block_4 | BlockNode | B4 | 0x4d9958 | — |
| block_5 | BlockNode | B5 | 0x4d9970 | — |
| block_6 | BlockNode | B6 | 0x4d9970 | — |
| block_7 | BlockNode | B7 | 0x4d9a4c | — |
| block_8 | BlockNode | B8 | 0x4d9a58 | — |
| block_9 | BlockNode | B9 | 0x4d9a5c | — |
| block_10 | BlockNode | B10 | 0x4d9a1c | — |
| block_11 | BlockNode | B11 | 0x4d9a6c | — |
| block_12 | BlockNode | B12 | 0x4d9a78 | — |
| block_13 | BlockNode | B13 | 0x4d9a7c | — |
| block_14 | BlockNode | B14 | 0x4d9a24 | — |
| block_15 | BlockNode | B15 | 0x4d9a28 | — |
| block_16 | BlockNode | B16 | 0x4d9a8c | — |
| block_17 | BlockNode | B17 | 0x4d9a2c | — |
| block_18 | BlockNode | B18 | 0x4d9a98 | — |
| block_19 | BlockNode | B19 | 0x4d9a9c | — |
| block_20 | BlockNode | B20 | 0x4d9a34 | — |
| block_21 | BlockNode | B21 | 0x4d9aac | — |
| block_22 | BlockNode | B22 | 0x4d9a38 | — |
| block_23 | BlockNode | B23 | 0x4d9ab8 | — |
| block_24 | BlockNode | B24 | 0x4d9a40 | — |
| block_25 | BlockNode | B25 | 0x4d9abc | — |
| block_26 | BlockNode | B26 | 0x4d9ac8 | — |
| stmt_0 | StmtNode | load | 0x4d9924 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d9924 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d9924 | 2 |
| expr_5 | ExprNode | (unique, 0x10000533, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d9924 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000533, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d992c | 4 |
| expr_9 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d992c | 5 |
| expr_11 | ExprNode | (unique, 0x10000543, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d992c | 6 |
| expr_13 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x10000543, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d992c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000070b, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x4d9930 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d9930 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4d9934 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d9934 | 11 |
| expr_23 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d9934 | 12 |
| expr_25 | ExprNode | (unique, 0x10000553, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d9934 | 13 |
| expr_27 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x10000553, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d9934 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000071b, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d9938 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d993c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4d9940 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d9940 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007f3, 8), (unique, 0x100007fb, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d9940 | 19 |
| expr_39 | ExprNode | (unique, 0x100007f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d9940 | 20 |
| expr_41 | ExprNode | (unique, 0x100007fb, 8) (unique, 0x10000803, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d9940 | 21 |
| expr_43 | ExprNode | (unique, 0x10000803, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4d9944 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000072b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d9944 | 23 |
| expr_47 | ExprNode | (unique, 0x10000103, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d9944 | 24 |
| expr_49 | ExprNode | (unique, 0x10000563, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d9944 | 25 |
| expr_51 | ExprNode | (unique, 0x1000072b, 8) (unique, 0x10000563, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4d9948 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d9948 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4d994c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d994c | 29 |
| expr_59 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d994c | 30 |
| expr_61 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d994c | 31 |
| expr_63 | ExprNode | (unique, 0x10000733, 8) (unique, 0x1000056b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d994c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000733, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d9950 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d9954 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4d9958 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d9958 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007e3, 8), (unique, 0x100007eb, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d9958 | 37 |
| expr_75 | ExprNode | (unique, 0x100007e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d9958 | 38 |
| expr_77 | ExprNode | (unique, 0x100007eb, 8) (unique, 0x1000080b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d9958 | 39 |
| expr_79 | ExprNode | (unique, 0x1000080b, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4d995c | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d995c | 41 |
| expr_83 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d995c | 42 |
| expr_85 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d995c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057b, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x4d9960 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d9960 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4d9964 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d9964 | 47 |
| expr_95 | ExprNode | (unique, 0x10000143, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d9964 | 48 |
| expr_97 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d9964 | 49 |
| expr_99 | ExprNode | (unique, 0x1000074b, 8) (unique, 0x1000058b, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d9964 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000074b, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d9968 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d996c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4d9970 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d9970 | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007d3, 8), (unique, 0x100007db, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d9970 | 55 |
| expr_111 | ExprNode | (unique, 0x100007d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d9970 | 56 |
| expr_113 | ExprNode | (unique, 0x100007db, 8) (unique, 0x10000813, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d9970 | 57 |
| expr_115 | ExprNode | (unique, 0x10000813, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4d9974 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d9974 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d9974 | 60 |
| expr_121 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d9974 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000059b, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4d9980 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d9980 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4d9984 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d9984 | 65 |
| expr_131 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d9984 | 66 |
| expr_133 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d9984 | 67 |
| expr_135 | ExprNode | (unique, 0x10000763, 8) (unique, 0x100005ab, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d9984 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000763, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4d9988 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d9988 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d998c | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d9990 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | store | 0x4d9994 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d9994 | 74 |
| expr_149 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d9994 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4d9998 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d9998 | 77 |
| expr_155 | ExprNode | (unique, 0x10000193, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d9998 | 78 |
| expr_157 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d9998 | 79 |
| expr_159 | ExprNode | (unique, 0x10000773, 8) (unique, 0x100005bb, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d9998 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000773, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4d999c | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d999c | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d99a0 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d99a4 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | store | 0x4d99a8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d99a8 | 86 |
| expr_173 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d99a8 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3d, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4d99ac | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d99ac | 89 |
| expr_179 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d99ac | 90 |
| expr_181 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d99ac | 91 |
| expr_183 | ExprNode | (unique, 0x10000783, 8) (unique, 0x100005cb, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d99ac | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000783, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4d99b0 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d99b0 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d99b4 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d99b8 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | store | 0x4d99bc | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d99bc | 98 |
| expr_197 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d99bc | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e, 8) | — | — |
| stmt_200 | StmtNode | load | 0x4d99c0 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d99c0 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x574, 8) | — | — |
| stmt_204 | StmtNode | store | 0x4d99c4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d99c4 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_208 | StmtNode | load | 0x4d99c8 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d99c8 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x575, 8) | — | — |
| stmt_212 | StmtNode | store | 0x4d99cc | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d99cc | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4d99d0 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d99d0 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x576, 8) | — | — |
| stmt_220 | StmtNode | store | 0x4d99d4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d99d4 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4d99d8 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d99d8 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x577, 8) | — | — |
| stmt_228 | StmtNode | store | 0x4d99dc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d99dc | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4d99e0 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d99e0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000213, 8) (register, 0x4008, 8), (const, 0x198, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d99e0 | 118 |
| expr_237 | ExprNode | (unique, 0x100005db, 8) (unique, 0x10000213, 8), (const, 0x94, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d99e0 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005db, 8), (const, 0x1a, 8) | — | — |
| stmt_240 | StmtNode | store | 0x4d99e4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d99e4 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x36, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4d99e8 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d99e8 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4b8, 8) | — | — |
| stmt_248 | StmtNode | store | 0x4d99ec | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d99ec | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_252 | StmtNode | load | 0x4d99f0 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d99f0 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x578, 8) | — | — |
| stmt_256 | StmtNode | store | 0x4d99f4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d99f4 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x37, 8) | — | — |
| stmt_260 | StmtNode | load | 0x4d99f8 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d99f8 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x579, 8) | — | — |
| stmt_264 | StmtNode | store | 0x4d99fc | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d99fc | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | store | 0x4d9a00 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d9a00 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4d9a04 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d9a04 | 137 |
| expr_275 | ExprNode | (unique, 0x10000263, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d9a04 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000263, 8), (const, 0x64, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d9a08 | 139 |
| expr_279 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000006f, 2), (const, 0x1, 2) | — | — |
| stmt_280 | StmtNode | store | 0x4d9a0c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d9a0c | 141 |
| expr_283 | ExprNode | (unique, 0x1000006f, 2) (unique, 0x10000073, 2), (const, 0x2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d9a0c | 142 |
| expr_285 | ExprNode | (unique, 0x10000073, 2) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d9a0c | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | load | 0x4d9a10 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d9a10 | 145 |
| expr_291 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d9a10 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027b, 8), (const, 0x64, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d9a14 | 147 |
| expr_295 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000081b, 4), (const, 0x13, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d9a14 | 148 |
| expr_297 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d9a14 | 149 |
| expr_299 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x4d9a14 | 150 |
| expr_301 | ExprNode | None (ram, 0x4d9a4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d9a14 | 151 |
| expr_303 | ExprNode | (unique, 0x1000081b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d9a1c | 152 |
| expr_305 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000823, 4), (const, 0x14, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d9a1c | 153 |
| expr_307 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d9a1c | 154 |
| expr_309 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x4d9a1c | 155 |
| expr_311 | ExprNode | None (ram, 0x4d9a6c, 1), (unique, 0x100000b4, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d9a1c | 156 |
| expr_313 | ExprNode | (unique, 0x100000b5, 4) (unique, 0x48f00, 4), (unique, 0x100000be, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d9a1c | 157 |
| expr_315 | ExprNode | (unique, 0x100000b9, 2) (unique, 0x74a00, 2), (unique, 0x100000bc, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d9a1c | 158 |
| expr_317 | ExprNode | (unique, 0x10000823, 4) (unique, 0x100000b5, 4) | — | — |
| stmt_318 | StmtNode | load | 0x4d9a24 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d9a24 | 160 |
| expr_321 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4008, 8), (const, 0x568, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d9a24 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028b, 8), (const, 0x6, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d9a28 | 162 |
| expr_325 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x100000a3, 1), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x4d9a28 | 163 |
| expr_327 | ExprNode | None (ram, 0x4d9a8c, 1), (unique, 0x100000a0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d9a28 | 164 |
| expr_329 | ExprNode | (unique, 0x100000a4, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d9a28 | 165 |
| expr_331 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x100000a4, 1), (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d9a28 | 166 |
| expr_333 | ExprNode | (unique, 0x100000a1, 2) (unique, 0x100000aa, 2), (unique, 0x74a00, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x4d9a28 | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_336 | StmtNode | load | 0x4d9a2c | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d9a2c | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4b8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d9a34 | 170 |
| expr_341 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000085, 4), (const, 0x13, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d9a34 | 171 |
| expr_343 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4d9a34 | 172 |
| expr_345 | ExprNode | (unique, 0x10000082, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x4d9a34 | 173 |
| expr_347 | ExprNode | None (ram, 0x4d9aac, 1), (unique, 0x10000082, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d9a34 | 174 |
| expr_349 | ExprNode | (unique, 0x10000083, 2) (unique, 0x74a00, 2), (unique, 0x10000092, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d9a34 | 175 |
| expr_351 | ExprNode | (unique, 0x10000085, 4) (unique, 0x48f00, 4), (unique, 0x10000094, 4) | — | — |
| stmt_352 | StmtNode | load | 0x4d9a38 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4d9a38 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4d9a40 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x1000006a, 4), (const, 0x9, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x4d9a44 | 179 |
| expr_359 | ExprNode | None (ram, 0x4d9abc, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d9a4c | 180 |
| expr_361 | ExprNode | (unique, 0x74a00, 2) (unique, 0x74a00, 2), (const, 0x2, 2) | — | — |
| stmt_362 | StmtNode | store | 0x4d9a50 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x4d9a50 | 182 |
| expr_365 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | load | 0x4d9a54 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4d9a54 | 184 |
| expr_369 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4d9a54 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b3, 8), (const, 0x64, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4d9a58 | 186 |
| expr_373 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000081f, 4), (const, 0x17, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4d9a58 | 187 |
| expr_375 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4d9a58 | 188 |
| expr_377 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x4d9a58 | 189 |
| expr_379 | ExprNode | None (ram, 0x4d9a1c, 1), (unique, 0x100000c2, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4d9a58 | 190 |
| expr_381 | ExprNode | (unique, 0x100000bc, 2) (unique, 0x74a00, 2), (unique, 0x74a00, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x4d9a58 | 191 |
| expr_383 | ExprNode | (unique, 0x100000be, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4d9a58 | 192 |
| expr_385 | ExprNode | (unique, 0x1000081f, 4) (unique, 0x100000be, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4d9a5c | 193 |
| expr_387 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000bc, 2), (const, 0x4, 2) | — | — |
| stmt_388 | StmtNode | store | 0x4d9a60 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x4d9a60 | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | load | 0x4d9a64 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4d9a64 | 197 |
| expr_395 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4d9a64 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cb, 8), (const, 0x64, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d9a6c | 199 |
| expr_399 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000b9, 2), (const, 0x8, 2) | — | — |
| stmt_400 | StmtNode | store | 0x4d9a70 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x4d9a70 | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4d9a74 | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4d9a74 | 203 |
| expr_407 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4d9a74 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e3, 8), (const, 0x64, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4d9a78 | 205 |
| expr_411 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000827, 4), (const, 0x15, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4d9a78 | 206 |
| expr_413 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4d9a78 | 207 |
| expr_415 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x4d9a78 | 208 |
| expr_417 | ExprNode | None (ram, 0x4d9a24, 1), (unique, 0x100000ac, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x4d9a78 | 209 |
| expr_419 | ExprNode | (unique, 0x100000aa, 2) (unique, 0x74a00, 2), (unique, 0x100000b9, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x4d9a78 | 210 |
| expr_421 | ExprNode | (unique, 0x100000ad, 4) (unique, 0x48f00, 4), (unique, 0x100000b5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4d9a78 | 211 |
| expr_423 | ExprNode | (unique, 0x10000827, 4) (unique, 0x100000ad, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4d9a7c | 212 |
| expr_425 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000aa, 2), (const, 0x10, 2) | — | — |
| stmt_426 | StmtNode | store | 0x4d9a80 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x4d9a80 | 214 |
| expr_429 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | load | 0x4d9a84 | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4d9a84 | 216 |
| expr_433 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4008, 8), (const, 0x568, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4d9a84 | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fb, 8), (const, 0x6, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4d9a8c | 218 |
| expr_437 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000a1, 2), (const, 0x20, 2) | — | — |
| stmt_438 | StmtNode | store | 0x4d9a90 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x4d9a90 | 220 |
| expr_441 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_442 | StmtNode | load | 0x4d9a94 | 221 |
| expr_443 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4d9a94 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4b8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4d9a98 | 223 |
| expr_447 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000094, 4), (const, 0x11, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4d9a98 | 224 |
| expr_449 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4d9a98 | 225 |
| expr_451 | ExprNode | (unique, 0x10000098, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x4d9a98 | 226 |
| expr_453 | ExprNode | None (ram, 0x4d9a34, 1), (unique, 0x10000098, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x4d9a98 | 227 |
| expr_455 | ExprNode | (unique, 0x10000092, 2) (unique, 0x74a00, 2), (unique, 0x100000a1, 2) | — | — |
| stmt_456 | StmtNode | assignment | 0x4d9a98 | 228 |
| expr_457 | ExprNode | (unique, 0x10000094, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4d9a9c | 229 |
| expr_459 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000092, 2), (const, 0x40, 2) | — | — |
| stmt_460 | StmtNode | store | 0x4d9aa0 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x4d9aa0 | 231 |
| expr_463 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_464 | StmtNode | load | 0x4d9aa4 | 232 |
| expr_465 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4d9aa4 | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4b8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4d9aac | 234 |
| expr_469 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000083, 2), (const, 0x80, 2) | — | — |
| stmt_470 | StmtNode | store | 0x4d9ab0 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d9924 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4d9924 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4d9924 | (unique, 0x10000533, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4d9924 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000533, 8), (const, 0x32, 8) | inferred |
| 4 | 0x4d992c | (unique, 0x100000d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4d992c | (unique, 0x10000543, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4d992c | (unique, 0x1000070b, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (unique, 0x10000543, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4d992c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000070b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000070b, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4d9930 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 9 | 0x4d9930 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 10 | 0x4d9934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4d9934 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4d9934 | (unique, 0x10000553, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4d9934 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (unique, 0x10000553, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4d9934 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071b, 8), (const, 0x18, 8) | inferred |
| 15 | 0x4d9938 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 16 | 0x4d993c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4d9940 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4d9940 | (unique, 0x3b500, 8) = phi((unique, 0x100007f3, 8), (unique, 0x100007fb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007f3, 8), (unique, 0x100007fb, 8) | inferred |
| 19 | 0x4d9940 | (unique, 0x100007f3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007f3, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x4d9940 | (unique, 0x100007fb, 8) = copy((unique, 0x10000803, 8)) | (unique, 0x100007fb, 8) | (unique, 0x10000803, 8) | inferred |
| 21 | 0x4d9940 | (unique, 0x10000803, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000803, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x4d9944 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000072b, 8) | exact |
| 23 | 0x4d9944 | (unique, 0x10000103, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4d9944 | (unique, 0x10000563, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4d9944 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x1000072b, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4d9948 | *((unique, 0x1000010b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x4d9948 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4d994c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4d994c | (unique, 0x10000113, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4d994c | (unique, 0x1000056b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4d994c | (unique, 0x10000733, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x0, 8)) | (unique, 0x10000733, 8) | (unique, 0x1000056b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4d994c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000733, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000733, 8), (const, 0x18, 8) | inferred |
| 33 | 0x4d9950 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 34 | 0x4d9954 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4d9958 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4d9958 | (unique, 0x3b500, 8) = phi((unique, 0x100007e3, 8), (unique, 0x100007eb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007e3, 8), (unique, 0x100007eb, 8) | inferred |
| 37 | 0x4d9958 | (unique, 0x100007e3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007e3, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x4d9958 | (unique, 0x100007eb, 8) = copy((unique, 0x1000080b, 8)) | (unique, 0x100007eb, 8) | (unique, 0x1000080b, 8) | inferred |
| 39 | 0x4d9958 | (unique, 0x1000080b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000080b, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x4d995c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x4d995c | (unique, 0x1000012b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4d995c | (unique, 0x1000057b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4d995c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057b, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4d9960 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x4d9960 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 46 | 0x4d9964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x4d9964 | (unique, 0x10000143, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4d9964 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4d9964 | (unique, 0x1000074b, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x1000074b, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4d9964 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000074b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000074b, 8), (const, 0x18, 8) | inferred |
| 51 | 0x4d9968 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 52 | 0x4d996c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4d9970 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4d9970 | (unique, 0x3b500, 8) = phi((unique, 0x100007d3, 8), (unique, 0x100007db, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007d3, 8), (unique, 0x100007db, 8) | inferred |
| 55 | 0x4d9970 | (unique, 0x100007d3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007d3, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x4d9970 | (unique, 0x100007db, 8) = copy((unique, 0x10000813, 8)) | (unique, 0x100007db, 8) | (unique, 0x10000813, 8) | inferred |
| 57 | 0x4d9970 | (unique, 0x10000813, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000813, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x4d9974 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x4d9974 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4d9974 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4d9974 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000059b, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4d9980 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x4d9980 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x4d9984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x4d9984 | (unique, 0x10000173, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4d9984 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4d9984 | (unique, 0x10000763, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x0, 8)) | (unique, 0x10000763, 8) | (unique, 0x100005ab, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4d9984 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000763, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000763, 8), (const, 0x18, 8) | inferred |
| 69 | 0x4d9988 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x4d9988 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 71 | 0x4d998c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 72 | 0x4d9990 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 73 | 0x4d9994 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 74 | 0x4d9994 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 75 | 0x4d9994 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 76 | 0x4d9998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x4d9998 | (unique, 0x10000193, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4d9998 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4d9998 | (unique, 0x10000773, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x0, 8)) | (unique, 0x10000773, 8) | (unique, 0x100005bb, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4d9998 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000773, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000773, 8), (const, 0x18, 8) | inferred |
| 81 | 0x4d999c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x4d999c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 83 | 0x4d99a0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 84 | 0x4d99a4 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 85 | 0x4d99a8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 86 | 0x4d99a8 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 87 | 0x4d99a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 88 | 0x4d99ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x4d99ac | (unique, 0x100001b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4d99ac | (unique, 0x100005cb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4d99ac | (unique, 0x10000783, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (unique, 0x100005cb, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4d99ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000783, 8), (const, 0x18, 8) | inferred |
| 93 | 0x4d99b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x4d99b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 95 | 0x4d99b4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 96 | 0x4d99b8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 97 | 0x4d99bc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 98 | 0x4d99bc | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 99 | 0x4d99bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e, 8) | inferred |
| 100 | 0x4d99c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x4d99c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x574, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x574, 8) | inferred |
| 102 | 0x4d99c4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 103 | 0x4d99c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 104 | 0x4d99c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x4d99c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x575, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x575, 8) | inferred |
| 106 | 0x4d99cc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 107 | 0x4d99cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33, 8) | inferred |
| 108 | 0x4d99d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x4d99d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x576, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x576, 8) | inferred |
| 110 | 0x4d99d4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 111 | 0x4d99d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 112 | 0x4d99d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x4d99d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x577, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x577, 8) | inferred |
| 114 | 0x4d99dc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 115 | 0x4d99dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 116 | 0x4d99e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x4d99e0 | (unique, 0x10000213, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x10000213, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 118 | 0x4d99e0 | (unique, 0x100005db, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x94, 8)) | (unique, 0x100005db, 8) | (unique, 0x10000213, 8), (const, 0x94, 8) | inferred |
| 119 | 0x4d99e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005db, 8), (const, 0x1a, 8) | inferred |
| 120 | 0x4d99e4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 121 | 0x4d99e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x36, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x36, 8) | inferred |
| 122 | 0x4d99e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x4d99e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4b8, 8) | inferred |
| 124 | 0x4d99ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 125 | 0x4d99ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 126 | 0x4d99f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x4d99f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x578, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x578, 8) | inferred |
| 128 | 0x4d99f4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 129 | 0x4d99f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x37, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x37, 8) | inferred |
| 130 | 0x4d99f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x4d99f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x579, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x579, 8) | inferred |
| 132 | 0x4d99fc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 133 | 0x4d99fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 134 | 0x4d9a00 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 135 | 0x4d9a00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 136 | 0x4d9a04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x4d9a04 | (unique, 0x10000263, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4d9a04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8), (const, 0x64, 8) | inferred |
| 139 | 0x4d9a08 | (unique, 0x74a00, 2) = int_and((unique, 0x1000006f, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000006f, 2), (const, 0x1, 2) | inferred |
| 140 | 0x4d9a0c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 141 | 0x4d9a0c | (unique, 0x1000006f, 2) = int_right((unique, 0x10000073, 2), (const, 0x2, 4)) | (unique, 0x1000006f, 2) | (unique, 0x10000073, 2), (const, 0x2, 4) | inferred |
| 142 | 0x4d9a0c | (unique, 0x10000073, 2) = subpiece((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x10000073, 2) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 143 | 0x4d9a0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 144 | 0x4d9a10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x4d9a10 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4d9a10 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027b, 8), (const, 0x64, 8) | inferred |
| 147 | 0x4d9a14 | (unique, 0x30900, 4) = int_right((unique, 0x1000081b, 4), (const, 0x13, 4)) | (unique, 0x30900, 4) | (unique, 0x1000081b, 4), (const, 0x13, 4) | inferred |
| 148 | 0x4d9a14 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 149 | 0x4d9a14 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 150 | 0x4d9a14 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9a4c, 1) |  | (ram, 0x4d9a4c, 1), (unique, 0x30c00, 1) | inferred |
| 151 | 0x4d9a14 | (unique, 0x1000081b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000081b, 4) | (unique, 0x48f00, 4) | inferred |
| 152 | 0x4d9a1c | (unique, 0x30900, 4) = int_right((unique, 0x10000823, 4), (const, 0x14, 4)) | (unique, 0x30900, 4) | (unique, 0x10000823, 4), (const, 0x14, 4) | inferred |
| 153 | 0x4d9a1c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 154 | 0x4d9a1c | (unique, 0x100000b4, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100000b4, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 155 | 0x4d9a1c | if ((unique, 0x100000b4, 1)) goto (ram, 0x4d9a6c, 1) |  | (ram, 0x4d9a6c, 1), (unique, 0x100000b4, 1) | inferred |
| 156 | 0x4d9a1c | (unique, 0x100000b5, 4) = phi((unique, 0x48f00, 4), (unique, 0x100000be, 4)) | (unique, 0x100000b5, 4) | (unique, 0x48f00, 4), (unique, 0x100000be, 4) | inferred |
| 157 | 0x4d9a1c | (unique, 0x100000b9, 2) = phi((unique, 0x74a00, 2), (unique, 0x100000bc, 2)) | (unique, 0x100000b9, 2) | (unique, 0x74a00, 2), (unique, 0x100000bc, 2) | inferred |
| 158 | 0x4d9a1c | (unique, 0x10000823, 4) = cast((unique, 0x100000b5, 4)) | (unique, 0x10000823, 4) | (unique, 0x100000b5, 4) | inferred |
| 159 | 0x4d9a24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x4d9a24 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4008, 8), (const, 0x568, 8)) | (unique, 0x1000028b, 8) | (register, 0x4008, 8), (const, 0x568, 8) | inferred |
| 161 | 0x4d9a24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028b, 8), (const, 0x6, 8) | inferred |
| 162 | 0x4d9a28 | (unique, 0x100000a0, 1) = int_equal((unique, 0x100000a3, 1), (const, 0x0, 1)) | (unique, 0x100000a0, 1) | (unique, 0x100000a3, 1), (const, 0x0, 1) | inferred |
| 163 | 0x4d9a28 | if ((unique, 0x100000a0, 1)) goto (ram, 0x4d9a8c, 1) |  | (ram, 0x4d9a8c, 1), (unique, 0x100000a0, 1) | inferred |
| 164 | 0x4d9a28 | (unique, 0x100000a4, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000a4, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 165 | 0x4d9a28 | (unique, 0x100000a3, 1) = int_and((unique, 0x100000a4, 1), (const, 0x1, 1)) | (unique, 0x100000a3, 1) | (unique, 0x100000a4, 1), (const, 0x1, 1) | inferred |
| 166 | 0x4d9a28 | (unique, 0x100000a1, 2) = phi((unique, 0x100000aa, 2), (unique, 0x74a00, 2)) | (unique, 0x100000a1, 2) | (unique, 0x100000aa, 2), (unique, 0x74a00, 2) | inferred |
| 167 | 0x4d9a28 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 168 | 0x4d9a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x4d9a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4b8, 8) | inferred |
| 170 | 0x4d9a34 | (unique, 0x30900, 4) = int_right((unique, 0x10000085, 4), (const, 0x13, 4)) | (unique, 0x30900, 4) | (unique, 0x10000085, 4), (const, 0x13, 4) | inferred |
| 171 | 0x4d9a34 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 172 | 0x4d9a34 | (unique, 0x10000082, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000082, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 173 | 0x4d9a34 | if ((unique, 0x10000082, 1)) goto (ram, 0x4d9aac, 1) |  | (ram, 0x4d9aac, 1), (unique, 0x10000082, 1) | inferred |
| 174 | 0x4d9a34 | (unique, 0x10000083, 2) = phi((unique, 0x74a00, 2), (unique, 0x10000092, 2)) | (unique, 0x10000083, 2) | (unique, 0x74a00, 2), (unique, 0x10000092, 2) | inferred |
| 175 | 0x4d9a34 | (unique, 0x10000085, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000094, 4)) | (unique, 0x10000085, 4) | (unique, 0x48f00, 4), (unique, 0x10000094, 4) | inferred |
| 176 | 0x4d9a38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x4d9a38 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 178 | 0x4d9a40 | (register, 0x108, 1) = int_equal((unique, 0x1000006a, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x1000006a, 4), (const, 0x9, 4) | inferred |
| 179 | 0x4d9a44 | if ((register, 0x108, 1)) goto (ram, 0x4d9abc, 1) |  | (ram, 0x4d9abc, 1), (register, 0x108, 1) | inferred |
| 180 | 0x4d9a4c | (unique, 0x74a00, 2) = int_or((unique, 0x74a00, 2), (const, 0x2, 2)) | (unique, 0x74a00, 2) | (unique, 0x74a00, 2), (const, 0x2, 2) | inferred |
| 181 | 0x4d9a50 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 182 | 0x4d9a50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 183 | 0x4d9a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x4d9a54 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4d9a54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b3, 8), (const, 0x64, 8) | inferred |
| 186 | 0x4d9a58 | (unique, 0x30900, 4) = int_right((unique, 0x1000081f, 4), (const, 0x17, 4)) | (unique, 0x30900, 4) | (unique, 0x1000081f, 4), (const, 0x17, 4) | inferred |
| 187 | 0x4d9a58 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 188 | 0x4d9a58 | (unique, 0x100000c2, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100000c2, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 189 | 0x4d9a58 | if ((unique, 0x100000c2, 1)) goto (ram, 0x4d9a1c, 1) |  | (ram, 0x4d9a1c, 1), (unique, 0x100000c2, 1) | inferred |
| 190 | 0x4d9a58 | (unique, 0x100000bc, 2) = phi((unique, 0x74a00, 2), (unique, 0x74a00, 2)) | (unique, 0x100000bc, 2) | (unique, 0x74a00, 2), (unique, 0x74a00, 2) | inferred |
| 191 | 0x4d9a58 | (unique, 0x100000be, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100000be, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 192 | 0x4d9a58 | (unique, 0x1000081f, 4) = cast((unique, 0x100000be, 4)) | (unique, 0x1000081f, 4) | (unique, 0x100000be, 4) | inferred |
| 193 | 0x4d9a5c | (unique, 0x74a00, 2) = int_or((unique, 0x100000bc, 2), (const, 0x4, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000bc, 2), (const, 0x4, 2) | inferred |
| 194 | 0x4d9a60 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 195 | 0x4d9a60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 196 | 0x4d9a64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x4d9a64 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4d9a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cb, 8), (const, 0x64, 8) | inferred |
| 199 | 0x4d9a6c | (unique, 0x74a00, 2) = int_or((unique, 0x100000b9, 2), (const, 0x8, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000b9, 2), (const, 0x8, 2) | inferred |
| 200 | 0x4d9a70 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 201 | 0x4d9a70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 202 | 0x4d9a74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x4d9a74 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4d9a74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e3, 8), (const, 0x64, 8) | inferred |
| 205 | 0x4d9a78 | (unique, 0x30900, 4) = int_right((unique, 0x10000827, 4), (const, 0x15, 4)) | (unique, 0x30900, 4) | (unique, 0x10000827, 4), (const, 0x15, 4) | inferred |
| 206 | 0x4d9a78 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 207 | 0x4d9a78 | (unique, 0x100000ac, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100000ac, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 208 | 0x4d9a78 | if ((unique, 0x100000ac, 1)) goto (ram, 0x4d9a24, 1) |  | (ram, 0x4d9a24, 1), (unique, 0x100000ac, 1) | inferred |
| 209 | 0x4d9a78 | (unique, 0x100000aa, 2) = phi((unique, 0x74a00, 2), (unique, 0x100000b9, 2)) | (unique, 0x100000aa, 2) | (unique, 0x74a00, 2), (unique, 0x100000b9, 2) | inferred |
| 210 | 0x4d9a78 | (unique, 0x100000ad, 4) = phi((unique, 0x48f00, 4), (unique, 0x100000b5, 4)) | (unique, 0x100000ad, 4) | (unique, 0x48f00, 4), (unique, 0x100000b5, 4) | inferred |
| 211 | 0x4d9a78 | (unique, 0x10000827, 4) = cast((unique, 0x100000ad, 4)) | (unique, 0x10000827, 4) | (unique, 0x100000ad, 4) | inferred |
| 212 | 0x4d9a7c | (unique, 0x74a00, 2) = int_or((unique, 0x100000aa, 2), (const, 0x10, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000aa, 2), (const, 0x10, 2) | inferred |
| 213 | 0x4d9a80 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 214 | 0x4d9a80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 215 | 0x4d9a84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x4d9a84 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x568, 8)) | (unique, 0x100002fb, 8) | (register, 0x4008, 8), (const, 0x568, 8) | inferred |
| 217 | 0x4d9a84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fb, 8), (const, 0x6, 8) | inferred |
| 218 | 0x4d9a8c | (unique, 0x74a00, 2) = int_or((unique, 0x100000a1, 2), (const, 0x20, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000a1, 2), (const, 0x20, 2) | inferred |
| 219 | 0x4d9a90 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 220 | 0x4d9a90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 221 | 0x4d9a94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x4d9a94 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4b8, 8) | inferred |
| 223 | 0x4d9a98 | (unique, 0x30900, 4) = int_right((unique, 0x10000094, 4), (const, 0x11, 4)) | (unique, 0x30900, 4) | (unique, 0x10000094, 4), (const, 0x11, 4) | inferred |
| 224 | 0x4d9a98 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 225 | 0x4d9a98 | (unique, 0x10000098, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000098, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 226 | 0x4d9a98 | if ((unique, 0x10000098, 1)) goto (ram, 0x4d9a34, 1) |  | (ram, 0x4d9a34, 1), (unique, 0x10000098, 1) | inferred |
| 227 | 0x4d9a98 | (unique, 0x10000092, 2) = phi((unique, 0x74a00, 2), (unique, 0x100000a1, 2)) | (unique, 0x10000092, 2) | (unique, 0x74a00, 2), (unique, 0x100000a1, 2) | inferred |
| 228 | 0x4d9a98 | (unique, 0x10000094, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000094, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 229 | 0x4d9a9c | (unique, 0x74a00, 2) = int_or((unique, 0x10000092, 2), (const, 0x40, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000092, 2), (const, 0x40, 2) | inferred |
| 230 | 0x4d9aa0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 231 | 0x4d9aa0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 232 | 0x4d9aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x4d9aa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4b8, 8) | inferred |
| 234 | 0x4d9aac | (unique, 0x74a00, 2) = int_or((unique, 0x10000083, 2), (const, 0x80, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000083, 2), (const, 0x80, 2) | inferred |
| 235 | 0x4d9ab0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 236 | 0x4d9ab0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 237 | 0x4d9ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x4d9ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 239 | 0x4d9ab8 | (unique, 0x1000006e, 1) = int_equal((unique, 0x1000006a, 4), (const, 0x0, 4)) | (unique, 0x1000006e, 1) | (unique, 0x1000006a, 4), (const, 0x0, 4) | inferred |
| 240 | 0x4d9ab8 | if ((unique, 0x1000006e, 1)) goto (ram, 0x4d9a40, 1) |  | (ram, 0x4d9a40, 1), (unique, 0x1000006e, 1) | inferred |
| 241 | 0x4d9ab8 | (unique, 0x1000006a, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x1000006a, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 242 | 0x4d9abc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 243 | 0x4d9abc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x61a, 8) | inferred |
| 244 | 0x4d9ac0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 245 | 0x4d9ac4 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 246 | 0x4d9ac4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 247 | 0x4d9ac8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 248 | 0x4d9ac8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 249 | 0x4d9ad0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 250 | 0x4d9ad0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 251 | 0x4d9ad4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 252 | 0x4d9ad4 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x1000035b, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 253 | 0x4d9ad4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000035b, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000035b, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 254 | 0x4d9ad8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 255 | 0x4d9ad8 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 256 | 0x4d9ad8 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000036b, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000036b, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 257 | 0x4d9adc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 258 | 0x4d9adc | (unique, 0x1000037b, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x1000037b, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 259 | 0x4d9adc | (unique, 0xbe00, 8) = ptradd((unique, 0x1000037b, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000037b, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 260 | 0x4d9ae0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 261 | 0x4d9ae0 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 262 | 0x4d9ae0 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000038b, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000038b, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 263 | 0x4d9ae4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 264 | 0x4d9ae4 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x1000039b, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 265 | 0x4d9ae4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000039b, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000039b, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 266 | 0x4d9ae8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 267 | 0x4d9ae8 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 268 | 0x4d9ae8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003ab, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ab, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 269 | 0x4d9aec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 270 | 0x4d9aec | (unique, 0x100003bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x100003bb, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 271 | 0x4d9aec | (unique, 0xbe00, 8) = ptradd((unique, 0x100003bb, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003bb, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 272 | 0x4d9af0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 273 | 0x4d9af0 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 274 | 0x4d9af0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003cb, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003cb, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 275 | 0x4d9af4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 276 | 0x4d9af4 | (unique, 0x100003db, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x100003db, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 277 | 0x4d9af4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003db, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003db, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 278 | 0x4d9af8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 279 | 0x4d9af8 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 280 | 0x4d9af8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003eb, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003eb, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 281 | 0x4d9afc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 282 | 0x4d9afc | (unique, 0x100003fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x100003fb, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 283 | 0x4d9afc | (unique, 0xbe00, 8) = ptradd((unique, 0x100003fb, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003fb, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 284 | 0x4d9b00 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 285 | 0x4d9b00 | (unique, 0x1000040b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 286 | 0x4d9b00 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000040b, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000040b, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 287 | 0x4d9b04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 288 | 0x4d9b04 | (unique, 0x1000041b, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x1000041b, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 289 | 0x4d9b04 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000041b, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000041b, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 290 | 0x4d9b08 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 291 | 0x4d9b08 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 292 | 0x4d9b08 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000042b, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000042b, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 293 | 0x4d9b0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 294 | 0x4d9b0c | (unique, 0x1000043b, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x1000043b, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 295 | 0x4d9b0c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000043b, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000043b, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 296 | 0x4d9b10 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 297 | 0x4d9b10 | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 298 | 0x4d9b10 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000044b, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000044b, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 299 | 0x4d9b14 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 300 | 0x4d9b14 | (unique, 0x1000045b, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x1000045b, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 301 | 0x4d9b14 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000045b, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000045b, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 302 | 0x4d9b18 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 303 | 0x4d9b18 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 304 | 0x4d9b18 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000046b, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000046b, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 305 | 0x4d9b1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 306 | 0x4d9b1c | (unique, 0x1000047b, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x1000047b, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 307 | 0x4d9b1c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000047b, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000047b, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 308 | 0x4d9b20 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 309 | 0x4d9b20 | (unique, 0x1000048b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000048b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 310 | 0x4d9b20 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000048b, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000048b, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 311 | 0x4d9b24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 312 | 0x4d9b24 | (unique, 0x1000049b, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x1000049b, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 313 | 0x4d9b24 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000049b, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000049b, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 314 | 0x4d9b28 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 315 | 0x4d9b28 | (unique, 0x100004ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100004ab, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 316 | 0x4d9b28 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004ab, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004ab, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 317 | 0x4d9b2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 318 | 0x4d9b2c | (unique, 0x100004bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x100004bb, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 319 | 0x4d9b2c | (unique, 0xbe00, 8) = ptradd((unique, 0x100004bb, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004bb, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 320 | 0x4d9b30 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 321 | 0x4d9b30 | (unique, 0x100004cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100004cb, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 322 | 0x4d9b30 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004cb, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004cb, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 323 | 0x4d9b34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 324 | 0x4d9b34 | (unique, 0x100004db, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x100004db, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 325 | 0x4d9b34 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004db, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004db, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 326 | 0x4d9b38 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 327 | 0x4d9b38 | (unique, 0x100004eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100004eb, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 328 | 0x4d9b38 | (unique, 0xbe00, 8) = ptradd((unique, 0x100004eb, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004eb, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 329 | 0x4d9b3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 330 | 0x4d9b3c | (unique, 0x100004fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x57a, 8)) | (unique, 0x100004fb, 8) | (register, 0x4008, 8), (const, 0x57a, 8) | inferred |
| 331 | 0x4d9b3c | (unique, 0xbe00, 8) = ptradd((unique, 0x100004fb, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004fb, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 332 | 0x4d9b40 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 333 | 0x4d9b40 | (unique, 0x1000050b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000050b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 334 | 0x4d9b40 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000050b, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000050b, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 335 | 0x4d9b44 | (register, 0x4000, 4) = (ram, 0x31ad50, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31ad50, 8), (register, 0x4008, 8) | inferred |
| 336 | 0x4d9b48 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 337 | 0x4d9b48 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 338 | 0x4d9b48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 339 | 0x4d9b4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 340 | 0x4d9b4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5ee, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5ee, 8) | inferred |
| 341 | 0x4d9b50 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 342 | 0x4d9b50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 343 | 0x4d9b5c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9914\n0x4d9940"]
    BB1["Block 1\n0x4d9940\n0x4d9940"]
    BB2["Block 2\n0x4d9940\n0x4d9958"]
    BB3["Block 3\n0x4d9958\n0x4d9958"]
    BB4["Block 4\n0x4d9958\n0x4d9970"]
    BB5["Block 5\n0x4d9970\n0x4d9970"]
    BB6["Block 6\n0x4d9970\n0x4d9a14"]
    BB7["Block 7\n0x4d9a4c\n0x4d9a58"]
    BB8["Block 8\n0x4d9a58\n0x4d9a58"]
    BB9["Block 9\n0x4d9a5c\n0x4d9a68"]
    BB10["Block 10\n0x4d9a1c\n0x4d9a1c"]
    BB11["Block 11\n0x4d9a6c\n0x4d9a78"]
    BB12["Block 12\n0x4d9a78\n0x4d9a78"]
    BB13["Block 13\n0x4d9a7c\n0x4d9a88"]
    BB14["Block 14\n0x4d9a24\n0x4d9a28"]
    BB15["Block 15\n0x4d9a28\n0x4d9a28"]
    BB16["Block 16\n0x4d9a8c\n0x4d9a98"]
    BB17["Block 17\n0x4d9a2c\n0x4d9a30"]
    BB18["Block 18\n0x4d9a98\n0x4d9a98"]
    BB19["Block 19\n0x4d9a9c\n0x4d9aa8"]
    BB20["Block 20\n0x4d9a34\n0x4d9a34"]
    BB21["Block 21\n0x4d9aac\n0x4d9ab8"]
    BB22["Block 22\n0x4d9a38\n0x4d9a3c"]
    BB23["Block 23\n0x4d9ab8\n0x4d9ab8"]
    BB24["Block 24\n0x4d9a40\n0x4d9a44"]
    BB25["Block 25\n0x4d9abc\n0x4d9ac4"]
    BB26["Block 26\n0x4d9ac8\n0x4d9b5c"]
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
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9914 | 0x4d9940 | 0 | 2 |
| 1 | 0x4d9940 | 0x4d9940 | 1 | 1 |
| 2 | 0x4d9940 | 0x4d9958 | 2 | 2 |
| 3 | 0x4d9958 | 0x4d9958 | 1 | 1 |
| 4 | 0x4d9958 | 0x4d9970 | 2 | 2 |
| 5 | 0x4d9970 | 0x4d9970 | 1 | 1 |
| 6 | 0x4d9970 | 0x4d9a14 | 2 | 2 |
| 7 | 0x4d9a4c | 0x4d9a58 | 1 | 1 |
| 8 | 0x4d9a58 | 0x4d9a58 | 2 | 2 |
| 9 | 0x4d9a5c | 0x4d9a68 | 1 | 1 |
| 10 | 0x4d9a1c | 0x4d9a1c | 2 | 2 |
| 11 | 0x4d9a6c | 0x4d9a78 | 1 | 1 |
| 12 | 0x4d9a78 | 0x4d9a78 | 2 | 2 |
| 13 | 0x4d9a7c | 0x4d9a88 | 1 | 1 |
| 14 | 0x4d9a24 | 0x4d9a28 | 1 | 1 |
| 15 | 0x4d9a28 | 0x4d9a28 | 2 | 2 |
| 16 | 0x4d9a8c | 0x4d9a98 | 1 | 1 |
| 17 | 0x4d9a2c | 0x4d9a30 | 1 | 1 |
| 18 | 0x4d9a98 | 0x4d9a98 | 2 | 2 |
| 19 | 0x4d9a9c | 0x4d9aa8 | 1 | 1 |
| 20 | 0x4d9a34 | 0x4d9a34 | 2 | 2 |
| 21 | 0x4d9aac | 0x4d9ab8 | 1 | 1 |
| 22 | 0x4d9a38 | 0x4d9a3c | 1 | 1 |
| 23 | 0x4d9ab8 | 0x4d9ab8 | 2 | 2 |
| 24 | 0x4d9a40 | 0x4d9a44 | 1 | 2 |
| 25 | 0x4d9abc | 0x4d9ac4 | 2 | 1 |
| 26 | 0x4d9ac8 | 0x4d9b5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9914\n0x4d9a17"]
    BB1["Block 1\n0x4d9a18\n0x4d9a1b"]
    BB2["Block 2\n0x4d9a1c\n0x4d9a1f"]
    BB3["Block 3\n0x4d9a20\n0x4d9a23"]
    BB4["Block 4\n0x4d9a24\n0x4d9a2b"]
    BB5["Block 5\n0x4d9a2c\n0x4d9a33"]
    BB6["Block 6\n0x4d9a34\n0x4d9a37"]
    BB7["Block 7\n0x4d9a38\n0x4d9a3f"]
    BB8["Block 8\n0x4d9a40\n0x4d9a47"]
    BB9["Block 9\n0x4d9a48\n0x4d9a4b"]
    BB10["Block 10\n0x4d9a4c\n0x4d9a5b"]
    BB11["Block 11\n0x4d9a5c\n0x4d9a6b"]
    BB12["Block 12\n0x4d9a6c\n0x4d9a7b"]
    BB13["Block 13\n0x4d9a7c\n0x4d9a8b"]
    BB14["Block 14\n0x4d9a8c\n0x4d9a9b"]
    BB15["Block 15\n0x4d9a9c\n0x4d9aab"]
    BB16["Block 16\n0x4d9aac\n0x4d9abb"]
    BB17["Block 17\n0x4d9abc\n0x4d9ac7"]
    BB18["Block 18\n0x4d9ac8\n0x4d9b5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB5
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB6
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB8
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d9914 | 0x4d9a17 | 65 |
| 1 | 0x4d9a18 | 0x4d9a1b | 1 |
| 2 | 0x4d9a1c | 0x4d9a1f | 1 |
| 3 | 0x4d9a20 | 0x4d9a23 | 1 |
| 4 | 0x4d9a24 | 0x4d9a2b | 2 |
| 5 | 0x4d9a2c | 0x4d9a33 | 2 |
| 6 | 0x4d9a34 | 0x4d9a37 | 1 |
| 7 | 0x4d9a38 | 0x4d9a3f | 2 |
| 8 | 0x4d9a40 | 0x4d9a47 | 2 |
| 9 | 0x4d9a48 | 0x4d9a4b | 1 |
| 10 | 0x4d9a4c | 0x4d9a5b | 4 |
| 11 | 0x4d9a5c | 0x4d9a6b | 4 |
| 12 | 0x4d9a6c | 0x4d9a7b | 4 |
| 13 | 0x4d9a7c | 0x4d9a8b | 4 |
| 14 | 0x4d9a8c | 0x4d9a9b | 4 |
| 15 | 0x4d9a9c | 0x4d9aab | 4 |
| 16 | 0x4d9aac | 0x4d9abb | 4 |
| 17 | 0x4d9abc | 0x4d9ac7 | 3 |
| 18 | 0x4d9ac8 | 0x4d9b5f | 38 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |
| parameter | this | CStoredCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    StoreCar["StoreCar"]
    StoreAndRemoveCarsForThisHideOut_caller["StoreAndRemoveCarsForThisHideOut"]
    StoreAndRemoveCarsForThisHideOut_caller --> StoreCar
    StoreAndRemoveCarsForThisImpoundingGarage_caller["StoreAndRemoveCarsForThisImpoundingGarage"]
    StoreAndRemoveCarsForThisImpoundingGarage_caller --> StoreCar
    StoreCarInNearestImpoundingGarage_caller["StoreCarInNearestImpoundingGarage"]
    StoreCarInNearestImpoundingGarage_caller --> StoreCar
    GetRemapIndex_callee["GetRemapIndex"]
    StoreCar -->|"call"| GetRemapIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreAndRemoveCarsForThisHideOut` | `CGarage` | `0x4d83f4` |
| `StoreAndRemoveCarsForThisImpoundingGarage` | `CGarage` | `0x4d87fc` |
| `StoreCarInNearestImpoundingGarage` | `CGarages` | `0x4da860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRemapIndex` | `CVehicle` | `0x31ad50` | `0x4d9b44` | No | Yes | GetRemapIndex |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872098` | — | — | INDIRECTION | No | Yes |
| `0x8b62f0` | — | — | DATA | No | Yes |
| `0x4d854c` | CGarage::StoreAndRemoveCarsForThisHideOut | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8954` | CGarage::StoreAndRemoveCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da990` | CGarages::StoreCarInNearestImpoundingGarage | CGarages | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStoredCar::StoreCar | CStoredCar | WRITE | Yes | Yes |

## Class Context: `CStoredCar`

```mermaid
classDiagram
    class CStoredCar {
        float CoorX
        float CoorY
        float CoorZ
        UInt32 FlagsLocal
        UInt16 Bits
        StoreCar()
        RestoreCar()
    }
    note "No inheritance relations found"
```

