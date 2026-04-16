# Function: `Update`

> **Qualified Name:** `CPickups::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4308` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x4e4308` .. `0x4e4677` |

## Function Metadata

**Comment:**

pickups.cpp:443
DWARF DIE: 5b9fb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e4308
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: GiveUsAPickUpObject @ 0x4e46d4 | CPickup
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: CollectPickupJustDown @ 0x31d880 | CPad
 * CALLEE: GetTarget @ 0x3199e0 | CPad
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: Update @ 0x4e4ab4 | CPickup
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: CTask * | CTask
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPickup * | CPickup
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: double | double
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:443
   DWARF DIE: 5b9fb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::Update(void)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  uint uVar3;
  UInt16 UVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  CPad *pCVar8;
  CTask *pCVar9;
  CPlayerPed *pCVar10;
  CVehicle *pCVar11;
  uint uVar12;
  CPickup *pCVar13;
  long lVar14;
  ulong uVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  undefined8 uVar19;
  
                    /* Unresolved local var: Int32 Batch@[???]
                       Unresolved local var: Int32 Index@[???]
                       Unresolved local var: bool bPlayer1CanPickUp@[???]
                       Unresolved local var: bool bPlayer0CanPickUp@[???] */
  uVar12 = (CTimer::m_FrameCounter & 0x1f) * 0x26c;
  uVar3 = uVar12 >> 5;
  uVar12 = uVar12 + 0x26c >> 5;
  if (uVar3 < uVar12) {
    lVar14 = (ulong)uVar12 - (ulong)uVar3;
    pCVar13 = aPickUps + uVar3;
    do {
      if (pCVar13->Type != '\0') {
                    /* Begin: inline bool IsPickUpCloseEnoughForObjects(CPickup * this)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector GetCoors(CPickup * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pCVar1 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
        uVar19 = NEON_scvtf(CONCAT44((int)pCVar13->CoorsY,(int)pCVar13->CoorsX),4);
        dVar17 = *(double *)&(pCVar1->m_translate).super_RwV3d -
                 (double)CONCAT44((float)((ulong)uVar19 >> 0x20) * 0.125,(float)uVar19 * 0.125);
        fVar16 = SUB84(dVar17,0);
        fVar18 = (float)((ulong)dVar17 >> 0x20);
                    /* Begin: inline float Magnitude2D(CVector * this) */
        bVar2 = pCVar13->field_0x21;
        if (100.0 <= SQRT(fVar16 * fVar16 + fVar18 * fVar18)) {
          pCVar13->field_0x21 = bVar2 & 0xf7;
          if (pCVar13->pObject != (CObject *)0x0) {
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
            CWorld::Remove((CEntity *)pCVar13->pObject);
            if (pCVar13->pObject != (CObject *)0x0) {
              (*(pCVar13->pObject->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
                [1])();
            }
            pCVar13->pObject = (CObject *)0x0;
          }
        }
        else {
          pCVar13->field_0x21 = bVar2 | 8;
          if (((bVar2 & 1) == 0) && (pCVar13->pObject == (CObject *)0x0)) {
            CPickup::GiveUsAPickUpObject(pCVar13,&pCVar13->pObject,-1);
            if (pCVar13->pObject != (CObject *)0x0) {
              CWorld::Add((CEntity *)pCVar13->pObject);
            }
          }
        }
      }
      lVar14 = lVar14 + -1;
      pCVar13 = pCVar13 + 1;
    } while (lVar14 != 0);
  }
  pCVar8 = CPad::GetPad(0);
  bVar6 = CPad::CollectPickupJustDown(pCVar8);
  if (bVar6) {
    CollectPickupBuffer = 6;
  }
  else {
    CollectPickupBuffer =
         CollectPickupBuffer - 1U & ((int)(CollectPickupBuffer - 1U) >> 0x1f ^ 0xffffffffU);
  }
  if (PlayerOnWeaponPickup != 0) {
    PlayerOnWeaponPickup =
         PlayerOnWeaponPickup - 1U & ((int)(PlayerOnWeaponPickup - 1U) >> 0x1f ^ 0xffffffffU);
  }
  pCVar8 = CPad::GetPad(0);
  bVar6 = CPad::GetTarget(pCVar8,false);
  if (bVar6) {
    CollectPickupBuffer = 0;
  }
                    /* Begin: inline bool PedCanPickUpPickUp(CPed * this) */
  pCVar9 = CPedIntelligence::FindTaskByType
                     (((CWorld::Players[0].pPed)->super_CPed).m_pPedIntelligence,0x2bd);
  if (pCVar9 == (CTask *)0x0) {
    pCVar9 = CPedIntelligence::FindTaskByType
                       (((CWorld::Players[0].pPed)->super_CPed).m_pPedIntelligence,0x640);
    bVar6 = pCVar9 == (CTask *)0x0;
  }
  else {
    bVar6 = false;
  }
                    /* Begin: inline bool PedCanPickUpPickUp(CPed * this) */
  if ((CWorld::Players[1].pPed == (CPlayerPed *)0x0) ||
     (pCVar9 = CPedIntelligence::FindTaskByType
                         (((CWorld::Players[0].pPed)->super_CPed).m_pPedIntelligence,0x2bd),
     pCVar9 != (CTask *)0x0)) {
    bVar5 = false;
  }
  else {
    pCVar9 = CPedIntelligence::FindTaskByType
                       (((CWorld::Players[0].pPed)->super_CPed).m_pPedIntelligence,0x640);
    bVar5 = pCVar9 == (CTask *)0x0;
  }
  uVar3 = (CTimer::m_FrameCounter % 6) * 0x26c;
  uVar12 = (uVar3 + 0x26c) / 6;
  if (uVar3 / 6 < uVar12) {
    uVar15 = (ulong)(uVar3 / 6);
    pCVar13 = aPickUps + (ulong)uVar3 / 6;
    do {
      UVar4 = CollectedPickUpIndex;
      if ((pCVar13->Type != '\0') && (((byte)pCVar13->field_0x21 >> 3 & 1) != 0)) {
        if (bVar6) {
          pCVar10 = FindPlayerPed(-1);
          pCVar11 = FindPlayerVehicle(-1,false);
          bVar7 = CPickup::Update(pCVar13,pCVar10,pCVar11,(uint)CWorld::PlayerInFocus);
          if (!bVar7) goto LAB_004e4604;
LAB_004e45dc:
                    /* Begin: inline void AddToCollectedPickupsArray(int32 ArrayIndex)
                       Unresolved local var: Int32 UniqueIndex@[???] */
          aPickUpsCollected[CollectedPickUpIndex] =
               (uint)uVar15 | (uint)pCVar13->ReferenceIndex << 0x10;
          UVar4 = 0;
          if ((ushort)(CollectedPickUpIndex + 1) < 0x14) {
            UVar4 = CollectedPickUpIndex + 1;
          }
        }
        else {
LAB_004e4604:
          UVar4 = CollectedPickUpIndex;
          if (((bVar5) && (pCVar13->Type != '\0')) && (((byte)pCVar13->field_0x21 >> 3 & 1) != 0)) {
            pCVar10 = FindPlayerPed(1);
            pCVar11 = FindPlayerVehicle(1,false);
            bVar7 = CPickup::Update(pCVar13,pCVar10,pCVar11,1);
            UVar4 = CollectedPickUpIndex;
            if (bVar7) goto LAB_004e45dc;
          }
        }
      }
      CollectedPickUpIndex = UVar4;
      uVar15 = uVar15 + 1;
      pCVar13 = pCVar13 + 1;
    } while ((long)uVar15 < (long)(ulong)uVar12);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4338` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1 | `0x4e433c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (const, 0x26c, 4)` | Integer multiplication |
| 2 | `0x4e4340` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x4e4340` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4e4344` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x26c, 4)` | Integer addition |
| 5 | `0x4e4348` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x4e4348` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4e434c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 8 | `0x4e4350` | **CBRANCH** | `` | `(ram, 0x4e443c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4e435c` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 10 | `0x4e4374` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4e4374` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e4374` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000129, 8), (unique, 0x83300, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4e4380` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x4e4380` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4e4380` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4e4380` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4e4380` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4e4380` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4e4380` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4e4380` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4e4380` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4e4380` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4e4380` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4e4380` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4e4384` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x4e4384` | **CBRANCH** | `` | `(ram, 0x4e4430, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4e438c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x4e438c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4e4390` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x4e4390` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4e4394` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4e4394` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4e4394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4e4398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x4e439c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4e43a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4e43a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002e4, 8), (unique, 0x100002ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4e43a0` | **COPY** | `(unique, 0x100002e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x4e43a0` | **COPY** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000306, 8)` | Direct copy/assignment of a value |
| 40 | `0x4e43a0` | **CAST** | `(unique, 0x10000306, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x4e43a4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8)` | Load value from memory address |
| 42 | `0x4e43a4` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4e43a4` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e43a4` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 45 | `0x4e43a8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x4e43ac` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x4e43ac` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 48 | `0x4e43b0` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x4e43b4` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 50 | `0x4e43b4` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 51 | `0x4e43b4` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x1000031e, 8)` | Floating-point subtraction |
| 52 | `0x4e43b4` | **PIECE** | `(unique, 0x100000a2, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 53 | `0x4e43b4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x4e43b4` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100002d4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x4e43b4` | **INT_RIGHT** | `(unique, 0x100002d4, 8)` | `(unique, 0x10000316, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x4e43b4` | **CAST** | `(unique, 0x10000316, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 57 | `0x4e43b4` | **CAST** | `(unique, 0x1000031e, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 58 | `0x4e43b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 59 | `0x4e43b8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 60 | `0x4e43b8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x4e43b8` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100002dc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x4e43b8` | **INT_RIGHT** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000326, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x4e43b8` | **CAST** | `(unique, 0x10000326, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 64 | `0x4e43bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x4e43bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4e43c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 67 | `0x4e43c4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 68 | `0x4e43c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 69 | `0x4e43cc` | **CBRANCH** | `` | `(ram, 0x4e4404, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4e43d0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 71 | `0x4e43d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 72 | `0x4e43d4` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4e43d4` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4e43d4` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4e43d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4e43d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4e43d4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4e43d4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4e43d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4e43d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4e43d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000101, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x4e43d8` | **CBRANCH** | `` | `(ram, 0x4e4430, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4e43d8` | **INT_AND** | `(unique, 0x10000101, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 84 | `0x4e43e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 85 | `0x4e43e0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4e43e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x4e43e4` | **CBRANCH** | `` | `(ram, 0x4e4430, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4e43f0` | **CALL** | `` | `(ram, 0x4e46d4, 8), (register, 0x4098, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 89 | `0x4e43f0` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4e43f0` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4e43f0` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4e43f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4e43f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4e43f0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4e43f0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4e43f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4e43f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 98 | `0x4e43f4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4e43f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x4e43f8` | **CBRANCH** | `` | `(ram, 0x4e4430, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4e43fc` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000336, 8)` | Direct function call |
| 102 | `0x4e43fc` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4e43fc` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4e43fc` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4e43fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4e43fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4e43fc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4e43fc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4e43fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4e43fc` | **CAST** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 111 | `0x4e4400` | **BRANCH** | `` | `(ram, 0x4e4430, 1)` | Unconditional jump to target address |
| 112 | `0x4e4404` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 113 | `0x4e4404` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4e4408` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 115 | `0x4e440c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 116 | `0x4e440c` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4e440c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4e440c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4e440c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4e440c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4e440c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4e440c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4e440c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4e440c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4e4410` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x4e4410` | **CBRANCH** | `` | `(ram, 0x4e4430, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4e4414` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000032e, 8)` | Direct function call |
| 128 | `0x4e4414` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4e4414` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4e4414` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4e4414` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4e4414` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4e4414` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4e4414` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4e4414` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4e4414` | **CAST** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 137 | `0x4e4418` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 138 | `0x4e4418` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4e441c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x4e441c` | **CBRANCH** | `` | `(ram, 0x4e442c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4e4420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8)` | Load value from memory address |
| 142 | `0x4e4420` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4e4420` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4e4420` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4e4420` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4e4424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x4e4424` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x4e4428` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 149 | `0x4e4428` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4e4428` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4e4428` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4e4428` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4e4428` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4e4428` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4e4428` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4e4428` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4e442c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 158 | `0x4e442c` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4e442c` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4e442c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4e442c` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4e442c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4e442c` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4e442c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4e442c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4e442c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4e442c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4e442c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4e442c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x4e442c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4e442c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4e442c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4e442c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4e442c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4e4430` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 176 | `0x4e4430` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2), (ram, 0xa974bc, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4e4430` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4e4430` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4e4430` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4e4430` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4e4430` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4e4430` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4e4430` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4e4434` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4e4438` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x4e4438` | **CBRANCH** | `` | `(ram, 0x4e4380, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4e443c` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4e443c` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4e443c` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4e443c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4e443c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4e443c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4e443c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4e443c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4e4440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 196 | `0x4e4440` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4e4440` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4e4440` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4e4440` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4e4440` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4e4440` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4e4440` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4e4440` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4e4444` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d880, 8), (register, 0x4000, 8)` | Direct function call |
| 205 | `0x4e4444` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4e4444` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4e4444` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4e4444` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4e4444` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4e4444` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4e4444` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4e4444` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4e4448` | **CBRANCH** | `` | `(ram, 0x4e4454, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 214 | `0x4e444c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 215 | `0x4e4450` | **BRANCH** | `` | `(ram, 0x4e4468, 1)` | Unconditional jump to target address |
| 216 | `0x4e4460` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xa974dc, 4), (const, 0x1, 4)` | Integer subtraction |
| 217 | `0x4e4464` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000033e, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 218 | `0x4e4464` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 219 | `0x4e4464` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 220 | `0x4e4464` | **CAST** | `(unique, 0x1000033e, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 221 | `0x4e4468` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x2b900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4e4480` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa974d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 223 | `0x4e4480` | **CBRANCH** | `` | `(ram, 0x4e4490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 224 | `0x4e4484` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xa974d8, 4), (const, 0x1, 4)` | Integer subtraction |
| 225 | `0x4e4488` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000342, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 226 | `0x4e4488` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 227 | `0x4e4488` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 228 | `0x4e4488` | **CAST** | `(unique, 0x10000342, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 229 | `0x4e4490` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (unique, 0x2b900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x4e4494` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 231 | `0x4e4494` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4e4494` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4e4494` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(register, 0x4040, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4e4494` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4e4494` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4e4494` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4e4494` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4e4494` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4e449c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 240 | `0x4e449c` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4e449c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4e449c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4e449c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4e449c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4e449c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4e449c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4e449c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4e44a0` | **CBRANCH** | `` | `(ram, 0x4e44a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 249 | `0x4e44a4` | **COPY** | `(ram, 0xa974dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x4e44a8` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4e44b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x4e44b8` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4e44b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d1, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4e44bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bd, 4)` | Direct function call |
| 255 | `0x4e44bc` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4e44bc` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4e44bc` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4e44bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4e44bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4e44bc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4e44bc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4e44bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4e44c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 264 | `0x4e44c0` | **CBRANCH** | `` | `(ram, 0x4e44d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 265 | `0x4e44c4` | **COPY** | `(unique, 0x1000011f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 266 | `0x4e44dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x4e44dc` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4e44dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e1, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4e44e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x640, 4)` | Direct function call |
| 270 | `0x4e44e0` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4e44e0` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4e44e0` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4e44e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4e44e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4e44e0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4e44e0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4e44e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4e44e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 279 | `0x4e44f0` | **INT_EQUAL** | `(unique, 0x10000252, 1)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 280 | `0x4e44f0` | **CBRANCH** | `` | `(ram, 0x4e4508, 1), (unique, 0x10000252, 1)` | Conditional branch based on boolean condition |
| 281 | `0x4e44f0` | **MULTIEQUAL** | `(unique, 0x10000251, 1)` | `(register, 0x108, 1), (unique, 0x1000011f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4e44f0` | **MULTIEQUAL** | `(unique, 0x10000253, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4e44f0` | **MULTIEQUAL** | `(unique, 0x10000255, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4e44f0` | **MULTIEQUAL** | `(unique, 0x10000259, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x4e44f0` | **MULTIEQUAL** | `(unique, 0x1000025d, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4e44f0` | **MULTIEQUAL** | `(unique, 0x10000265, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4e44f0` | **MULTIEQUAL** | `(unique, 0x10000269, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4e44f0` | **MULTIEQUAL** | `(unique, 0x10000271, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4e44f0` | **MULTIEQUAL** | `(unique, 0x10000279, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4e44fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 291 | `0x4e44fc` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4e44fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f1, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4e4500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bd, 4)` | Direct function call |
| 294 | `0x4e4500` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(unique, 0x10000253, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4e4500` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(unique, 0x10000255, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4e4500` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(unique, 0x10000259, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4e4500` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000025d, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4e4500` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000265, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4e4500` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(unique, 0x10000269, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4e4500` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(unique, 0x10000271, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4e4500` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000279, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4e4504` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 303 | `0x4e4504` | **CBRANCH** | `` | `(ram, 0x4e4510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 304 | `0x4e4508` | **COPY** | `(unique, 0x10000125, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 305 | `0x4e4508` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (unique, 0x10000253, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4e4508` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (unique, 0x10000255, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x4e4508` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (unique, 0x10000259, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x4e4508` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (unique, 0x1000025d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x4e4508` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (unique, 0x10000265, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x4e4508` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (unique, 0x10000269, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x4e4508` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (unique, 0x10000271, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x4e4508` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (unique, 0x10000279, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x4e450c` | **BRANCH** | `` | `(ram, 0x4e4528, 1)` | Unconditional jump to target address |
| 314 | `0x4e4518` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x4e4518` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4e4518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000201, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4e451c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x640, 4)` | Direct function call |
| 318 | `0x4e451c` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4e451c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4e451c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4e451c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4e451c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4e451c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4e451c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4e451c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4e4520` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 327 | `0x4e4528` | **MULTIEQUAL** | `(unique, 0x10000122, 1)` | `(unique, 0x10000125, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4e4528` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4e4528` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4e4528` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4e4528` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4e4528` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4e4528` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4e4528` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4e4528` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4e4544` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcdc590, 4), (const, 0x6, 4)` | Unsigned integer remainder / modulo |
| 337 | `0x4e4548` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55700, 4), (const, 0x26c, 4)` | Integer multiplication |
| 338 | `0x4e454c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x26c, 4)` | Integer addition |
| 339 | `0x4e4550` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 340 | `0x4e4558` | **INT_DIV** | `(register, 0x4040, 8)` | `(unique, 0x85000, 8), (const, 0x6, 8)` | Unsigned integer division |
| 341 | `0x4e4560` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 342 | `0x4e4560` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x55e00, 4), (const, 0x6, 4)` | Unsigned integer division |
| 343 | `0x4e4560` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Unsigned integer division |
| 344 | `0x4e4564` | **CBRANCH** | `` | `(ram, 0x4e4658, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 345 | `0x4e4568` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 346 | `0x4e4590` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 347 | `0x4e4594` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4e4594` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x4e4598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 350 | `0x4e4598` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4e4598` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4e4598` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4e4598` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4e4598` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4e4598` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4e4598` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4e4598` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4e4598` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x4e4598` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4e4598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4e459c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 362 | `0x4e459c` | **CBRANCH** | `` | `(ram, 0x4e4648, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 363 | `0x4e459c` | **COPY** | `(unique, 0x100002f4, 2)` | `(ram, 0xa974bc, 2)` | Direct copy/assignment of a value |
| 364 | `0x4e45a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 365 | `0x4e45a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4e45a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000103, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 367 | `0x4e45a4` | **CBRANCH** | `` | `(ram, 0x4e4648, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 368 | `0x4e45a4` | **INT_RIGHT** | `(unique, 0x10000102, 1)` | `(unique, 0x10000346, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 369 | `0x4e45a4` | **INT_AND** | `(unique, 0x10000103, 1)` | `(unique, 0x10000102, 1), (const, 0x1, 1)` | Bitwise AND |
| 370 | `0x4e45a4` | **CAST** | `(unique, 0x10000346, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 371 | `0x4e45a8` | **CBRANCH** | `` | `(ram, 0x4e4604, 1), (unique, 0x10000251, 1)` | Conditional branch based on boolean condition |
| 372 | `0x4e45b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 373 | `0x4e45b0` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4e45b0` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4e45b0` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4e45b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4e45b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4e45b0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4e45b0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4e45b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4e45c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 382 | `0x4e45c0` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4e45c0` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4e45c0` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4e45c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4e45c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4e45c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4e45c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4e45c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4e45d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4e4ab4, 8), (register, 0x4098, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 391 | `0x4e45d4` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 392 | `0x4e45d4` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4e45d4` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4e45d4` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4e45d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4e45d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4e45d4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4e45d4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4e45d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4e45d8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 401 | `0x4e45d8` | **CBRANCH** | `` | `(ram, 0x4e4604, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 402 | `0x4e45dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 403 | `0x4e45dc` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x4e45dc` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x4e45dc` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x4e45dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4e45dc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x4e45dc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x4e45dc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x4e45dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4e45dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4e45e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xa974bc, 2)` | Zero-extend integer to a larger bit-width |
| 413 | `0x4e45e4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 414 | `0x4e45e4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40b8, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 415 | `0x4e45e4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 416 | `0x4e45e4` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 417 | `0x4e45e8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xa974bc, 2), (const, 0x1, 2)` | Integer addition |
| 418 | `0x4e45ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 419 | `0x4e45ec` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4e45ec` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4e45ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4e45ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4e45ec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4e45ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4e45ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4e45ec` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4e45ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000139, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x4e45f8` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x10000348, 2), (const, 0x14, 2)` | Unsigned integer less-than (<) |
| 429 | `0x4e45f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 430 | `0x4e45f8` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 431 | `0x4e45f8` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(ram, 0xa974bc, 2), (const, 0x1, 2)` | Integer addition |
| 432 | `0x4e45f8` | **COPY** | `(unique, 0x10000300, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 433 | `0x4e45f8` | **COPY** | `(unique, 0x10000302, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 434 | `0x4e45f8` | **CAST** | `(unique, 0x10000348, 2)` | `(unique, 0x22f00, 2)` | Type cast without changing bit representation |
| 435 | `0x4e4604` | **CBRANCH** | `` | `(ram, 0x4e4648, 1), (unique, 0x10000122, 1)` | Conditional branch based on boolean condition |
| 436 | `0x4e4604` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4e4604` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x4e4604` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x4e4604` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x4e4604` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x4e4604` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x4e4604` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4e4604` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4e4604` | **COPY** | `(unique, 0x100002f8, 2)` | `(ram, 0xa974bc, 2)` | Direct copy/assignment of a value |
| 445 | `0x4e4608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 446 | `0x4e4608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4e460c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 448 | `0x4e460c` | **CBRANCH** | `` | `(ram, 0x4e4648, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 449 | `0x4e4610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 450 | `0x4e4610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4e4614` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000105, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 452 | `0x4e4614` | **CBRANCH** | `` | `(ram, 0x4e4648, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 453 | `0x4e4614` | **INT_RIGHT** | `(unique, 0x10000104, 1)` | `(unique, 0x10000347, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 454 | `0x4e4614` | **INT_AND** | `(unique, 0x10000105, 1)` | `(unique, 0x10000104, 1), (const, 0x1, 1)` | Bitwise AND |
| 455 | `0x4e4614` | **CAST** | `(unique, 0x10000347, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 456 | `0x4e461c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 457 | `0x4e461c` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4e461c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4e461c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4e461c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4e461c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4e461c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4e461c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4e461c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4e462c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0x1, 4), (const, 0x0, 1)` | Direct function call |
| 466 | `0x4e462c` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4e462c` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4e462c` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4e462c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4e462c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4e462c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4e462c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4e462c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4e4640` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4e4ab4, 8), (register, 0x4098, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 475 | `0x4e4640` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4e4640` | **INDIRECT** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4e4640` | **INDIRECT** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4e4640` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4e4640` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4e4640` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4e4640` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4e4640` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4e4644` | **CBRANCH** | `` | `(ram, 0x4e45dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 484 | `0x4e4644` | **COPY** | `(unique, 0x100002fe, 2)` | `(ram, 0xa974bc, 2)` | Direct copy/assignment of a value |
| 485 | `0x4e4648` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 486 | `0x4e4648` | **MULTIEQUAL** | `(unique, 0x10000304, 2)` | `(unique, 0x100002f4, 2), (unique, 0x100002f4, 2), (unique, 0x100002f8...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x4e4648` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x4e4648` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x4e4648` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4e4648` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x4e4648` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4e4648` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4e4648` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4e4648` | **COPY** | `(ram, 0xa974bc, 2)` | `(unique, 0x10000304, 2)` | Direct copy/assignment of a value |
| 495 | `0x4e4650` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x4e4654` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000034a, 8), (unique, 0x10000352, 8)` | Signed integer less-than (<) |
| 497 | `0x4e4654` | **CBRANCH** | `` | `(ram, 0x4e4598, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 498 | `0x4e4654` | **CAST** | `(unique, 0x1000034a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 499 | `0x4e4654` | **CAST** | `(unique, 0x10000352, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 500 | `0x4e4658` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4e4658` | **MULTIEQUAL** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4), (ram, 0xa974d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4e4658` | **MULTIEQUAL** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4), (ram, 0xa974dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x4e4658` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4e4658` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4e4658` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4e4658` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4e4658` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4e4674` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 509 | `0x4e4674` | **COPY** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2)` | Direct copy/assignment of a value |
| 510 | `0x4e4674` | **COPY** | `(ram, 0xa974d8, 4)` | `(ram, 0xa974d8, 4)` | Direct copy/assignment of a value |
| 511 | `0x4e4674` | **COPY** | `(ram, 0xa974dc, 4)` | `(ram, 0xa974dc, 4)` | Direct copy/assignment of a value |
| 512 | `0x4e4674` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 513 | `0x4e4674` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 514 | `0x4e4674` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 515 | `0x4e4674` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 516 | `0x4e4674` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_REM | Unsigned integer remainder / modulo |
| INT_DIV | Unsigned integer division |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 865 | 2962 | 2097 |
| pCVar1 | (unique, 0x100002e4, 8) | ? | — | 865 | 2976 | 2111 |
| pCVar1 | (unique, 0x100002ec, 8) | ? | — | 865 | 2977 | 2112 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 166 | 2194 | 2028 |
| uVar3 | (unique, 0x50c00, 4) | ? | — | 54 | 90 | 36 |
| uVar3 | (unique, 0x55e00, 4) | ? | — | 319 | 1364 | 1045 |
| UVar4 | (unique, 0x100002f4, 2) | ? | — | 2655 | 2978 | 323 |
| UVar4 | (unique, 0x100002f8, 2) | ? | — | 2655 | 2980 | 325 |
| UVar4 | (unique, 0x100002fe, 2) | ? | — | 2655 | 2983 | 328 |
| UVar4 | (unique, 0x10000300, 2) | ? | — | 2655 | 2984 | 329 |
| UVar4 | (unique, 0x10000302, 2) | ? | — | 2655 | 2985 | 330 |
| UVar4 | (unique, 0x10000304, 2) | ? | — | 2655 | 2986 | 331 |
| bVar5 | (unique, 0x10000122, 1) | ? | — | 518 | 2625 | 2107 |
| bVar5 | (unique, 0x10000125, 1) | ? | — | 2625 | 2628 | 3 |
| bVar5 | (register, 0x108, 1) | ? | — | 573 | 2625 | 2052 |
| bVar6 | (unique, 0x1000011f, 1) | ? | — | 2622 | 2951 | 329 |
| bVar6 | (unique, 0x10000251, 1) | ? | — | 379 | 2951 | 2572 |
| bVar6 | (register, 0x108, 1) | ? | — | 591 | 2951 | 2360 |
| bVar6 | (register, 0x4000, 1) | ? | — | 233 | 238 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 272 | 277 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 396 | 399 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 546 | 551 | 5 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 231 | 233 | 2 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 268 | 272 | 4 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 290 | 291 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 585 | 591 | 6 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 558 | 559 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 567 | 573 | 6 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 382 | 396 | 14 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 534 | 546 | 12 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 388 | 396 | 8 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 540 | 546 | 6 |
| uVar12 | (unique, 0x50c00, 4) | ? | — | 63 | 65 | 2 |
| uVar12 | (unique, 0x55e00, 4) | ? | — | 52 | 59 | 7 |
| uVar12 | (register, 0x4048, 4) | ? | — | 336 | 1430 | 1094 |
| pCVar13 | (unique, 0x23700, 8) | ? | — | 1571 | 2934 | 1363 |
| pCVar13 | (unique, 0x23700, 8) | ? | — | 1569 | 2950 | 1381 |
| pCVar13 | (register, 0x4098, 8) | ? | — | 210 | 2934 | 2724 |
| pCVar13 | (register, 0x4098, 8) | ? | — | 1571 | 2918 | 1347 |
| pCVar13 | (register, 0x4098, 8) | ? | — | 396 | 2950 | 2554 |
| pCVar13 | (register, 0x4098, 8) | ? | — | 1569 | 2943 | 1374 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 218 | 1582 | 1364 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 78 | 1582 | 1504 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 218 | 1582 | 1364 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 450 | 2999 | 2549 |
| uVar15 | (register, 0x40b8, 8) | ? | — | 450 | 1589 | 1139 |
| uVar15 | (register, 0x40b8, 8) | ? | — | 360 | 1589 | 1229 |
| fVar16 | (register, 0x5000, 4) | ? | — | 160 | 1668 | 1508 |
| dVar17 | (register, 0x5000, 8) | ? | — | 156 | 2991 | 2835 |
| fVar18 | (register, 0x5004, 4) | ? | — | 161 | 1679 | 1518 |
| uVar19 | (register, 0x5020, 8) | ? | — | 153 | 2989 | 2836 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4e43a0 | PTRSUB@0x4e43a4 |
| UVar4 | (unique, 0x10000304, 2) | 0x4e4648 | COPY@0x4e4648 |
| bVar5 | (unique, 0x10000122, 1) | 0x4e4528 | CBRANCH@0x4e4604 |
| bVar6 | (unique, 0x10000251, 1) | 0x4e44f0 | CBRANCH@0x4e45a8 |
| pCVar13 | (register, 0x4098, 8) | 0x4e4380 | PTRSUB@0x4e4380, PTRSUB@0x4e438c, PTRSUB@0x4e4390, PTRSUB@0x4e43bc, PTRSUB@0x4e4404, PT... |
| pCVar13 | (register, 0x4098, 8) | 0x4e4598 | PTRSUB@0x4e4598, PTRSUB@0x4e45a0, CALL@0x4e45d4, PTRSUB@0x4e4608, PTRSUB@0x4e4610, CALL... |
| lVar14 | (register, 0x40a8, 8) | 0x4e4380 | INT_ADD@0x4e4430 |
| uVar15 | (register, 0x40b8, 8) | 0x4e4598 | SUBPIECE@0x4e45e4, INT_ADD@0x4e4648 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 140

## Decompiler AST

Nodes: 1078 | Edges: 1077

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e4308 | — |
| block_1 | BlockNode | B1 | 0x4e4354 | — |
| block_2 | BlockNode | B2 | 0x4e4380 | — |
| block_3 | BlockNode | B3 | 0x4e4388 | — |
| block_4 | BlockNode | B4 | 0x4e43a0 | — |
| block_5 | BlockNode | B5 | 0x4e43a0 | — |
| block_6 | BlockNode | B6 | 0x4e4404 | — |
| block_7 | BlockNode | B7 | 0x4e4414 | — |
| block_8 | BlockNode | B8 | 0x4e4420 | — |
| block_9 | BlockNode | B9 | 0x4e442c | — |
| block_10 | BlockNode | B10 | 0x4e43d0 | — |
| block_11 | BlockNode | B11 | 0x4e43dc | — |
| block_12 | BlockNode | B12 | 0x4e43e8 | — |
| block_13 | BlockNode | B13 | 0x4e43fc | — |
| block_14 | BlockNode | B14 | 0x4e4430 | — |
| block_15 | BlockNode | B15 | 0x4e443c | — |
| block_16 | BlockNode | B16 | 0x4e4454 | — |
| block_17 | BlockNode | B17 | 0x4e444c | — |
| block_18 | BlockNode | B18 | 0x4e4468 | — |
| block_19 | BlockNode | B19 | 0x4e4484 | — |
| block_20 | BlockNode | B20 | 0x4e4490 | — |
| block_21 | BlockNode | B21 | 0x4e44a4 | — |
| block_22 | BlockNode | B22 | 0x4e44a8 | — |
| block_23 | BlockNode | B23 | 0x4e44d4 | — |
| block_24 | BlockNode | B24 | 0x4e44c4 | — |
| block_25 | BlockNode | B25 | 0x4e44f0 | — |
| block_26 | BlockNode | B26 | 0x4e44f4 | — |
| block_27 | BlockNode | B27 | 0x4e4510 | — |
| block_28 | BlockNode | B28 | 0x4e4508 | — |
| block_29 | BlockNode | B29 | 0x4e4528 | — |
| block_30 | BlockNode | B30 | 0x4e4568 | — |
| block_31 | BlockNode | B31 | 0x4e4598 | — |
| block_32 | BlockNode | B32 | 0x4e45a0 | — |
| block_33 | BlockNode | B33 | 0x4e45a8 | — |
| block_34 | BlockNode | B34 | 0x4e45ac | — |
| block_35 | BlockNode | B35 | 0x4e4604 | — |
| block_36 | BlockNode | B36 | 0x4e4608 | — |
| block_37 | BlockNode | B37 | 0x4e4610 | — |
| block_38 | BlockNode | B38 | 0x4e4618 | — |
| block_39 | BlockNode | B39 | 0x4e45dc | — |
| block_40 | BlockNode | B40 | 0x4e45f8 | — |
| block_41 | BlockNode | B41 | 0x4e4648 | — |
| block_42 | BlockNode | B42 | 0x4e4658 | — |
| stmt_0 | StmtNode | assignment | 0x4e4338 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x1f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e433c | 1 |
| expr_3 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (const, 0x26c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e4340 | 2 |
| expr_5 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e4340 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x50c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e4344 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x26c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e4348 | 5 |
| expr_11 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e4348 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e434c | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (unique, 0x50c00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4e4350 | 8 |
| expr_17 | ExprNode | None (ram, 0x4e443c, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e435c | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e4374 | 10 |
| expr_21 | ExprNode | (unique, 0x83300, 8) (unique, 0x50c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e4374 | 11 |
| expr_23 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e4374 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (unique, 0x10000129, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_26 | StmtNode | load | 0x4e4380 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e4380 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e4380 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e4380 | 16 |
| expr_33 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e4380 | 17 |
| expr_35 | ExprNode | (ram, 0xa974d8, 4) (ram, 0xa974d8, 4), (ram, 0xa974d8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e4380 | 18 |
| expr_37 | ExprNode | (ram, 0xa974dc, 4) (ram, 0xa974dc, 4), (ram, 0xa974dc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e4380 | 19 |
| expr_39 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e4380 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e4380 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e4380 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e4380 | 23 |
| expr_47 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e4380 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e4384 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x4e4384 | 26 |
| expr_53 | ExprNode | None (ram, 0x4e4430, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4e438c | 27 |
| expr_55 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e438c | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4e4390 | 29 |
| expr_59 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e4390 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x16, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e4394 | 31 |
| expr_63 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e4394 | 32 |
| expr_65 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e4394 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000169, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e4398 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e439c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x4e43a0 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e43a0 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002e4, 8), (unique, 0x100002ec, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e43a0 | 38 |
| expr_77 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e43a0 | 39 |
| expr_79 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000306, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e43a0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000306, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4e43a4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000030e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e43a4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000282, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e43a4 | 43 |
| expr_87 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e43a4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e43a8 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e43ac | 46 |
| expr_93 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e43ac | 47 |
| expr_95 | ExprNode | (register, 0x5020, 8) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | call | 0x4e43b0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 8) (const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e43b4 | 49 |
| expr_99 | ExprNode | (register, 0x4800, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e43b4 | 50 |
| expr_101 | ExprNode | (register, 0x4804, 4) (register, 0x5024, 4), (const, 0x3e000000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e43b4 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x1000031e, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e43b4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e43b4 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e43b4 | 54 |
| expr_109 | ExprNode | (register, 0x5024, 4) (unique, 0x100002d4, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e43b4 | 55 |
| expr_111 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x10000316, 8), (const, 0x20, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e43b4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000316, 8) (register, 0x5020, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e43b4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e43b8 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e43b8 | 59 |
| expr_119 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e43b8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e43b8 | 61 |
| expr_123 | ExprNode | (register, 0x5004, 4) (unique, 0x100002dc, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e43b8 | 62 |
| expr_125 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000326, 8), (const, 0x20, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e43b8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000326, 8) (register, 0x5000, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4e43bc | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e43bc | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x21, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e43c0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e43c4 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e43c8 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (const, 0x42c80000, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x4e43cc | 69 |
| expr_139 | ExprNode | None (ram, 0x4e4404, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e43d0 | 70 |
| expr_141 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_142 | StmtNode | store | 0x4e43d4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e43d4 | 72 |
| expr_145 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0xc4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e43d4 | 73 |
| expr_147 | ExprNode | (ram, 0xa974d8, 4) (ram, 0xa974d8, 4), (const, 0xc4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e43d4 | 74 |
| expr_149 | ExprNode | (ram, 0xa974dc, 4) (ram, 0xa974dc, 4), (const, 0xc4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e43d4 | 75 |
| expr_151 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e43d4 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e43d4 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xc4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e43d4 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xc4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e43d4 | 79 |
| expr_159 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e43d4 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x21, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e43d8 | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000101, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x4e43d8 | 82 |
| expr_165 | ExprNode | None (ram, 0x4e4430, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e43d8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000101, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | load | 0x4e43e0 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e43e0 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e43e4 | 86 |
| expr_173 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x4e43e4 | 87 |
| expr_175 | ExprNode | None (ram, 0x4e4430, 1), (unique, 0x31400, 1) | — | — |
| stmt_176 | StmtNode | call | 0x4e43f0 | 88 |
| expr_177 | ExprNode | None (ram, 0x4e46d4, 8), (register, 0x4098, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_178 | StmtNode | assignment | 0x4e43f0 | 89 |
| expr_179 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0xd2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e43f0 | 90 |
| expr_181 | ExprNode | (ram, 0xa974d8, 4) (ram, 0xa974d8, 4), (const, 0xd2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e43f0 | 91 |
| expr_183 | ExprNode | (ram, 0xa974dc, 4) (ram, 0xa974dc, 4), (const, 0xd2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e43f0 | 92 |
| expr_185 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e43f0 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e43f0 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xd2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e43f0 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xd2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e43f0 | 96 |
| expr_193 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd2, 4) | — | — |
| stmt_194 | StmtNode | load | 0x4e43f4 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e43f4 | 98 |
| expr_197 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e43f8 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x4e43f8 | 100 |
| expr_201 | ExprNode | None (ram, 0x4e4430, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | call | 0x4e43fc | 101 |
| expr_203 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000336, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e43fc | 102 |
| expr_205 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0xd8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e43fc | 103 |
| expr_207 | ExprNode | (ram, 0xa974d8, 4) (ram, 0xa974d8, 4), (const, 0xd8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e43fc | 104 |
| expr_209 | ExprNode | (ram, 0xa974dc, 4) (ram, 0xa974dc, 4), (const, 0xd8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e43fc | 105 |
| expr_211 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e43fc | 106 |
| expr_213 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e43fc | 107 |
| expr_215 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xd8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e43fc | 108 |
| expr_217 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xd8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e43fc | 109 |
| expr_219 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e43fc | 110 |
| expr_221 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x4e4400 | 111 |
| expr_223 | ExprNode | None (ram, 0x4e4430, 1) | — | — |
| stmt_224 | StmtNode | load | 0x4e4404 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e4404 | 113 |
| expr_227 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e4408 | 114 |
| expr_229 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_230 | StmtNode | store | 0x4e440c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e440c | 116 |
| expr_233 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x26c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e440c | 117 |
| expr_235 | ExprNode | (ram, 0xa974d8, 4) (ram, 0xa974d8, 4), (const, 0x26c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e440c | 118 |
| expr_237 | ExprNode | (ram, 0xa974dc, 4) (ram, 0xa974dc, 4), (const, 0x26c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e440c | 119 |
| expr_239 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x26c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e440c | 120 |
| expr_241 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x26c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e440c | 121 |
| expr_243 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x26c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e440c | 122 |
| expr_245 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x26c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e440c | 123 |
| expr_247 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x26c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e440c | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x21, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e4410 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x4e4410 | 126 |
| expr_253 | ExprNode | None (ram, 0x4e4430, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | call | 0x4e4414 | 127 |
| expr_255 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000032e, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e4414 | 128 |
| expr_257 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x270, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e4414 | 129 |
| expr_259 | ExprNode | (ram, 0xa974d8, 4) (ram, 0xa974d8, 4), (const, 0x270, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e4414 | 130 |
| expr_261 | ExprNode | (ram, 0xa974dc, 4) (ram, 0xa974dc, 4), (const, 0x270, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e4414 | 131 |
| expr_263 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x270, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e4414 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x270, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e4414 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x270, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e4414 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x270, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e4414 | 135 |
| expr_271 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x270, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e4414 | 136 |
| expr_273 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4e4418 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e4418 | 138 |
| expr_277 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e441c | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x4e441c | 140 |
| expr_281 | ExprNode | None (ram, 0x4e442c, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | load | 0x4e4420 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e4420 | 142 |
| expr_285 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e4420 | 143 |
| expr_287 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e4420 | 144 |
| expr_289 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e4420 | 145 |
| expr_291 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x4e4424 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e4424 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | call | 0x4e4428 | 148 |
| expr_297 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e4428 | 149 |
| expr_299 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x27b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e4428 | 150 |
| expr_301 | ExprNode | (ram, 0xa974d8, 4) (ram, 0xa974d8, 4), (const, 0x27b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e4428 | 151 |
| expr_303 | ExprNode | (ram, 0xa974dc, 4) (ram, 0xa974dc, 4), (const, 0x27b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e4428 | 152 |
| expr_305 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x27b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e4428 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x27b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e4428 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x27b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e4428 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x27b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e4428 | 156 |
| expr_313 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x27b, 4) | — | — |
| stmt_314 | StmtNode | store | 0x4e442c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e442c | 158 |
| expr_317 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x27f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e442c | 159 |
| expr_319 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e442c | 160 |
| expr_321 | ExprNode | (ram, 0xa974d8, 4) (ram, 0xa974d8, 4), (const, 0x27f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e442c | 161 |
| expr_323 | ExprNode | (ram, 0xa974d8, 4) (ram, 0xa974d8, 4), (ram, 0xa974d8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e442c | 162 |
| expr_325 | ExprNode | (ram, 0xa974dc, 4) (ram, 0xa974dc, 4), (const, 0x27f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e442c | 163 |
| expr_327 | ExprNode | (ram, 0xa974dc, 4) (ram, 0xa974dc, 4), (ram, 0xa974dc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e442c | 164 |
| expr_329 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x27f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e442c | 165 |
| expr_331 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e442c | 166 |
| expr_333 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x27f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e442c | 167 |
| expr_335 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e442c | 168 |
| expr_337 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x27f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e442c | 169 |
| expr_339 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e442c | 170 |
| expr_341 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x27f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e442c | 171 |
| expr_343 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e442c | 172 |
| expr_345 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x27f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e442c | 173 |
| expr_347 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e442c | 174 |
| expr_349 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e4430 | 175 |
| expr_351 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e4430 | 176 |
| expr_353 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (ram, 0xa974bc, 2), (ram, 0xa974bc, 2)... | — | — |
| stmt_354 | StmtNode | assignment | 0x4e4430 | 177 |
| expr_355 | ExprNode | (ram, 0xa974d8, 4) (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4)... | — | — |
| stmt_356 | StmtNode | assignment | 0x4e4430 | 178 |
| expr_357 | ExprNode | (ram, 0xa974dc, 4) (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4)... | — | — |
| stmt_358 | StmtNode | assignment | 0x4e4430 | 179 |
| expr_359 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_360 | StmtNode | assignment | 0x4e4430 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_362 | StmtNode | assignment | 0x4e4430 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)... | — | — |
| stmt_364 | StmtNode | assignment | 0x4e4430 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)... | — | — |
| stmt_366 | StmtNode | assignment | 0x4e4430 | 183 |
| expr_367 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_368 | StmtNode | assignment | 0x4e4434 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e4438 | 185 |
| expr_371 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x4e4438 | 186 |
| expr_373 | ExprNode | None (ram, 0x4e4380, 1), (unique, 0x31400, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e443c | 187 |
| expr_375 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e443c | 188 |
| expr_377 | ExprNode | (ram, 0xa974d8, 4) (ram, 0xa974d8, 4), (ram, 0xa974d8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e443c | 189 |
| expr_379 | ExprNode | (ram, 0xa974dc, 4) (ram, 0xa974dc, 4), (ram, 0xa974dc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e443c | 190 |
| expr_381 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e443c | 191 |
| expr_383 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e443c | 192 |
| expr_385 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e443c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4e443c | 194 |
| expr_389 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_390 | StmtNode | call | 0x4e4440 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e4440 | 196 |
| expr_393 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0xe7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4e4440 | 197 |
| expr_395 | ExprNode | (ram, 0xa974d8, 4) (ram, 0xa974d8, 4), (const, 0xe7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e4440 | 198 |
| expr_397 | ExprNode | (ram, 0xa974dc, 4) (ram, 0xa974dc, 4), (const, 0xe7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e4440 | 199 |
| expr_399 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe7, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e4440 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xe7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4e4440 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xe7, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e4440 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xe7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4e4440 | 203 |
| expr_407 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe7, 4) | — | — |
| stmt_408 | StmtNode | call | 0x4e4444 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 1) (ram, 0x31d880, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4e4444 | 205 |
| expr_411 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0xe9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e4444 | 206 |
| expr_413 | ExprNode | (ram, 0xa974d8, 4) (ram, 0xa974d8, 4), (const, 0xe9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e4444 | 207 |
| expr_415 | ExprNode | (ram, 0xa974dc, 4) (ram, 0xa974dc, 4), (const, 0xe9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4e4444 | 208 |
| expr_417 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4e4444 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xe9, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e4444 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xe9, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4e4444 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xe9, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e4444 | 212 |
| expr_425 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe9, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x4e4448 | 213 |
| expr_427 | ExprNode | None (ram, 0x4e4454, 1), (register, 0x4000, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e444c | 214 |
| expr_429 | ExprNode | (register, 0x4040, 4) (const, 0x6, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x4e4450 | 215 |
| expr_431 | ExprNode | None (ram, 0x4e4468, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4e4460 | 216 |
| expr_433 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa974dc, 4), (const, 0x1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4e4464 | 217 |
| expr_435 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000033e, 4), (const, 0x1f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4e4464 | 218 |
| expr_437 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4e4464 | 219 |
| expr_439 | ExprNode | (unique, 0x2b900, 4) (unique, 0x78c00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4e4464 | 220 |
| expr_441 | ExprNode | (unique, 0x1000033e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4e4468 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x2b900, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4e4480 | 222 |
| expr_445 | ExprNode | (unique, 0x31500, 1) (ram, 0xa974d8, 4), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x4e4480 | 223 |
| expr_447 | ExprNode | None (ram, 0x4e4490, 1), (unique, 0x31500, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x4e4484 | 224 |
| expr_449 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa974d8, 4), (const, 0x1, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4e4488 | 225 |
| expr_451 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000342, 4), (const, 0x1f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4e4488 | 226 |
| expr_453 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4e4488 | 227 |
| expr_455 | ExprNode | (unique, 0x2b900, 4) (unique, 0x78c00, 4), (unique, 0x2b700, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e4338 | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x1f, 4) | inferred |
| 1 | 0x4e433c | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (const, 0x26c, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (const, 0x26c, 4) | inferred |
| 2 | 0x4e4340 | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x5, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x5, 4) | inferred |
| 3 | 0x4e4340 | (register, 0x4040, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4040, 8) | (unique, 0x50c00, 4) | inferred |
| 4 | 0x4e4344 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x26c, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x26c, 4) | exact |
| 5 | 0x4e4348 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 6 | 0x4e4348 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 7 | 0x4e434c | (register, 0x105, 1) = int_less((unique, 0x50c00, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (unique, 0x50c00, 4), (unique, 0x50c00, 4) | inferred |
| 8 | 0x4e4350 | if ((register, 0x105, 1)) goto (ram, 0x4e443c, 1) |  | (ram, 0x4e443c, 1), (register, 0x105, 1) | inferred |
| 9 | 0x4e435c | (register, 0x40a8, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x40a8, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 10 | 0x4e4374 | (unique, 0x83300, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x83300, 8) | (unique, 0x50c00, 4) | inferred |
| 11 | 0x4e4374 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 12 | 0x4e4374 | (register, 0x4098, 8) = ptradd((unique, 0x10000129, 8), (unique, 0x83300, 8), (const, 0x24, 8)) | (register, 0x4098, 8) | (unique, 0x10000129, 8), (unique, 0x83300, 8), (const, 0x24, 8) | inferred |
| 13 | 0x4e4380 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x4e4380 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x4e4380 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 16 | 0x4e4380 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 17 | 0x4e4380 | (ram, 0xa974d8, 4) = phi((ram, 0xa974d8, 4), (ram, 0xa974d8, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (ram, 0xa974d8, 4) | inferred |
| 18 | 0x4e4380 | (ram, 0xa974dc, 4) = phi((ram, 0xa974dc, 4), (ram, 0xa974dc, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (ram, 0xa974dc, 4) | inferred |
| 19 | 0x4e4380 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 20 | 0x4e4380 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 21 | 0x4e4380 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 22 | 0x4e4380 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 23 | 0x4e4380 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 24 | 0x4e4380 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 25 | 0x4e4384 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x4e4384 | if ((unique, 0x31500, 1)) goto (ram, 0x4e4430, 1) |  | (ram, 0x4e4430, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x4e438c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x4e438c | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 29 | 0x4e4390 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x4e4390 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x16, 8) | inferred |
| 31 | 0x4e4394 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 32 | 0x4e4394 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4e4394 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000169, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4e4398 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4e439c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 36 | 0x4e43a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x4e43a0 | (unique, 0x3b500, 8) = phi((unique, 0x100002e4, 8), (unique, 0x100002ec, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002e4, 8), (unique, 0x100002ec, 8) | inferred |
| 38 | 0x4e43a0 | (unique, 0x100002e4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e4, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x4e43a0 | (unique, 0x100002ec, 8) = copy((unique, 0x10000306, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000306, 8) | inferred |
| 40 | 0x4e43a0 | (unique, 0x10000306, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000306, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x4e43a4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000030e, 8) | exact |
| 42 | 0x4e43a4 | (unique, 0x10000282, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4e43a4 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4e43a4 | (unique, 0x1000030e, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100002b4, 8) | inferred |
| 45 | 0x4e43a8 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 46 | 0x4e43ac | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 47 | 0x4e43ac | (register, 0x5020, 8) = piece((register, 0x4050, 4), (register, 0x4048, 4)) | (register, 0x5020, 8) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 48 | 0x4e43b0 | (register, 0x5020, 8) = (const, 0xc8, 4)((register, 0x5020, 8), (const, 0x4, 1)) | (register, 0x5020, 8) | (const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1) | inferred |
| 49 | 0x4e43b4 | (register, 0x4800, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 50 | 0x4e43b4 | (register, 0x4804, 4) = float_mult((register, 0x5024, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5024, 4), (const, 0x3e000000, 4) | inferred |
| 51 | 0x4e43b4 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (unique, 0x1000031e, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x1000031e, 8) | inferred |
| 52 | 0x4e43b4 | (unique, 0x100000a2, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (unique, 0x100000a2, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 53 | 0x4e43b4 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 54 | 0x4e43b4 | (register, 0x5024, 4) = subpiece((unique, 0x100002d4, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100002d4, 8), (const, 0x0, 4) | inferred |
| 55 | 0x4e43b4 | (unique, 0x100002d4, 8) = int_right((unique, 0x10000316, 8), (const, 0x20, 4)) | (unique, 0x100002d4, 8) | (unique, 0x10000316, 8), (const, 0x20, 4) | inferred |
| 56 | 0x4e43b4 | (unique, 0x10000316, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000316, 8) | (register, 0x5020, 8) | inferred |
| 57 | 0x4e43b4 | (unique, 0x1000031e, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x1000031e, 8) | (unique, 0x100000a2, 8) | inferred |
| 58 | 0x4e43b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x4e43b8 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 60 | 0x4e43b8 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 61 | 0x4e43b8 | (register, 0x5004, 4) = subpiece((unique, 0x100002dc, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100002dc, 8), (const, 0x0, 4) | inferred |
| 62 | 0x4e43b8 | (unique, 0x100002dc, 8) = int_right((unique, 0x10000326, 8), (const, 0x20, 4)) | (unique, 0x100002dc, 8) | (unique, 0x10000326, 8), (const, 0x20, 4) | inferred |
| 63 | 0x4e43b8 | (unique, 0x10000326, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000326, 8) | (register, 0x5000, 8) | inferred |
| 64 | 0x4e43bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x4e43bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x21, 8) | inferred |
| 66 | 0x4e43c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 67 | 0x4e43c4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x4e43c8 | (register, 0x100, 1) = float_lessequal((const, 0x42c80000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x42c80000, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x4e43cc | if ((register, 0x100, 1)) goto (ram, 0x4e4404, 1) |  | (ram, 0x4e4404, 1), (register, 0x100, 1) | inferred |
| 70 | 0x4e43d0 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 71 | 0x4e43d4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 72 | 0x4e43d4 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0xc4, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0xc4, 4) | inferred |
| 73 | 0x4e43d4 | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0xc4, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0xc4, 4) | inferred |
| 74 | 0x4e43d4 | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0xc4, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0xc4, 4) | inferred |
| 75 | 0x4e43d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc4, 4) | inferred |
| 76 | 0x4e43d4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc4, 4) | inferred |
| 77 | 0x4e43d4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xc4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xc4, 4) | inferred |
| 78 | 0x4e43d4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xc4, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xc4, 4) | inferred |
| 79 | 0x4e43d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc4, 4) | inferred |
| 80 | 0x4e43d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x21, 8) | inferred |
| 81 | 0x4e43d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000101, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000101, 1), (const, 0x0, 1) | inferred |
| 82 | 0x4e43d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e4430, 1) |  | (ram, 0x4e4430, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x4e43d8 | (unique, 0x10000101, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000101, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 84 | 0x4e43e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 85 | 0x4e43e0 | (register, 0x4008, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 86 | 0x4e43e4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4e43e4 | if ((unique, 0x31400, 1)) goto (ram, 0x4e4430, 1) |  | (ram, 0x4e4430, 1), (unique, 0x31400, 1) | inferred |
| 88 | 0x4e43f0 | (ram, 0x4e46d4, 8)((register, 0x4098, 8), (register, 0x4008, 8), (const, 0xffffffff, 4)) |  | (ram, 0x4e46d4, 8), (register, 0x4098, 8), (register, 0x4008, 8), (... | inferred |
| 89 | 0x4e43f0 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0xd2, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0xd2, 4) | inferred |
| 90 | 0x4e43f0 | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0xd2, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0xd2, 4) | inferred |
| 91 | 0x4e43f0 | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0xd2, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0xd2, 4) | inferred |
| 92 | 0x4e43f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd2, 4) | inferred |
| 93 | 0x4e43f0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd2, 4) | inferred |
| 94 | 0x4e43f0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xd2, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xd2, 4) | inferred |
| 95 | 0x4e43f0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xd2, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xd2, 4) | inferred |
| 96 | 0x4e43f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd2, 4) | inferred |
| 97 | 0x4e43f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 98 | 0x4e43f4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 99 | 0x4e43f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4e43f8 | if ((unique, 0x31600, 1)) goto (ram, 0x4e4430, 1) |  | (ram, 0x4e4430, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x4e43fc | (ram, 0x32b1e0, 8)((unique, 0x10000336, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000336, 8) | inferred |
| 102 | 0x4e43fc | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0xd8, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0xd8, 4) | inferred |
| 103 | 0x4e43fc | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0xd8, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0xd8, 4) | inferred |
| 104 | 0x4e43fc | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0xd8, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0xd8, 4) | inferred |
| 105 | 0x4e43fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd8, 4) | inferred |
| 106 | 0x4e43fc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd8, 4) | inferred |
| 107 | 0x4e43fc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xd8, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xd8, 4) | inferred |
| 108 | 0x4e43fc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xd8, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xd8, 4) | inferred |
| 109 | 0x4e43fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd8, 4) | inferred |
| 110 | 0x4e43fc | (unique, 0x10000336, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8) | inferred |
| 111 | 0x4e4400 | branch((ram, 0x4e4430, 1)) |  | (ram, 0x4e4430, 1) | inferred |
| 112 | 0x4e4404 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 113 | 0x4e4404 | (unique, 0xcb00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 114 | 0x4e4408 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 115 | 0x4e440c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 116 | 0x4e440c | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x26c, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x26c, 4) | inferred |
| 117 | 0x4e440c | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x26c, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x26c, 4) | inferred |
| 118 | 0x4e440c | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x26c, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x26c, 4) | inferred |
| 119 | 0x4e440c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x26c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x26c, 4) | inferred |
| 120 | 0x4e440c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x26c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x26c, 4) | inferred |
| 121 | 0x4e440c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x26c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x26c, 4) | inferred |
| 122 | 0x4e440c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x26c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x26c, 4) | inferred |
| 123 | 0x4e440c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x26c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x26c, 4) | inferred |
| 124 | 0x4e440c | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x21, 8) | inferred |
| 125 | 0x4e4410 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4e4410 | if ((unique, 0x31600, 1)) goto (ram, 0x4e4430, 1) |  | (ram, 0x4e4430, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x4e4414 | (ram, 0x32e6a0, 8)((unique, 0x1000032e, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000032e, 8) | inferred |
| 128 | 0x4e4414 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x270, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x270, 4) | inferred |
| 129 | 0x4e4414 | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x270, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x270, 4) | inferred |
| 130 | 0x4e4414 | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x270, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x270, 4) | inferred |
| 131 | 0x4e4414 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x270, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x270, 4) | inferred |
| 132 | 0x4e4414 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x270, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x270, 4) | inferred |
| 133 | 0x4e4414 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x270, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x270, 4) | inferred |
| 134 | 0x4e4414 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x270, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x270, 4) | inferred |
| 135 | 0x4e4414 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x270, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x270, 4) | inferred |
| 136 | 0x4e4414 | (unique, 0x1000032e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8) | inferred |
| 137 | 0x4e4418 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 138 | 0x4e4418 | (unique, 0xcb00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 139 | 0x4e441c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4e441c | if ((unique, 0x31600, 1)) goto (ram, 0x4e442c, 1) |  | (ram, 0x4e442c, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x4e4420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c4, 8) | exact |
| 142 | 0x4e4420 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4e4420 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4e4420 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4e4420 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4e4424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x4e4424 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 148 | 0x4e4428 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 149 | 0x4e4428 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x27b, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x27b, 4) | inferred |
| 150 | 0x4e4428 | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x27b, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x27b, 4) | inferred |
| 151 | 0x4e4428 | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x27b, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x27b, 4) | inferred |
| 152 | 0x4e4428 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x27b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x27b, 4) | inferred |
| 153 | 0x4e4428 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x27b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x27b, 4) | inferred |
| 154 | 0x4e4428 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x27b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x27b, 4) | inferred |
| 155 | 0x4e4428 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x27b, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x27b, 4) | inferred |
| 156 | 0x4e4428 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x27b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x27b, 4) | inferred |
| 157 | 0x4e442c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 158 | 0x4e442c | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x27f, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x27f, 4) | inferred |
| 159 | 0x4e442c | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 160 | 0x4e442c | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x27f, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x27f, 4) | inferred |
| 161 | 0x4e442c | (ram, 0xa974d8, 4) = phi((ram, 0xa974d8, 4), (ram, 0xa974d8, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (ram, 0xa974d8, 4) | inferred |
| 162 | 0x4e442c | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x27f, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x27f, 4) | inferred |
| 163 | 0x4e442c | (ram, 0xa974dc, 4) = phi((ram, 0xa974dc, 4), (ram, 0xa974dc, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (ram, 0xa974dc, 4) | inferred |
| 164 | 0x4e442c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x27f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x27f, 4) | inferred |
| 165 | 0x4e442c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 166 | 0x4e442c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x27f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x27f, 4) | inferred |
| 167 | 0x4e442c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 168 | 0x4e442c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x27f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x27f, 4) | inferred |
| 169 | 0x4e442c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 170 | 0x4e442c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x27f, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x27f, 4) | inferred |
| 171 | 0x4e442c | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 172 | 0x4e442c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x27f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x27f, 4) | inferred |
| 173 | 0x4e442c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 174 | 0x4e442c | (unique, 0xcb00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 175 | 0x4e4430 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 176 | 0x4e4430 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2), (ram, 0xa974bc, 2), (ram, 0xa974bc, 2), (ram, 0xa974bc, 2), (ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2), (ram, 0xa974bc, 2), (ram, 0... | inferred |
| 177 | 0x4e4430 | (ram, 0xa974d8, 4) = phi((ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0... | inferred |
| 178 | 0x4e4430 | (ram, 0xa974dc, 4) = phi((ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0... | inferred |
| 179 | 0x4e4430 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 180 | 0x4e4430 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 181 | 0x4e4430 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 182 | 0x4e4430 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0... | inferred |
| 183 | 0x4e4430 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 184 | 0x4e4434 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 185 | 0x4e4438 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4e4438 | if ((unique, 0x31400, 1)) goto (ram, 0x4e4380, 1) |  | (ram, 0x4e4380, 1), (unique, 0x31400, 1) | inferred |
| 187 | 0x4e443c | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 188 | 0x4e443c | (ram, 0xa974d8, 4) = phi((ram, 0xa974d8, 4), (ram, 0xa974d8, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (ram, 0xa974d8, 4) | inferred |
| 189 | 0x4e443c | (ram, 0xa974dc, 4) = phi((ram, 0xa974dc, 4), (ram, 0xa974dc, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (ram, 0xa974dc, 4) | inferred |
| 190 | 0x4e443c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 191 | 0x4e443c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 192 | 0x4e443c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 193 | 0x4e443c | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 194 | 0x4e443c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 195 | 0x4e4440 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 196 | 0x4e4440 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0xe7, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0xe7, 4) | inferred |
| 197 | 0x4e4440 | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0xe7, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0xe7, 4) | inferred |
| 198 | 0x4e4440 | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0xe7, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0xe7, 4) | inferred |
| 199 | 0x4e4440 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe7, 4) | inferred |
| 200 | 0x4e4440 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe7, 4) | inferred |
| 201 | 0x4e4440 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xe7, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xe7, 4) | inferred |
| 202 | 0x4e4440 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xe7, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xe7, 4) | inferred |
| 203 | 0x4e4440 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe7, 4) | inferred |
| 204 | 0x4e4444 | (register, 0x4000, 1) = (ram, 0x31d880, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31d880, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x4e4444 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0xe9, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0xe9, 4) | inferred |
| 206 | 0x4e4444 | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0xe9, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0xe9, 4) | inferred |
| 207 | 0x4e4444 | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0xe9, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0xe9, 4) | inferred |
| 208 | 0x4e4444 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe9, 4) | inferred |
| 209 | 0x4e4444 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe9, 4) | inferred |
| 210 | 0x4e4444 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xe9, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xe9, 4) | inferred |
| 211 | 0x4e4444 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xe9, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xe9, 4) | inferred |
| 212 | 0x4e4444 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe9, 4) | inferred |
| 213 | 0x4e4448 | if ((register, 0x4000, 1)) goto (ram, 0x4e4454, 1) |  | (ram, 0x4e4454, 1), (register, 0x4000, 1) | inferred |
| 214 | 0x4e444c | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 215 | 0x4e4450 | branch((ram, 0x4e4468, 1)) |  | (ram, 0x4e4468, 1) | inferred |
| 216 | 0x4e4460 | (unique, 0x78c00, 4) = (ram, 0xa974dc, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xa974dc, 4), (const, 0x1, 4) | exact |
| 217 | 0x4e4464 | (unique, 0x8100, 4) = int_sright((unique, 0x1000033e, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000033e, 4), (const, 0x1f, 4) | inferred |
| 218 | 0x4e4464 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 219 | 0x4e4464 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 220 | 0x4e4464 | (unique, 0x1000033e, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000033e, 4) | (unique, 0x78c00, 4) | inferred |
| 221 | 0x4e4468 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x2b900, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x2b900, 4) | inferred |
| 222 | 0x4e4480 | (unique, 0x31500, 1) = int_notequal((ram, 0xa974d8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa974d8, 4), (const, 0x0, 4) | inferred |
| 223 | 0x4e4480 | if ((unique, 0x31500, 1)) goto (ram, 0x4e4490, 1) |  | (ram, 0x4e4490, 1), (unique, 0x31500, 1) | inferred |
| 224 | 0x4e4484 | (unique, 0x78c00, 4) = (ram, 0xa974d8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xa974d8, 4), (const, 0x1, 4) | exact |
| 225 | 0x4e4488 | (unique, 0x8100, 4) = int_sright((unique, 0x10000342, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000342, 4), (const, 0x1f, 4) | inferred |
| 226 | 0x4e4488 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 227 | 0x4e4488 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 228 | 0x4e4488 | (unique, 0x10000342, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000342, 4) | (unique, 0x78c00, 4) | inferred |
| 229 | 0x4e4490 | (ram, 0xa974d8, 4) = phi((ram, 0xa974d8, 4), (unique, 0x2b900, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (unique, 0x2b900, 4) | inferred |
| 230 | 0x4e4494 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 231 | 0x4e4494 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x10c, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x10c, 4) | inferred |
| 232 | 0x4e4494 | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x10c, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x10c, 4) | inferred |
| 233 | 0x4e4494 | (ram, 0xa974dc, 4) = indirect((register, 0x4040, 4), (const, 0x10c, 4)) | (ram, 0xa974dc, 4) | (register, 0x4040, 4), (const, 0x10c, 4) | inferred |
| 234 | 0x4e4494 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10c, 4) | inferred |
| 235 | 0x4e4494 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x10c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x10c, 4) | inferred |
| 236 | 0x4e4494 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x10c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x10c, 4) | inferred |
| 237 | 0x4e4494 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x10c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x10c, 4) | inferred |
| 238 | 0x4e4494 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10c, 4) | inferred |
| 239 | 0x4e449c | (register, 0x4000, 1) = (ram, 0x3199e0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 240 | 0x4e449c | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x110, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x110, 4) | inferred |
| 241 | 0x4e449c | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x110, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x110, 4) | inferred |
| 242 | 0x4e449c | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x110, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x110, 4) | inferred |
| 243 | 0x4e449c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x110, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x110, 4) | inferred |
| 244 | 0x4e449c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x110, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x110, 4) | inferred |
| 245 | 0x4e449c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x110, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x110, 4) | inferred |
| 246 | 0x4e449c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x110, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x110, 4) | inferred |
| 247 | 0x4e449c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x110, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x110, 4) | inferred |
| 248 | 0x4e44a0 | if ((register, 0x4000, 1)) goto (ram, 0x4e44a8, 1) |  | (ram, 0x4e44a8, 1), (register, 0x4000, 1) | inferred |
| 249 | 0x4e44a4 | (ram, 0xa974dc, 4) = copy((const, 0x0, 4)) | (ram, 0xa974dc, 4) | (const, 0x0, 4) | inferred |
| 250 | 0x4e44a8 | (ram, 0xa974dc, 4) = phi((ram, 0xa974dc, 4), (ram, 0xa974dc, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (ram, 0xa974dc, 4) | inferred |
| 251 | 0x4e44b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x4e44b8 | (unique, 0x100001d1, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4e44b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d1, 8), (const, 0x538, 8) | inferred |
| 254 | 0x4e44bc | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x2bd, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bd, 4) | inferred |
| 255 | 0x4e44bc | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x122, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x122, 4) | inferred |
| 256 | 0x4e44bc | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x122, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x122, 4) | inferred |
| 257 | 0x4e44bc | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x122, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x122, 4) | inferred |
| 258 | 0x4e44bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x122, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x122, 4) | inferred |
| 259 | 0x4e44bc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x122, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x122, 4) | inferred |
| 260 | 0x4e44bc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x122, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x122, 4) | inferred |
| 261 | 0x4e44bc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x122, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x122, 4) | inferred |
| 262 | 0x4e44bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x122, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x122, 4) | inferred |
| 263 | 0x4e44c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x4e44c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4e44d4, 1) |  | (ram, 0x4e44d4, 1), (unique, 0x31600, 1) | inferred |
| 265 | 0x4e44c4 | (unique, 0x1000011f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000011f, 1) | (const, 0x0, 1) | inferred |
| 266 | 0x4e44dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x4e44dc | (unique, 0x100001e1, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 268 | 0x4e44dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e1, 8), (const, 0x538, 8) | inferred |
| 269 | 0x4e44e0 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x640, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x640, 4) | inferred |
| 270 | 0x4e44e0 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x249, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x249, 4) | inferred |
| 271 | 0x4e44e0 | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x249, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x249, 4) | inferred |
| 272 | 0x4e44e0 | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x249, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x249, 4) | inferred |
| 273 | 0x4e44e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x249, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x249, 4) | inferred |
| 274 | 0x4e44e0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x249, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x249, 4) | inferred |
| 275 | 0x4e44e0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x249, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x249, 4) | inferred |
| 276 | 0x4e44e0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x249, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x249, 4) | inferred |
| 277 | 0x4e44e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x249, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x249, 4) | inferred |
| 278 | 0x4e44e4 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x4e44f0 | (unique, 0x10000252, 1) = int_equal((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000252, 1) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 280 | 0x4e44f0 | if ((unique, 0x10000252, 1)) goto (ram, 0x4e4508, 1) |  | (ram, 0x4e4508, 1), (unique, 0x10000252, 1) | inferred |
| 281 | 0x4e44f0 | (unique, 0x10000251, 1) = phi((register, 0x108, 1), (unique, 0x1000011f, 1)) | (unique, 0x10000251, 1) | (register, 0x108, 1), (unique, 0x1000011f, 1) | inferred |
| 282 | 0x4e44f0 | (unique, 0x10000253, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (unique, 0x10000253, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 283 | 0x4e44f0 | (unique, 0x10000255, 4) = phi((ram, 0xa974d8, 4), (ram, 0xa974d8, 4)) | (unique, 0x10000255, 4) | (ram, 0xa974d8, 4), (ram, 0xa974d8, 4) | inferred |
| 284 | 0x4e44f0 | (unique, 0x10000259, 4) = phi((ram, 0xa974dc, 4), (ram, 0xa974dc, 4)) | (unique, 0x10000259, 4) | (ram, 0xa974dc, 4), (ram, 0xa974dc, 4) | inferred |
| 285 | 0x4e44f0 | (unique, 0x1000025d, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (unique, 0x1000025d, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 286 | 0x4e44f0 | (unique, 0x10000265, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (unique, 0x10000265, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 287 | 0x4e44f0 | (unique, 0x10000269, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (unique, 0x10000269, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 288 | 0x4e44f0 | (unique, 0x10000271, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (unique, 0x10000271, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 289 | 0x4e44f0 | (unique, 0x10000279, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x10000279, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 290 | 0x4e44fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 291 | 0x4e44fc | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 292 | 0x4e44fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f1, 8), (const, 0x538, 8) | inferred |
| 293 | 0x4e4500 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x2bd, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bd, 4) | inferred |
| 294 | 0x4e4500 | (ram, 0xa974bc, 2) = indirect((unique, 0x10000253, 2), (const, 0x22e, 4)) | (ram, 0xa974bc, 2) | (unique, 0x10000253, 2), (const, 0x22e, 4) | inferred |
| 295 | 0x4e4500 | (ram, 0xa974d8, 4) = indirect((unique, 0x10000255, 4), (const, 0x22e, 4)) | (ram, 0xa974d8, 4) | (unique, 0x10000255, 4), (const, 0x22e, 4) | inferred |
| 296 | 0x4e4500 | (ram, 0xa974dc, 4) = indirect((unique, 0x10000259, 4), (const, 0x22e, 4)) | (ram, 0xa974dc, 4) | (unique, 0x10000259, 4), (const, 0x22e, 4) | inferred |
| 297 | 0x4e4500 | (ram, 0xcba8e8, 8) = indirect((unique, 0x1000025d, 8), (const, 0x22e, 4)) | (ram, 0xcba8e8, 8) | (unique, 0x1000025d, 8), (const, 0x22e, 4) | inferred |
| 298 | 0x4e4500 | (ram, 0xcdc590, 4) = indirect((unique, 0x10000265, 4), (const, 0x22e, 4)) | (ram, 0xcdc590, 4) | (unique, 0x10000265, 4), (const, 0x22e, 4) | inferred |
| 299 | 0x4e4500 | (ram, 0xcdc738, 8) = indirect((unique, 0x10000269, 8), (const, 0x22e, 4)) | (ram, 0xcdc738, 8) | (unique, 0x10000269, 8), (const, 0x22e, 4) | inferred |
| 300 | 0x4e4500 | (ram, 0xcdc910, 8) = indirect((unique, 0x10000271, 8), (const, 0x22e, 4)) | (ram, 0xcdc910, 8) | (unique, 0x10000271, 8), (const, 0x22e, 4) | inferred |
| 301 | 0x4e4500 | (ram, 0xcdcae8, 1) = indirect((unique, 0x10000279, 1), (const, 0x22e, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x10000279, 1), (const, 0x22e, 4) | inferred |
| 302 | 0x4e4504 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4e4504 | if ((unique, 0x31600, 1)) goto (ram, 0x4e4510, 1) |  | (ram, 0x4e4510, 1), (unique, 0x31600, 1) | inferred |
| 304 | 0x4e4508 | (unique, 0x10000125, 1) = copy((const, 0x0, 1)) | (unique, 0x10000125, 1) | (const, 0x0, 1) | inferred |
| 305 | 0x4e4508 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (unique, 0x10000253, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (unique, 0x10000253, 2) | inferred |
| 306 | 0x4e4508 | (ram, 0xa974d8, 4) = phi((ram, 0xa974d8, 4), (unique, 0x10000255, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (unique, 0x10000255, 4) | inferred |
| 307 | 0x4e4508 | (ram, 0xa974dc, 4) = phi((ram, 0xa974dc, 4), (unique, 0x10000259, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (unique, 0x10000259, 4) | inferred |
| 308 | 0x4e4508 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (unique, 0x1000025d, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (unique, 0x1000025d, 8) | inferred |
| 309 | 0x4e4508 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (unique, 0x10000265, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (unique, 0x10000265, 4) | inferred |
| 310 | 0x4e4508 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (unique, 0x10000269, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (unique, 0x10000269, 8) | inferred |
| 311 | 0x4e4508 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (unique, 0x10000271, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (unique, 0x10000271, 8) | inferred |
| 312 | 0x4e4508 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (unique, 0x10000279, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (unique, 0x10000279, 1) | inferred |
| 313 | 0x4e450c | branch((ram, 0x4e4528, 1)) |  | (ram, 0x4e4528, 1) | inferred |
| 314 | 0x4e4518 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x4e4518 | (unique, 0x10000201, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 316 | 0x4e4518 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000201, 8), (const, 0x538, 8) | inferred |
| 317 | 0x4e451c | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x640, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x640, 4) | inferred |
| 318 | 0x4e451c | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x237, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x237, 4) | inferred |
| 319 | 0x4e451c | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x237, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x237, 4) | inferred |
| 320 | 0x4e451c | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x237, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x237, 4) | inferred |
| 321 | 0x4e451c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x237, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x237, 4) | inferred |
| 322 | 0x4e451c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x237, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x237, 4) | inferred |
| 323 | 0x4e451c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x237, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x237, 4) | inferred |
| 324 | 0x4e451c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x237, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x237, 4) | inferred |
| 325 | 0x4e451c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x237, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x237, 4) | inferred |
| 326 | 0x4e4520 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x4e4528 | (unique, 0x10000122, 1) = phi((unique, 0x10000125, 1), (register, 0x108, 1)) | (unique, 0x10000122, 1) | (unique, 0x10000125, 1), (register, 0x108, 1) | inferred |
| 328 | 0x4e4528 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 329 | 0x4e4528 | (ram, 0xa974d8, 4) = phi((ram, 0xa974d8, 4), (ram, 0xa974d8, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (ram, 0xa974d8, 4) | inferred |
| 330 | 0x4e4528 | (ram, 0xa974dc, 4) = phi((ram, 0xa974dc, 4), (ram, 0xa974dc, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (ram, 0xa974dc, 4) | inferred |
| 331 | 0x4e4528 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 332 | 0x4e4528 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 333 | 0x4e4528 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 334 | 0x4e4528 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 335 | 0x4e4528 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 336 | 0x4e4544 | (unique, 0x55700, 4) = int_rem((ram, 0xcdc590, 4), (const, 0x6, 4)) | (unique, 0x55700, 4) | (ram, 0xcdc590, 4), (const, 0x6, 4) | inferred |
| 337 | 0x4e4548 | (unique, 0x55e00, 4) = int_mult((unique, 0x55700, 4), (const, 0x26c, 4)) | (unique, 0x55e00, 4) | (unique, 0x55700, 4), (const, 0x26c, 4) | inferred |
| 338 | 0x4e454c | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x26c, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x26c, 4) | exact |
| 339 | 0x4e4550 | (unique, 0x85000, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0x85000, 8) | (unique, 0x55e00, 4) | inferred |
| 340 | 0x4e4558 | (register, 0x4040, 8) = int_div((unique, 0x85000, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (unique, 0x85000, 8), (const, 0x6, 8) | inferred |
| 341 | 0x4e4560 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 342 | 0x4e4560 | (register, 0x4040, 4) = int_div((unique, 0x55e00, 4), (const, 0x6, 4)) | (register, 0x4040, 4) | (unique, 0x55e00, 4), (const, 0x6, 4) | inferred |
| 343 | 0x4e4560 | (register, 0x4048, 4) = int_div((unique, 0x22f00, 4), (const, 0x6, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (const, 0x6, 4) | inferred |
| 344 | 0x4e4564 | if ((register, 0x105, 1)) goto (ram, 0x4e4658, 1) |  | (ram, 0x4e4658, 1), (register, 0x105, 1) | inferred |
| 345 | 0x4e4568 | (register, 0x40c0, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40c0, 8) | (register, 0x4048, 4) | inferred |
| 346 | 0x4e4590 | (register, 0x40b8, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40b8, 8) | (register, 0x4040, 4) | inferred |
| 347 | 0x4e4594 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 348 | 0x4e4594 | (register, 0x4098, 8) = ptradd((unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (register, 0x4098, 8) | (unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 349 | 0x4e4598 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 350 | 0x4e4598 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 351 | 0x4e4598 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 352 | 0x4e4598 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 353 | 0x4e4598 | (ram, 0xa974d8, 4) = phi((ram, 0xa974d8, 4), (ram, 0xa974d8, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (ram, 0xa974d8, 4) | inferred |
| 354 | 0x4e4598 | (ram, 0xa974dc, 4) = phi((ram, 0xa974dc, 4), (ram, 0xa974dc, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (ram, 0xa974dc, 4) | inferred |
| 355 | 0x4e4598 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 356 | 0x4e4598 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 357 | 0x4e4598 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 358 | 0x4e4598 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 359 | 0x4e4598 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 360 | 0x4e4598 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 361 | 0x4e459c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 362 | 0x4e459c | if ((unique, 0x31500, 1)) goto (ram, 0x4e4648, 1) |  | (ram, 0x4e4648, 1), (unique, 0x31500, 1) | inferred |
| 363 | 0x4e459c | (unique, 0x100002f4, 2) = copy((ram, 0xa974bc, 2)) | (unique, 0x100002f4, 2) | (ram, 0xa974bc, 2) | inferred |
| 364 | 0x4e45a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 365 | 0x4e45a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x21, 8) | inferred |
| 366 | 0x4e45a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000103, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000103, 1), (const, 0x0, 1) | inferred |
| 367 | 0x4e45a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e4648, 1) |  | (ram, 0x4e4648, 1), (unique, 0x30c00, 1) | inferred |
| 368 | 0x4e45a4 | (unique, 0x10000102, 1) = int_right((unique, 0x10000346, 1), (const, 0x3, 4)) | (unique, 0x10000102, 1) | (unique, 0x10000346, 1), (const, 0x3, 4) | inferred |
| 369 | 0x4e45a4 | (unique, 0x10000103, 1) = int_and((unique, 0x10000102, 1), (const, 0x1, 1)) | (unique, 0x10000103, 1) | (unique, 0x10000102, 1), (const, 0x1, 1) | inferred |
| 370 | 0x4e45a4 | (unique, 0x10000346, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000346, 1) | (unique, 0x4a100, 1) | inferred |
| 371 | 0x4e45a8 | if ((unique, 0x10000251, 1)) goto (ram, 0x4e4604, 1) |  | (ram, 0x4e4604, 1), (unique, 0x10000251, 1) | inferred |
| 372 | 0x4e45b0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 373 | 0x4e45b0 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x17e, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x17e, 4) | inferred |
| 374 | 0x4e45b0 | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x17e, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x17e, 4) | inferred |
| 375 | 0x4e45b0 | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x17e, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x17e, 4) | inferred |
| 376 | 0x4e45b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17e, 4) | inferred |
| 377 | 0x4e45b0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x17e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x17e, 4) | inferred |
| 378 | 0x4e45b0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x17e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x17e, 4) | inferred |
| 379 | 0x4e45b0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x17e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x17e, 4) | inferred |
| 380 | 0x4e45b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x17e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x17e, 4) | inferred |
| 381 | 0x4e45c0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 382 | 0x4e45c0 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x184, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x184, 4) | inferred |
| 383 | 0x4e45c0 | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x184, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x184, 4) | inferred |
| 384 | 0x4e45c0 | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x184, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x184, 4) | inferred |
| 385 | 0x4e45c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x184, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x184, 4) | inferred |
| 386 | 0x4e45c0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x184, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x184, 4) | inferred |
| 387 | 0x4e45c0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x184, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x184, 4) | inferred |
| 388 | 0x4e45c0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x184, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x184, 4) | inferred |
| 389 | 0x4e45c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x184, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x184, 4) | inferred |
| 390 | 0x4e45d4 | (register, 0x4000, 1) = (ram, 0x4e4ab4, 8)((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4018, 4)) | (register, 0x4000, 1) | (ram, 0x4e4ab4, 8), (register, 0x4098, 8), (register, 0x4000, 8), (... | inferred |
| 391 | 0x4e45d4 | (register, 0x4018, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4018, 4) | (ram, 0xcdcae8, 1) | inferred |
| 392 | 0x4e45d4 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x18c, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x18c, 4) | inferred |
| 393 | 0x4e45d4 | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x18c, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x18c, 4) | inferred |
| 394 | 0x4e45d4 | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x18c, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x18c, 4) | inferred |
| 395 | 0x4e45d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18c, 4) | inferred |
| 396 | 0x4e45d4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x18c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x18c, 4) | inferred |
| 397 | 0x4e45d4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x18c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x18c, 4) | inferred |
| 398 | 0x4e45d4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x18c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x18c, 4) | inferred |
| 399 | 0x4e45d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18c, 4) | inferred |
| 400 | 0x4e45d8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 401 | 0x4e45d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e4604, 1) |  | (ram, 0x4e4604, 1), (unique, 0x30c00, 1) | inferred |
| 402 | 0x4e45dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 403 | 0x4e45dc | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 404 | 0x4e45dc | (ram, 0xa974d8, 4) = phi((ram, 0xa974d8, 4), (ram, 0xa974d8, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (ram, 0xa974d8, 4) | inferred |
| 405 | 0x4e45dc | (ram, 0xa974dc, 4) = phi((ram, 0xa974dc, 4), (ram, 0xa974dc, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (ram, 0xa974dc, 4) | inferred |
| 406 | 0x4e45dc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 407 | 0x4e45dc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 408 | 0x4e45dc | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 409 | 0x4e45dc | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 410 | 0x4e45dc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 411 | 0x4e45dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1e, 8) | inferred |
| 412 | 0x4e45e0 | (register, 0x4048, 8) = int_zext((ram, 0xa974bc, 2)) | (register, 0x4048, 8) | (ram, 0xa974bc, 2) | inferred |
| 413 | 0x4e45e4 | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 414 | 0x4e45e4 | (unique, 0x5a100, 4) = int_or((register, 0x40b8, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x40b8, 4), (unique, 0x7d00, 4) | inferred |
| 415 | 0x4e45e4 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 416 | 0x4e45e4 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 417 | 0x4e45e8 | (unique, 0x22f00, 2) = (ram, 0xa974bc, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xa974bc, 2), (const, 0x1, 2) | exact |
| 418 | 0x4e45ec | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 419 | 0x4e45ec | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x1a7, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x1a7, 4) | inferred |
| 420 | 0x4e45ec | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x1a7, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x1a7, 4) | inferred |
| 421 | 0x4e45ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a7, 4) | inferred |
| 422 | 0x4e45ec | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1a7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1a7, 4) | inferred |
| 423 | 0x4e45ec | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1a7, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1a7, 4) | inferred |
| 424 | 0x4e45ec | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x1a7, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x1a7, 4) | inferred |
| 425 | 0x4e45ec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a7, 4) | inferred |
| 426 | 0x4e45ec | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 427 | 0x4e45ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000139, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000139, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 428 | 0x4e45f8 | (unique, 0x3600, 1) = int_less((unique, 0x10000348, 2), (const, 0x14, 2)) | (unique, 0x3600, 1) | (unique, 0x10000348, 2), (const, 0x14, 2) | inferred |
| 429 | 0x4e45f8 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 430 | 0x4e45f8 | (unique, 0x3c500, 2) = copy((const, 0x0, 2)) | (unique, 0x3c500, 2) | (const, 0x0, 2) | inferred |
| 431 | 0x4e45f8 | (unique, 0x3c500, 2) = (ram, 0xa974bc, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (ram, 0xa974bc, 2), (const, 0x1, 2) | exact |
| 432 | 0x4e45f8 | (unique, 0x10000300, 2) = copy((unique, 0x3c500, 2)) | (unique, 0x10000300, 2) | (unique, 0x3c500, 2) | inferred |
| 433 | 0x4e45f8 | (unique, 0x10000302, 2) = copy((unique, 0x3c500, 2)) | (unique, 0x10000302, 2) | (unique, 0x3c500, 2) | inferred |
| 434 | 0x4e45f8 | (unique, 0x10000348, 2) = cast((unique, 0x22f00, 2)) | (unique, 0x10000348, 2) | (unique, 0x22f00, 2) | inferred |
| 435 | 0x4e4604 | if ((unique, 0x10000122, 1)) goto (ram, 0x4e4648, 1) |  | (ram, 0x4e4648, 1), (unique, 0x10000122, 1) | inferred |
| 436 | 0x4e4604 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 437 | 0x4e4604 | (ram, 0xa974d8, 4) = phi((ram, 0xa974d8, 4), (ram, 0xa974d8, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (ram, 0xa974d8, 4) | inferred |
| 438 | 0x4e4604 | (ram, 0xa974dc, 4) = phi((ram, 0xa974dc, 4), (ram, 0xa974dc, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (ram, 0xa974dc, 4) | inferred |
| 439 | 0x4e4604 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 440 | 0x4e4604 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 441 | 0x4e4604 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 442 | 0x4e4604 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 443 | 0x4e4604 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 444 | 0x4e4604 | (unique, 0x100002f8, 2) = copy((ram, 0xa974bc, 2)) | (unique, 0x100002f8, 2) | (ram, 0xa974bc, 2) | inferred |
| 445 | 0x4e4608 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 446 | 0x4e4608 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 447 | 0x4e460c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 448 | 0x4e460c | if ((unique, 0x31500, 1)) goto (ram, 0x4e4648, 1) |  | (ram, 0x4e4648, 1), (unique, 0x31500, 1) | inferred |
| 449 | 0x4e4610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 450 | 0x4e4610 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x21, 8) | inferred |
| 451 | 0x4e4614 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000105, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000105, 1), (const, 0x0, 1) | inferred |
| 452 | 0x4e4614 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e4648, 1) |  | (ram, 0x4e4648, 1), (unique, 0x30c00, 1) | inferred |
| 453 | 0x4e4614 | (unique, 0x10000104, 1) = int_right((unique, 0x10000347, 1), (const, 0x3, 4)) | (unique, 0x10000104, 1) | (unique, 0x10000347, 1), (const, 0x3, 4) | inferred |
| 454 | 0x4e4614 | (unique, 0x10000105, 1) = int_and((unique, 0x10000104, 1), (const, 0x1, 1)) | (unique, 0x10000105, 1) | (unique, 0x10000104, 1), (const, 0x1, 1) | inferred |
| 455 | 0x4e4614 | (unique, 0x10000347, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000347, 1) | (unique, 0x4a100, 1) | inferred |
| 456 | 0x4e461c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 457 | 0x4e461c | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x216, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x216, 4) | inferred |
| 458 | 0x4e461c | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x216, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x216, 4) | inferred |
| 459 | 0x4e461c | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x216, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x216, 4) | inferred |
| 460 | 0x4e461c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x216, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x216, 4) | inferred |
| 461 | 0x4e461c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x216, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x216, 4) | inferred |
| 462 | 0x4e461c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x216, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x216, 4) | inferred |
| 463 | 0x4e461c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x216, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x216, 4) | inferred |
| 464 | 0x4e461c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x216, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x216, 4) | inferred |
| 465 | 0x4e462c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0x1, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0x1, 4), (const, 0x0, 1) | inferred |
| 466 | 0x4e462c | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x21c, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x21c, 4) | inferred |
| 467 | 0x4e462c | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x21c, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x21c, 4) | inferred |
| 468 | 0x4e462c | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x21c, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x21c, 4) | inferred |
| 469 | 0x4e462c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21c, 4) | inferred |
| 470 | 0x4e462c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x21c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x21c, 4) | inferred |
| 471 | 0x4e462c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x21c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x21c, 4) | inferred |
| 472 | 0x4e462c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x21c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x21c, 4) | inferred |
| 473 | 0x4e462c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x21c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x21c, 4) | inferred |
| 474 | 0x4e4640 | (register, 0x4000, 1) = (ram, 0x4e4ab4, 8)((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x4e4ab4, 8), (register, 0x4098, 8), (register, 0x4000, 8), (... | inferred |
| 475 | 0x4e4640 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x222, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x222, 4) | inferred |
| 476 | 0x4e4640 | (ram, 0xa974d8, 4) = indirect((ram, 0xa974d8, 4), (const, 0x222, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (const, 0x222, 4) | inferred |
| 477 | 0x4e4640 | (ram, 0xa974dc, 4) = indirect((ram, 0xa974dc, 4), (const, 0x222, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (const, 0x222, 4) | inferred |
| 478 | 0x4e4640 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x222, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x222, 4) | inferred |
| 479 | 0x4e4640 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x222, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x222, 4) | inferred |
| 480 | 0x4e4640 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x222, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x222, 4) | inferred |
| 481 | 0x4e4640 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x222, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x222, 4) | inferred |
| 482 | 0x4e4640 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x222, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x222, 4) | inferred |
| 483 | 0x4e4644 | if ((register, 0x4000, 1)) goto (ram, 0x4e45dc, 1) |  | (ram, 0x4e45dc, 1), (register, 0x4000, 1) | inferred |
| 484 | 0x4e4644 | (unique, 0x100002fe, 2) = copy((ram, 0xa974bc, 2)) | (unique, 0x100002fe, 2) | (ram, 0xa974bc, 2) | inferred |
| 485 | 0x4e4648 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 486 | 0x4e4648 | (unique, 0x10000304, 2) = phi((unique, 0x100002f4, 2), (unique, 0x100002f4, 2), (unique, 0x100002f8, 2), (unique, 0x100002f8, 2), (unique, 0x100002f8, 2), (unique, 0x100002fe, 2), (unique, 0x10000300, 2), (unique, 0x10000302, 2)) | (unique, 0x10000304, 2) | (unique, 0x100002f4, 2), (unique, 0x100002f4, 2), (unique, 0x100002... | inferred |
| 487 | 0x4e4648 | (ram, 0xa974d8, 4) = phi((ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4)) | (ram, 0xa974d8, 4) | (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0xa974d8, 4), (ram, 0... | inferred |
| 488 | 0x4e4648 | (ram, 0xa974dc, 4) = phi((ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4)) | (ram, 0xa974dc, 4) | (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0xa974dc, 4), (ram, 0... | inferred |
| 489 | 0x4e4648 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 490 | 0x4e4648 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 491 | 0x4e4648 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 492 | 0x4e4648 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0... | inferred |
| 493 | 0x4e4648 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 494 | 0x4e4648 | (ram, 0xa974bc, 2) = copy((unique, 0x10000304, 2)) | (ram, 0xa974bc, 2) | (unique, 0x10000304, 2) | inferred |
| 495 | 0x4e4650 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 496 | 0x4e4654 | (unique, 0x2400, 1) = int_sless((unique, 0x1000034a, 8), (unique, 0x10000352, 8)) | (unique, 0x2400, 1) | (unique, 0x1000034a, 8), (unique, 0x10000352, 8) | inferred |
| 497 | 0x4e4654 | if ((unique, 0x2400, 1)) goto (ram, 0x4e4598, 1) |  | (ram, 0x4e4598, 1), (unique, 0x2400, 1) | inferred |
| 498 | 0x4e4654 | (unique, 0x1000034a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034a, 8) | (unique, 0x23700, 8) | inferred |
| 499 | 0x4e4654 | (unique, 0x10000352, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000352, 8) | (register, 0x40c0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4308\n0x4e4350"]
    BB1["Block 1\n0x4e4354\n0x4e437c"]
    BB2["Block 2\n0x4e4380\n0x4e4384"]
    BB3["Block 3\n0x4e4388\n0x4e43a0"]
    BB4["Block 4\n0x4e43a0\n0x4e43a0"]
    BB5["Block 5\n0x4e43a0\n0x4e43cc"]
    BB6["Block 6\n0x4e4404\n0x4e4410"]
    BB7["Block 7\n0x4e4414\n0x4e441c"]
    BB8["Block 8\n0x4e4420\n0x4e4428"]
    BB9["Block 9\n0x4e442c\n0x4e442c"]
    BB10["Block 10\n0x4e43d0\n0x4e43d8"]
    BB11["Block 11\n0x4e43dc\n0x4e43e4"]
    BB12["Block 12\n0x4e43e8\n0x4e43f8"]
    BB13["Block 13\n0x4e43fc\n0x4e4400"]
    BB14["Block 14\n0x4e4430\n0x4e4438"]
    BB15["Block 15\n0x4e443c\n0x4e4448"]
    BB16["Block 16\n0x4e4454\n0x4e4464"]
    BB17["Block 17\n0x4e444c\n0x4e4450"]
    BB18["Block 18\n0x4e4468\n0x4e4480"]
    BB19["Block 19\n0x4e4484\n0x4e448c"]
    BB20["Block 20\n0x4e4490\n0x4e44a0"]
    BB21["Block 21\n0x4e44a4\n0x4e44a4"]
    BB22["Block 22\n0x4e44a8\n0x4e44c0"]
    BB23["Block 23\n0x4e44d4\n0x4e44f0"]
    BB24["Block 24\n0x4e44c4\n0x4e44cc"]
    BB25["Block 25\n0x4e44f0\n0x4e44f0"]
    BB26["Block 26\n0x4e44f4\n0x4e4504"]
    BB27["Block 27\n0x4e4510\n0x4e4524"]
    BB28["Block 28\n0x4e4508\n0x4e450c"]
    BB29["Block 29\n0x4e4528\n0x4e4564"]
    BB30["Block 30\n0x4e4568\n0x4e4594"]
    BB31["Block 31\n0x4e4598\n0x4e459c"]
    BB32["Block 32\n0x4e45a0\n0x4e45a4"]
    BB33["Block 33\n0x4e45a8\n0x4e45a8"]
    BB34["Block 34\n0x4e45ac\n0x4e45d8"]
    BB35["Block 35\n0x4e4604\n0x4e4604"]
    BB36["Block 36\n0x4e4608\n0x4e460c"]
    BB37["Block 37\n0x4e4610\n0x4e4614"]
    BB38["Block 38\n0x4e4618\n0x4e4644"]
    BB39["Block 39\n0x4e45dc\n0x4e45f8"]
    BB40["Block 40\n0x4e45f8\n0x4e45f8"]
    BB41["Block 41\n0x4e4648\n0x4e4654"]
    BB42["Block 42\n0x4e4658\n0x4e4674"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB42
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4308 | 0x4e4350 | 0 | 2 |
| 1 | 0x4e4354 | 0x4e437c | 1 | 1 |
| 2 | 0x4e4380 | 0x4e4384 | 2 | 2 |
| 3 | 0x4e4388 | 0x4e43a0 | 1 | 2 |
| 4 | 0x4e43a0 | 0x4e43a0 | 1 | 1 |
| 5 | 0x4e43a0 | 0x4e43cc | 2 | 2 |
| 6 | 0x4e4404 | 0x4e4410 | 1 | 2 |
| 7 | 0x4e4414 | 0x4e441c | 1 | 2 |
| 8 | 0x4e4420 | 0x4e4428 | 1 | 1 |
| 9 | 0x4e442c | 0x4e442c | 2 | 1 |
| 10 | 0x4e43d0 | 0x4e43d8 | 1 | 2 |
| 11 | 0x4e43dc | 0x4e43e4 | 1 | 2 |
| 12 | 0x4e43e8 | 0x4e43f8 | 1 | 2 |
| 13 | 0x4e43fc | 0x4e4400 | 1 | 1 |
| 14 | 0x4e4430 | 0x4e4438 | 7 | 2 |
| 15 | 0x4e443c | 0x4e4448 | 2 | 2 |
| 16 | 0x4e4454 | 0x4e4464 | 1 | 1 |
| 17 | 0x4e444c | 0x4e4450 | 1 | 1 |
| 18 | 0x4e4468 | 0x4e4480 | 2 | 2 |
| 19 | 0x4e4484 | 0x4e448c | 1 | 1 |
| 20 | 0x4e4490 | 0x4e44a0 | 2 | 2 |
| 21 | 0x4e44a4 | 0x4e44a4 | 1 | 1 |
| 22 | 0x4e44a8 | 0x4e44c0 | 2 | 2 |
| 23 | 0x4e44d4 | 0x4e44f0 | 1 | 1 |
| 24 | 0x4e44c4 | 0x4e44cc | 1 | 1 |
| 25 | 0x4e44f0 | 0x4e44f0 | 2 | 2 |
| 26 | 0x4e44f4 | 0x4e4504 | 1 | 2 |
| 27 | 0x4e4510 | 0x4e4524 | 1 | 1 |
| 28 | 0x4e4508 | 0x4e450c | 2 | 1 |
| 29 | 0x4e4528 | 0x4e4564 | 2 | 2 |
| 30 | 0x4e4568 | 0x4e4594 | 1 | 1 |
| 31 | 0x4e4598 | 0x4e459c | 2 | 2 |
| 32 | 0x4e45a0 | 0x4e45a4 | 1 | 2 |
| 33 | 0x4e45a8 | 0x4e45a8 | 1 | 2 |
| 34 | 0x4e45ac | 0x4e45d8 | 1 | 2 |
| 35 | 0x4e4604 | 0x4e4604 | 2 | 2 |
| 36 | 0x4e4608 | 0x4e460c | 1 | 2 |
| 37 | 0x4e4610 | 0x4e4614 | 1 | 2 |
| 38 | 0x4e4618 | 0x4e4644 | 1 | 2 |
| 39 | 0x4e45dc | 0x4e45f8 | 2 | 2 |
| 40 | 0x4e45f8 | 0x4e45f8 | 1 | 1 |
| 41 | 0x4e4648 | 0x4e4654 | 8 | 2 |
| 42 | 0x4e4658 | 0x4e4674 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4308\n0x4e4353"]
    BB1["Block 1\n0x4e4354\n0x4e437f"]
    BB2["Block 2\n0x4e4380\n0x4e4387"]
    BB3["Block 3\n0x4e4388\n0x4e43cf"]
    BB4["Block 4\n0x4e43d0\n0x4e43db"]
    BB5["Block 5\n0x4e43dc\n0x4e43e7"]
    BB6["Block 6\n0x4e43e8\n0x4e43fb"]
    BB7["Block 7\n0x4e43fc\n0x4e4403"]
    BB8["Block 8\n0x4e4404\n0x4e4413"]
    BB9["Block 9\n0x4e4414\n0x4e441f"]
    BB10["Block 10\n0x4e4420\n0x4e442b"]
    BB11["Block 11\n0x4e442c\n0x4e442f"]
    BB12["Block 12\n0x4e4430\n0x4e443b"]
    BB13["Block 13\n0x4e443c\n0x4e444b"]
    BB14["Block 14\n0x4e444c\n0x4e4453"]
    BB15["Block 15\n0x4e4454\n0x4e4467"]
    BB16["Block 16\n0x4e4468\n0x4e4483"]
    BB17["Block 17\n0x4e4484\n0x4e448f"]
    BB18["Block 18\n0x4e4490\n0x4e44a3"]
    BB19["Block 19\n0x4e44a4\n0x4e44a7"]
    BB20["Block 20\n0x4e44a8\n0x4e44c3"]
    BB21["Block 21\n0x4e44c4\n0x4e44cf"]
    BB22["Block 22\n0x4e44d0\n0x4e44d3"]
    BB23["Block 23\n0x4e44d4\n0x4e44f3"]
    BB24["Block 24\n0x4e44f4\n0x4e4507"]
    BB25["Block 25\n0x4e4508\n0x4e450f"]
    BB26["Block 26\n0x4e4510\n0x4e4527"]
    BB27["Block 27\n0x4e4528\n0x4e4567"]
    BB28["Block 28\n0x4e4568\n0x4e4597"]
    BB29["Block 29\n0x4e4598\n0x4e459f"]
    BB30["Block 30\n0x4e45a0\n0x4e45a7"]
    BB31["Block 31\n0x4e45a8\n0x4e45ab"]
    BB32["Block 32\n0x4e45ac\n0x4e45db"]
    BB33["Block 33\n0x4e45dc\n0x4e4603"]
    BB34["Block 34\n0x4e4604\n0x4e4607"]
    BB35["Block 35\n0x4e4608\n0x4e460f"]
    BB36["Block 36\n0x4e4610\n0x4e4617"]
    BB37["Block 37\n0x4e4618\n0x4e4647"]
    BB38["Block 38\n0x4e4648\n0x4e4657"]
    BB39["Block 39\n0x4e4658\n0x4e4677"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB39
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB38
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB38
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB33
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB29
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e4308 | 0x4e4353 | 19 |
| 1 | 0x4e4354 | 0x4e437f | 11 |
| 2 | 0x4e4380 | 0x4e4387 | 2 |
| 3 | 0x4e4388 | 0x4e43cf | 18 |
| 4 | 0x4e43d0 | 0x4e43db | 3 |
| 5 | 0x4e43dc | 0x4e43e7 | 3 |
| 6 | 0x4e43e8 | 0x4e43fb | 5 |
| 7 | 0x4e43fc | 0x4e4403 | 2 |
| 8 | 0x4e4404 | 0x4e4413 | 4 |
| 9 | 0x4e4414 | 0x4e441f | 3 |
| 10 | 0x4e4420 | 0x4e442b | 3 |
| 11 | 0x4e442c | 0x4e442f | 1 |
| 12 | 0x4e4430 | 0x4e443b | 3 |
| 13 | 0x4e443c | 0x4e444b | 4 |
| 14 | 0x4e444c | 0x4e4453 | 2 |
| 15 | 0x4e4454 | 0x4e4467 | 5 |
| 16 | 0x4e4468 | 0x4e4483 | 7 |
| 17 | 0x4e4484 | 0x4e448f | 3 |
| 18 | 0x4e4490 | 0x4e44a3 | 5 |
| 19 | 0x4e44a4 | 0x4e44a7 | 1 |
| 20 | 0x4e44a8 | 0x4e44c3 | 7 |
| 21 | 0x4e44c4 | 0x4e44cf | 3 |
| 22 | 0x4e44d0 | 0x4e44d3 | 1 |
| 23 | 0x4e44d4 | 0x4e44f3 | 8 |
| 24 | 0x4e44f4 | 0x4e4507 | 5 |
| 25 | 0x4e4508 | 0x4e450f | 2 |
| 26 | 0x4e4510 | 0x4e4527 | 6 |
| 27 | 0x4e4528 | 0x4e4567 | 16 |
| 28 | 0x4e4568 | 0x4e4597 | 12 |
| 29 | 0x4e4598 | 0x4e459f | 2 |
| 30 | 0x4e45a0 | 0x4e45a7 | 2 |
| 31 | 0x4e45a8 | 0x4e45ab | 1 |
| 32 | 0x4e45ac | 0x4e45db | 12 |
| 33 | 0x4e45dc | 0x4e4603 | 10 |
| 34 | 0x4e4604 | 0x4e4607 | 1 |
| 35 | 0x4e4608 | 0x4e460f | 2 |
| 36 | 0x4e4610 | 0x4e4617 | 2 |
| 37 | 0x4e4618 | 0x4e4647 | 12 |
| 38 | 0x4e4648 | 0x4e4657 | 4 |
| 39 | 0x4e4658 | 0x4e4677 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 25 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 33 | 39 |
| 39 | 40 |
| 31 | 41 |
| 29 | 42 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x4e46d4, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31d880, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x3199e0, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x4e4ab4, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x4e4ab4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    None_callee[""]
    Update -->|"call"| None_callee
    GiveUsAPickUpObject_callee["GiveUsAPickUpObject"]
    Update -->|"call"| GiveUsAPickUpObject_callee
    Add_callee["Add"]
    Update -->|"call"| Add_callee
    Remove_callee["Remove"]
    Update -->|"call"| Remove_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    CollectPickupJustDown_callee["CollectPickupJustDown"]
    Update -->|"call"| CollectPickupJustDown_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    GetTarget_callee["GetTarget"]
    Update -->|"call"| GetTarget_callee
    FindTaskByType_callee["FindTaskByType"]
    Update -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    Update -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    Update -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    Update -->|"call"| FindTaskByType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPickups` | `0x318ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4e43b0` | No | No |  |
| `GiveUsAPickUpObject` | `CPickup` | `0x4e46d4` | `0x4e43f0` | No | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x4e43fc` | No | Yes | Add |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4e4414` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e4428` | Yes | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x4e4440` | No | Yes | GetPad |
| `CollectPickupJustDown` | `CPad` | `0x31d880` | `0x4e4444` | No | Yes | CollectPickupJustDown |
| `GetPad` | `CPad` | `0x32fa20` | `0x4e4494` | No | Yes | GetPad |
| `GetTarget` | `CPad` | `0x3199e0` | `0x4e449c` | No | Yes | GetTarget |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x4e44bc` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x4e44e0` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x4e4500` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x4e451c` | No | Yes | FindTaskByType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4e45b0` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4e45c0` | No | Yes | FindPlayerVehicle |
| `Update` | `CPickup` | `0x4e4ab4` | `0x4e45d4` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4e461c` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4e462c` | No | Yes | FindPlayerVehicle |
| `Update` | `CPickup` | `0x4e4ab4` | `0x4e4640` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d818` | — | — | DATA | No | Yes |
| `0x318edc` | CPickups::Update | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872538` | — | — | INDIRECTION | No | Yes |
| `0x8b7578` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPickups::Update | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

