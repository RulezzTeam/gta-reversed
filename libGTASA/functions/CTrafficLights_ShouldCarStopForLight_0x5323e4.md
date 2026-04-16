# Function: `ShouldCarStopForLight`

> **Qualified Name:** `CTrafficLights::ShouldCarStopForLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5323e4` |
| **Signature** | `UInt8 ShouldCarStopForLight(CVehicle * pCar, bool bDontCheckLights)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 378 |
| **Body Range** | `0x5323e4` .. `0x5329cb` |

## Function Metadata

**Comment:**

trafficlights.cpp:330
DWARF DIE: 7601d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5323e4
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: UInt8 ShouldCarStopForLight(CVehicle * pCar, bool bDontCheckLights)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: CMatrix * | CMatrix
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* trafficlights.cpp:330
   DWARF DIE: 7601d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

UInt8 CTrafficLights::ShouldCarStopForLight(CVehicle *pCar,bool bDontCheckLights)

{
  CSimpleTransform *pCVar1;
  ushort uVar2;
  bool bVar3;
  UInt8 UVar4;
  eVehicleAppearance eVar5;
  CMatrix *pCVar6;
  CCarPathLink *pCVar7;
  ulong uVar8;
  float fVar9;
  
                    /* Unresolved local var: float Offset@[???] */
  eVar5 = CVehicle::GetVehicleAppearance(pCar);
  if ((eVar5 == APR_HELI) || (eVar5 = CVehicle::GetVehicleAppearance(pCar), eVar5 == APR_PLANE))
  goto LAB_00532994;
                    /* Begin: inline bool IsEmpty(CLinkAddress * this) */
  uVar2 = (pCar->AutoPilot).OldLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
  if (((ulong)uVar2 != 0xffff) && (ThePaths.pNodes[uVar2 >> 10] != (CPathNode *)0x0)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CCarPathLink * pLink@[???]
                       Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    pCVar7 = ThePaths.pLinks[uVar2 >> 10];
    uVar8 = (ulong)uVar2 & 0x3ff;
    uVar2 = *(ushort *)&pCVar7[uVar8].field_0xb;
    if ((uVar2 & 0x300) == 0) goto LAB_005325f0;
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
    bVar3 = pCVar7[uVar8].Node1.Region == (pCar->AutoPilot).OldNode.Region;
    if ((uVar2 >> 6 & 1) != 0) {
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
      if ((bVar3) && (pCVar7[uVar8].Node1.Index == (pCar->AutoPilot).OldNode.Index))
      goto LAB_005324b4;
      goto LAB_005325f0;
    }
    if ((bVar3) && (pCVar7[uVar8].Node1.Index == (pCar->AutoPilot).OldNode.Index))
    goto LAB_005325f0;
LAB_005324b4:
                    /* Begin: inline UInt8 LightForCars1(void) */
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((!bDontCheckLights) &&
       (((((uVar2 & 0x300) != 0x100 ||
          (bVar3 = CGameLogic::LaRiotsActiveHere(), CCheat::m_aCheatsActive[0x25] != '\0')) ||
         (bVar3)) || ((CTimer::m_snTimeInMilliseconds >> 4 & 0x7ff) < 0x271)))) {
      if ((*(ushort *)&pCVar7[uVar8].field_0xb & 0x300) == 0x200) {
                    /* Begin: inline UInt8 LightForCars2(void)
                       Unresolved local var: UInt32 Time@[???] */
        bVar3 = CGameLogic::LaRiotsActiveHere();
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
        if (CCheat::m_aCheatsActive[0x25] != '\0') {
          return '\0';
        }
        if (bVar3) {
          return '\0';
        }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        if (0x270 < (CTimer::m_snTimeInMilliseconds >> 1 & 0x3fff) - 6000 >> 3) goto LAB_005324b8;
      }
      goto LAB_00532994;
    }
LAB_005324b8:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    pCVar7 = pCVar7 + uVar8;
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    pCVar1 = &(pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar9 = ((pCVar1->m_translate).super_RwV3d.y - (float)(int)pCVar7->CoorsY * 0.125) *
            (float)(int)pCVar7->DirYb * 0.01 +
            (float)(int)pCVar7->DirXb * 0.01 *
            ((pCVar1->m_translate).super_RwV3d.x - (float)(int)pCVar7->CoorsX * 0.125);
    if ((pCar->AutoPilot).InvertDirOldLink == -1) {
      if ((fVar9 <= 0.0) || (12.0 <= fVar9)) goto LAB_005325f0;
    }
    else if ((0.0 <= fVar9) || (fVar9 <= -12.0)) goto LAB_005325f0;
    goto LAB_005329c4;
  }
LAB_005325f0:
                    /* Begin: inline bool IsEmpty(CLinkAddress * this) */
  uVar2 = (pCar->AutoPilot).NewLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
  if (((ulong)uVar2 == 0xffff) || (ThePaths.pNodes[uVar2 >> 10] == (CPathNode *)0x0)) {
LAB_005327c4:
                    /* Begin: inline bool IsEmpty(CLinkAddress * this) */
    uVar2 = (pCar->AutoPilot).VeryOldLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: CCarPathLink * pLink@[???] */
    if ((((ulong)uVar2 != 0xffff) && (ThePaths.pNodes[uVar2 >> 10] != (CPathNode *)0x0)) &&
       (((byte)(pCar->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x18)) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
      pCVar7 = ThePaths.pLinks[uVar2 >> 10];
      uVar8 = (ulong)uVar2 & 0x3ff;
      uVar2 = *(ushort *)&pCVar7[uVar8].field_0xb;
      if ((uVar2 & 0x300) != 0) {
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
        bVar3 = pCVar7[uVar8].Node1.Region != (pCar->AutoPilot).VeryOldNode.Region;
        if ((uVar2 >> 6 & 1) == 0) {
          if ((bVar3) || (pCVar7[uVar8].Node1.Index != (pCar->AutoPilot).VeryOldNode.Index)) {
LAB_0053286c:
                    /* Begin: inline UInt8 LightForCars1(void) */
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
            if ((bDontCheckLights) ||
               (((((uVar2 & 0x300) == 0x100 &&
                  (bVar3 = CGameLogic::LaRiotsActiveHere(), CCheat::m_aCheatsActive[0x25] == '\0'))
                 && (!bVar3)) && (0x270 < (CTimer::m_snTimeInMilliseconds >> 4 & 0x7ff))))) {
LAB_00532870:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar6 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
              pCVar7 = pCVar7 + uVar8;
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
              pCVar1 = &(pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar6 != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&pCVar6->tx;
              }
              fVar9 = ((pCVar1->m_translate).super_RwV3d.y - (float)(int)pCVar7->CoorsY * 0.125) *
                      (float)(int)pCVar7->DirYb * 0.01 +
                      (float)(int)pCVar7->DirXb * 0.01 *
                      ((pCVar1->m_translate).super_RwV3d.x - (float)(int)pCVar7->CoorsX * 0.125);
              if ((pCar->AutoPilot).InvertDirVeryOldLink == -1) {
                if (fVar9 <= 0.0) {
                  return '\0';
                }
                if (6.0 <= fVar9) {
                  return '\0';
                }
              }
              else {
                if (0.0 <= fVar9) {
                  return '\0';
                }
                if (fVar9 <= -6.0) {
                  return '\0';
                }
              }
              goto LAB_005329c4;
            }
            if ((*(ushort *)&pCVar7[uVar8].field_0xb & 0x300) == 0x200) {
                    /* Begin: inline UInt8 LightForCars2(void)
                       Unresolved local var: UInt32 Time@[???] */
              bVar3 = CGameLogic::LaRiotsActiveHere();
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
              if (CCheat::m_aCheatsActive[0x25] != '\0') {
                return '\0';
              }
              if (bVar3) {
                return '\0';
              }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
              if (0x270 < (CTimer::m_snTimeInMilliseconds >> 1 & 0x3fff) - 6000 >> 3)
              goto LAB_00532870;
            }
          }
        }
        else {
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
          if ((!bVar3) && (pCVar7[uVar8].Node1.Index == (pCar->AutoPilot).VeryOldNode.Index))
          goto LAB_0053286c;
        }
      }
    }
LAB_00532994:
    UVar4 = '\0';
  }
  else {
                    /* Begin: lexical_block_5
                       Unresolved local var: CCarPathLink * pLink@[???]
                       Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    pCVar7 = ThePaths.pLinks[uVar2 >> 10];
    uVar8 = (ulong)uVar2 & 0x3ff;
    uVar2 = *(ushort *)&pCVar7[uVar8].field_0xb;
    if ((uVar2 & 0x300) == 0) goto LAB_005327c4;
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
    bVar3 = pCVar7[uVar8].Node1.Region == (pCar->AutoPilot).NewNode.Region;
    if ((uVar2 >> 6 & 1) != 0) {
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
      if ((bVar3) && (pCVar7[uVar8].Node1.Index == (pCar->AutoPilot).NewNode.Index))
      goto LAB_00532688;
      goto LAB_005327c4;
    }
    if ((bVar3) && (pCVar7[uVar8].Node1.Index == (pCar->AutoPilot).NewNode.Index))
    goto LAB_005327c4;
LAB_00532688:
                    /* Begin: inline UInt8 LightForCars1(void) */
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((!bDontCheckLights) &&
       (((((uVar2 & 0x300) != 0x100 ||
          (bVar3 = CGameLogic::LaRiotsActiveHere(), CCheat::m_aCheatsActive[0x25] != '\0')) ||
         (bVar3)) || ((CTimer::m_snTimeInMilliseconds >> 4 & 0x7ff) < 0x271)))) {
      if ((*(ushort *)&pCVar7[uVar8].field_0xb & 0x300) == 0x200) {
                    /* Begin: inline UInt8 LightForCars2(void)
                       Unresolved local var: UInt32 Time@[???] */
        bVar3 = CGameLogic::LaRiotsActiveHere();
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
        if (CCheat::m_aCheatsActive[0x25] != '\0') {
          return '\0';
        }
        if (bVar3) {
          return '\0';
        }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        if (0x270 < (CTimer::m_snTimeInMilliseconds >> 1 & 0x3fff) - 6000 >> 3) goto LAB_0053268c;
      }
      goto LAB_00532994;
    }
LAB_0053268c:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    pCVar7 = pCVar7 + uVar8;
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    pCVar1 = &(pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar9 = ((pCVar1->m_translate).super_RwV3d.y - (float)(int)pCVar7->CoorsY * 0.125) *
            (float)(int)pCVar7->DirYb * 0.01 +
            (float)(int)pCVar7->DirXb * 0.01 *
            ((pCVar1->m_translate).super_RwV3d.x - (float)(int)pCVar7->CoorsX * 0.125);
    if ((pCar->AutoPilot).InvertDirNewLink == -1) {
      if ((fVar9 <= 0.0) || (12.0 <= fVar9)) goto LAB_005327c4;
    }
    else if ((0.0 <= fVar9) || (fVar9 <= -12.0)) goto LAB_005327c4;
LAB_005329c4:
    UVar4 = '\x01';
  }
  return UVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x532400` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x532400` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x532400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x532404` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 4 | `0x532408` | **CBRANCH** | `` | `(ram, 0x532994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x532410` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x532410` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x532410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x532414` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 9 | `0x532418` | **CBRANCH** | `` | `(ram, 0x532994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x53241c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 11 | `0x53241c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x53241c` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53241c` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53241c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002cb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x532424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Integer inequality comparison (!=) |
| 16 | `0x532428` | **CBRANCH** | `` | `(ram, 0x5325f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x532434` | **INT_RIGHT** | `(unique, 0x1000013c, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 18 | `0x532434` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000013c, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x532434` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000013c, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x53243c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x53243c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53243c` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x1000026b, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53243c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000051b, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x532440` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x532440` | **CBRANCH** | `` | `(ram, 0x5325f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x532444` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x532444` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x532444` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x1000029b, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x532444` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000533, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x532448` | **INT_AND** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 31 | `0x532454` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a73, 8)` | Load value from memory address |
| 32 | `0x532454` | **PTRADD** | `(unique, 0x10000743, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x532454` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000743, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x532454` | **CAST** | `(unique, 0x10000a73, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 35 | `0x532458` | **INT_AND** | `(unique, 0x10000237, 2)` | `(unique, 0x4a700, 2), (const, 0x300, 2)` | Bitwise AND |
| 36 | `0x532458` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a700, 2), (const, 0x300, 2)` | Bitwise AND |
| 37 | `0x53245c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000237, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 38 | `0x53245c` | **CBRANCH** | `` | `(ram, 0x5325f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x532468` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000076b, 8)` | Load value from memory address |
| 40 | `0x532468` | **PTRADD** | `(unique, 0x1000075b, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x532468` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000075b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x532468` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x53246c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8)` | Load value from memory address |
| 44 | `0x53246c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x53246c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x53246c` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x532470` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 48 | `0x532474` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000144, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 49 | `0x532474` | **CBRANCH** | `` | `(ram, 0x532498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x532474` | **INT_RIGHT** | `(unique, 0x10000142, 2)` | `(unique, 0x4a700, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x532474` | **INT_AND** | `(unique, 0x10000144, 2)` | `(unique, 0x10000142, 2), (const, 0x1, 2)` | Bitwise AND |
| 52 | `0x532478` | **CBRANCH** | `` | `(ram, 0x5324b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x532484` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x532484` | **PTRADD** | `(unique, 0x1000077b, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x532484` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x1000077b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x532484` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000783, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x532488` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x532488` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x532488` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x532488` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005c7, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x53248c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 62 | `0x532490` | **CBRANCH** | `` | `(ram, 0x5324b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x532498` | **CBRANCH** | `` | `(ram, 0x5325f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5324a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x5324a4` | **PTRADD** | `(unique, 0x100007a3, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5324a4` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x100007a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5324a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007ab, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5324a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x5324a8` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5324a8` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5324a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005d7, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5324ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 73 | `0x5324b0` | **CBRANCH** | `` | `(ram, 0x5325f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5324b4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 75 | `0x5324b4` | **CBRANCH** | `` | `(ram, 0x53254c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5324b8` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5324b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5324bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x5324bc` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5324bc` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5324bc` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x100005e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5324bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5324c4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5324d0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x100007db, 8)` | Load value from memory address |
| 85 | `0x5324d0` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5324d4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x5324d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5324d8` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 89 | `0x5324d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5324dc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x5324dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5324e0` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5324e0` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5324e0` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(unique, 0x100005f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5324e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5324e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5324e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x5324ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5324ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a63, 8), (unique, 0x10000a6b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5324ec` | **COPY** | `(unique, 0x10000a63, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 101 | `0x5324ec` | **COPY** | `(unique, 0x10000a6b, 8)` | `(unique, 0x10000a83, 8)` | Direct copy/assignment of a value |
| 102 | `0x5324ec` | **CAST** | `(unique, 0x10000a83, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x5324f0` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 104 | `0x5324f0` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 105 | `0x5324f4` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 106 | `0x5324f4` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 107 | `0x5324f8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 108 | `0x5324fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 109 | `0x532500` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080b, 8)` | Load value from memory address |
| 110 | `0x532500` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x532500` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x532500` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x532500` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x532500` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x532500` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(unique, 0x10000607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x532500` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000060f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x532508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x532508` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x532508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000373, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x532514` | **INT2FLOAT** | `(unique, 0x10000094, 4)` | `(unique, 0x10000060, 4)` | P-code operation |
| 121 | `0x532514` | **INT_SEXT** | `(unique, 0x10000060, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 122 | `0x532518` | **INT2FLOAT** | `(unique, 0x10000106, 4)` | `(unique, 0x100000d6, 4)` | P-code operation |
| 123 | `0x532518` | **INT_SEXT** | `(unique, 0x100000d6, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 124 | `0x53251c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000094, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 125 | `0x53251c` | **FLOAT_SUB** | `(unique, 0x10000098, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 126 | `0x532520` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000106, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 127 | `0x532520` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 128 | `0x532524` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 129 | `0x532528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 130 | `0x53252c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x10000098, 4)` | Floating-point multiplication |
| 131 | `0x53252c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x532530` | **CBRANCH** | `` | `(ram, 0x5325dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x532534` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 134 | `0x532538` | **CBRANCH** | `` | `(ram, 0x5325f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x532544` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0xc1400000, 4)` | Floating-point less-than-or-equal |
| 136 | `0x532544` | **CBRANCH** | `` | `(ram, 0x5329c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 137 | `0x53254c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x100, 2)` | Integer inequality comparison (!=) |
| 138 | `0x532550` | **CBRANCH** | `` | `(ram, 0x532584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x532554` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 140 | `0x532554` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x532554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x532564` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76905, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x532564` | **CBRANCH** | `` | `(ram, 0x532584, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x532568` | **CBRANCH** | `` | `(ram, 0x532584, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 145 | `0x532578` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x532578` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 147 | `0x532580` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x81f00, 4), (const, 0x271, 4)` | Unsigned integer less-than (<) |
| 148 | `0x532580` | **CBRANCH** | `` | `(ram, 0x5324b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x532584` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a7b, 8)` | Load value from memory address |
| 150 | `0x532584` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x532584` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x532584` | **CAST** | `(unique, 0x10000a7b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 153 | `0x532588` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x300, 2)` | Bitwise AND |
| 154 | `0x53258c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x200, 2)` | Integer equality comparison (==) |
| 155 | `0x532590` | **CBRANCH** | `` | `(ram, 0x532994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x532594` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 157 | `0x532594` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x532594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5325ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76905, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 160 | `0x5325ac` | **CBRANCH** | `` | `(ram, 0x532998, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5325b0` | **CBRANCH** | `` | `(ram, 0x532998, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5325c4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 163 | `0x5325c4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 164 | `0x5325c8` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x81f00, 4), (const, 0x1770, 4)` | Integer subtraction |
| 165 | `0x5325cc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x5325d0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x270, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 167 | `0x5325d4` | **CBRANCH** | `` | `(ram, 0x532994, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 168 | `0x5325e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 169 | `0x5325e0` | **CBRANCH** | `` | `(ram, 0x5325f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5325e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 171 | `0x5325ec` | **CBRANCH** | `` | `(ram, 0x5329c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5325f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 173 | `0x5325f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 174 | `0x5325f0` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5325f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5325f0` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5325f0` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5325f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000383, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5325f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Integer equality comparison (==) |
| 180 | `0x5325fc` | **CBRANCH** | `` | `(ram, 0x5327c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x532608` | **INT_RIGHT** | `(unique, 0x10000190, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 182 | `0x532608` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000190, 2)` | Zero-extend integer to a larger bit-width |
| 183 | `0x532608` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000190, 2)` | Zero-extend integer to a larger bit-width |
| 184 | `0x532610` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x532610` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x532610` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x1000027b, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x532610` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000054b, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x532614` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 189 | `0x532614` | **CBRANCH** | `` | `(ram, 0x5327c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x532618` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x532618` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x532618` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x100002ab, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x532618` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000563, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x53261c` | **INT_AND** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 195 | `0x532628` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a8b, 8)` | Load value from memory address |
| 196 | `0x532628` | **PTRADD** | `(unique, 0x10000823, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x532628` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000823, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x532628` | **CAST** | `(unique, 0x10000a8b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 199 | `0x53262c` | **INT_AND** | `(unique, 0x10000239, 2)` | `(unique, 0x4a700, 2), (const, 0x300, 2)` | Bitwise AND |
| 200 | `0x53262c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a700, 2), (const, 0x300, 2)` | Bitwise AND |
| 201 | `0x532630` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000239, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 202 | `0x532630` | **CBRANCH** | `` | `(ram, 0x5327c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 203 | `0x53263c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000084b, 8)` | Load value from memory address |
| 204 | `0x53263c` | **PTRADD** | `(unique, 0x1000083b, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x53263c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000083b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x53263c` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x532640` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8)` | Load value from memory address |
| 208 | `0x532640` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x532640` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x532640` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x532644` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 212 | `0x532648` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000198, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 213 | `0x532648` | **CBRANCH** | `` | `(ram, 0x53266c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x532648` | **INT_RIGHT** | `(unique, 0x10000196, 2)` | `(unique, 0x4a700, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 215 | `0x532648` | **INT_AND** | `(unique, 0x10000198, 2)` | `(unique, 0x10000196, 2), (const, 0x1, 2)` | Bitwise AND |
| 216 | `0x53264c` | **CBRANCH** | `` | `(ram, 0x532688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x532658` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 218 | `0x532658` | **PTRADD** | `(unique, 0x1000085b, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x532658` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x1000085b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x532658` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000863, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x53265c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 222 | `0x53265c` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x53265c` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x100003c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x53265c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000647, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x532660` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 226 | `0x532664` | **CBRANCH** | `` | `(ram, 0x532688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x53266c` | **CBRANCH** | `` | `(ram, 0x5327c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x532678` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 229 | `0x532678` | **PTRADD** | `(unique, 0x10000883, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x532678` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(unique, 0x10000883, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x532678` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000088b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x53267c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 233 | `0x53267c` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x53267c` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x100003d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x53267c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000657, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x532680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 237 | `0x532684` | **CBRANCH** | `` | `(ram, 0x5327c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x532688` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 239 | `0x532688` | **CBRANCH** | `` | `(ram, 0x532720, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x53268c` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x53268c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x532690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x532690` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x532690` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x532690` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x10000667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x532690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x532698` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x5326a4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x100008bb, 8)` | Load value from memory address |
| 249 | `0x5326a4` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5326a8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x5326a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5326ac` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 253 | `0x5326ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5326b0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 255 | `0x5326b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5326b4` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5326b4` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5326b4` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5326b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5326b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5326bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 262 | `0x5326c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x5326c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a53, 8), (unique, 0x10000a5b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5326c0` | **COPY** | `(unique, 0x10000a53, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 265 | `0x5326c0` | **COPY** | `(unique, 0x10000a5b, 8)` | `(unique, 0x10000a9b, 8)` | Direct copy/assignment of a value |
| 266 | `0x5326c0` | **CAST** | `(unique, 0x10000a9b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 267 | `0x5326c4` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 268 | `0x5326c4` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 269 | `0x5326c8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 270 | `0x5326c8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 271 | `0x5326cc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 272 | `0x5326d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 273 | `0x5326d4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100008eb, 8)` | Load value from memory address |
| 274 | `0x5326d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 275 | `0x5326d4` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5326d4` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5326d4` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5326d4` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5326d4` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x10000687, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5326d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000068f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5326dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 282 | `0x5326dc` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5326dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000433, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5326e8` | **INT2FLOAT** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000054, 4)` | P-code operation |
| 285 | `0x5326e8` | **INT_SEXT** | `(unique, 0x10000054, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 286 | `0x5326ec` | **INT2FLOAT** | `(unique, 0x1000010e, 4)` | `(unique, 0x100000ce, 4)` | P-code operation |
| 287 | `0x5326ec` | **INT_SEXT** | `(unique, 0x100000ce, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 288 | `0x5326f0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100000a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 289 | `0x5326f0` | **FLOAT_SUB** | `(unique, 0x100000a4, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 290 | `0x5326f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000010e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 291 | `0x5326f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 292 | `0x5326f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 293 | `0x5326fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 294 | `0x532700` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x100000a4, 4)` | Floating-point multiplication |
| 295 | `0x532700` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 296 | `0x532704` | **CBRANCH** | `` | `(ram, 0x5327b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x532708` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 298 | `0x53270c` | **CBRANCH** | `` | `(ram, 0x5327c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 299 | `0x532718` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0xc1400000, 4)` | Floating-point less-than-or-equal |
| 300 | `0x532718` | **CBRANCH** | `` | `(ram, 0x5329c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 301 | `0x532720` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x100, 2)` | Integer inequality comparison (!=) |
| 302 | `0x532724` | **CBRANCH** | `` | `(ram, 0x532758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 303 | `0x532728` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 304 | `0x532728` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x532728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x532738` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76905, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 307 | `0x532738` | **CBRANCH** | `` | `(ram, 0x532758, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 308 | `0x53273c` | **CBRANCH** | `` | `(ram, 0x532758, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 309 | `0x53274c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 310 | `0x53274c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 311 | `0x532754` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x81f00, 4), (const, 0x271, 4)` | Unsigned integer less-than (<) |
| 312 | `0x532754` | **CBRANCH** | `` | `(ram, 0x53268c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 313 | `0x532758` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a93, 8)` | Load value from memory address |
| 314 | `0x532758` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x532758` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x532758` | **CAST** | `(unique, 0x10000a93, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 317 | `0x53275c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x300, 2)` | Bitwise AND |
| 318 | `0x532760` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x200, 2)` | Integer equality comparison (==) |
| 319 | `0x532764` | **CBRANCH** | `` | `(ram, 0x532994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 320 | `0x532768` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 321 | `0x532768` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x532768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x532780` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76905, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 324 | `0x532780` | **CBRANCH** | `` | `(ram, 0x532998, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 325 | `0x532784` | **CBRANCH** | `` | `(ram, 0x532998, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 326 | `0x532798` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 327 | `0x532798` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 328 | `0x53279c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x81f00, 4), (const, 0x1770, 4)` | Integer subtraction |
| 329 | `0x5327a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 330 | `0x5327a4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x270, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 331 | `0x5327a8` | **CBRANCH** | `` | `(ram, 0x532994, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 332 | `0x5327b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 333 | `0x5327b4` | **CBRANCH** | `` | `(ram, 0x5327c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 334 | `0x5327bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 335 | `0x5327c0` | **CBRANCH** | `` | `(ram, 0x5329c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 336 | `0x5327c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000453, 8)` | Load value from memory address |
| 337 | `0x5327c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 338 | `0x5327c4` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x5327c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x5327c4` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5327c4` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5327c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000443, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5327cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Integer inequality comparison (!=) |
| 344 | `0x5327d0` | **CBRANCH** | `` | `(ram, 0x532994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 345 | `0x5327dc` | **INT_RIGHT** | `(unique, 0x100001e4, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 346 | `0x5327dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001e4, 2)` | Zero-extend integer to a larger bit-width |
| 347 | `0x5327dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001e4, 2)` | Zero-extend integer to a larger bit-width |
| 348 | `0x5327e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x5327e4` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5327e4` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x1000028b, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5327e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000057b, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x5327e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 353 | `0x5327e8` | **CBRANCH** | `` | `(ram, 0x532994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 354 | `0x5327ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 355 | `0x5327ec` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5327ec` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5327ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006b7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5327f0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000aa3, 1), (const, 0xf8, 1)` | Bitwise AND |
| 359 | `0x5327f0` | **CAST** | `(unique, 0x10000aa3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 360 | `0x5327f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| 361 | `0x5327f8` | **CBRANCH** | `` | `(ram, 0x532994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 362 | `0x5327fc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x5327fc` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5327fc` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x100002bb, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5327fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000593, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x532800` | **INT_AND** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 367 | `0x53280c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000aa4, 8)` | Load value from memory address |
| 368 | `0x53280c` | **PTRADD** | `(unique, 0x1000090b, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x53280c` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x1000090b, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x53280c` | **CAST** | `(unique, 0x10000aa4, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 371 | `0x532810` | **INT_AND** | `(unique, 0x1000023b, 2)` | `(unique, 0x4a700, 2), (const, 0x300, 2)` | Bitwise AND |
| 372 | `0x532810` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a700, 2), (const, 0x300, 2)` | Bitwise AND |
| 373 | `0x532814` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000023b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 374 | `0x532814` | **CBRANCH** | `` | `(ram, 0x532994, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 375 | `0x532820` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000933, 8)` | Load value from memory address |
| 376 | `0x532820` | **PTRADD** | `(unique, 0x10000923, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x532820` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000923, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x532820` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x532824` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8)` | Load value from memory address |
| 380 | `0x532824` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x532824` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x532824` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000047b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x532828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 384 | `0x53282c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 385 | `0x53282c` | **CBRANCH** | `` | `(ram, 0x532850, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 386 | `0x53282c` | **INT_RIGHT** | `(unique, 0x100001ee, 2)` | `(unique, 0x4a700, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 387 | `0x53282c` | **INT_AND** | `(unique, 0x100001f0, 2)` | `(unique, 0x100001ee, 2), (const, 0x1, 2)` | Bitwise AND |
| 388 | `0x532830` | **CBRANCH** | `` | `(ram, 0x53286c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 389 | `0x53283c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 390 | `0x53283c` | **PTRADD** | `(unique, 0x10000943, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x53283c` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(unique, 0x10000943, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x53283c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000094b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x532840` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 394 | `0x532840` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x532840` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(unique, 0x10000493, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x532840` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006d7, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x532844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 398 | `0x532848` | **CBRANCH** | `` | `(ram, 0x532994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x532850` | **CBRANCH** | `` | `(ram, 0x532994, 1), (unique, 0x100005a5, 1)` | Conditional branch based on boolean condition |
| 400 | `0x532850` | **BOOL_NEGATE** | `(unique, 0x100005a5, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 401 | `0x53285c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 402 | `0x53285c` | **PTRADD** | `(unique, 0x1000096b, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x53285c` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(unique, 0x1000096b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x53285c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000973, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x532860` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 406 | `0x532860` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x532860` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x100004a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x532860` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006e7, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x532864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 410 | `0x532868` | **CBRANCH** | `` | `(ram, 0x532994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 411 | `0x53286c` | **CBRANCH** | `` | `(ram, 0x532908, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 412 | `0x532870` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x532870` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x532874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x532874` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x532874` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x532874` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x532874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x53287c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x532888` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x100009a3, 8)` | Load value from memory address |
| 421 | `0x532888` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x53288c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 423 | `0x53288c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x532890` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 425 | `0x532890` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x532894` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 427 | `0x532894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x532898` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x532898` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x532898` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(unique, 0x10000707, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x532898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x53289c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5328a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 434 | `0x5328a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x5328a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a43, 8), (unique, 0x10000a4b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5328a4` | **COPY** | `(unique, 0x10000a43, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 437 | `0x5328a4` | **COPY** | `(unique, 0x10000a4b, 8)` | `(unique, 0x10000ab4, 8)` | Direct copy/assignment of a value |
| 438 | `0x5328a4` | **CAST** | `(unique, 0x10000ab4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 439 | `0x5328a8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 440 | `0x5328a8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 441 | `0x5328ac` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 442 | `0x5328ac` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 443 | `0x5328b0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 444 | `0x5328b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 445 | `0x5328b8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d3, 8)` | Load value from memory address |
| 446 | `0x5328b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 447 | `0x5328b8` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5328b8` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5328b8` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5328b8` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x100004f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5328b8` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(unique, 0x10000717, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5328b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000071f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5328c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 454 | `0x5328c0` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5328c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000503, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5328cc` | **INT2FLOAT** | `(unique, 0x100000ac, 4)` | `(unique, 0x10000048, 4)` | P-code operation |
| 457 | `0x5328cc` | **INT_SEXT** | `(unique, 0x10000048, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 458 | `0x5328d0` | **INT2FLOAT** | `(unique, 0x10000116, 4)` | `(unique, 0x100000c6, 4)` | P-code operation |
| 459 | `0x5328d0` | **INT_SEXT** | `(unique, 0x100000c6, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 460 | `0x5328d4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100000ac, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 461 | `0x5328d4` | **FLOAT_SUB** | `(unique, 0x100000b0, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 462 | `0x5328d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000116, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 463 | `0x5328d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 464 | `0x5328dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 465 | `0x5328e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 466 | `0x5328e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x100000b0, 4)` | Floating-point multiplication |
| 467 | `0x5328e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 468 | `0x5328e8` | **CBRANCH** | `` | `(ram, 0x5329ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x5328ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 470 | `0x5328f4` | **CBRANCH** | `` | `(ram, 0x532998, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 471 | `0x532900` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point less-than-or-equal |
| 472 | `0x532900` | **CBRANCH** | `` | `(ram, 0x5329c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 473 | `0x532908` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x100, 2)` | Integer equality comparison (==) |
| 474 | `0x53290c` | **CBRANCH** | `` | `(ram, 0x532940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 475 | `0x532910` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 476 | `0x532910` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x532910` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x532920` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76905, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 479 | `0x532920` | **CBRANCH** | `` | `(ram, 0x532940, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 480 | `0x532924` | **CBRANCH** | `` | `(ram, 0x532940, 1), (unique, 0x10000267, 1)` | Conditional branch based on boolean condition |
| 481 | `0x532924` | **BOOL_NEGATE** | `(unique, 0x10000267, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 482 | `0x532934` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 483 | `0x532934` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 484 | `0x53293c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x270, 4), (unique, 0x81f00, 4)` | Unsigned integer less-than (<) |
| 485 | `0x53293c` | **CBRANCH** | `` | `(ram, 0x532870, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 486 | `0x532940` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000aac, 8)` | Load value from memory address |
| 487 | `0x532940` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x532940` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x532940` | **CAST** | `(unique, 0x10000aac, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 490 | `0x532944` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x300, 2)` | Bitwise AND |
| 491 | `0x532948` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x200, 2)` | Integer equality comparison (==) |
| 492 | `0x53294c` | **CBRANCH** | `` | `(ram, 0x532994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 493 | `0x532950` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 494 | `0x532950` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x532950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x532968` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76905, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 497 | `0x532968` | **CBRANCH** | `` | `(ram, 0x532998, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 498 | `0x53296c` | **CBRANCH** | `` | `(ram, 0x532998, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 499 | `0x532980` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 500 | `0x532980` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 501 | `0x532984` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x81f00, 4), (const, 0x1770, 4)` | Integer subtraction |
| 502 | `0x532988` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 503 | `0x53298c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x270, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 504 | `0x532990` | **CBRANCH** | `` | `(ram, 0x532870, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 505 | `0x532994` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 506 | `0x532994` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x532994` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x532998` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x532998` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x532998` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x5329a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 512 | `0x5329a8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 513 | `0x5329a8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 514 | `0x5329a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 515 | `0x5329a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 516 | `0x5329a8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 517 | `0x5329a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 518 | `0x5329a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 519 | `0x5329a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 520 | `0x5329a8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 521 | `0x5329a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 522 | `0x5329a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 523 | `0x5329a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 524 | `0x5329a8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 525 | `0x5329a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 526 | `0x5329a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 527 | `0x5329a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 528 | `0x5329a8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 529 | `0x5329a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 530 | `0x5329a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 531 | `0x5329a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 532 | `0x5329a8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 533 | `0x5329a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 534 | `0x5329a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 535 | `0x5329a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 536 | `0x5329a8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 537 | `0x5329a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 538 | `0x5329a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 539 | `0x5329a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 540 | `0x5329a8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 541 | `0x5329a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 542 | `0x5329a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 543 | `0x5329a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 544 | `0x5329a8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 545 | `0x5329a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 546 | `0x5329a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 547 | `0x5329a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 548 | `0x5329a8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 549 | `0x5329a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 550 | `0x5329a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 551 | `0x5329a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 552 | `0x5329a8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 553 | `0x5329a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 554 | `0x5329a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 555 | `0x5329b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 556 | `0x5329b4` | **CBRANCH** | `` | `(ram, 0x532998, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 557 | `0x5329bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40c00000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 558 | `0x5329c0` | **CBRANCH** | `` | `(ram, 0x532998, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 559 | `0x5329c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 560 | `0x5329c4` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5329c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x5329c8` | **BRANCH** | `` | `(ram, 0x532998, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 58 | 3478 | 3420 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 155 | 3540 | 3385 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 252 | 3593 | 3341 |
| uVar2 | (unique, 0x4a700, 2) | ? | — | 98 | 3789 | 3691 |
| uVar2 | (unique, 0x4a700, 2) | ? | — | 195 | 3813 | 3618 |
| uVar2 | (unique, 0x4a700, 2) | ? | — | 309 | 3842 | 3533 |
| bVar3 | (register, 0x108, 1) | ? | — | 119 | 1489 | 1370 |
| bVar3 | (register, 0x108, 1) | ? | — | 216 | 1116 | 900 |
| bVar3 | (register, 0x108, 1) | ? | — | 330 | 4018 | 3688 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1375 | 1388 | 13 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1434 | 1450 | 16 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1002 | 1015 | 13 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1061 | 1077 | 16 |
| bVar3 | (register, 0x4000, 1) | ? | — | 629 | 3858 | 3229 |
| bVar3 | (register, 0x4000, 1) | ? | — | 688 | 704 | 16 |
| UVar4 | (register, 0x4000, 1) | ? | — | 2274 | 3870 | 1596 |
| UVar4 | (register, 0x4000, 1) | ? | — | 3863 | 3870 | 7 |
| UVar4 | (register, 0x4000, 1) | ? | — | 3867 | 3870 | 3 |
| eVar5 | (register, 0x4000, 4) | ? | — | 31 | 37 | 6 |
| eVar5 | (register, 0x4000, 4) | ? | — | 45 | 51 | 6 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1148 | 3942 | 2794 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 775 | 3966 | 3191 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 373 | 3992 | 3619 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 4093 | 4097 | 4 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 4121 | 4125 | 4 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 4150 | 4154 | 4 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 90 | 4093 | 4003 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 187 | 4121 | 3934 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 301 | 4150 | 3849 |
| pCar | (register, 0x4000, 8) | ? | — | 31 | 3996 | 3965 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 91 | 4093 | 4002 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 188 | 4121 | 3933 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 302 | 4150 | 3848 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1288 | 3536 | 2248 |
| fVar9 | (register, 0x5000, 4) | ? | — | 915 | 3589 | 2674 |
| fVar9 | (register, 0x5000, 4) | ? | — | 513 | 3644 | 3131 |
| bDontCheckLights | (register, 0x4008, 1) | ? | — | 368 | 1141 | 773 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1858 | 3944 | 2086 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1856 | 3968 | 2112 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1853 | 3994 | 2141 |
| pCVar1 | (unique, 0x10000a43, 8) | ? | — | 1853 | 4247 | 2394 |
| pCVar1 | (unique, 0x10000a4b, 8) | ? | — | 1853 | 4248 | 2395 |
| pCVar1 | (unique, 0x10000a53, 8) | ? | — | 1856 | 4249 | 2393 |
| pCVar1 | (unique, 0x10000a5b, 8) | ? | — | 1856 | 4250 | 2394 |
| pCVar1 | (unique, 0x10000a63, 8) | ? | — | 1858 | 4251 | 2393 |
| pCVar1 | (unique, 0x10000a6b, 8) | ? | — | 1858 | 4252 | 2394 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |
| bDontCheckLights | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| UVar4 | typedef UInt8 uchar | (register, 0x4000, 1) |
| UVar4 | typedef UInt8 uchar | (register, 0x4000, 1) |
| UVar4 | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar4 | (register, 0x4000, 1) | 0x532998 | COPY@0x5329a8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5324ec | PTRSUB@0x532500, PTRSUB@0x532500 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5326c0 | PTRSUB@0x5326d4, PTRSUB@0x5326d4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5328a4 | PTRSUB@0x5328b8, PTRSUB@0x5328b8 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 175

## Decompiler AST

Nodes: 1215 | Edges: 1214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5323e4 | — |
| block_1 | BlockNode | B1 | 0x53240c | — |
| block_2 | BlockNode | B2 | 0x53241c | — |
| block_3 | BlockNode | B3 | 0x53242c | — |
| block_4 | BlockNode | B4 | 0x532444 | — |
| block_5 | BlockNode | B5 | 0x532460 | — |
| block_6 | BlockNode | B6 | 0x532498 | — |
| block_7 | BlockNode | B7 | 0x53249c | — |
| block_8 | BlockNode | B8 | 0x532478 | — |
| block_9 | BlockNode | B9 | 0x53247c | — |
| block_10 | BlockNode | B10 | 0x5324b4 | — |
| block_11 | BlockNode | B11 | 0x53254c | — |
| block_12 | BlockNode | B12 | 0x532554 | — |
| block_13 | BlockNode | B13 | 0x532568 | — |
| block_14 | BlockNode | B14 | 0x53256c | — |
| block_15 | BlockNode | B15 | 0x532584 | — |
| block_16 | BlockNode | B16 | 0x532594 | — |
| block_17 | BlockNode | B17 | 0x532998 | — |
| block_18 | BlockNode | B18 | 0x5325b0 | — |
| block_19 | BlockNode | B19 | 0x532998 | — |
| block_20 | BlockNode | B20 | 0x5325b4 | — |
| block_21 | BlockNode | B21 | 0x5324b8 | — |
| block_22 | BlockNode | B22 | 0x5324ec | — |
| block_23 | BlockNode | B23 | 0x5324ec | — |
| block_24 | BlockNode | B24 | 0x5325dc | — |
| block_25 | BlockNode | B25 | 0x5325e4 | — |
| block_26 | BlockNode | B26 | 0x532534 | — |
| block_27 | BlockNode | B27 | 0x53253c | — |
| block_28 | BlockNode | B28 | 0x5325f0 | — |
| block_29 | BlockNode | B29 | 0x532600 | — |
| block_30 | BlockNode | B30 | 0x532618 | — |
| block_31 | BlockNode | B31 | 0x532634 | — |
| block_32 | BlockNode | B32 | 0x53266c | — |
| block_33 | BlockNode | B33 | 0x532670 | — |
| block_34 | BlockNode | B34 | 0x53264c | — |
| block_35 | BlockNode | B35 | 0x532650 | — |
| block_36 | BlockNode | B36 | 0x532688 | — |
| block_37 | BlockNode | B37 | 0x532720 | — |
| block_38 | BlockNode | B38 | 0x532728 | — |
| block_39 | BlockNode | B39 | 0x53273c | — |
| block_40 | BlockNode | B40 | 0x532740 | — |
| block_41 | BlockNode | B41 | 0x532758 | — |
| block_42 | BlockNode | B42 | 0x532768 | — |
| block_43 | BlockNode | B43 | 0x532998 | — |
| block_44 | BlockNode | B44 | 0x532784 | — |
| block_45 | BlockNode | B45 | 0x532998 | — |
| block_46 | BlockNode | B46 | 0x532788 | — |
| block_47 | BlockNode | B47 | 0x53268c | — |
| block_48 | BlockNode | B48 | 0x5326c0 | — |
| block_49 | BlockNode | B49 | 0x5326c0 | — |
| block_50 | BlockNode | B50 | 0x5327b0 | — |
| block_51 | BlockNode | B51 | 0x5327b8 | — |
| block_52 | BlockNode | B52 | 0x532708 | — |
| block_53 | BlockNode | B53 | 0x532710 | — |
| block_54 | BlockNode | B54 | 0x5327c4 | — |
| block_55 | BlockNode | B55 | 0x5327d4 | — |
| block_56 | BlockNode | B56 | 0x5327ec | — |
| block_57 | BlockNode | B57 | 0x5327fc | — |
| block_58 | BlockNode | B58 | 0x532818 | — |
| block_59 | BlockNode | B59 | 0x532850 | — |
| block_60 | BlockNode | B60 | 0x532854 | — |
| block_61 | BlockNode | B61 | 0x532830 | — |
| block_62 | BlockNode | B62 | 0x532834 | — |
| block_63 | BlockNode | B63 | 0x53286c | — |
| block_64 | BlockNode | B64 | 0x532908 | — |
| block_65 | BlockNode | B65 | 0x532910 | — |
| block_66 | BlockNode | B66 | 0x532924 | — |
| block_67 | BlockNode | B67 | 0x532928 | — |
| block_68 | BlockNode | B68 | 0x532940 | — |
| block_69 | BlockNode | B69 | 0x532950 | — |
| block_70 | BlockNode | B70 | 0x532998 | — |
| block_71 | BlockNode | B71 | 0x53296c | — |
| block_72 | BlockNode | B72 | 0x532998 | — |
| block_73 | BlockNode | B73 | 0x532970 | — |
| block_74 | BlockNode | B74 | 0x532870 | — |
| block_75 | BlockNode | B75 | 0x5328a4 | — |
| block_76 | BlockNode | B76 | 0x5328a4 | — |
| block_77 | BlockNode | B77 | 0x5329ac | — |
| block_78 | BlockNode | B78 | 0x532998 | — |
| block_79 | BlockNode | B79 | 0x5329b8 | — |
| block_80 | BlockNode | B80 | 0x532998 | — |
| block_81 | BlockNode | B81 | 0x5328ec | — |
| block_82 | BlockNode | B82 | 0x532998 | — |
| block_83 | BlockNode | B83 | 0x5328f8 | — |
| block_84 | BlockNode | B84 | 0x532998 | — |
| block_85 | BlockNode | B85 | 0x532994 | — |
| block_86 | BlockNode | B86 | 0x5329c4 | — |
| block_87 | BlockNode | B87 | 0x532998 | — |
| stmt_0 | StmtNode | call | 0x532400 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x532400 | 1 |
| expr_3 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x532400 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x532404 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x532408 | 4 |
| expr_9 | ExprNode | None (ram, 0x532994, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | call | 0x532410 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x532410 | 6 |
| expr_13 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x532410 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x532414 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x532418 | 9 |
| expr_19 | ExprNode | None (ram, 0x532994, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x53241c | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002db, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53241c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x53241c | 12 |
| expr_25 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53241c | 13 |
| expr_27 | ExprNode | (unique, 0x100002db, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53241c | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002cb, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x532424 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffff, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x532428 | 16 |
| expr_33 | ExprNode | None (ram, 0x5325f0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x532434 | 17 |
| expr_35 | ExprNode | (unique, 0x1000013c, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x532434 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x1000013c, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x532434 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x1000013c, 2) | — | — |
| stmt_40 | StmtNode | load | 0x53243c | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53243c | 21 |
| expr_43 | ExprNode | (unique, 0x1000026b, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53243c | 22 |
| expr_45 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x1000026b, 8), (const, 0x1008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53243c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000051b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x532440 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x532440 | 25 |
| expr_51 | ExprNode | None (ram, 0x5325f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x532444 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x532444 | 27 |
| expr_55 | ExprNode | (unique, 0x1000029b, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x532444 | 28 |
| expr_57 | ExprNode | (unique, 0x10000533, 8) (unique, 0x1000029b, 8), (const, 0x1248, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x532444 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000533, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x532448 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 8), (const, 0x3ff, 8) | — | — |
| stmt_62 | StmtNode | load | 0x532454 | 31 |
| expr_63 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000a73, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x532454 | 32 |
| expr_65 | ExprNode | (unique, 0x10000743, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x532454 | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000743, 8), (const, 0xb, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x532454 | 34 |
| expr_69 | ExprNode | (unique, 0x10000a73, 8) (register, 0x40b8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x532458 | 35 |
| expr_71 | ExprNode | (unique, 0x10000237, 2) (unique, 0x4a700, 2), (const, 0x300, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x532458 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a700, 2), (const, 0x300, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x53245c | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000237, 2), (const, 0x0, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x53245c | 38 |
| expr_77 | ExprNode | None (ram, 0x5325f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | load | 0x532468 | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000076b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x532468 | 40 |
| expr_81 | ExprNode | (unique, 0x1000075b, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_82 | StmtNode | assignment | 0x532468 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000075b, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x532468 | 42 |
| expr_85 | ExprNode | (unique, 0x1000076b, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x53246c | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100005bf, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53246c | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53246c | 45 |
| expr_91 | ExprNode | (unique, 0x100002fb, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53246c | 46 |
| expr_93 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x532470 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x532474 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000144, 2), (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x532474 | 49 |
| expr_99 | ExprNode | None (ram, 0x532498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x532474 | 50 |
| expr_101 | ExprNode | (unique, 0x10000142, 2) (unique, 0x4a700, 2), (const, 0x6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x532474 | 51 |
| expr_103 | ExprNode | (unique, 0x10000144, 2) (unique, 0x10000142, 2), (const, 0x1, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x532478 | 52 |
| expr_105 | ExprNode | None (ram, 0x5324b4, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x532484 | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x532484 | 54 |
| expr_109 | ExprNode | (unique, 0x1000077b, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_110 | StmtNode | assignment | 0x532484 | 55 |
| expr_111 | ExprNode | (unique, 0x10000783, 8) (unique, 0x1000077b, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x532484 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000783, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | load | 0x532488 | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x532488 | 58 |
| expr_117 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x532488 | 59 |
| expr_119 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x532488 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005c7, 8), (const, 0x2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53248c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x532490 | 62 |
| expr_125 | ExprNode | None (ram, 0x5324b4, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x532498 | 63 |
| expr_127 | ExprNode | None (ram, 0x5325f0, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x5324a4 | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5324a4 | 65 |
| expr_131 | ExprNode | (unique, 0x100007a3, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x5324a4 | 66 |
| expr_133 | ExprNode | (unique, 0x100007ab, 8) (unique, 0x100007a3, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5324a4 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007ab, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5324a8 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5324a8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5324a8 | 70 |
| expr_141 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5324a8 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005d7, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5324ac | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x5324b0 | 73 |
| expr_147 | ExprNode | None (ram, 0x5325f0, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5324b4 | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x5324b4 | 75 |
| expr_151 | ExprNode | None (ram, 0x53254c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5324b8 | 76 |
| expr_153 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5324b8 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | load | 0x5324bc | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5324bc | 79 |
| expr_159 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5324bc | 80 |
| expr_161 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5324bc | 81 |
| expr_163 | ExprNode | (unique, 0x100007c3, 8) (unique, 0x100005e7, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5324bc | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007c3, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5324c4 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | load | 0x5324d0 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x100007db, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5324d0 | 85 |
| expr_171 | ExprNode | (unique, 0x100007db, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5324d4 | 86 |
| expr_173 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5324d4 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x5324d8 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5324d8 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5324dc | 90 |
| expr_181 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5324dc | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x9, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5324e0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000343, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5324e0 | 93 |
| expr_187 | ExprNode | (unique, 0x100005f7, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5324e0 | 94 |
| expr_189 | ExprNode | (unique, 0x100007fb, 8) (unique, 0x100005f7, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5324e0 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007fb, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5324e4 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5324e8 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x5324ec | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5324ec | 99 |
| expr_199 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a63, 8), (unique, 0x10000a6b, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5324ec | 100 |
| expr_201 | ExprNode | (unique, 0x10000a63, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5324ec | 101 |
| expr_203 | ExprNode | (unique, 0x10000a6b, 8) (unique, 0x10000a83, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5324ec | 102 |
| expr_205 | ExprNode | (unique, 0x10000a83, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5324f0 | 103 |
| expr_207 | ExprNode | (register, 0x5080, 4) (register, 0x4058, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5324f0 | 104 |
| expr_209 | ExprNode | (register, 0x4058, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5324f4 | 105 |
| expr_211 | ExprNode | (register, 0x50a0, 4) (register, 0x4050, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5324f4 | 106 |
| expr_213 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5324f8 | 107 |
| expr_215 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5324fc | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_218 | StmtNode | load | 0x532500 | 109 |
| expr_219 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000080b, 8) | — | — |
| stmt_220 | StmtNode | load | 0x532500 | 110 |
| expr_221 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x532500 | 111 |
| expr_223 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x532500 | 112 |
| expr_225 | ExprNode | (unique, 0x10000363, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x532500 | 113 |
| expr_227 | ExprNode | (unique, 0x10000607, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x532500 | 114 |
| expr_229 | ExprNode | (unique, 0x1000060f, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x532500 | 115 |
| expr_231 | ExprNode | (unique, 0x1000080b, 8) (unique, 0x10000607, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x532500 | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000060f, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | load | 0x532508 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x532508 | 118 |
| expr_237 | ExprNode | (unique, 0x10000373, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x532508 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000373, 8), (const, 0x25, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x532514 | 120 |
| expr_241 | ExprNode | (unique, 0x10000094, 4) (unique, 0x10000060, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x532514 | 121 |
| expr_243 | ExprNode | (unique, 0x10000060, 4) (register, 0x5040, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x532518 | 122 |
| expr_245 | ExprNode | (unique, 0x10000106, 4) (unique, 0x100000d6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x532518 | 123 |
| expr_247 | ExprNode | (unique, 0x100000d6, 4) (register, 0x5060, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x53251c | 124 |
| expr_249 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000094, 4), (const, 0x3e000000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x53251c | 125 |
| expr_251 | ExprNode | (unique, 0x10000098, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x532520 | 126 |
| expr_253 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000106, 4), (const, 0x3e000000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x532520 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x532524 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x532528 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x53252c | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (unique, 0x10000098, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x53252c | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x532530 | 132 |
| expr_265 | ExprNode | None (ram, 0x5325dc, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x532534 | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x532538 | 134 |
| expr_269 | ExprNode | None (ram, 0x5325f0, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x532544 | 135 |
| expr_271 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0xc1400000, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x532544 | 136 |
| expr_273 | ExprNode | None (ram, 0x5329c4, 1), (unique, 0x2800, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x53254c | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x100, 2) | — | — |
| stmt_276 | StmtNode | branch | 0x532550 | 138 |
| expr_277 | ExprNode | None (ram, 0x532584, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | call | 0x532554 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x532554 | 140 |
| expr_281 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (const, 0x55f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x532554 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x532564 | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76905, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x532564 | 143 |
| expr_287 | ExprNode | None (ram, 0x532584, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x532568 | 144 |
| expr_289 | ExprNode | None (ram, 0x532584, 1), (register, 0x4000, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x532578 | 145 |
| expr_291 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x532578 | 146 |
| expr_293 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7ff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x532580 | 147 |
| expr_295 | ExprNode | (unique, 0x1d00, 1) (unique, 0x81f00, 4), (const, 0x271, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x532580 | 148 |
| expr_297 | ExprNode | None (ram, 0x5324b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_298 | StmtNode | load | 0x532584 | 149 |
| expr_299 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000a7b, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x532584 | 150 |
| expr_301 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)... | — | — |
| stmt_302 | StmtNode | assignment | 0x532584 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_304 | StmtNode | assignment | 0x532584 | 152 |
| expr_305 | ExprNode | (unique, 0x10000a7b, 8) (register, 0x40b8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x532588 | 153 |
| expr_307 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x300, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x53258c | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x200, 2) | — | — |
| stmt_310 | StmtNode | branch | 0x532590 | 155 |
| expr_311 | ExprNode | None (ram, 0x532994, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | call | 0x532594 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x532594 | 157 |
| expr_315 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (const, 0x59a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x532594 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5325ac | 159 |
| expr_319 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76905, 1), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x5325ac | 160 |
| expr_321 | ExprNode | None (ram, 0x532998, 1), (unique, 0x31300, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x5325b0 | 161 |
| expr_323 | ExprNode | None (ram, 0x532998, 1), (register, 0x4000, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x5325c4 | 162 |
| expr_325 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5325c4 | 163 |
| expr_327 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3fff, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5325c8 | 164 |
| expr_329 | ExprNode | (unique, 0x23d00, 4) (unique, 0x81f00, 4), (const, 0x1770, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5325cc | 165 |
| expr_331 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5325d0 | 166 |
| expr_333 | ExprNode | (register, 0x105, 1) (const, 0x270, 4), (unique, 0x50c00, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x5325d4 | 167 |
| expr_335 | ExprNode | None (ram, 0x532994, 1), (register, 0x105, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5325e0 | 168 |
| expr_337 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x5325e0 | 169 |
| expr_339 | ExprNode | None (ram, 0x5325f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5325e8 | 170 |
| expr_341 | ExprNode | (register, 0x100, 1) (const, 0x41400000, 4), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x5325ec | 171 |
| expr_343 | ExprNode | None (ram, 0x5329c4, 1), (register, 0x100, 1) | — | — |
| stmt_344 | StmtNode | load | 0x5325f0 | 172 |
| expr_345 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000393, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5325f0 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x5325f0 | 174 |
| expr_349 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)... | — | — |
| stmt_350 | StmtNode | assignment | 0x5325f0 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_352 | StmtNode | assignment | 0x5325f0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5325f0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000393, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5325f0 | 178 |
| expr_357 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000383, 8), (const, 0x16, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5325f8 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffff, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x5325fc | 180 |
| expr_361 | ExprNode | None (ram, 0x5327c4, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x532608 | 181 |
| expr_363 | ExprNode | (unique, 0x10000190, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x532608 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (unique, 0x10000190, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x532608 | 183 |
| expr_367 | ExprNode | (register, 0x4048, 8) (unique, 0x10000190, 2) | — | — |
| stmt_368 | StmtNode | load | 0x532610 | 184 |
| expr_369 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x532610 | 185 |
| expr_371 | ExprNode | (unique, 0x1000027b, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x532610 | 186 |
| expr_373 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x1000027b, 8), (const, 0x1008, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x532610 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000054b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_376 | StmtNode | assignment | 0x532614 | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x532614 | 189 |
| expr_379 | ExprNode | None (ram, 0x5327c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | load | 0x532618 | 190 |
| expr_381 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x532618 | 191 |
| expr_383 | ExprNode | (unique, 0x100002ab, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x532618 | 192 |
| expr_385 | ExprNode | (unique, 0x10000563, 8) (unique, 0x100002ab, 8), (const, 0x1248, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x532618 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000563, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_388 | StmtNode | assignment | 0x53261c | 194 |
| expr_389 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 8), (const, 0x3ff, 8) | — | — |
| stmt_390 | StmtNode | load | 0x532628 | 195 |
| expr_391 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000a8b, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x532628 | 196 |
| expr_393 | ExprNode | (unique, 0x10000823, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_394 | StmtNode | assignment | 0x532628 | 197 |
| expr_395 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000823, 8), (const, 0xb, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x532628 | 198 |
| expr_397 | ExprNode | (unique, 0x10000a8b, 8) (register, 0x40b8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x53262c | 199 |
| expr_399 | ExprNode | (unique, 0x10000239, 2) (unique, 0x4a700, 2), (const, 0x300, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x53262c | 200 |
| expr_401 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a700, 2), (const, 0x300, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x532630 | 201 |
| expr_403 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000239, 2), (const, 0x0, 2) | — | — |
| stmt_404 | StmtNode | branch | 0x532630 | 202 |
| expr_405 | ExprNode | None (ram, 0x5327c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_406 | StmtNode | load | 0x53263c | 203 |
| expr_407 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000084b, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x53263c | 204 |
| expr_409 | ExprNode | (unique, 0x1000083b, 8) (register, 0x40a8, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_410 | StmtNode | assignment | 0x53263c | 205 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x532400 | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x532400 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x1f, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x1f, 4) | inferred |
| 2 | 0x532400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x532404 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 4 | 0x532408 | if ((register, 0x108, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (register, 0x108, 1) | inferred |
| 5 | 0x532410 | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x532410 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x2d, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x2d, 4) | inferred |
| 7 | 0x532410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 8 | 0x532414 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 9 | 0x532418 | if ((register, 0x108, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (register, 0x108, 1) | inferred |
| 10 | 0x53241c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 11 | 0x53241c | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 12 | 0x53241c | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 13 | 0x53241c | (unique, 0x100002db, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x53241c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002cb, 8), (const, 0x14, 8) | inferred |
| 15 | 0x532424 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 16 | 0x532428 | if ((register, 0x108, 1)) goto (ram, 0x5325f0, 1) |  | (ram, 0x5325f0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x532434 | (unique, 0x1000013c, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x1000013c, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 18 | 0x532434 | (register, 0x4048, 8) = int_zext((unique, 0x1000013c, 2)) | (register, 0x4048, 8) | (unique, 0x1000013c, 2) | inferred |
| 19 | 0x532434 | (register, 0x4048, 8) = int_zext((unique, 0x1000013c, 2)) | (register, 0x4048, 8) | (unique, 0x1000013c, 2) | inferred |
| 20 | 0x53243c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x53243c | (unique, 0x1000026b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000026b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 22 | 0x53243c | (unique, 0x1000051b, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x1008, 8)) | (unique, 0x1000051b, 8) | (unique, 0x1000026b, 8), (const, 0x1008, 8) | inferred |
| 23 | 0x53243c | (unique, 0xc200, 8) = ptradd((unique, 0x1000051b, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051b, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 24 | 0x532440 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 25 | 0x532440 | if ((unique, 0x31600, 1)) goto (ram, 0x5325f0, 1) |  | (ram, 0x5325f0, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x532444 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x532444 | (unique, 0x1000029b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000029b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 28 | 0x532444 | (unique, 0x10000533, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x1248, 8)) | (unique, 0x10000533, 8) | (unique, 0x1000029b, 8), (const, 0x1248, 8) | inferred |
| 29 | 0x532444 | (unique, 0xc200, 8) = ptradd((unique, 0x10000533, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000533, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 30 | 0x532448 | (register, 0x40b0, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x40b0, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 31 | 0x532454 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000a73, 8) | exact |
| 32 | 0x532454 | (unique, 0x10000743, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (unique, 0x10000743, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 33 | 0x532454 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000743, 8), (const, 0xb, 8)) | (register, 0x40b8, 8) | (unique, 0x10000743, 8), (const, 0xb, 8) | inferred |
| 34 | 0x532454 | (unique, 0x10000a73, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000a73, 8) | (register, 0x40b8, 8) | inferred |
| 35 | 0x532458 | (unique, 0x10000237, 2) = int_and((unique, 0x4a700, 2), (const, 0x300, 2)) | (unique, 0x10000237, 2) | (unique, 0x4a700, 2), (const, 0x300, 2) | inferred |
| 36 | 0x532458 | (unique, 0x24300, 2) = int_and((unique, 0x4a700, 2), (const, 0x300, 2)) | (unique, 0x24300, 2) | (unique, 0x4a700, 2), (const, 0x300, 2) | inferred |
| 37 | 0x53245c | (unique, 0x31500, 1) = int_equal((unique, 0x10000237, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000237, 2), (const, 0x0, 2) | inferred |
| 38 | 0x53245c | if ((unique, 0x31500, 1)) goto (ram, 0x5325f0, 1) |  | (ram, 0x5325f0, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x532468 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000076b, 8) | exact |
| 40 | 0x532468 | (unique, 0x1000075b, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (unique, 0x1000075b, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 41 | 0x532468 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000075b, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000075b, 8), (const, 0x4, 8) | inferred |
| 42 | 0x532468 | (unique, 0x1000076b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x53246c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100005bf, 8) | exact |
| 44 | 0x53246c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 45 | 0x53246c | (unique, 0x100002fb, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x53246c | (unique, 0x100005bf, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 47 | 0x532470 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 48 | 0x532474 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000144, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000144, 2), (const, 0x0, 2) | inferred |
| 49 | 0x532474 | if ((unique, 0x30c00, 1)) goto (ram, 0x532498, 1) |  | (ram, 0x532498, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x532474 | (unique, 0x10000142, 2) = int_right((unique, 0x4a700, 2), (const, 0x6, 4)) | (unique, 0x10000142, 2) | (unique, 0x4a700, 2), (const, 0x6, 4) | inferred |
| 51 | 0x532474 | (unique, 0x10000144, 2) = int_and((unique, 0x10000142, 2), (const, 0x1, 2)) | (unique, 0x10000144, 2) | (unique, 0x10000142, 2), (const, 0x1, 2) | inferred |
| 52 | 0x532478 | if ((register, 0x108, 1)) goto (ram, 0x5324b4, 1) |  | (ram, 0x5324b4, 1), (register, 0x108, 1) | inferred |
| 53 | 0x532484 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x532484 | (unique, 0x1000077b, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (unique, 0x1000077b, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 55 | 0x532484 | (unique, 0x10000783, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0x4, 8)) | (unique, 0x10000783, 8) | (unique, 0x1000077b, 8), (const, 0x4, 8) | inferred |
| 56 | 0x532484 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000783, 8), (const, 0x2, 8) | inferred |
| 57 | 0x532488 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x532488 | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 59 | 0x532488 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 60 | 0x532488 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005c7, 8), (const, 0x2, 8) | inferred |
| 61 | 0x53248c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 62 | 0x532490 | if ((register, 0x108, 1)) goto (ram, 0x5324b4, 1) |  | (ram, 0x5324b4, 1), (register, 0x108, 1) | inferred |
| 63 | 0x532498 | if ((register, 0x108, 1)) goto (ram, 0x5325f0, 1) |  | (ram, 0x5325f0, 1), (register, 0x108, 1) | inferred |
| 64 | 0x5324a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x5324a4 | (unique, 0x100007a3, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (unique, 0x100007a3, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 66 | 0x5324a4 | (unique, 0x100007ab, 8) = ptrsub((unique, 0x100007a3, 8), (const, 0x4, 8)) | (unique, 0x100007ab, 8) | (unique, 0x100007a3, 8), (const, 0x4, 8) | inferred |
| 67 | 0x5324a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007ab, 8), (const, 0x2, 8) | inferred |
| 68 | 0x5324a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x5324a8 | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 70 | 0x5324a8 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5324a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005d7, 8), (const, 0x2, 8) | inferred |
| 72 | 0x5324ac | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 73 | 0x5324b0 | if ((register, 0x108, 1)) goto (ram, 0x5325f0, 1) |  | (ram, 0x5325f0, 1), (register, 0x108, 1) | inferred |
| 74 | 0x5324b4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 75 | 0x5324b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x53254c, 1) |  | (ram, 0x53254c, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x5324b8 | (ram, 0xa76905, 1) = phi((ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1) | inferred |
| 77 | 0x5324b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 78 | 0x5324bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x5324bc | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5324bc | (unique, 0x100005e7, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x100005e7, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5324bc | (unique, 0x100007c3, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x0, 8)) | (unique, 0x100007c3, 8) | (unique, 0x100005e7, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5324bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100007c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007c3, 8), (const, 0x18, 8) | inferred |
| 83 | 0x5324c4 | (register, 0x4050, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (register, 0x4050, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 84 | 0x5324d0 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x100007db, 8) | exact |
| 85 | 0x5324d0 | (unique, 0x100007db, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100007db, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5324d4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x5324d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 88 | 0x5324d8 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 89 | 0x5324d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 90 | 0x5324dc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x5324dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x9, 8) | inferred |
| 92 | 0x5324e0 | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5324e0 | (unique, 0x100005f7, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5324e0 | (unique, 0x100007fb, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x0, 8)) | (unique, 0x100007fb, 8) | (unique, 0x100005f7, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5324e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007fb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007fb, 8), (const, 0x8, 8) | inferred |
| 96 | 0x5324e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 97 | 0x5324e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5324ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 99 | 0x5324ec | (unique, 0x3b500, 8) = phi((unique, 0x10000a63, 8), (unique, 0x10000a6b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a63, 8), (unique, 0x10000a6b, 8) | inferred |
| 100 | 0x5324ec | (unique, 0x10000a63, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a63, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x5324ec | (unique, 0x10000a6b, 8) = copy((unique, 0x10000a83, 8)) | (unique, 0x10000a6b, 8) | (unique, 0x10000a83, 8) | inferred |
| 102 | 0x5324ec | (unique, 0x10000a83, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a83, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x5324f0 | (register, 0x5080, 4) = int2float((register, 0x4058, 4)) | (register, 0x5080, 4) | (register, 0x4058, 4) | inferred |
| 104 | 0x5324f0 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 105 | 0x5324f4 | (register, 0x50a0, 4) = int2float((register, 0x4050, 4)) | (register, 0x50a0, 4) | (register, 0x4050, 4) | inferred |
| 106 | 0x5324f4 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 107 | 0x5324f8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3c23d70a, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3c23d70a, 4) | inferred |
| 108 | 0x5324fc | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (const, 0x3c23d70a, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (const, 0x3c23d70a, 4) | inferred |
| 109 | 0x532500 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000080b, 8) | exact |
| 110 | 0x532500 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x532500 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 112 | 0x532500 | (unique, 0x10000363, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 113 | 0x532500 | (unique, 0x10000607, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 114 | 0x532500 | (unique, 0x1000060f, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x1000060f, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 115 | 0x532500 | (unique, 0x1000080b, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x0, 8)) | (unique, 0x1000080b, 8) | (unique, 0x10000607, 8), (const, 0x0, 8) | inferred |
| 116 | 0x532500 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000060f, 8), (const, 0x4, 8) | inferred |
| 117 | 0x532508 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x532508 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 119 | 0x532508 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000373, 8), (const, 0x25, 8) | inferred |
| 120 | 0x532514 | (unique, 0x10000094, 4) = int2float((unique, 0x10000060, 4)) | (unique, 0x10000094, 4) | (unique, 0x10000060, 4) | inferred |
| 121 | 0x532514 | (unique, 0x10000060, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000060, 4) | (register, 0x5040, 2) | inferred |
| 122 | 0x532518 | (unique, 0x10000106, 4) = int2float((unique, 0x100000d6, 4)) | (unique, 0x10000106, 4) | (unique, 0x100000d6, 4) | inferred |
| 123 | 0x532518 | (unique, 0x100000d6, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x100000d6, 4) | (register, 0x5060, 2) | inferred |
| 124 | 0x53251c | (unique, 0x190f00, 4) = float_mult((unique, 0x10000094, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000094, 4), (const, 0x3e000000, 4) | inferred |
| 125 | 0x53251c | (unique, 0x10000098, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (unique, 0x10000098, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 126 | 0x532520 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000106, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000106, 4), (const, 0x3e000000, 4) | inferred |
| 127 | 0x532520 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 128 | 0x532524 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x532528 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 130 | 0x53252c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (unique, 0x10000098, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (unique, 0x10000098, 4) | inferred |
| 131 | 0x53252c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x532530 | if ((register, 0x108, 1)) goto (ram, 0x5325dc, 1) |  | (ram, 0x5325dc, 1), (register, 0x108, 1) | inferred |
| 133 | 0x532534 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x532538 | if ((register, 0x100, 1)) goto (ram, 0x5325f0, 1) |  | (ram, 0x5325f0, 1), (register, 0x100, 1) | inferred |
| 135 | 0x532544 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc1400000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0xc1400000, 4) | inferred |
| 136 | 0x532544 | if ((unique, 0x2800, 1)) goto (ram, 0x5329c4, 1) |  | (ram, 0x5329c4, 1), (unique, 0x2800, 1) | inferred |
| 137 | 0x53254c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x100, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x100, 2) | inferred |
| 138 | 0x532550 | if ((register, 0x108, 1)) goto (ram, 0x532584, 1) |  | (ram, 0x532584, 1), (register, 0x108, 1) | inferred |
| 139 | 0x532554 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 140 | 0x532554 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x55f, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x55f, 4) | inferred |
| 141 | 0x532554 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55f, 4) | inferred |
| 142 | 0x532564 | (unique, 0x31300, 1) = int_notequal((ram, 0xa76905, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76905, 1), (const, 0x0, 1) | inferred |
| 143 | 0x532564 | if ((unique, 0x31300, 1)) goto (ram, 0x532584, 1) |  | (ram, 0x532584, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x532568 | if ((register, 0x4000, 1)) goto (ram, 0x532584, 1) |  | (ram, 0x532584, 1), (register, 0x4000, 1) | inferred |
| 145 | 0x532578 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x4, 4) | inferred |
| 146 | 0x532578 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7ff, 4) | inferred |
| 147 | 0x532580 | (unique, 0x1d00, 1) = int_less((unique, 0x81f00, 4), (const, 0x271, 4)) | (unique, 0x1d00, 1) | (unique, 0x81f00, 4), (const, 0x271, 4) | inferred |
| 148 | 0x532580 | if ((unique, 0x1d00, 1)) goto (ram, 0x5324b8, 1) |  | (ram, 0x5324b8, 1), (unique, 0x1d00, 1) | inferred |
| 149 | 0x532584 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000a7b, 8) | exact |
| 150 | 0x532584 | (ram, 0xa76905, 1) = phi((ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0... | inferred |
| 151 | 0x532584 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 152 | 0x532584 | (unique, 0x10000a7b, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000a7b, 8) | (register, 0x40b8, 8) | inferred |
| 153 | 0x532588 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x300, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x300, 2) | inferred |
| 154 | 0x53258c | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x200, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x200, 2) | inferred |
| 155 | 0x532590 | if ((register, 0x108, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (register, 0x108, 1) | inferred |
| 156 | 0x532594 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 157 | 0x532594 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x59a, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x59a, 4) | inferred |
| 158 | 0x532594 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59a, 4) | inferred |
| 159 | 0x5325ac | (unique, 0x31300, 1) = int_notequal((ram, 0xa76905, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76905, 1), (const, 0x0, 1) | inferred |
| 160 | 0x5325ac | if ((unique, 0x31300, 1)) goto (ram, 0x532998, 1) |  | (ram, 0x532998, 1), (unique, 0x31300, 1) | inferred |
| 161 | 0x5325b0 | if ((register, 0x4000, 1)) goto (ram, 0x532998, 1) |  | (ram, 0x532998, 1), (register, 0x4000, 1) | inferred |
| 162 | 0x5325c4 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x1, 4) | inferred |
| 163 | 0x5325c4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3fff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3fff, 4) | inferred |
| 164 | 0x5325c8 | (unique, 0x23d00, 4) = (unique, 0x81f00, 4) - (const, 0x1770, 4) | (unique, 0x23d00, 4) | (unique, 0x81f00, 4), (const, 0x1770, 4) | exact |
| 165 | 0x5325cc | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 166 | 0x5325d0 | (register, 0x105, 1) = int_less((const, 0x270, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (const, 0x270, 4), (unique, 0x50c00, 4) | inferred |
| 167 | 0x5325d4 | if ((register, 0x105, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (register, 0x105, 1) | inferred |
| 168 | 0x5325e0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 169 | 0x5325e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5325f0, 1) |  | (ram, 0x5325f0, 1), (unique, 0x2b00, 1) | inferred |
| 170 | 0x5325e8 | (register, 0x100, 1) = float_lessequal((const, 0x41400000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41400000, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x5325ec | if ((register, 0x100, 1)) goto (ram, 0x5329c4, 1) |  | (ram, 0x5329c4, 1), (register, 0x100, 1) | inferred |
| 172 | 0x5325f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 173 | 0x5325f0 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 174 | 0x5325f0 | (ram, 0xa76905, 1) = phi((ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0... | inferred |
| 175 | 0x5325f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 176 | 0x5325f0 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 177 | 0x5325f0 | (unique, 0x10000393, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5325f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000383, 8), (const, 0x16, 8) | inferred |
| 179 | 0x5325f8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 180 | 0x5325fc | if ((register, 0x108, 1)) goto (ram, 0x5327c4, 1) |  | (ram, 0x5327c4, 1), (register, 0x108, 1) | inferred |
| 181 | 0x532608 | (unique, 0x10000190, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x10000190, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 182 | 0x532608 | (register, 0x4048, 8) = int_zext((unique, 0x10000190, 2)) | (register, 0x4048, 8) | (unique, 0x10000190, 2) | inferred |
| 183 | 0x532608 | (register, 0x4048, 8) = int_zext((unique, 0x10000190, 2)) | (register, 0x4048, 8) | (unique, 0x10000190, 2) | inferred |
| 184 | 0x532610 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x532610 | (unique, 0x1000027b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000027b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 186 | 0x532610 | (unique, 0x1000054b, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x1008, 8)) | (unique, 0x1000054b, 8) | (unique, 0x1000027b, 8), (const, 0x1008, 8) | inferred |
| 187 | 0x532610 | (unique, 0xc200, 8) = ptradd((unique, 0x1000054b, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054b, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 188 | 0x532614 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 189 | 0x532614 | if ((unique, 0x31600, 1)) goto (ram, 0x5327c4, 1) |  | (ram, 0x5327c4, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x532618 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x532618 | (unique, 0x100002ab, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100002ab, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 192 | 0x532618 | (unique, 0x10000563, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x1248, 8)) | (unique, 0x10000563, 8) | (unique, 0x100002ab, 8), (const, 0x1248, 8) | inferred |
| 193 | 0x532618 | (unique, 0xc200, 8) = ptradd((unique, 0x10000563, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000563, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 194 | 0x53261c | (register, 0x40b0, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x40b0, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 195 | 0x532628 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000a8b, 8) | exact |
| 196 | 0x532628 | (unique, 0x10000823, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (unique, 0x10000823, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 197 | 0x532628 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000823, 8), (const, 0xb, 8)) | (register, 0x40b8, 8) | (unique, 0x10000823, 8), (const, 0xb, 8) | inferred |
| 198 | 0x532628 | (unique, 0x10000a8b, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000a8b, 8) | (register, 0x40b8, 8) | inferred |
| 199 | 0x53262c | (unique, 0x10000239, 2) = int_and((unique, 0x4a700, 2), (const, 0x300, 2)) | (unique, 0x10000239, 2) | (unique, 0x4a700, 2), (const, 0x300, 2) | inferred |
| 200 | 0x53262c | (unique, 0x24300, 2) = int_and((unique, 0x4a700, 2), (const, 0x300, 2)) | (unique, 0x24300, 2) | (unique, 0x4a700, 2), (const, 0x300, 2) | inferred |
| 201 | 0x532630 | (unique, 0x31500, 1) = int_equal((unique, 0x10000239, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000239, 2), (const, 0x0, 2) | inferred |
| 202 | 0x532630 | if ((unique, 0x31500, 1)) goto (ram, 0x5327c4, 1) |  | (ram, 0x5327c4, 1), (unique, 0x31500, 1) | inferred |
| 203 | 0x53263c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000084b, 8) | exact |
| 204 | 0x53263c | (unique, 0x1000083b, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (unique, 0x1000083b, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 205 | 0x53263c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000083b, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000083b, 8), (const, 0x4, 8) | inferred |
| 206 | 0x53263c | (unique, 0x1000084b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000084b, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 207 | 0x532640 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100003bb, 8) | exact |
| 208 | 0x532640 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 209 | 0x532640 | (unique, 0x100003bb, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 210 | 0x532640 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ab, 8), (const, 0x4, 8) | inferred |
| 211 | 0x532644 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 212 | 0x532648 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000198, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000198, 2), (const, 0x0, 2) | inferred |
| 213 | 0x532648 | if ((unique, 0x30c00, 1)) goto (ram, 0x53266c, 1) |  | (ram, 0x53266c, 1), (unique, 0x30c00, 1) | inferred |
| 214 | 0x532648 | (unique, 0x10000196, 2) = int_right((unique, 0x4a700, 2), (const, 0x6, 4)) | (unique, 0x10000196, 2) | (unique, 0x4a700, 2), (const, 0x6, 4) | inferred |
| 215 | 0x532648 | (unique, 0x10000198, 2) = int_and((unique, 0x10000196, 2), (const, 0x1, 2)) | (unique, 0x10000198, 2) | (unique, 0x10000196, 2), (const, 0x1, 2) | inferred |
| 216 | 0x53264c | if ((register, 0x108, 1)) goto (ram, 0x532688, 1) |  | (ram, 0x532688, 1), (register, 0x108, 1) | inferred |
| 217 | 0x532658 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 218 | 0x532658 | (unique, 0x1000085b, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (unique, 0x1000085b, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 219 | 0x532658 | (unique, 0x10000863, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x4, 8)) | (unique, 0x10000863, 8) | (unique, 0x1000085b, 8), (const, 0x4, 8) | inferred |
| 220 | 0x532658 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000863, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000863, 8), (const, 0x2, 8) | inferred |
| 221 | 0x53265c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 222 | 0x53265c | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 223 | 0x53265c | (unique, 0x10000647, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x4, 8)) | (unique, 0x10000647, 8) | (unique, 0x100003c3, 8), (const, 0x4, 8) | inferred |
| 224 | 0x53265c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000647, 8), (const, 0x2, 8) | inferred |
| 225 | 0x532660 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 226 | 0x532664 | if ((register, 0x108, 1)) goto (ram, 0x532688, 1) |  | (ram, 0x532688, 1), (register, 0x108, 1) | inferred |
| 227 | 0x53266c | if ((register, 0x108, 1)) goto (ram, 0x5327c4, 1) |  | (ram, 0x5327c4, 1), (register, 0x108, 1) | inferred |
| 228 | 0x532678 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 229 | 0x532678 | (unique, 0x10000883, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (unique, 0x10000883, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 230 | 0x532678 | (unique, 0x1000088b, 8) = ptrsub((unique, 0x10000883, 8), (const, 0x4, 8)) | (unique, 0x1000088b, 8) | (unique, 0x10000883, 8), (const, 0x4, 8) | inferred |
| 231 | 0x532678 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000088b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000088b, 8), (const, 0x2, 8) | inferred |
| 232 | 0x53267c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 233 | 0x53267c | (unique, 0x100003d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 234 | 0x53267c | (unique, 0x10000657, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x4, 8)) | (unique, 0x10000657, 8) | (unique, 0x100003d3, 8), (const, 0x4, 8) | inferred |
| 235 | 0x53267c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000657, 8), (const, 0x2, 8) | inferred |
| 236 | 0x532680 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 237 | 0x532684 | if ((register, 0x108, 1)) goto (ram, 0x5327c4, 1) |  | (ram, 0x5327c4, 1), (register, 0x108, 1) | inferred |
| 238 | 0x532688 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 239 | 0x532688 | if ((unique, 0x30c00, 1)) goto (ram, 0x532720, 1) |  | (ram, 0x532720, 1), (unique, 0x30c00, 1) | inferred |
| 240 | 0x53268c | (ram, 0xa76905, 1) = phi((ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1) | inferred |
| 241 | 0x53268c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 242 | 0x532690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x532690 | (unique, 0x100003e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x532690 | (unique, 0x10000667, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 245 | 0x532690 | (unique, 0x100008a3, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x0, 8)) | (unique, 0x100008a3, 8) | (unique, 0x10000667, 8), (const, 0x0, 8) | inferred |
| 246 | 0x532690 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008a3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008a3, 8), (const, 0x18, 8) | inferred |
| 247 | 0x532698 | (register, 0x4050, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (register, 0x4050, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 248 | 0x5326a4 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x100008bb, 8) | exact |
| 249 | 0x5326a4 | (unique, 0x100008bb, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100008bb, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5326a8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x5326a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 252 | 0x5326ac | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 253 | 0x5326ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 254 | 0x5326b0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 255 | 0x5326b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x9, 8) | inferred |
| 256 | 0x5326b4 | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x5326b4 | (unique, 0x10000677, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 258 | 0x5326b4 | (unique, 0x100008db, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x0, 8)) | (unique, 0x100008db, 8) | (unique, 0x10000677, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5326b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008db, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008db, 8), (const, 0x8, 8) | inferred |
| 260 | 0x5326b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 261 | 0x5326bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 262 | 0x5326c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 263 | 0x5326c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000a53, 8), (unique, 0x10000a5b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a53, 8), (unique, 0x10000a5b, 8) | inferred |
| 264 | 0x5326c0 | (unique, 0x10000a53, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a53, 8) | (unique, 0x23700, 8) | inferred |
| 265 | 0x5326c0 | (unique, 0x10000a5b, 8) = copy((unique, 0x10000a9b, 8)) | (unique, 0x10000a5b, 8) | (unique, 0x10000a9b, 8) | inferred |
| 266 | 0x5326c0 | (unique, 0x10000a9b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a9b, 8) | (unique, 0x23700, 8) | inferred |
| 267 | 0x5326c4 | (register, 0x5080, 4) = int2float((register, 0x4058, 4)) | (register, 0x5080, 4) | (register, 0x4058, 4) | inferred |
| 268 | 0x5326c4 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 269 | 0x5326c8 | (register, 0x50a0, 4) = int2float((register, 0x4050, 4)) | (register, 0x50a0, 4) | (register, 0x4050, 4) | inferred |
| 270 | 0x5326c8 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 271 | 0x5326cc | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3c23d70a, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3c23d70a, 4) | inferred |
| 272 | 0x5326d0 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (const, 0x3c23d70a, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (const, 0x3c23d70a, 4) | inferred |
| 273 | 0x5326d4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100008eb, 8) | exact |
| 274 | 0x5326d4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 275 | 0x5326d4 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 276 | 0x5326d4 | (unique, 0x10000423, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 277 | 0x5326d4 | (unique, 0x10000687, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x10000687, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5326d4 | (unique, 0x1000068f, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5326d4 | (unique, 0x100008eb, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x0, 8)) | (unique, 0x100008eb, 8) | (unique, 0x10000687, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5326d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000068f, 8), (const, 0x4, 8) | inferred |
| 281 | 0x5326dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 282 | 0x5326dc | (unique, 0x10000433, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000433, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 283 | 0x5326dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000433, 8), (const, 0x26, 8) | inferred |
| 284 | 0x5326e8 | (unique, 0x100000a0, 4) = int2float((unique, 0x10000054, 4)) | (unique, 0x100000a0, 4) | (unique, 0x10000054, 4) | inferred |
| 285 | 0x5326e8 | (unique, 0x10000054, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000054, 4) | (register, 0x5040, 2) | inferred |
| 286 | 0x5326ec | (unique, 0x1000010e, 4) = int2float((unique, 0x100000ce, 4)) | (unique, 0x1000010e, 4) | (unique, 0x100000ce, 4) | inferred |
| 287 | 0x5326ec | (unique, 0x100000ce, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x100000ce, 4) | (register, 0x5060, 2) | inferred |
| 288 | 0x5326f0 | (unique, 0x190f00, 4) = float_mult((unique, 0x100000a0, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x100000a0, 4), (const, 0x3e000000, 4) | inferred |
| 289 | 0x5326f0 | (unique, 0x100000a4, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (unique, 0x100000a4, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 290 | 0x5326f4 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000010e, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000010e, 4), (const, 0x3e000000, 4) | inferred |
| 291 | 0x5326f4 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 292 | 0x5326f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 293 | 0x5326fc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 294 | 0x532700 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (unique, 0x100000a4, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (unique, 0x100000a4, 4) | inferred |
| 295 | 0x532700 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 296 | 0x532704 | if ((register, 0x108, 1)) goto (ram, 0x5327b0, 1) |  | (ram, 0x5327b0, 1), (register, 0x108, 1) | inferred |
| 297 | 0x532708 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 298 | 0x53270c | if ((register, 0x100, 1)) goto (ram, 0x5327c4, 1) |  | (ram, 0x5327c4, 1), (register, 0x100, 1) | inferred |
| 299 | 0x532718 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc1400000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0xc1400000, 4) | inferred |
| 300 | 0x532718 | if ((unique, 0x2800, 1)) goto (ram, 0x5329c4, 1) |  | (ram, 0x5329c4, 1), (unique, 0x2800, 1) | inferred |
| 301 | 0x532720 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x100, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x100, 2) | inferred |
| 302 | 0x532724 | if ((register, 0x108, 1)) goto (ram, 0x532758, 1) |  | (ram, 0x532758, 1), (register, 0x108, 1) | inferred |
| 303 | 0x532728 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 304 | 0x532728 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x3ea, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x3ea, 4) | inferred |
| 305 | 0x532728 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ea, 4) | inferred |
| 306 | 0x532738 | (unique, 0x31300, 1) = int_notequal((ram, 0xa76905, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76905, 1), (const, 0x0, 1) | inferred |
| 307 | 0x532738 | if ((unique, 0x31300, 1)) goto (ram, 0x532758, 1) |  | (ram, 0x532758, 1), (unique, 0x31300, 1) | inferred |
| 308 | 0x53273c | if ((register, 0x4000, 1)) goto (ram, 0x532758, 1) |  | (ram, 0x532758, 1), (register, 0x4000, 1) | inferred |
| 309 | 0x53274c | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x4, 4) | inferred |
| 310 | 0x53274c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7ff, 4) | inferred |
| 311 | 0x532754 | (unique, 0x1d00, 1) = int_less((unique, 0x81f00, 4), (const, 0x271, 4)) | (unique, 0x1d00, 1) | (unique, 0x81f00, 4), (const, 0x271, 4) | inferred |
| 312 | 0x532754 | if ((unique, 0x1d00, 1)) goto (ram, 0x53268c, 1) |  | (ram, 0x53268c, 1), (unique, 0x1d00, 1) | inferred |
| 313 | 0x532758 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000a93, 8) | exact |
| 314 | 0x532758 | (ram, 0xa76905, 1) = phi((ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0... | inferred |
| 315 | 0x532758 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 316 | 0x532758 | (unique, 0x10000a93, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000a93, 8) | (register, 0x40b8, 8) | inferred |
| 317 | 0x53275c | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x300, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x300, 2) | inferred |
| 318 | 0x532760 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x200, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x200, 2) | inferred |
| 319 | 0x532764 | if ((register, 0x108, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (register, 0x108, 1) | inferred |
| 320 | 0x532768 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 321 | 0x532768 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x425, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x425, 4) | inferred |
| 322 | 0x532768 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x425, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x425, 4) | inferred |
| 323 | 0x532780 | (unique, 0x31300, 1) = int_notequal((ram, 0xa76905, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76905, 1), (const, 0x0, 1) | inferred |
| 324 | 0x532780 | if ((unique, 0x31300, 1)) goto (ram, 0x532998, 1) |  | (ram, 0x532998, 1), (unique, 0x31300, 1) | inferred |
| 325 | 0x532784 | if ((register, 0x4000, 1)) goto (ram, 0x532998, 1) |  | (ram, 0x532998, 1), (register, 0x4000, 1) | inferred |
| 326 | 0x532798 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x1, 4) | inferred |
| 327 | 0x532798 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3fff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3fff, 4) | inferred |
| 328 | 0x53279c | (unique, 0x23d00, 4) = (unique, 0x81f00, 4) - (const, 0x1770, 4) | (unique, 0x23d00, 4) | (unique, 0x81f00, 4), (const, 0x1770, 4) | exact |
| 329 | 0x5327a0 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 330 | 0x5327a4 | (register, 0x105, 1) = int_less((const, 0x270, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (const, 0x270, 4), (unique, 0x50c00, 4) | inferred |
| 331 | 0x5327a8 | if ((register, 0x105, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (register, 0x105, 1) | inferred |
| 332 | 0x5327b4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 333 | 0x5327b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5327c4, 1) |  | (ram, 0x5327c4, 1), (unique, 0x2b00, 1) | inferred |
| 334 | 0x5327bc | (register, 0x100, 1) = float_lessequal((const, 0x41400000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41400000, 4), (register, 0x5000, 4) | inferred |
| 335 | 0x5327c0 | if ((register, 0x100, 1)) goto (ram, 0x5329c4, 1) |  | (ram, 0x5329c4, 1), (register, 0x100, 1) | inferred |
| 336 | 0x5327c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000453, 8) | exact |
| 337 | 0x5327c4 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 338 | 0x5327c4 | (ram, 0xa76905, 1) = phi((ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0... | inferred |
| 339 | 0x5327c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 340 | 0x5327c4 | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 341 | 0x5327c4 | (unique, 0x10000453, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 342 | 0x5327c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000443, 8), (const, 0x18, 8) | inferred |
| 343 | 0x5327cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 344 | 0x5327d0 | if ((register, 0x108, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (register, 0x108, 1) | inferred |
| 345 | 0x5327dc | (unique, 0x100001e4, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x100001e4, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 346 | 0x5327dc | (register, 0x4048, 8) = int_zext((unique, 0x100001e4, 2)) | (register, 0x4048, 8) | (unique, 0x100001e4, 2) | inferred |
| 347 | 0x5327dc | (register, 0x4048, 8) = int_zext((unique, 0x100001e4, 2)) | (register, 0x4048, 8) | (unique, 0x100001e4, 2) | inferred |
| 348 | 0x5327e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x5327e4 | (unique, 0x1000028b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000028b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 350 | 0x5327e4 | (unique, 0x1000057b, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x1008, 8)) | (unique, 0x1000057b, 8) | (unique, 0x1000028b, 8), (const, 0x1008, 8) | inferred |
| 351 | 0x5327e4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000057b, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057b, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 352 | 0x5327e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 353 | 0x5327e8 | if ((unique, 0x31600, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (unique, 0x31600, 1) | inferred |
| 354 | 0x5327ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 355 | 0x5327ec | (unique, 0x10000463, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x5327ec | (unique, 0x100006b7, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x100006b7, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 357 | 0x5327ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006b7, 8), (const, 0x5a, 8) | inferred |
| 358 | 0x5327f0 | (unique, 0x24300, 1) = int_and((unique, 0x10000aa3, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000aa3, 1), (const, 0xf8, 1) | inferred |
| 359 | 0x5327f0 | (unique, 0x10000aa3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000aa3, 1) | (unique, 0x4a100, 1) | inferred |
| 360 | 0x5327f4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x18, 1) | inferred |
| 361 | 0x5327f8 | if ((register, 0x108, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (register, 0x108, 1) | inferred |
| 362 | 0x5327fc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x5327fc | (unique, 0x100002bb, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100002bb, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 364 | 0x5327fc | (unique, 0x10000593, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x1248, 8)) | (unique, 0x10000593, 8) | (unique, 0x100002bb, 8), (const, 0x1248, 8) | inferred |
| 365 | 0x5327fc | (unique, 0xc200, 8) = ptradd((unique, 0x10000593, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000593, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 366 | 0x532800 | (register, 0x40b0, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x40b0, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 367 | 0x53280c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000aa4, 8) | exact |
| 368 | 0x53280c | (unique, 0x1000090b, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (unique, 0x1000090b, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 369 | 0x53280c | (register, 0x40b8, 8) = ptrsub((unique, 0x1000090b, 8), (const, 0xb, 8)) | (register, 0x40b8, 8) | (unique, 0x1000090b, 8), (const, 0xb, 8) | inferred |
| 370 | 0x53280c | (unique, 0x10000aa4, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000aa4, 8) | (register, 0x40b8, 8) | inferred |
| 371 | 0x532810 | (unique, 0x1000023b, 2) = int_and((unique, 0x4a700, 2), (const, 0x300, 2)) | (unique, 0x1000023b, 2) | (unique, 0x4a700, 2), (const, 0x300, 2) | inferred |
| 372 | 0x532810 | (unique, 0x24300, 2) = int_and((unique, 0x4a700, 2), (const, 0x300, 2)) | (unique, 0x24300, 2) | (unique, 0x4a700, 2), (const, 0x300, 2) | inferred |
| 373 | 0x532814 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000023b, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000023b, 2), (const, 0x0, 2) | inferred |
| 374 | 0x532814 | if ((unique, 0x31500, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (unique, 0x31500, 1) | inferred |
| 375 | 0x532820 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000933, 8) | exact |
| 376 | 0x532820 | (unique, 0x10000923, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (unique, 0x10000923, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 377 | 0x532820 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000923, 8), (const, 0x4, 8) | inferred |
| 378 | 0x532820 | (unique, 0x10000933, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000933, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 379 | 0x532824 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000048b, 8) | exact |
| 380 | 0x532824 | (unique, 0x1000047b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000047b, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 381 | 0x532824 | (unique, 0x1000048b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 382 | 0x532824 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000047b, 8), (const, 0x8, 8) | inferred |
| 383 | 0x532828 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 384 | 0x53282c | (unique, 0x30c00, 1) = int_equal((unique, 0x100001f0, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100001f0, 2), (const, 0x0, 2) | inferred |
| 385 | 0x53282c | if ((unique, 0x30c00, 1)) goto (ram, 0x532850, 1) |  | (ram, 0x532850, 1), (unique, 0x30c00, 1) | inferred |
| 386 | 0x53282c | (unique, 0x100001ee, 2) = int_right((unique, 0x4a700, 2), (const, 0x6, 4)) | (unique, 0x100001ee, 2) | (unique, 0x4a700, 2), (const, 0x6, 4) | inferred |
| 387 | 0x53282c | (unique, 0x100001f0, 2) = int_and((unique, 0x100001ee, 2), (const, 0x1, 2)) | (unique, 0x100001f0, 2) | (unique, 0x100001ee, 2), (const, 0x1, 2) | inferred |
| 388 | 0x532830 | if ((register, 0x108, 1)) goto (ram, 0x53286c, 1) |  | (ram, 0x53286c, 1), (register, 0x108, 1) | inferred |
| 389 | 0x53283c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 390 | 0x53283c | (unique, 0x10000943, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (unique, 0x10000943, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 391 | 0x53283c | (unique, 0x1000094b, 8) = ptrsub((unique, 0x10000943, 8), (const, 0x4, 8)) | (unique, 0x1000094b, 8) | (unique, 0x10000943, 8), (const, 0x4, 8) | inferred |
| 392 | 0x53283c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000094b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000094b, 8), (const, 0x2, 8) | inferred |
| 393 | 0x532840 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 394 | 0x532840 | (unique, 0x10000493, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000493, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 395 | 0x532840 | (unique, 0x100006d7, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x8, 8)) | (unique, 0x100006d7, 8) | (unique, 0x10000493, 8), (const, 0x8, 8) | inferred |
| 396 | 0x532840 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006d7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006d7, 8), (const, 0x2, 8) | inferred |
| 397 | 0x532844 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 398 | 0x532848 | if ((register, 0x108, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (register, 0x108, 1) | inferred |
| 399 | 0x532850 | if ((unique, 0x100005a5, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (unique, 0x100005a5, 1) | inferred |
| 400 | 0x532850 | (unique, 0x100005a5, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100005a5, 1) | (register, 0x108, 1) | inferred |
| 401 | 0x53285c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 402 | 0x53285c | (unique, 0x1000096b, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (unique, 0x1000096b, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 403 | 0x53285c | (unique, 0x10000973, 8) = ptrsub((unique, 0x1000096b, 8), (const, 0x4, 8)) | (unique, 0x10000973, 8) | (unique, 0x1000096b, 8), (const, 0x4, 8) | inferred |
| 404 | 0x53285c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000973, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000973, 8), (const, 0x2, 8) | inferred |
| 405 | 0x532860 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 406 | 0x532860 | (unique, 0x100004a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004a3, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 407 | 0x532860 | (unique, 0x100006e7, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x8, 8)) | (unique, 0x100006e7, 8) | (unique, 0x100004a3, 8), (const, 0x8, 8) | inferred |
| 408 | 0x532860 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006e7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006e7, 8), (const, 0x2, 8) | inferred |
| 409 | 0x532864 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 410 | 0x532868 | if ((register, 0x108, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (register, 0x108, 1) | inferred |
| 411 | 0x53286c | if ((register, 0x4008, 1)) goto (ram, 0x532908, 1) |  | (ram, 0x532908, 1), (register, 0x4008, 1) | inferred |
| 412 | 0x532870 | (ram, 0xa76905, 1) = phi((ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1) | inferred |
| 413 | 0x532870 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 414 | 0x532874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x532874 | (unique, 0x100004b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x532874 | (unique, 0x100006f7, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100006f7, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 417 | 0x532874 | (unique, 0x1000098b, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x0, 8)) | (unique, 0x1000098b, 8) | (unique, 0x100006f7, 8), (const, 0x0, 8) | inferred |
| 418 | 0x532874 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000098b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000098b, 8), (const, 0x18, 8) | inferred |
| 419 | 0x53287c | (register, 0x4050, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8)) | (register, 0x4050, 8) | (register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0xe, 8) | inferred |
| 420 | 0x532888 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x100009a3, 8) | exact |
| 421 | 0x532888 | (unique, 0x100009a3, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100009a3, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 422 | 0x53288c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 423 | 0x53288c | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 424 | 0x532890 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 425 | 0x532890 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 426 | 0x532894 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 427 | 0x532894 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x9, 8) | inferred |
| 428 | 0x532898 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 429 | 0x532898 | (unique, 0x10000707, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x10000707, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 430 | 0x532898 | (unique, 0x100009c3, 8) = ptrsub((unique, 0x10000707, 8), (const, 0x0, 8)) | (unique, 0x100009c3, 8) | (unique, 0x10000707, 8), (const, 0x0, 8) | inferred |
| 431 | 0x532898 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009c3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009c3, 8), (const, 0x8, 8) | inferred |
| 432 | 0x53289c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 433 | 0x5328a0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 434 | 0x5328a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 435 | 0x5328a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000a43, 8), (unique, 0x10000a4b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a43, 8), (unique, 0x10000a4b, 8) | inferred |
| 436 | 0x5328a4 | (unique, 0x10000a43, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a43, 8) | (unique, 0x23700, 8) | inferred |
| 437 | 0x5328a4 | (unique, 0x10000a4b, 8) = copy((unique, 0x10000ab4, 8)) | (unique, 0x10000a4b, 8) | (unique, 0x10000ab4, 8) | inferred |
| 438 | 0x5328a4 | (unique, 0x10000ab4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x23700, 8) | inferred |
| 439 | 0x5328a8 | (register, 0x5080, 4) = int2float((register, 0x4058, 4)) | (register, 0x5080, 4) | (register, 0x4058, 4) | inferred |
| 440 | 0x5328a8 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 441 | 0x5328ac | (register, 0x50a0, 4) = int2float((register, 0x4050, 4)) | (register, 0x50a0, 4) | (register, 0x4050, 4) | inferred |
| 442 | 0x5328ac | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 443 | 0x5328b0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3c23d70a, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3c23d70a, 4) | inferred |
| 444 | 0x5328b4 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (const, 0x3c23d70a, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (const, 0x3c23d70a, 4) | inferred |
| 445 | 0x5328b8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100009d3, 8) | exact |
| 446 | 0x5328b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 447 | 0x5328b8 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 448 | 0x5328b8 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 449 | 0x5328b8 | (unique, 0x10000717, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x0, 8)) | (unique, 0x10000717, 8) | (unique, 0x100004eb, 8), (const, 0x0, 8) | inferred |
| 450 | 0x5328b8 | (unique, 0x1000071f, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (unique, 0x100004f3, 8), (const, 0x0, 8) | inferred |
| 451 | 0x5328b8 | (unique, 0x100009d3, 8) = ptrsub((unique, 0x10000717, 8), (const, 0x0, 8)) | (unique, 0x100009d3, 8) | (unique, 0x10000717, 8), (const, 0x0, 8) | inferred |
| 452 | 0x5328b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000071f, 8), (const, 0x4, 8) | inferred |
| 453 | 0x5328c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 454 | 0x5328c0 | (unique, 0x10000503, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000503, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 455 | 0x5328c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000503, 8), (const, 0x24, 8) | inferred |
| 456 | 0x5328cc | (unique, 0x100000ac, 4) = int2float((unique, 0x10000048, 4)) | (unique, 0x100000ac, 4) | (unique, 0x10000048, 4) | inferred |
| 457 | 0x5328cc | (unique, 0x10000048, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000048, 4) | (register, 0x5040, 2) | inferred |
| 458 | 0x5328d0 | (unique, 0x10000116, 4) = int2float((unique, 0x100000c6, 4)) | (unique, 0x10000116, 4) | (unique, 0x100000c6, 4) | inferred |
| 459 | 0x5328d0 | (unique, 0x100000c6, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x100000c6, 4) | (register, 0x5060, 2) | inferred |
| 460 | 0x5328d4 | (unique, 0x190f00, 4) = float_mult((unique, 0x100000ac, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x100000ac, 4), (const, 0x3e000000, 4) | inferred |
| 461 | 0x5328d4 | (unique, 0x100000b0, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (unique, 0x100000b0, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 462 | 0x5328d8 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000116, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000116, 4), (const, 0x3e000000, 4) | inferred |
| 463 | 0x5328d8 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 464 | 0x5328dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 465 | 0x5328e0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 466 | 0x5328e4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (unique, 0x100000b0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (unique, 0x100000b0, 4) | inferred |
| 467 | 0x5328e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 468 | 0x5328e8 | if ((register, 0x108, 1)) goto (ram, 0x5329ac, 1) |  | (ram, 0x5329ac, 1), (register, 0x108, 1) | inferred |
| 469 | 0x5328ec | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 470 | 0x5328f4 | if ((register, 0x100, 1)) goto (ram, 0x532998, 1) |  | (ram, 0x532998, 1), (register, 0x100, 1) | inferred |
| 471 | 0x532900 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc0c00000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0xc0c00000, 4) | inferred |
| 472 | 0x532900 | if ((unique, 0x2800, 1)) goto (ram, 0x5329c4, 1) |  | (ram, 0x5329c4, 1), (unique, 0x2800, 1) | inferred |
| 473 | 0x532908 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x100, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x100, 2) | inferred |
| 474 | 0x53290c | if ((register, 0x108, 1)) goto (ram, 0x532940, 1) |  | (ram, 0x532940, 1), (register, 0x108, 1) | inferred |
| 475 | 0x532910 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 476 | 0x532910 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x275, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x275, 4) | inferred |
| 477 | 0x532910 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x275, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x275, 4) | inferred |
| 478 | 0x532920 | (unique, 0x31300, 1) = int_equal((ram, 0xa76905, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76905, 1), (const, 0x0, 1) | inferred |
| 479 | 0x532920 | if ((unique, 0x31300, 1)) goto (ram, 0x532940, 1) |  | (ram, 0x532940, 1), (unique, 0x31300, 1) | inferred |
| 480 | 0x532924 | if ((unique, 0x10000267, 1)) goto (ram, 0x532940, 1) |  | (ram, 0x532940, 1), (unique, 0x10000267, 1) | inferred |
| 481 | 0x532924 | (unique, 0x10000267, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000267, 1) | (register, 0x4000, 1) | inferred |
| 482 | 0x532934 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x4, 4) | inferred |
| 483 | 0x532934 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7ff, 4) | inferred |
| 484 | 0x53293c | (unique, 0x1d00, 1) = int_less((const, 0x270, 4), (unique, 0x81f00, 4)) | (unique, 0x1d00, 1) | (const, 0x270, 4), (unique, 0x81f00, 4) | inferred |
| 485 | 0x53293c | if ((unique, 0x1d00, 1)) goto (ram, 0x532870, 1) |  | (ram, 0x532870, 1), (unique, 0x1d00, 1) | inferred |
| 486 | 0x532940 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000aac, 8) | exact |
| 487 | 0x532940 | (ram, 0xa76905, 1) = phi((ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0... | inferred |
| 488 | 0x532940 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 489 | 0x532940 | (unique, 0x10000aac, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000aac, 8) | (register, 0x40b8, 8) | inferred |
| 490 | 0x532944 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x300, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x300, 2) | inferred |
| 491 | 0x532948 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x200, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x200, 2) | inferred |
| 492 | 0x53294c | if ((register, 0x108, 1)) goto (ram, 0x532994, 1) |  | (ram, 0x532994, 1), (register, 0x108, 1) | inferred |
| 493 | 0x532950 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 494 | 0x532950 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x2b0, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x2b0, 4) | inferred |
| 495 | 0x532950 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b0, 4) | inferred |
| 496 | 0x532968 | (unique, 0x31300, 1) = int_notequal((ram, 0xa76905, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76905, 1), (const, 0x0, 1) | inferred |
| 497 | 0x532968 | if ((unique, 0x31300, 1)) goto (ram, 0x532998, 1) |  | (ram, 0x532998, 1), (unique, 0x31300, 1) | inferred |
| 498 | 0x53296c | if ((register, 0x4000, 1)) goto (ram, 0x532998, 1) |  | (ram, 0x532998, 1), (register, 0x4000, 1) | inferred |
| 499 | 0x532980 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x5323e4\n0x532408"]
    BB1["Block 1\n0x53240c\n0x532418"]
    BB2["Block 2\n0x53241c\n0x532428"]
    BB3["Block 3\n0x53242c\n0x532440"]
    BB4["Block 4\n0x532444\n0x53245c"]
    BB5["Block 5\n0x532460\n0x532474"]
    BB6["Block 6\n0x532498\n0x532498"]
    BB7["Block 7\n0x53249c\n0x5324b0"]
    BB8["Block 8\n0x532478\n0x532478"]
    BB9["Block 9\n0x53247c\n0x532490"]
    BB10["Block 10\n0x5324b4\n0x5324b4"]
    BB11["Block 11\n0x53254c\n0x532550"]
    BB12["Block 12\n0x532554\n0x532564"]
    BB13["Block 13\n0x532568\n0x532568"]
    BB14["Block 14\n0x53256c\n0x532580"]
    BB15["Block 15\n0x532584\n0x532590"]
    BB16["Block 16\n0x532594\n0x5325ac"]
    BB17["Block 17\n0x532998\n0x5329a8"]
    BB18["Block 18\n0x5325b0\n0x5325b0"]
    BB19["Block 19\n0x532998\n0x5329a8"]
    BB20["Block 20\n0x5325b4\n0x5325d4"]
    BB21["Block 21\n0x5324b8\n0x5324ec"]
    BB22["Block 22\n0x5324ec\n0x5324ec"]
    BB23["Block 23\n0x5324ec\n0x532530"]
    BB24["Block 24\n0x5325dc\n0x5325e0"]
    BB25["Block 25\n0x5325e4\n0x5325ec"]
    BB26["Block 26\n0x532534\n0x532538"]
    BB27["Block 27\n0x53253c\n0x532544"]
    BB28["Block 28\n0x5325f0\n0x5325fc"]
    BB29["Block 29\n0x532600\n0x532614"]
    BB30["Block 30\n0x532618\n0x532630"]
    BB31["Block 31\n0x532634\n0x532648"]
    BB32["Block 32\n0x53266c\n0x53266c"]
    BB33["Block 33\n0x532670\n0x532684"]
    BB34["Block 34\n0x53264c\n0x53264c"]
    BB35["Block 35\n0x532650\n0x532664"]
    BB36["Block 36\n0x532688\n0x532688"]
    BB37["Block 37\n0x532720\n0x532724"]
    BB38["Block 38\n0x532728\n0x532738"]
    BB39["Block 39\n0x53273c\n0x53273c"]
    BB40["Block 40\n0x532740\n0x532754"]
    BB41["Block 41\n0x532758\n0x532764"]
    BB42["Block 42\n0x532768\n0x532780"]
    BB43["Block 43\n0x532998\n0x5329a8"]
    BB44["Block 44\n0x532784\n0x532784"]
    BB45["Block 45\n0x532998\n0x5329a8"]
    BB46["Block 46\n0x532788\n0x5327a8"]
    BB47["Block 47\n0x53268c\n0x5326c0"]
    BB48["Block 48\n0x5326c0\n0x5326c0"]
    BB49["Block 49\n0x5326c0\n0x532704"]
    BB50["Block 50\n0x5327b0\n0x5327b4"]
    BB51["Block 51\n0x5327b8\n0x5327c0"]
    BB52["Block 52\n0x532708\n0x53270c"]
    BB53["Block 53\n0x532710\n0x532718"]
    BB54["Block 54\n0x5327c4\n0x5327d0"]
    BB55["Block 55\n0x5327d4\n0x5327e8"]
    BB56["Block 56\n0x5327ec\n0x5327f8"]
    BB57["Block 57\n0x5327fc\n0x532814"]
    BB58["Block 58\n0x532818\n0x53282c"]
    BB59["Block 59\n0x532850\n0x532850"]
    BB60["Block 60\n0x532854\n0x532868"]
    BB61["Block 61\n0x532830\n0x532830"]
    BB62["Block 62\n0x532834\n0x532848"]
    BB63["Block 63\n0x53286c\n0x53286c"]
    BB64["Block 64\n0x532908\n0x53290c"]
    BB65["Block 65\n0x532910\n0x532920"]
    BB66["Block 66\n0x532924\n0x532924"]
    BB67["Block 67\n0x532928\n0x53293c"]
    BB68["Block 68\n0x532940\n0x53294c"]
    BB69["Block 69\n0x532950\n0x532968"]
    BB70["Block 70\n0x532998\n0x5329a8"]
    BB71["Block 71\n0x53296c\n0x53296c"]
    BB72["Block 72\n0x532998\n0x5329a8"]
    BB73["Block 73\n0x532970\n0x532990"]
    BB74["Block 74\n0x532870\n0x5328a4"]
    BB75["Block 75\n0x5328a4\n0x5328a4"]
    BB76["Block 76\n0x5328a4\n0x5328e8"]
    BB77["Block 77\n0x5329ac\n0x5329b4"]
    BB78["Block 78\n0x532998\n0x5329a8"]
    BB79["Block 79\n0x5329b8\n0x5329c0"]
    BB80["Block 80\n0x532998\n0x5329a8"]
    BB81["Block 81\n0x5328ec\n0x5328f4"]
    BB82["Block 82\n0x532998\n0x5329a8"]
    BB83["Block 83\n0x5328f8\n0x532900"]
    BB84["Block 84\n0x532998\n0x5329a8"]
    BB85["Block 85\n0x532994\n0x532994"]
    BB86["Block 86\n0x5329c4\n0x5329c8"]
    BB87["Block 87\n0x532998\n0x5329a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB85
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB85
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB28
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB28
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB85
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB87
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB87
    BB20 -->|"branch false"| BB85
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB86
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB86
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB54
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB54
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB54
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB54
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB54
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB54
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB85
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB87
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB87
    BB46 -->|"branch false"| BB85
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB54
    BB51 -->|"branch false"| BB86
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"branch false"| BB86
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB85
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB85
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB85
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB85
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB61
    BB59 -->|"branch false"| BB85
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB85
    BB60 -->|"branch true"| BB63
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB85
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB74
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB74
    BB68 -->|"branch false"| BB85
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB87
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB87
    BB73 -->|"branch false"| BB85
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB81
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB87
    BB79 -->|"branch false"| BB86
    BB79 -->|"branch true"| BB87
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB87
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB87
    BB85 -->|"fallthrough"| BB87
    BB86 -->|"fallthrough"| BB87
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5323e4 | 0x532408 | 0 | 2 |
| 1 | 0x53240c | 0x532418 | 1 | 2 |
| 2 | 0x53241c | 0x532428 | 1 | 2 |
| 3 | 0x53242c | 0x532440 | 1 | 2 |
| 4 | 0x532444 | 0x53245c | 1 | 2 |
| 5 | 0x532460 | 0x532474 | 1 | 2 |
| 6 | 0x532498 | 0x532498 | 1 | 2 |
| 7 | 0x53249c | 0x5324b0 | 1 | 2 |
| 8 | 0x532478 | 0x532478 | 1 | 2 |
| 9 | 0x53247c | 0x532490 | 1 | 2 |
| 10 | 0x5324b4 | 0x5324b4 | 3 | 2 |
| 11 | 0x53254c | 0x532550 | 1 | 2 |
| 12 | 0x532554 | 0x532564 | 1 | 2 |
| 13 | 0x532568 | 0x532568 | 1 | 2 |
| 14 | 0x53256c | 0x532580 | 1 | 2 |
| 15 | 0x532584 | 0x532590 | 4 | 2 |
| 16 | 0x532594 | 0x5325ac | 1 | 2 |
| 17 | 0x532998 | 0x5329a8 | 1 | 0 |
| 18 | 0x5325b0 | 0x5325b0 | 1 | 2 |
| 19 | 0x532998 | 0x5329a8 | 1 | 0 |
| 20 | 0x5325b4 | 0x5325d4 | 1 | 2 |
| 21 | 0x5324b8 | 0x5324ec | 3 | 2 |
| 22 | 0x5324ec | 0x5324ec | 1 | 1 |
| 23 | 0x5324ec | 0x532530 | 2 | 2 |
| 24 | 0x5325dc | 0x5325e0 | 1 | 2 |
| 25 | 0x5325e4 | 0x5325ec | 1 | 2 |
| 26 | 0x532534 | 0x532538 | 1 | 2 |
| 27 | 0x53253c | 0x532544 | 1 | 2 |
| 28 | 0x5325f0 | 0x5325fc | 10 | 2 |
| 29 | 0x532600 | 0x532614 | 1 | 2 |
| 30 | 0x532618 | 0x532630 | 1 | 2 |
| 31 | 0x532634 | 0x532648 | 1 | 2 |
| 32 | 0x53266c | 0x53266c | 1 | 2 |
| 33 | 0x532670 | 0x532684 | 1 | 2 |
| 34 | 0x53264c | 0x53264c | 1 | 2 |
| 35 | 0x532650 | 0x532664 | 1 | 2 |
| 36 | 0x532688 | 0x532688 | 3 | 2 |
| 37 | 0x532720 | 0x532724 | 1 | 2 |
| 38 | 0x532728 | 0x532738 | 1 | 2 |
| 39 | 0x53273c | 0x53273c | 1 | 2 |
| 40 | 0x532740 | 0x532754 | 1 | 2 |
| 41 | 0x532758 | 0x532764 | 4 | 2 |
| 42 | 0x532768 | 0x532780 | 1 | 2 |
| 43 | 0x532998 | 0x5329a8 | 1 | 0 |
| 44 | 0x532784 | 0x532784 | 1 | 2 |
| 45 | 0x532998 | 0x5329a8 | 1 | 0 |
| 46 | 0x532788 | 0x5327a8 | 1 | 2 |
| 47 | 0x53268c | 0x5326c0 | 3 | 2 |
| 48 | 0x5326c0 | 0x5326c0 | 1 | 1 |
| 49 | 0x5326c0 | 0x532704 | 2 | 2 |
| 50 | 0x5327b0 | 0x5327b4 | 1 | 2 |
| 51 | 0x5327b8 | 0x5327c0 | 1 | 2 |
| 52 | 0x532708 | 0x53270c | 1 | 2 |
| 53 | 0x532710 | 0x532718 | 1 | 2 |
| 54 | 0x5327c4 | 0x5327d0 | 10 | 2 |
| 55 | 0x5327d4 | 0x5327e8 | 1 | 2 |
| 56 | 0x5327ec | 0x5327f8 | 1 | 2 |
| 57 | 0x5327fc | 0x532814 | 1 | 2 |
| 58 | 0x532818 | 0x53282c | 1 | 2 |
| 59 | 0x532850 | 0x532850 | 1 | 2 |
| 60 | 0x532854 | 0x532868 | 1 | 2 |
| 61 | 0x532830 | 0x532830 | 1 | 2 |
| 62 | 0x532834 | 0x532848 | 1 | 2 |
| 63 | 0x53286c | 0x53286c | 3 | 2 |
| 64 | 0x532908 | 0x53290c | 1 | 2 |
| 65 | 0x532910 | 0x532920 | 1 | 2 |
| 66 | 0x532924 | 0x532924 | 1 | 2 |
| 67 | 0x532928 | 0x53293c | 1 | 2 |
| 68 | 0x532940 | 0x53294c | 4 | 2 |
| 69 | 0x532950 | 0x532968 | 1 | 2 |
| 70 | 0x532998 | 0x5329a8 | 1 | 0 |
| 71 | 0x53296c | 0x53296c | 1 | 2 |
| 72 | 0x532998 | 0x5329a8 | 1 | 0 |
| 73 | 0x532970 | 0x532990 | 1 | 2 |
| 74 | 0x532870 | 0x5328a4 | 3 | 2 |
| 75 | 0x5328a4 | 0x5328a4 | 1 | 1 |
| 76 | 0x5328a4 | 0x5328e8 | 2 | 2 |
| 77 | 0x5329ac | 0x5329b4 | 1 | 2 |
| 78 | 0x532998 | 0x5329a8 | 1 | 0 |
| 79 | 0x5329b8 | 0x5329c0 | 1 | 2 |
| 80 | 0x532998 | 0x5329a8 | 1 | 0 |
| 81 | 0x5328ec | 0x5328f4 | 1 | 2 |
| 82 | 0x532998 | 0x5329a8 | 1 | 0 |
| 83 | 0x5328f8 | 0x532900 | 1 | 2 |
| 84 | 0x532998 | 0x5329a8 | 1 | 0 |
| 85 | 0x532994 | 0x532994 | 15 | 1 |
| 86 | 0x5329c4 | 0x5329c8 | 6 | 1 |
| 87 | 0x532998 | 0x5329a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 80 | **Edges:** 148

```mermaid
flowchart TD
    BB0["Block 0\n0x5323e4\n0x53240b"]
    BB1["Block 1\n0x53240c\n0x53241b"]
    BB2["Block 2\n0x53241c\n0x53242b"]
    BB3["Block 3\n0x53242c\n0x532443"]
    BB4["Block 4\n0x532444\n0x53245f"]
    BB5["Block 5\n0x532460\n0x532477"]
    BB6["Block 6\n0x532478\n0x53247b"]
    BB7["Block 7\n0x53247c\n0x532493"]
    BB8["Block 8\n0x532494\n0x532497"]
    BB9["Block 9\n0x532498\n0x53249b"]
    BB10["Block 10\n0x53249c\n0x5324b3"]
    BB11["Block 11\n0x5324b4\n0x5324b7"]
    BB12["Block 12\n0x5324b8\n0x532533"]
    BB13["Block 13\n0x532534\n0x53253b"]
    BB14["Block 14\n0x53253c\n0x532547"]
    BB15["Block 15\n0x532548\n0x53254b"]
    BB16["Block 16\n0x53254c\n0x532553"]
    BB17["Block 17\n0x532554\n0x532567"]
    BB18["Block 18\n0x532568\n0x53256b"]
    BB19["Block 19\n0x53256c\n0x532583"]
    BB20["Block 20\n0x532584\n0x532593"]
    BB21["Block 21\n0x532594\n0x5325af"]
    BB22["Block 22\n0x5325b0\n0x5325b3"]
    BB23["Block 23\n0x5325b4\n0x5325d7"]
    BB24["Block 24\n0x5325d8\n0x5325db"]
    BB25["Block 25\n0x5325dc\n0x5325e3"]
    BB26["Block 26\n0x5325e4\n0x5325ef"]
    BB27["Block 27\n0x5325f0\n0x5325ff"]
    BB28["Block 28\n0x532600\n0x532617"]
    BB29["Block 29\n0x532618\n0x532633"]
    BB30["Block 30\n0x532634\n0x53264b"]
    BB31["Block 31\n0x53264c\n0x53264f"]
    BB32["Block 32\n0x532650\n0x532667"]
    BB33["Block 33\n0x532668\n0x53266b"]
    BB34["Block 34\n0x53266c\n0x53266f"]
    BB35["Block 35\n0x532670\n0x532687"]
    BB36["Block 36\n0x532688\n0x53268b"]
    BB37["Block 37\n0x53268c\n0x532707"]
    BB38["Block 38\n0x532708\n0x53270f"]
    BB39["Block 39\n0x532710\n0x53271b"]
    BB40["Block 40\n0x53271c\n0x53271f"]
    BB41["Block 41\n0x532720\n0x532727"]
    BB42["Block 42\n0x532728\n0x53273b"]
    BB43["Block 43\n0x53273c\n0x53273f"]
    BB44["Block 44\n0x532740\n0x532757"]
    BB45["Block 45\n0x532758\n0x532767"]
    BB46["Block 46\n0x532768\n0x532783"]
    BB47["Block 47\n0x532784\n0x532787"]
    BB48["Block 48\n0x532788\n0x5327ab"]
    BB49["Block 49\n0x5327ac\n0x5327af"]
    BB50["Block 50\n0x5327b0\n0x5327b7"]
    BB51["Block 51\n0x5327b8\n0x5327c3"]
    BB52["Block 52\n0x5327c4\n0x5327d3"]
    BB53["Block 53\n0x5327d4\n0x5327eb"]
    BB54["Block 54\n0x5327ec\n0x5327fb"]
    BB55["Block 55\n0x5327fc\n0x532817"]
    BB56["Block 56\n0x532818\n0x53282f"]
    BB57["Block 57\n0x532830\n0x532833"]
    BB58["Block 58\n0x532834\n0x53284b"]
    BB59["Block 59\n0x53284c\n0x53284f"]
    BB60["Block 60\n0x532850\n0x532853"]
    BB61["Block 61\n0x532854\n0x53286b"]
    BB62["Block 62\n0x53286c\n0x53286f"]
    BB63["Block 63\n0x532870\n0x5328eb"]
    BB64["Block 64\n0x5328ec\n0x5328f7"]
    BB65["Block 65\n0x5328f8\n0x532903"]
    BB66["Block 66\n0x532904\n0x532907"]
    BB67["Block 67\n0x532908\n0x53290f"]
    BB68["Block 68\n0x532910\n0x532923"]
    BB69["Block 69\n0x532924\n0x532927"]
    BB70["Block 70\n0x532928\n0x53293f"]
    BB71["Block 71\n0x532940\n0x53294f"]
    BB72["Block 72\n0x532950\n0x53296b"]
    BB73["Block 73\n0x53296c\n0x53296f"]
    BB74["Block 74\n0x532970\n0x532993"]
    BB75["Block 75\n0x532994\n0x532997"]
    BB76["Block 76\n0x532998\n0x5329ab"]
    BB77["Block 77\n0x5329ac\n0x5329b7"]
    BB78["Block 78\n0x5329b8\n0x5329c3"]
    BB79["Block 79\n0x5329c4\n0x5329cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB75
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB75
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB27
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB27
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB27
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB27
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB79
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB27
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB12
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB75
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB76
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB76
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB75
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB12
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB79
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB52
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB52
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB52
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB52
    BB34 -->|"CONDITIONAL JUMP"| BB52
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB52
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB50
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB52
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB79
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB52
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB37
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB75
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB76
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB76
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB75
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB37
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB79
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB75
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB75
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB75
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB75
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB62
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB75
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB62
    BB60 -->|"CONDITIONAL JUMP"| BB75
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB75
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB67
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB77
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB76
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB79
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB76
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB63
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB75
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB63
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB77 -->|"CONDITIONAL JUMP"| BB76
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB76
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB76
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5323e4 | 0x53240b | 10 |
| 1 | 0x53240c | 0x53241b | 4 |
| 2 | 0x53241c | 0x53242b | 4 |
| 3 | 0x53242c | 0x532443 | 6 |
| 4 | 0x532444 | 0x53245f | 7 |
| 5 | 0x532460 | 0x532477 | 6 |
| 6 | 0x532478 | 0x53247b | 1 |
| 7 | 0x53247c | 0x532493 | 6 |
| 8 | 0x532494 | 0x532497 | 1 |
| 9 | 0x532498 | 0x53249b | 1 |
| 10 | 0x53249c | 0x5324b3 | 6 |
| 11 | 0x5324b4 | 0x5324b7 | 1 |
| 12 | 0x5324b8 | 0x532533 | 31 |
| 13 | 0x532534 | 0x53253b | 2 |
| 14 | 0x53253c | 0x532547 | 3 |
| 15 | 0x532548 | 0x53254b | 1 |
| 16 | 0x53254c | 0x532553 | 2 |
| 17 | 0x532554 | 0x532567 | 5 |
| 18 | 0x532568 | 0x53256b | 1 |
| 19 | 0x53256c | 0x532583 | 6 |
| 20 | 0x532584 | 0x532593 | 4 |
| 21 | 0x532594 | 0x5325af | 7 |
| 22 | 0x5325b0 | 0x5325b3 | 1 |
| 23 | 0x5325b4 | 0x5325d7 | 9 |
| 24 | 0x5325d8 | 0x5325db | 1 |
| 25 | 0x5325dc | 0x5325e3 | 2 |
| 26 | 0x5325e4 | 0x5325ef | 3 |
| 27 | 0x5325f0 | 0x5325ff | 4 |
| 28 | 0x532600 | 0x532617 | 6 |
| 29 | 0x532618 | 0x532633 | 7 |
| 30 | 0x532634 | 0x53264b | 6 |
| 31 | 0x53264c | 0x53264f | 1 |
| 32 | 0x532650 | 0x532667 | 6 |
| 33 | 0x532668 | 0x53266b | 1 |
| 34 | 0x53266c | 0x53266f | 1 |
| 35 | 0x532670 | 0x532687 | 6 |
| 36 | 0x532688 | 0x53268b | 1 |
| 37 | 0x53268c | 0x532707 | 31 |
| 38 | 0x532708 | 0x53270f | 2 |
| 39 | 0x532710 | 0x53271b | 3 |
| 40 | 0x53271c | 0x53271f | 1 |
| 41 | 0x532720 | 0x532727 | 2 |
| 42 | 0x532728 | 0x53273b | 5 |
| 43 | 0x53273c | 0x53273f | 1 |
| 44 | 0x532740 | 0x532757 | 6 |
| 45 | 0x532758 | 0x532767 | 4 |
| 46 | 0x532768 | 0x532783 | 7 |
| 47 | 0x532784 | 0x532787 | 1 |
| 48 | 0x532788 | 0x5327ab | 9 |
| 49 | 0x5327ac | 0x5327af | 1 |
| 50 | 0x5327b0 | 0x5327b7 | 2 |
| 51 | 0x5327b8 | 0x5327c3 | 3 |
| 52 | 0x5327c4 | 0x5327d3 | 4 |
| 53 | 0x5327d4 | 0x5327eb | 6 |
| 54 | 0x5327ec | 0x5327fb | 4 |
| 55 | 0x5327fc | 0x532817 | 7 |
| 56 | 0x532818 | 0x53282f | 6 |
| 57 | 0x532830 | 0x532833 | 1 |
| 58 | 0x532834 | 0x53284b | 6 |
| 59 | 0x53284c | 0x53284f | 1 |
| 60 | 0x532850 | 0x532853 | 1 |
| 61 | 0x532854 | 0x53286b | 6 |
| 62 | 0x53286c | 0x53286f | 1 |
| 63 | 0x532870 | 0x5328eb | 31 |
| 64 | 0x5328ec | 0x5328f7 | 3 |
| 65 | 0x5328f8 | 0x532903 | 3 |
| 66 | 0x532904 | 0x532907 | 1 |
| 67 | 0x532908 | 0x53290f | 2 |
| 68 | 0x532910 | 0x532923 | 5 |
| 69 | 0x532924 | 0x532927 | 1 |
| 70 | 0x532928 | 0x53293f | 6 |
| 71 | 0x532940 | 0x53294f | 4 |
| 72 | 0x532950 | 0x53296b | 7 |
| 73 | 0x53296c | 0x53296f | 1 |
| 74 | 0x532970 | 0x532993 | 9 |
| 75 | 0x532994 | 0x532997 | 1 |
| 76 | 0x532998 | 0x5329ab | 5 |
| 77 | 0x5329ac | 0x5329b7 | 3 |
| 78 | 0x5329b8 | 0x5329c3 | 3 |
| 79 | 0x5329c4 | 0x5329cb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 18 |
| 18 | 20 |
| 10 | 21 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 31 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 37 | 41 |
| 41 | 42 |
| 42 | 44 |
| 44 | 46 |
| 36 | 47 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 52 | 53 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 58 | 61 |
| 61 | 62 |
| 58 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 64 | 68 |
| 68 | 69 |
| 69 | 71 |
| 71 | 73 |
| 63 | 74 |
| 76 | 77 |
| 77 | 79 |
| 76 | 81 |
| 81 | 83 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |
| parameter | bDontCheckLights | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShouldCarStopForLight["ShouldCarStopForLight"]
    ShouldCarStopForLight_caller["ShouldCarStopForLight"]
    ShouldCarStopForLight_caller --> ShouldCarStopForLight
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    ShouldCarStopForLight -->|"call"| GetVehicleAppearance_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    ShouldCarStopForLight -->|"call"| GetVehicleAppearance_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    ShouldCarStopForLight -->|"call"| LaRiotsActiveHere_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    ShouldCarStopForLight -->|"call"| LaRiotsActiveHere_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    ShouldCarStopForLight -->|"call"| LaRiotsActiveHere_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    ShouldCarStopForLight -->|"call"| LaRiotsActiveHere_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    ShouldCarStopForLight -->|"call"| LaRiotsActiveHere_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    ShouldCarStopForLight -->|"call"| LaRiotsActiveHere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShouldCarStopForLight` | `CTrafficLights` | `0x31f6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x532400` | No | Yes | GetVehicleAppearance |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x532410` | No | Yes | GetVehicleAppearance |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x532554` | No | Yes | LaRiotsActiveHere |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x532594` | No | Yes | LaRiotsActiveHere |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x532728` | No | Yes | LaRiotsActiveHere |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x532768` | No | Yes | LaRiotsActiveHere |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x532910` | No | Yes | LaRiotsActiveHere |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x532950` | No | Yes | LaRiotsActiveHere |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c18` | — | — | DATA | No | Yes |
| `0x31f6dc` | CTrafficLights::ShouldCarStopForLight | CTrafficLights | COMPUTED_CALL | Yes | Yes |
| `0x8733d0` | — | — | INDIRECTION | No | Yes |
| `0x8bb5f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTrafficLights::ShouldCarStopForLight | CTrafficLights | WRITE | Yes | Yes |

## Class Context: `CTrafficLights`

```mermaid
classDiagram
    class CTrafficLights {
        undefined ?
        DisplayActualLight()
        ShouldCarStopForLight()
        ShouldCarStopForBridge()
        IsMITrafficLight()
        LightForPeds()
    }
    note "No inheritance relations found"
```

