# Function: `SetupAirstripBlips`

> **Qualified Name:** `CRadar::SetupAirstripBlips`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624654` |
| **Signature** | `void SetupAirstripBlips(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 247 |
| **Body Range** | `0x624654` .. `0x624a2f` |

## Function Metadata

**Comment:**

Radar.cpp:2477
DWARF DIE: b28e2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x624654
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void SetupAirstripBlips(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * TYPE: CMatrix * | CMatrix
 * TYPE: Int16 * | Int16
 * TYPE: CVehicle * | CVehicle
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: ushort | ushort
 * TYPE: ulong | ulong
 * TYPE: float[4] | float[4
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Radar.cpp:2477
   DWARF DIE: b28e2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::SetupAirstripBlips(void)

{
  uint uVar1;
  CSimpleTransform *pCVar2;
  ushort uVar3;
  Int16 *pIVar4;
  ulong uVar5;
  CVehicle *pCVar6;
  byte bVar7;
  CMatrix *pCVar8;
  Int16 *pIVar9;
  ushort uVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_60 [4];
  
  pCVar6 = FindPlayerVehicle(-1,false);
  if (((pCVar6 == (CVehicle *)0x0) ||
      (pCVar6 = FindPlayerVehicle(-1,false), pCVar6->m_vehicleType != 4)) ||
     (pCVar6 = FindPlayerVehicle(-1,false),
     (pCVar6->super_CPhysical).super_CEntity.m_nModelIndex == 0x21b)) {
    if (airstrip_blip != -1) {
      if (airstrip_blip == 0) {
        return;
      }
                    /* Begin: inline void ClearBlip(int32 nIndex)
                       Unresolved local var: int32 ActualIndex@[???]
                       Begin: inline int32 GetActualBlipArrayIndex(int32 Index)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisBlip@[???] */
      uVar1 = airstrip_blip & 0xffff;
      if ((uint)airstrip_blip >> 0x10 == (uint)ms_RadarTrace[uVar1].ReferenceIndex) {
        uVar3 = *(ushort *)&ms_RadarTrace[uVar1].field_0x29;
        if ((uVar1 < 0xfa) && ((uVar3 >> 1 & 1) != 0)) {
                    /* Begin: inline void ClearActualBlip(int32 ActualIndex) */
          ms_RadarTrace[uVar1].fBlipMarkerScale = 1.0;
          ms_RadarTrace[uVar1].nBlipScale = 1;
          ms_RadarTrace[uVar1].pEntryExit = (CEntryExit *)0x0;
          ms_RadarTrace[uVar1].nBlipSprite = '\0';
          *(ushort *)&ms_RadarTrace[uVar1].field_0x29 = uVar3 & 0xc000 | 1;
        }
      }
    }
    airstrip_blip = 0;
  }
  else {
    if (((byte)CTimer::m_FrameCounter >> 2 & 1) != 0) {
      lVar12 = 0;
      do {
                    /* Begin: lexical_block_3
                       Unresolved local var: float[4] Distance@[DW_OP_breg31(sp): 0]
                       Unresolved local var: uint8 Nearest@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: uint8 c@[???] */
        fVar16 = (&airstrip_table[0].pos_x)[lVar12];
        pCVar6 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar17 = (&airstrip_table[0].pos_x)[lVar12];
        pCVar2 = &(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar8->tx;
        }
        fVar13 = (pCVar2->m_translate).super_RwV3d.x;
        pCVar6 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar18 = (&airstrip_table[0].pos_y)[lVar12];
        pCVar2 = &(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar8->tx;
        }
        fVar14 = (pCVar2->m_translate).super_RwV3d.x;
        pCVar6 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar19 = (&airstrip_table[0].pos_y)[lVar12];
        pCVar2 = &(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar8->tx;
        }
        fVar15 = (pCVar2->m_translate).super_RwV3d.y;
        pCVar6 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar2 = &(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar8->tx;
        }
        *(float *)((long)local_60 + lVar12) =
             SQRT((fVar18 - fVar15) * (fVar19 - (pCVar2->m_translate).super_RwV3d.y) +
                  (fVar17 - fVar14) * (fVar16 - fVar13));
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0x10);
      if (((local_60[1] <= local_60[0]) || (local_60[2] <= local_60[0])) ||
         (local_60[3] <= local_60[0])) {
        if (((local_60[0] <= local_60[1]) || (local_60[2] <= local_60[1])) ||
           (local_60[3] <= local_60[1])) {
          if (((local_60[0] <= local_60[2]) || (local_60[1] <= local_60[2])) ||
             (local_60[3] <= local_60[2])) {
            bVar7 = 3;
          }
          else {
            bVar7 = 2;
          }
        }
        else {
          bVar7 = 1;
        }
      }
      else {
        bVar7 = 0;
      }
      if ((airstrip_location != bVar7) && (airstrip_blip != 0)) {
                    /* Begin: inline void ClearBlip(int32 nIndex)
                       Unresolved local var: int32 ActualIndex@[???]
                       Begin: inline int32 GetActualBlipArrayIndex(int32 Index)
                       Unresolved local var: int32 ArrayIndex@[???]
                       Unresolved local var: UInt32 ReferenceIndexOfThisBlip@[???] */
        if (airstrip_blip != -1) {
          uVar1 = airstrip_blip & 0xffff;
          if ((uint)airstrip_blip >> 0x10 == (uint)ms_RadarTrace[uVar1].ReferenceIndex) {
            uVar3 = *(ushort *)&ms_RadarTrace[uVar1].field_0x29;
            if ((uVar1 < 0xfa) && ((uVar3 >> 1 & 1) != 0)) {
                    /* Begin: inline void ClearActualBlip(int32 ActualIndex) */
              ms_RadarTrace[uVar1].fBlipMarkerScale = 1.0;
              ms_RadarTrace[uVar1].nBlipScale = 1;
              ms_RadarTrace[uVar1].pEntryExit = (CEntryExit *)0x0;
              ms_RadarTrace[uVar1].nBlipSprite = '\0';
              *(ushort *)&ms_RadarTrace[uVar1].field_0x29 = uVar3 & 0xc000 | 1;
            }
          }
        }
        airstrip_blip = 0;
        airstrip_location = bVar7;
      }
    }
    if (airstrip_blip == 0) {
      fVar16 = airstrip_table[airstrip_location].pos_x;
      fVar17 = airstrip_table[airstrip_location].pos_y;
      pIVar4 = MapLegendList + 0xf0;
      uVar5 = 0;
      do {
        uVar11 = uVar5;
        pIVar9 = pIVar4;
                    /* Begin: inline int32 SetCoordBlip(eBlipType BlpType, CVector vecPosition,
                       UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)
                       Unresolved local var: UInt32 Index@[???] */
        uVar3 = *(ushort *)((long)pIVar9 + 0x59);
        pIVar4 = pIVar9 + 0x18;
        if (0xf9 < uVar11) break;
        uVar5 = uVar11 + 1;
      } while ((uVar3 >> 1 & 1) != 0);
      if (uVar11 < 0xfa) {
        pIVar4[0] = 8;
        pIVar4[1] = 0;
        pIVar4[2] = 0;
        pIVar4[3] = 0;
                    /* Begin: inline int32 GetNewUniqueBlipIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
        *(float *)(pIVar9 + 0x1c) = fVar16;
        *(float *)(pIVar9 + 0x1e) = fVar17;
        uVar10 = 1;
        pIVar9[0x26] = 1;
        if ((ushort)pIVar9[0x22] < 0xfffe) {
          uVar10 = pIVar9[0x22] + 1;
        }
        pIVar9[0x20] = 0;
        pIVar9[0x21] = 0;
        *(undefined1 *)(pIVar9 + 0x2c) = 0;
        pIVar9[0x28] = 0;
        pIVar9[0x29] = 0;
        pIVar9[0x2a] = 0;
        pIVar9[0x2b] = 0;
        pIVar9[0x24] = 0;
        pIVar9[0x25] = 0x3f80;
        *(ushort *)((long)pIVar9 + 0x59) = uVar3 & 0xc000 | 0x2203;
        pIVar9[0x22] = uVar10;
        airstrip_blip = (int)(uVar11 + 1) - 1U | (uint)uVar10 << 0x10;
      }
      else {
        airstrip_blip = -1;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x624678` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x624678` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x624678` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x624678` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x624678` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x624678` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x624678` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x624678` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x62467c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x62467c` | **CBRANCH** | `` | `(ram, 0x6246b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x624688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 11 | `0x624688` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x624688` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x624688` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x624688` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x624688` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x624688` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x624688` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x62468c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x62468c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x624690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 21 | `0x624694` | **CBRANCH** | `` | `(ram, 0x6246b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6246a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 23 | `0x6246a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6246a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6246a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6246a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6246a0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6246a0` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6246a0` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6246a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x6246a4` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6246a4` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6246a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004fc, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6246a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 35 | `0x6246ac` | **CBRANCH** | `` | `(ram, 0x624750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6246b0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6246b0` | **MULTIEQUAL** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (ram, 0xd24624, 4), (ram, 0xd24624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6246b0` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6246bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd24624, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 40 | `0x6246c0` | **CBRANCH** | `` | `(ram, 0x624730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6246c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd24624, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x6246c4` | **CBRANCH** | `` | `(ram, 0x624734, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6246d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xd24624, 4), (const, 0xffff, 4)` | Bitwise AND |
| 44 | `0x6246d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x6246d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x6246d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x6246d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x6246d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x6246d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x6246d8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100007ee, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x6246d8` | **CAST** | `(unique, 0x100007ee, 4)` | `(ram, 0xd24624, 4)` | Type cast without changing bit representation |
| 52 | `0x6246e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x6246e0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6246e0` | **PTRADD** | `(unique, 0x100003f5, 8)` | `(unique, 0x10000165, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6246e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003f5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6246e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4060, 4)` | Integer equality comparison (==) |
| 57 | `0x6246e4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x6246e8` | **CBRANCH** | `` | `(ram, 0x624730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6246f4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100007f2, 8)` | Load value from memory address |
| 60 | `0x6246f4` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6246f4` | **PTRADD** | `(unique, 0x10000405, 8)` | `(unique, 0x10000205, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6246f4` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x10000405, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6246f4` | **CAST** | `(unique, 0x100007f2, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 64 | `0x6246fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0xfa, 4)` | Unsigned integer less-than (<) |
| 65 | `0x6246fc` | **CBRANCH** | `` | `(ram, 0x624730, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x624700` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 67 | `0x624700` | **CBRANCH** | `` | `(ram, 0x624730, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x624700` | **INT_RIGHT** | `(unique, 0x100000c2, 2)` | `(unique, 0x4a700, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x624700` | **INT_AND** | `(unique, 0x100000c4, 2)` | `(unique, 0x100000c2, 2), (const, 0x1, 2)` | Bitwise AND |
| 70 | `0x624708` | **INT_AND** | `(unique, 0x100000d0, 2)` | `(unique, 0x4a700, 2), (const, 0xc000, 2)` | Bitwise AND |
| 71 | `0x624718` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100000d0, 2), (const, 0x1, 2)` | Bitwise OR |
| 72 | `0x62471c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 73 | `0x62471c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x62471c` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x62471c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x62471c` | **PTRADD** | `(unique, 0x10000415, 8)` | `(unique, 0x10000185, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x62471c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000415, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x624720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 79 | `0x624720` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x624720` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x624720` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x624720` | **PTRADD** | `(unique, 0x10000425, 8)` | `(unique, 0x100001a5, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x624720` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000425, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x624724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x624724` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x624724` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x624724` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x624724` | **PTRADD** | `(unique, 0x10000435, 8)` | `(unique, 0x100001c5, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x624724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000435, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x624728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x624728` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x624728` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x624728` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x624728` | **PTRADD** | `(unique, 0x10000445, 8)` | `(unique, 0x100001e5, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x624728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000445, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x62472c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fa, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 97 | `0x62472c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x62472c` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x62472c` | **CAST** | `(unique, 0x100007fa, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 100 | `0x624730` | **COPY** | `(ram, 0xd24624, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x624730` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x624730` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x624734` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (unique, 0x100004f6, 1), (ram, 0xcdc590, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x624734` | **MULTIEQUAL** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (unique, 0x100004f7, 4), (unique, 0x5a100, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x624734` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (unique, 0x100004fb, 1), (ram, 0xd24628, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x62474c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x62474c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 108 | `0x62474c` | **COPY** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4)` | Direct copy/assignment of a value |
| 109 | `0x62474c` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 110 | `0x62474c` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 111 | `0x62474c` | **COPY** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4)` | Direct copy/assignment of a value |
| 112 | `0x62474c` | **COPY** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 113 | `0x62474c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x62475c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x62475c` | **CBRANCH** | `` | `(ram, 0x624774, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x62475c` | **INT_RIGHT** | `(unique, 0x100000c6, 1)` | `(ram, 0xcdc590, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x62475c` | **INT_AND** | `(unique, 0x100000c7, 1)` | `(unique, 0x100000c6, 1), (const, 0x1, 1)` | Bitwise AND |
| 118 | `0x62477c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 119 | `0x624784` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x624784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x624784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x624784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x624784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x624784` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x624784` | **MULTIEQUAL** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (ram, 0xd24624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x624784` | **MULTIEQUAL** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (ram, 0xd24628, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x624784` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x624784` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x624784` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000275, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x624788` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 131 | `0x624794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 132 | `0x624794` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x624794` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x624794` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x624794` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x624794` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x624794` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x624794` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x624798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x624798` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x624798` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x624798` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x10000514, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x624798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000063b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x62479c` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x62479c` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x62479c` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x62479c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000064b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6247a0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 149 | `0x6247a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6247ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x6247b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x6247b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007ab, 8), (unique, 0x100007b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6247b0` | **COPY** | `(unique, 0x100007ab, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 154 | `0x6247b0` | **COPY** | `(unique, 0x100007b3, 8)` | `(unique, 0x10000802, 8)` | Direct copy/assignment of a value |
| 155 | `0x6247b0` | **CAST** | `(unique, 0x10000802, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 156 | `0x6247b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065b, 8)` | Load value from memory address |
| 157 | `0x6247b4` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6247b4` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6247b4` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6247bc` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 161 | `0x6247c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 162 | `0x6247c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6247c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6247c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6247c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6247c0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6247c0` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6247c0` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6247c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x6247c4` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6247c4` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6247c4` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6247c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000663, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6247c8` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6247c8` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6247c8` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x1000054c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6247c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000673, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6247cc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x6247cc` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6247cc` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0x1000012d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6247cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000045d, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6247d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6247d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 184 | `0x6247dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6247dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000079b, 8), (unique, 0x100007a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6247dc` | **COPY** | `(unique, 0x1000079b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 187 | `0x6247dc` | **COPY** | `(unique, 0x100007a3, 8)` | `(unique, 0x1000080a, 8)` | Direct copy/assignment of a value |
| 188 | `0x6247dc` | **CAST** | `(unique, 0x1000080a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 189 | `0x6247e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000683, 8)` | Load value from memory address |
| 190 | `0x6247e0` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6247e0` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6247e0` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x10000564, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6247e8` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 194 | `0x6247ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 195 | `0x6247ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6247ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6247ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6247ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6247ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6247ec` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6247ec` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6247f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x6247f0` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6247f0` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6247f0` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6247f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000068b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6247f4` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6247f4` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6247f4` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x1000057c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6247f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000069b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6247f8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x6247f8` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6247f8` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x1000013d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6247f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000475, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x624800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x624804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x624808` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x624808` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000078b, 8), (unique, 0x10000793, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x624808` | **COPY** | `(unique, 0x1000078b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 220 | `0x624808` | **COPY** | `(unique, 0x10000793, 8)` | `(unique, 0x10000812, 8)` | Direct copy/assignment of a value |
| 221 | `0x624808` | **CAST** | `(unique, 0x10000812, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 222 | `0x62480c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x62480c` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x62480c` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x62480c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000594, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x624814` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 227 | `0x624818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 228 | `0x624818` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x624818` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x624818` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x624818` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x624818` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x624818` | **INDIRECT** | `(ram, 0xd24624, 4)` | `(ram, 0xd24624, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x624818` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x62481c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x62481c` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x62481c` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x62481c` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x62481c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x624820` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x624820` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x624820` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100005b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x624820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x624824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x624828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 246 | `0x62482c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x62482c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000077b, 8), (unique, 0x10000783, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x62482c` | **COPY** | `(unique, 0x1000077b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 249 | `0x62482c` | **COPY** | `(unique, 0x10000783, 8)` | `(unique, 0x1000081a, 8)` | Direct copy/assignment of a value |
| 250 | `0x62482c` | **CAST** | `(unique, 0x1000081a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 251 | `0x624830` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x624830` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x624830` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x624830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x624834` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 256 | `0x624838` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 257 | `0x62483c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 258 | `0x62483c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 259 | `0x624840` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 260 | `0x624844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 261 | `0x624844` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x624844` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x624844` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x624844` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x624844` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x624844` | **INT_ADD** | `(unique, 0x1000082a, 8)` | `(unique, 0x10000822, 8), (register, 0x4098, 8)` | Integer addition |
| 267 | `0x624844` | **CAST** | `(unique, 0x10000822, 8)` | `(unique, 0x1000036d, 8)` | Type cast without changing bit representation |
| 268 | `0x624844` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x1000082a, 8)` | Type cast without changing bit representation |
| 269 | `0x624848` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer addition |
| 270 | `0x62484c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 271 | `0x624850` | **CBRANCH** | `` | `(ram, 0x624784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x624858` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point less-than-or-equal |
| 273 | `0x62485c` | **CBRANCH** | `` | `(ram, 0x624880, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 274 | `0x624864` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point less-than-or-equal |
| 275 | `0x624868` | **CBRANCH** | `` | `(ram, 0x624880, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 276 | `0x624870` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point less-than-or-equal |
| 277 | `0x624874` | **CBRANCH** | `` | `(ram, 0x624880, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 278 | `0x624878` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 279 | `0x62487c` | **BRANCH** | `` | `(ram, 0x6248d0, 1)` | Unconditional jump to target address |
| 280 | `0x624884` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point less-than-or-equal |
| 281 | `0x624888` | **CBRANCH** | `` | `(ram, 0x6248a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 282 | `0x62488c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point less-than-or-equal |
| 283 | `0x624890` | **CBRANCH** | `` | `(ram, 0x6248a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 284 | `0x624898` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point less-than-or-equal |
| 285 | `0x62489c` | **CBRANCH** | `` | `(ram, 0x6248a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 286 | `0x6248a0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 287 | `0x6248a4` | **BRANCH** | `` | `(ram, 0x6248d0, 1)` | Unconditional jump to target address |
| 288 | `0x6248a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point less-than-or-equal |
| 289 | `0x6248ac` | **CBRANCH** | `` | `(ram, 0x6248cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 290 | `0x6248b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point less-than-or-equal |
| 291 | `0x6248b4` | **CBRANCH** | `` | `(ram, 0x6248cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 292 | `0x6248bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point less-than-or-equal |
| 293 | `0x6248c0` | **CBRANCH** | `` | `(ram, 0x6248cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 294 | `0x6248c4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 295 | `0x6248c8` | **BRANCH** | `` | `(ram, 0x6248d0, 1)` | Unconditional jump to target address |
| 296 | `0x6248cc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 297 | `0x6248d0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6248e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd24628, 1), (register, 0x4040, 1)` | Integer inequality comparison (!=) |
| 299 | `0x6248ec` | **CBRANCH** | `` | `(ram, 0x624970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x6248ec` | **COPY** | `(unique, 0x100007eb, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 301 | `0x6248f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd24624, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 302 | `0x6248f0` | **CBRANCH** | `` | `(ram, 0x624970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 303 | `0x6248f0` | **COPY** | `(unique, 0x100007ec, 1)` | `(ram, 0xd24628, 1)` | Direct copy/assignment of a value |
| 304 | `0x6248f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd24624, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 305 | `0x6248f8` | **CBRANCH** | `` | `(ram, 0x624964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x624904` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xd24624, 4), (const, 0xffff, 4)` | Bitwise AND |
| 307 | `0x624904` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 308 | `0x624904` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 309 | `0x624904` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 310 | `0x624904` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 311 | `0x624904` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 312 | `0x624904` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 313 | `0x62490c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000832, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 314 | `0x62490c` | **CAST** | `(unique, 0x10000832, 4)` | `(ram, 0xd24624, 4)` | Type cast without changing bit representation |
| 315 | `0x624914` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 316 | `0x624914` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x624914` | **PTRADD** | `(unique, 0x10000485, 8)` | `(unique, 0x10000175, 8), (register, 0x4060, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x624914` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000485, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x624918` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4070, 4)` | Integer equality comparison (==) |
| 320 | `0x624918` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 321 | `0x62491c` | **CBRANCH** | `` | `(ram, 0x624964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x624928` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000836, 8)` | Load value from memory address |
| 323 | `0x624928` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x624928` | **PTRADD** | `(unique, 0x10000495, 8)` | `(unique, 0x10000215, 8), (register, 0x4060, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x624928` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x10000495, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x624928` | **CAST** | `(unique, 0x10000836, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 327 | `0x624930` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0xfa, 4)` | Unsigned integer less-than (<) |
| 328 | `0x624930` | **CBRANCH** | `` | `(ram, 0x624964, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 329 | `0x624934` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ca, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 330 | `0x624934` | **CBRANCH** | `` | `(ram, 0x624964, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 331 | `0x624934` | **INT_RIGHT** | `(unique, 0x100000c8, 2)` | `(unique, 0x4a700, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 332 | `0x624934` | **INT_AND** | `(unique, 0x100000ca, 2)` | `(unique, 0x100000c8, 2), (const, 0x1, 2)` | Bitwise AND |
| 333 | `0x62493c` | **INT_AND** | `(unique, 0x100000d8, 2)` | `(unique, 0x4a700, 2), (const, 0xc000, 2)` | Bitwise AND |
| 334 | `0x62494c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100000d8, 2), (const, 0x1, 2)` | Bitwise OR |
| 335 | `0x624950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 336 | `0x624950` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x624950` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x624950` | **PTRADD** | `(unique, 0x100004a5, 8)` | `(unique, 0x10000195, 8), (register, 0x4060, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x624950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x624954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 341 | `0x624954` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x624954` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x624954` | **PTRADD** | `(unique, 0x100004b5, 8)` | `(unique, 0x100001b5, 8), (register, 0x4060, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x624954` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004b5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x624958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 346 | `0x624958` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x624958` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x624958` | **PTRADD** | `(unique, 0x100004c5, 8)` | `(unique, 0x100001d5, 8), (register, 0x4060, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x624958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x62495c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 351 | `0x62495c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x62495c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x62495c` | **PTRADD** | `(unique, 0x100004d5, 8)` | `(unique, 0x100001f5, 8), (register, 0x4060, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x62495c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x624960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083e, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 356 | `0x624960` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x624960` | **CAST** | `(unique, 0x1000083e, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 358 | `0x624964` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x624968` | **COPY** | `(ram, 0xd24624, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 360 | `0x62496c` | **COPY** | `(unique, 0x100007ed, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 361 | `0x624970` | **INT_EQUAL** | `(unique, 0x100004f5, 1)` | `(unique, 0x100004f7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 362 | `0x624970` | **CBRANCH** | `` | `(ram, 0x624734, 1), (unique, 0x100004f5, 1)` | Conditional branch based on boolean condition |
| 363 | `0x624970` | **MULTIEQUAL** | `(unique, 0x100004f6, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x624970` | **MULTIEQUAL** | `(unique, 0x100004f7, 4)` | `(ram, 0xd24624, 4), (ram, 0xd24624, 4), (ram, 0xd24624, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x624970` | **MULTIEQUAL** | `(unique, 0x100004fb, 1)` | `(unique, 0x100007eb, 1), (unique, 0x100007ec, 1), (unique, 0x100007ed...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x624980` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 367 | `0x624984` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100004fb, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0x624984` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100004fb, 1)` | Zero-extend integer to a larger bit-width |
| 369 | `0x62498c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x62498c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000125, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x624990` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8)` | Load value from memory address |
| 372 | `0x624990` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 373 | `0x624990` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(const, 0x0, 8), (const, 0x989860, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x624990` | **PTRADD** | `(unique, 0x100004e5, 8)` | `(unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x624990` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100004e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x624990` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x62499c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x62499c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000015d, 8), (const, 0xf0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x62499c` | **COPY** | `(unique, 0x100007bb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 380 | `0x62499c` | **COPY** | `(unique, 0x100007d3, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 381 | `0x6249a0` | **INT_ADD** | `(unique, 0x1000084e, 8)` | `(unique, 0x10000846, 8), (const, 0x59, 8)` | Integer addition |
| 382 | `0x6249a0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 383 | `0x6249a0` | **MULTIEQUAL** | `(unique, 0x100007cb, 8)` | `(unique, 0x100007bb, 8), (unique, 0x100007c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x6249a0` | **MULTIEQUAL** | `(unique, 0x100007e3, 8)` | `(unique, 0x100007d3, 8), (unique, 0x100007db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x6249a0` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x100007cb, 8)` | Direct copy/assignment of a value |
| 386 | `0x6249a0` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x100007e3, 8)` | Direct copy/assignment of a value |
| 387 | `0x6249a0` | **CAST** | `(unique, 0x10000846, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 388 | `0x6249a0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000084e, 8)` | Type cast without changing bit representation |
| 389 | `0x6249a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 390 | `0x6249b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x6249b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xf9, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 392 | `0x6249b4` | **CBRANCH** | `` | `(ram, 0x6249bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 393 | `0x6249b8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ce, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 394 | `0x6249b8` | **CBRANCH** | `` | `(ram, 0x6249a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 395 | `0x6249b8` | **INT_RIGHT** | `(unique, 0x100000cc, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 396 | `0x6249b8` | **INT_AND** | `(unique, 0x100000ce, 2)` | `(unique, 0x100000cc, 2), (const, 0x1, 2)` | Bitwise AND |
| 397 | `0x6249b8` | **COPY** | `(unique, 0x100007c3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 398 | `0x6249b8` | **COPY** | `(unique, 0x100007db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 399 | `0x6249c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 8), (const, 0xfa, 8)` | Unsigned integer less-than (<) |
| 400 | `0x6249c0` | **CBRANCH** | `` | `(ram, 0x624a1c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 401 | `0x6249c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071b, 8), (const, 0x8, 2)` | Store value to memory address |
| 402 | `0x6249c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(unique, 0x100004f6, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6249c8` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(unique, 0x100004fb, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6249c8` | **PTRADD** | `(unique, 0x1000071b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x6249c8` | **PTRADD** | `(unique, 0x10000723, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x6249c8` | **PTRADD** | `(unique, 0x1000072b, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x6249c8` | **PTRADD** | `(unique, 0x10000733, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x6249c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000723, 8), (const, 0x0, 2)` | Store value to memory address |
| 409 | `0x6249c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072b, 8), (const, 0x0, 2)` | Store value to memory address |
| 410 | `0x6249c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000733, 8), (const, 0x0, 2)` | Store value to memory address |
| 411 | `0x6249cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 412 | `0x6249cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x6249d0` | **INT_AND** | `(unique, 0x100000e0, 2)` | `(unique, 0x4d600, 2), (const, 0xc000, 2)` | Bitwise AND |
| 414 | `0x6249d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000856, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 415 | `0x6249d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085e, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 416 | `0x6249d4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6249d4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6249d4` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6249d4` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6249d4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x6249d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x6249d4` | **CAST** | `(unique, 0x10000856, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 423 | `0x6249d4` | **CAST** | `(unique, 0x1000085e, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 424 | `0x6249dc` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x100000e0, 2), (const, 0x2203, 2)` | Bitwise OR |
| 425 | `0x6249e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000866, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 426 | `0x6249e8` | **CAST** | `(unique, 0x10000866, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 427 | `0x6249ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 428 | `0x6249ec` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 429 | `0x6249f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 430 | `0x6249f4` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 431 | `0x6249f4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6249f4` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6249f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x26, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x6249f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 435 | `0x6249f8` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 436 | `0x6249f8` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4048, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x6249fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073b, 8), (const, 0x0, 2)` | Store value to memory address |
| 438 | `0x6249fc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6249fc` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6249fc` | **PTRADD** | `(unique, 0x1000073b, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x6249fc` | **PTRADD** | `(unique, 0x10000743, 8)` | `(register, 0x4040, 8), (const, 0x21, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x6249fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000743, 8), (const, 0x0, 2)` | Store value to memory address |
| 443 | `0x624a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000868, 8), (const, 0x0, 1)` | Store value to memory address |
| 444 | `0x624a00` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x624a00` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x624a00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x624a00` | **CAST** | `(unique, 0x10000868, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 448 | `0x624a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074b, 8), (const, 0x0, 2)` | Store value to memory address |
| 449 | `0x624a04` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x624a04` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x624a04` | **PTRADD** | `(unique, 0x1000074b, 8)` | `(register, 0x4040, 8), (const, 0x28, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x624a04` | **PTRADD** | `(unique, 0x10000753, 8)` | `(register, 0x4040, 8), (const, 0x29, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x624a04` | **PTRADD** | `(unique, 0x1000075b, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x624a04` | **PTRADD** | `(unique, 0x10000763, 8)` | `(register, 0x4040, 8), (const, 0x2b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x624a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000753, 8), (const, 0x0, 2)` | Store value to memory address |
| 456 | `0x624a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075b, 8), (const, 0x0, 2)` | Store value to memory address |
| 457 | `0x624a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000763, 8), (const, 0x0, 2)` | Store value to memory address |
| 458 | `0x624a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076b, 8), (const, 0x0, 2)` | Store value to memory address |
| 459 | `0x624a08` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x624a08` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x624a08` | **PTRADD** | `(unique, 0x1000076b, 8)` | `(register, 0x4040, 8), (const, 0x24, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x624a08` | **PTRADD** | `(unique, 0x10000773, 8)` | `(register, 0x4040, 8), (const, 0x25, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x624a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000773, 8), (const, 0x3f80, 2)` | Store value to memory address |
| 464 | `0x624a0c` | **INT_ADD** | `(unique, 0x10000878, 8)` | `(unique, 0x10000870, 8), (const, 0x59, 8)` | Integer addition |
| 465 | `0x624a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 466 | `0x624a0c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x624a0c` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x624a0c` | **CAST** | `(unique, 0x10000870, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 469 | `0x624a0c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000878, 8)` | Type cast without changing bit representation |
| 470 | `0x624a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 471 | `0x624a10` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x624a10` | **INDIRECT** | `(ram, 0xd24628, 1)` | `(ram, 0xd24628, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x624a10` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x624a14` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x10000118, 4), (const, 0x10, 4)` | Left bit shift |
| 475 | `0x624a14` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x78c00, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 476 | `0x624a14` | **INT_ZEXT** | `(unique, 0x10000118, 4)` | `(unique, 0x3c500, 2)` | Zero-extend integer to a larger bit-width |
| 477 | `0x624a18` | **BRANCH** | `` | `(ram, 0x624a20, 1)` | Unconditional jump to target address |
| 478 | `0x624a1c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar8 | (register, 0x4040, 8) | ? | — | 427 | 2724 | 2297 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 479 | 2731 | 2252 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 531 | 2738 | 2207 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 583 | 2745 | 2162 |
| pIVar9 | (register, 0x4040, 8) | ? | — | 2830 | 2952 | 122 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 38 | 39 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 45 | 2709 | 2664 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 65 | 2710 | 2645 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 425 | 2722 | 2297 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 477 | 2728 | 2251 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 529 | 2735 | 2206 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 581 | 2743 | 2162 |
| bVar7 | (register, 0x4040, 1) | ? | — | 743 | 2933 | 2190 |
| bVar7 | (register, 0x4040, 1) | ? | — | 2670 | 2674 | 4 |
| bVar7 | (register, 0x4040, 1) | ? | — | 2670 | 2673 | 3 |
| bVar7 | (register, 0x4040, 1) | ? | — | 2670 | 2672 | 2 |
| bVar7 | (register, 0x4040, 1) | ? | — | 2670 | 2671 | 1 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 641 | 1758 | 1117 |
| lVar12 | (register, 0x4098, 8) | ? | — | 641 | 2820 | 2179 |
| lVar12 | (register, 0x4098, 8) | ? | — | 405 | 1758 | 1353 |
| fVar13 | (register, 0x5000, 4) | ? | — | 464 | 471 | 7 |
| uVar10 | (unique, 0x3c500, 2) | ? | — | 390 | 2556 | 2166 |
| uVar10 | (unique, 0x3c500, 2) | ? | — | 2553 | 2554 | 1 |
| uVar10 | (register, 0x4048, 2) | ? | — | 2554 | 2555 | 1 |
| uVar11 | (register, 0x4058, 8) | ? | — | 289 | 2930 | 2641 |
| fVar16 | (unique, 0x47c00, 4) | ? | — | 271 | 342 | 71 |
| fVar16 | (register, 0x5100, 4) | ? | — | 416 | 471 | 55 |
| fVar17 | (unique, 0x48000, 4) | ? | — | 274 | 344 | 70 |
| fVar17 | (register, 0x5120, 4) | ? | — | 436 | 523 | 87 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2336 | 2336 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2336 | 2337 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2337 | 2338 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2338 | 2344 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2339 | 2344 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2339 | 2340 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2340 | 2341 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2341 | 2342 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2342 | 2343 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2244 | 2344 | 100 |
| fVar14 | (register, 0x5000, 4) | ? | — | 516 | 523 | 7 |
| fVar15 | (register, 0x5000, 4) | ? | — | 568 | 575 | 7 |
| fVar18 | (register, 0x5140, 4) | ? | — | 488 | 575 | 87 |
| fVar19 | (register, 0x5160, 4) | ? | — | 540 | 618 | 78 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 103 | 2888 | 2785 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 768 | 2894 | 2126 |
| pIVar4 | (unique, 0x23700, 8) | ? | — | 2830 | 2926 | 96 |
| pIVar4 | (unique, 0x100007bb, 8) | ? | — | 1555 | 2925 | 1370 |
| pIVar4 | (unique, 0x100007c3, 8) | ? | — | 1555 | 2926 | 1371 |
| pIVar4 | (unique, 0x100007cb, 8) | ? | — | 1555 | 2927 | 1372 |
| uVar5 | (unique, 0x100007d3, 8) | ? | — | 1631 | 2928 | 1297 |
| uVar5 | (unique, 0x100007db, 8) | ? | — | 1631 | 2929 | 1298 |
| uVar5 | (unique, 0x100007e3, 8) | ? | — | 1631 | 2930 | 1299 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1200 | 2725 | 1525 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1199 | 2732 | 1533 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1198 | 2739 | 1541 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1194 | 2746 | 1552 |
| pCVar2 | (unique, 0x1000077b, 8) | ? | — | 1194 | 2917 | 1723 |
| pCVar2 | (unique, 0x10000783, 8) | ? | — | 1194 | 2918 | 1724 |
| pCVar2 | (unique, 0x1000078b, 8) | ? | — | 1198 | 2919 | 1721 |
| pCVar2 | (unique, 0x10000793, 8) | ? | — | 1198 | 2920 | 1722 |
| pCVar2 | (unique, 0x1000079b, 8) | ? | — | 1199 | 2921 | 1722 |
| pCVar2 | (unique, 0x100007a3, 8) | ? | — | 1199 | 2922 | 1723 |
| pCVar2 | (unique, 0x100007ab, 8) | ? | — | 1200 | 2923 | 1723 |
| pCVar2 | (unique, 0x100007b3, 8) | ? | — | 1200 | 2924 | 1724 |
| uVar3 | (unique, 0x4a700, 2) | ? | — | 134 | 2316 | 2182 |
| uVar3 | (unique, 0x4a700, 2) | ? | — | 799 | 2320 | 1521 |
| uVar3 | (unique, 0x4d600, 2) | ? | — | 283 | 2322 | 2039 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar7 | (register, 0x4040, 1) | 0x6248d0 | INT_NOTEQUAL@0x6248e4, COPY@0x62496c |
| lVar12 | (register, 0x4098, 8) | 0x624784 | PTRADD@0x624784, PTRADD@0x6247cc, PTRADD@0x6247f8, INT_ADD@0x624844, INT_ADD@0x624848 |
| uVar10 | (unique, 0x3c500, 2) | 0x6249f8 | STORE@0x624a10, INT_ZEXT@0x624a14 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x624784 | INDIRECT@0x624794 |
| pIVar4 | (unique, 0x100007cb, 8) | 0x6249a0 | COPY@0x6249a0 |
| uVar5 | (unique, 0x100007e3, 8) | 0x6249a0 | COPY@0x6249a0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6247b0 | PTRSUB@0x6247b4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6247dc | PTRSUB@0x6247e0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x624808 | PTRSUB@0x62480c |
| pCVar2 | (unique, 0x3b500, 8) | 0x62482c | PTRSUB@0x624830 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 190

## Decompiler AST

Nodes: 1012 | Edges: 1011

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x624654 | — |
| block_1 | BlockNode | B1 | 0x624680 | — |
| block_2 | BlockNode | B2 | 0x624698 | — |
| block_3 | BlockNode | B3 | 0x6246b0 | — |
| block_4 | BlockNode | B4 | 0x6246c4 | — |
| block_5 | BlockNode | B5 | 0x624734 | — |
| block_6 | BlockNode | B6 | 0x6246c8 | — |
| block_7 | BlockNode | B7 | 0x6246ec | — |
| block_8 | BlockNode | B8 | 0x624700 | — |
| block_9 | BlockNode | B9 | 0x624704 | — |
| block_10 | BlockNode | B10 | 0x624730 | — |
| block_11 | BlockNode | B11 | 0x624750 | — |
| block_12 | BlockNode | B12 | 0x624774 | — |
| block_13 | BlockNode | B13 | 0x624784 | — |
| block_14 | BlockNode | B14 | 0x6247b0 | — |
| block_15 | BlockNode | B15 | 0x6247b0 | — |
| block_16 | BlockNode | B16 | 0x6247dc | — |
| block_17 | BlockNode | B17 | 0x6247dc | — |
| block_18 | BlockNode | B18 | 0x624808 | — |
| block_19 | BlockNode | B19 | 0x624808 | — |
| block_20 | BlockNode | B20 | 0x62482c | — |
| block_21 | BlockNode | B21 | 0x62482c | — |
| block_22 | BlockNode | B22 | 0x624854 | — |
| block_23 | BlockNode | B23 | 0x624860 | — |
| block_24 | BlockNode | B24 | 0x62486c | — |
| block_25 | BlockNode | B25 | 0x624880 | — |
| block_26 | BlockNode | B26 | 0x62488c | — |
| block_27 | BlockNode | B27 | 0x624894 | — |
| block_28 | BlockNode | B28 | 0x6248a8 | — |
| block_29 | BlockNode | B29 | 0x6248b0 | — |
| block_30 | BlockNode | B30 | 0x6248b8 | — |
| block_31 | BlockNode | B31 | 0x6248cc | — |
| block_32 | BlockNode | B32 | 0x6248c4 | — |
| block_33 | BlockNode | B33 | 0x6248a0 | — |
| block_34 | BlockNode | B34 | 0x624878 | — |
| block_35 | BlockNode | B35 | 0x6248d0 | — |
| block_36 | BlockNode | B36 | 0x6248f0 | — |
| block_37 | BlockNode | B37 | 0x6248f4 | — |
| block_38 | BlockNode | B38 | 0x6248fc | — |
| block_39 | BlockNode | B39 | 0x624920 | — |
| block_40 | BlockNode | B40 | 0x624934 | — |
| block_41 | BlockNode | B41 | 0x624938 | — |
| block_42 | BlockNode | B42 | 0x624964 | — |
| block_43 | BlockNode | B43 | 0x624970 | — |
| block_44 | BlockNode | B44 | 0x624974 | — |
| block_45 | BlockNode | B45 | 0x6249a0 | — |
| block_46 | BlockNode | B46 | 0x6249b8 | — |
| block_47 | BlockNode | B47 | 0x6249bc | — |
| block_48 | BlockNode | B48 | 0x624a1c | — |
| block_49 | BlockNode | B49 | 0x6249c4 | — |
| block_50 | BlockNode | B50 | 0x6249f8 | — |
| block_51 | BlockNode | B51 | 0x6249f8 | — |
| block_52 | BlockNode | B52 | 0x624734 | — |
| stmt_0 | StmtNode | call | 0x624678 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x624678 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x624678 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x624678 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x624678 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x624678 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x624678 | 6 |
| expr_13 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x624678 | 7 |
| expr_15 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62467c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x62467c | 9 |
| expr_19 | ExprNode | None (ram, 0x6246b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x624688 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_22 | StmtNode | assignment | 0x624688 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x624688 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x624688 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x624688 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x624688 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x624688 | 16 |
| expr_33 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x624688 | 17 |
| expr_35 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | load | 0x62468c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62468c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x624690 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x624694 | 21 |
| expr_43 | ExprNode | None (ram, 0x6246b0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6246a0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_46 | StmtNode | assignment | 0x6246a0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6246a0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6246a0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6246a0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6246a0 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6246a0 | 28 |
| expr_57 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6246a0 | 29 |
| expr_59 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | load | 0x6246a4 | 30 |
| expr_61 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6246a4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6246a4 | 32 |
| expr_65 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6246a4 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004fc, 8), (const, 0x32, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6246a8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x21b, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x6246ac | 35 |
| expr_71 | ExprNode | None (ram, 0x624750, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6246b0 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6246b0 | 37 |
| expr_75 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (ram, 0xd24624, 4), (ram, 0xd24624, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6246b0 | 38 |
| expr_77 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6246bc | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (ram, 0xd24624, 4), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6246c0 | 40 |
| expr_81 | ExprNode | None (ram, 0x624730, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6246c4 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0xd24624, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6246c4 | 42 |
| expr_85 | ExprNode | None (ram, 0x624734, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6246d0 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 4) (ram, 0xd24624, 4), (const, 0xffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6246d0 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6246d0 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6246d0 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6246d0 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6246d0 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6246d0 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6246d8 | 50 |
| expr_101 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100007ee, 4), (const, 0x10, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6246d8 | 51 |
| expr_103 | ExprNode | (unique, 0x100007ee, 4) (ram, 0xd24624, 4) | — | — |
| stmt_104 | StmtNode | load | 0x6246e0 | 52 |
| expr_105 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6246e0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000165, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6246e0 | 54 |
| expr_109 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x10000165, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x6246e0 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003f5, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6246e4 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6246e4 | 57 |
| expr_115 | ExprNode | (register, 0x4060, 4) (unique, 0x4a500, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x6246e8 | 58 |
| expr_117 | ExprNode | None (ram, 0x624730, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6246f4 | 59 |
| expr_119 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x100007f2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6246f4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000205, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6246f4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000405, 8) (unique, 0x10000205, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x6246f4 | 62 |
| expr_125 | ExprNode | (register, 0x4058, 8) (unique, 0x10000405, 8), (const, 0x29, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6246f4 | 63 |
| expr_127 | ExprNode | (unique, 0x100007f2, 8) (register, 0x4058, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6246fc | 64 |
| expr_129 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0xfa, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x6246fc | 65 |
| expr_131 | ExprNode | None (ram, 0x624730, 1), (unique, 0x1d00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x624700 | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c4, 2), (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x624700 | 67 |
| expr_135 | ExprNode | None (ram, 0x624730, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x624700 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c2, 2) (unique, 0x4a700, 2), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x624700 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c4, 2) (unique, 0x100000c2, 2), (const, 0x1, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x624708 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d0, 2) (unique, 0x4a700, 2), (const, 0xc000, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x624718 | 71 |
| expr_143 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000d0, 2), (const, 0x1, 2) | — | — |
| stmt_144 | StmtNode | store | 0x62471c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x62471c | 73 |
| expr_147 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xa8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x62471c | 74 |
| expr_149 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0xa8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x62471c | 75 |
| expr_151 | ExprNode | (unique, 0x10000185, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x62471c | 76 |
| expr_153 | ExprNode | (unique, 0x10000415, 8) (unique, 0x10000185, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x62471c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000415, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | store | 0x624720 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x624720 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xab, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x624720 | 80 |
| expr_161 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0xab, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x624720 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a5, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x624720 | 82 |
| expr_165 | ExprNode | (unique, 0x10000425, 8) (unique, 0x100001a5, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x624720 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000425, 8), (const, 0x1c, 8) | — | — |
| stmt_168 | StmtNode | store | 0x624724 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x624724 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xae, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x624724 | 86 |
| expr_173 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0xae, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x624724 | 87 |
| expr_175 | ExprNode | (unique, 0x100001c5, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x624724 | 88 |
| expr_177 | ExprNode | (unique, 0x10000435, 8) (unique, 0x100001c5, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_178 | StmtNode | assignment | 0x624724 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000435, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | store | 0x624728 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x624728 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xb2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x624728 | 92 |
| expr_185 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0xb2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x624728 | 93 |
| expr_187 | ExprNode | (unique, 0x100001e5, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x624728 | 94 |
| expr_189 | ExprNode | (unique, 0x10000445, 8) (unique, 0x100001e5, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x624728 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000445, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | store | 0x62472c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007fa, 8), (unique, 0x74a00, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x62472c | 97 |
| expr_195 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xb5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x62472c | 98 |
| expr_197 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0xb5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x62472c | 99 |
| expr_199 | ExprNode | (unique, 0x100007fa, 8) (register, 0x4058, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x624730 | 100 |
| expr_201 | ExprNode | (ram, 0xd24624, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x624730 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)... | — | — |
| stmt_204 | StmtNode | assignment | 0x624730 | 102 |
| expr_205 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)... | — | — |
| stmt_206 | StmtNode | assignment | 0x624734 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (unique, 0x100004f6, 1), (ram, 0xcdc59... | — | — |
| stmt_208 | StmtNode | assignment | 0x624734 | 104 |
| expr_209 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (unique, 0x100004f7, 4), (unique, 0x5a... | — | — |
| stmt_210 | StmtNode | assignment | 0x624734 | 105 |
| expr_211 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (unique, 0x100004fb, 1), (ram, 0xd2462... | — | — |
| stmt_212 | StmtNode | return | 0x62474c | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x62474c | 107 |
| expr_215 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x62474c | 108 |
| expr_217 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x62474c | 109 |
| expr_219 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x62474c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x62474c | 111 |
| expr_223 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x62474c | 112 |
| expr_225 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1) | — | — |
| stmt_226 | StmtNode | return | 0x62474c | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x62475c | 114 |
| expr_229 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c7, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x62475c | 115 |
| expr_231 | ExprNode | None (ram, 0x624774, 1), (unique, 0x30c00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x62475c | 116 |
| expr_233 | ExprNode | (unique, 0x100000c6, 1) (ram, 0xcdc590, 1), (const, 0x2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x62475c | 117 |
| expr_235 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x100000c6, 1), (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x62477c | 118 |
| expr_237 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x624784 | 119 |
| expr_239 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x624784 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x624784 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x624784 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x624784 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x624784 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x624784 | 125 |
| expr_251 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (ram, 0xd24624, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x624784 | 126 |
| expr_253 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (ram, 0xd24628, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x624784 | 127 |
| expr_255 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0x989860, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x624784 | 128 |
| expr_257 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x624784 | 129 |
| expr_259 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000275, 8), (register, 0x4098, 8), (const, ... | — | — |
| stmt_260 | StmtNode | load | 0x624788 | 130 |
| expr_261 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_262 | StmtNode | call | 0x624794 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_264 | StmtNode | assignment | 0x624794 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1a9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x624794 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1a9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x624794 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x624794 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1a9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x624794 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x1a9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x624794 | 137 |
| expr_275 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0x1a9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x624794 | 138 |
| expr_277 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0x1a9, 4) | — | — |
| stmt_278 | StmtNode | load | 0x624798 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x624798 | 140 |
| expr_281 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x624798 | 141 |
| expr_283 | ExprNode | (unique, 0x10000514, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x624798 | 142 |
| expr_285 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x10000514, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x624798 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000063b, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x62479c | 144 |
| expr_289 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x62479c | 145 |
| expr_291 | ExprNode | (unique, 0x10000524, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x62479c | 146 |
| expr_293 | ExprNode | (unique, 0x1000064b, 8) (unique, 0x10000524, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x62479c | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000064b, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | load | 0x6247a0 | 148 |
| expr_297 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6247a8 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6247ac | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x6247b0 | 151 |
| expr_303 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6247b0 | 152 |
| expr_305 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007ab, 8), (unique, 0x100007b3, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6247b0 | 153 |
| expr_307 | ExprNode | (unique, 0x100007ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6247b0 | 154 |
| expr_309 | ExprNode | (unique, 0x100007b3, 8) (unique, 0x10000802, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6247b0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000802, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6247b4 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000065b, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6247b4 | 157 |
| expr_315 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6247b4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000534, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6247b4 | 159 |
| expr_319 | ExprNode | (unique, 0x1000065b, 8) (unique, 0x10000534, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6247bc | 160 |
| expr_321 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | call | 0x6247c0 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_324 | StmtNode | assignment | 0x6247c0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1dd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6247c0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1dd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6247c0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1dd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6247c0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1dd, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6247c0 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x1dd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6247c0 | 167 |
| expr_335 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0x1dd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6247c0 | 168 |
| expr_337 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0x1dd, 4) | — | — |
| stmt_338 | StmtNode | load | 0x6247c4 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6247c4 | 170 |
| expr_341 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6247c4 | 171 |
| expr_343 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x100002b5, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6247c4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000663, 8) (unique, 0x1000053c, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6247c4 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000663, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6247c8 | 174 |
| expr_349 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6247c8 | 175 |
| expr_351 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6247c8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000673, 8) (unique, 0x1000054c, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6247c8 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000673, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | load | 0x6247cc | 178 |
| expr_357 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6247cc | 179 |
| expr_359 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0x989860, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6247cc | 180 |
| expr_361 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x1000012d, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6247cc | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000045d, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_364 | StmtNode | assignment | 0x6247d4 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6247d8 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x6247dc | 184 |
| expr_369 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6247dc | 185 |
| expr_371 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000079b, 8), (unique, 0x100007a3, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6247dc | 186 |
| expr_373 | ExprNode | (unique, 0x1000079b, 8) (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6247dc | 187 |
| expr_375 | ExprNode | (unique, 0x100007a3, 8) (unique, 0x1000080a, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6247dc | 188 |
| expr_377 | ExprNode | (unique, 0x1000080a, 8) (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | load | 0x6247e0 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000683, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6247e0 | 190 |
| expr_381 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6247e0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000564, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6247e0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000683, 8) (unique, 0x10000564, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6247e8 | 193 |
| expr_387 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | call | 0x6247ec | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_390 | StmtNode | assignment | 0x6247ec | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x211, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6247ec | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x211, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6247ec | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x211, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6247ec | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x211, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6247ec | 199 |
| expr_399 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x211, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6247ec | 200 |
| expr_401 | ExprNode | (ram, 0xd24624, 4) (ram, 0xd24624, 4), (const, 0x211, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6247ec | 201 |
| expr_403 | ExprNode | (ram, 0xd24628, 1) (ram, 0xd24628, 1), (const, 0x211, 4) | — | — |
| stmt_404 | StmtNode | load | 0x6247f0 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6247f0 | 203 |
| expr_407 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6247f0 | 204 |
| expr_409 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6247f0 | 205 |
| expr_411 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x1000056c, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6247f0 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000068b, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6247f4 | 207 |
| expr_415 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6247f4 | 208 |
| expr_417 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6247f4 | 209 |
| expr_419 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x1000057c, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6247f4 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000069b, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | load | 0x6247f8 | 211 |
| expr_423 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6247f8 | 212 |
| expr_425 | ExprNode | (unique, 0x1000013d, 8) (const, 0x0, 8), (const, 0x989860, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6247f8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000475, 8) (unique, 0x1000013d, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6247f8 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000475, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_430 | StmtNode | assignment | 0x624800 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x624804 | 216 |
| expr_433 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x624808 | 217 |
| expr_435 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x624808 | 218 |
| expr_437 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000078b, 8), (unique, 0x10000793, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x624808 | 219 |
| expr_439 | ExprNode | (unique, 0x1000078b, 8) (unique, 0x23700, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x624808 | 220 |
| expr_441 | ExprNode | (unique, 0x10000793, 8) (unique, 0x10000812, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x624808 | 221 |
| expr_443 | ExprNode | (unique, 0x10000812, 8) (unique, 0x23700, 8) | — | — |
| stmt_444 | StmtNode | load | 0x62480c | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x624678 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x624678 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x26, 4) | inferred |
| 2 | 0x624678 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x26, 4) | inferred |
| 3 | 0x624678 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x26, 4) | inferred |
| 4 | 0x624678 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x26, 4) | inferred |
| 5 | 0x624678 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x26, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x26, 4) | inferred |
| 6 | 0x624678 | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x26, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x26, 4) | inferred |
| 7 | 0x624678 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x26, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x26, 4) | inferred |
| 8 | 0x62467c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x62467c | if ((unique, 0x31600, 1)) goto (ram, 0x6246b0, 1) |  | (ram, 0x6246b0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x624688 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 11 | 0x624688 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4) | inferred |
| 12 | 0x624688 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4) | inferred |
| 13 | 0x624688 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4) | inferred |
| 14 | 0x624688 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x624688 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x2d, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x2d, 4) | inferred |
| 16 | 0x624688 | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x2d, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x624688 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x2d, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x2d, 4) | inferred |
| 18 | 0x62468c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x62468c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 20 | 0x624690 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 21 | 0x624694 | if ((register, 0x108, 1)) goto (ram, 0x6246b0, 1) |  | (ram, 0x6246b0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6246a0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 23 | 0x6246a0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x41, 4) | inferred |
| 24 | 0x6246a0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x41, 4) | inferred |
| 25 | 0x6246a0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x41, 4) | inferred |
| 26 | 0x6246a0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x41, 4) | inferred |
| 27 | 0x6246a0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x41, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x41, 4) | inferred |
| 28 | 0x6246a0 | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x41, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x41, 4) | inferred |
| 29 | 0x6246a0 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x41, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x41, 4) | inferred |
| 30 | 0x6246a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x6246a4 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6246a4 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6246a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004fc, 8), (const, 0x32, 8) | inferred |
| 34 | 0x6246a8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 35 | 0x6246ac | if ((register, 0x108, 1)) goto (ram, 0x624750, 1) |  | (ram, 0x624750, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6246b0 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 37 | 0x6246b0 | (ram, 0xd24624, 4) = phi((ram, 0xd24624, 4), (ram, 0xd24624, 4), (ram, 0xd24624, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (ram, 0xd24624, 4), (ram, 0xd24624, 4) | inferred |
| 38 | 0x6246b0 | (ram, 0xd24628, 1) = phi((ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1) | inferred |
| 39 | 0x6246bc | (register, 0x108, 1) = int_notequal((ram, 0xd24624, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xd24624, 4), (const, 0xffffffff, 4) | inferred |
| 40 | 0x6246c0 | if ((register, 0x108, 1)) goto (ram, 0x624730, 1) |  | (ram, 0x624730, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6246c4 | (unique, 0x31500, 1) = int_equal((ram, 0xd24624, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd24624, 4), (const, 0x0, 4) | inferred |
| 42 | 0x6246c4 | if ((unique, 0x31500, 1)) goto (ram, 0x624734, 1) |  | (ram, 0x624734, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x6246d0 | (unique, 0x24300, 4) = int_and((ram, 0xd24624, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (ram, 0xd24624, 4), (const, 0xffff, 4) | inferred |
| 44 | 0x6246d0 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 45 | 0x6246d0 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 46 | 0x6246d0 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 47 | 0x6246d0 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 48 | 0x6246d0 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 49 | 0x6246d0 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 50 | 0x6246d8 | (unique, 0x50c00, 4) = int_right((unique, 0x100007ee, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x100007ee, 4), (const, 0x10, 4) | inferred |
| 51 | 0x6246d8 | (unique, 0x100007ee, 4) = cast((ram, 0xd24624, 4)) | (unique, 0x100007ee, 4) | (ram, 0xd24624, 4) | inferred |
| 52 | 0x6246e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x6246e0 | (unique, 0x10000165, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000165, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 54 | 0x6246e0 | (unique, 0x100003f5, 8) = ptradd((unique, 0x10000165, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x100003f5, 8) | (unique, 0x10000165, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 55 | 0x6246e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003f5, 8), (const, 0x14, 8) | inferred |
| 56 | 0x6246e4 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4060, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4060, 4) | inferred |
| 57 | 0x6246e4 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 58 | 0x6246e8 | if ((register, 0x108, 1)) goto (ram, 0x624730, 1) |  | (ram, 0x624730, 1), (register, 0x108, 1) | inferred |
| 59 | 0x6246f4 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x100007f2, 8) | exact |
| 60 | 0x6246f4 | (unique, 0x10000205, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000205, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 61 | 0x6246f4 | (unique, 0x10000405, 8) = ptradd((unique, 0x10000205, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000405, 8) | (unique, 0x10000205, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 62 | 0x6246f4 | (register, 0x4058, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x29, 8)) | (register, 0x4058, 8) | (unique, 0x10000405, 8), (const, 0x29, 8) | inferred |
| 63 | 0x6246f4 | (unique, 0x100007f2, 8) = cast((register, 0x4058, 8)) | (unique, 0x100007f2, 8) | (register, 0x4058, 8) | inferred |
| 64 | 0x6246fc | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0xfa, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0xfa, 4) | inferred |
| 65 | 0x6246fc | if ((unique, 0x1d00, 1)) goto (ram, 0x624730, 1) |  | (ram, 0x624730, 1), (unique, 0x1d00, 1) | inferred |
| 66 | 0x624700 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000c4, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000c4, 2), (const, 0x0, 2) | inferred |
| 67 | 0x624700 | if ((unique, 0x30c00, 1)) goto (ram, 0x624730, 1) |  | (ram, 0x624730, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x624700 | (unique, 0x100000c2, 2) = int_right((unique, 0x4a700, 2), (const, 0x1, 4)) | (unique, 0x100000c2, 2) | (unique, 0x4a700, 2), (const, 0x1, 4) | inferred |
| 69 | 0x624700 | (unique, 0x100000c4, 2) = int_and((unique, 0x100000c2, 2), (const, 0x1, 2)) | (unique, 0x100000c4, 2) | (unique, 0x100000c2, 2), (const, 0x1, 2) | inferred |
| 70 | 0x624708 | (unique, 0x100000d0, 2) = int_and((unique, 0x4a700, 2), (const, 0xc000, 2)) | (unique, 0x100000d0, 2) | (unique, 0x4a700, 2), (const, 0xc000, 2) | inferred |
| 71 | 0x624718 | (unique, 0x74a00, 2) = int_or((unique, 0x100000d0, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000d0, 2), (const, 0x1, 2) | inferred |
| 72 | 0x62471c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 73 | 0x62471c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xa8, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xa8, 4) | inferred |
| 74 | 0x62471c | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0xa8, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0xa8, 4) | inferred |
| 75 | 0x62471c | (unique, 0x10000185, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000185, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 76 | 0x62471c | (unique, 0x10000415, 8) = ptradd((unique, 0x10000185, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000415, 8) | (unique, 0x10000185, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 77 | 0x62471c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000415, 8), (const, 0x18, 8) | inferred |
| 78 | 0x624720 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 79 | 0x624720 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xab, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xab, 4) | inferred |
| 80 | 0x624720 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0xab, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0xab, 4) | inferred |
| 81 | 0x624720 | (unique, 0x100001a5, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100001a5, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 82 | 0x624720 | (unique, 0x10000425, 8) = ptradd((unique, 0x100001a5, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000425, 8) | (unique, 0x100001a5, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 83 | 0x624720 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000425, 8), (const, 0x1c, 8) | inferred |
| 84 | 0x624724 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 85 | 0x624724 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xae, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xae, 4) | inferred |
| 86 | 0x624724 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0xae, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0xae, 4) | inferred |
| 87 | 0x624724 | (unique, 0x100001c5, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100001c5, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 88 | 0x624724 | (unique, 0x10000435, 8) = ptradd((unique, 0x100001c5, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000435, 8) | (unique, 0x100001c5, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 89 | 0x624724 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000435, 8), (const, 0x20, 8) | inferred |
| 90 | 0x624728 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 91 | 0x624728 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xb2, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xb2, 4) | inferred |
| 92 | 0x624728 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0xb2, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0xb2, 4) | inferred |
| 93 | 0x624728 | (unique, 0x100001e5, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100001e5, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 94 | 0x624728 | (unique, 0x10000445, 8) = ptradd((unique, 0x100001e5, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x10000445, 8) | (unique, 0x100001e5, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 95 | 0x624728 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000445, 8), (const, 0x28, 8) | inferred |
| 96 | 0x62472c | *((unique, 0x100007fa, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100007fa, 8), (unique, 0x74a00, 2) | exact |
| 97 | 0x62472c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xb5, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xb5, 4) | inferred |
| 98 | 0x62472c | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0xb5, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0xb5, 4) | inferred |
| 99 | 0x62472c | (unique, 0x100007fa, 8) = cast((register, 0x4058, 8)) | (unique, 0x100007fa, 8) | (register, 0x4058, 8) | inferred |
| 100 | 0x624730 | (ram, 0xd24624, 4) = copy((const, 0x0, 4)) | (ram, 0xd24624, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x624730 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 102 | 0x624730 | (ram, 0xd24628, 1) = phi((ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0xd24628, 1), (ram, 0... | inferred |
| 103 | 0x624734 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (unique, 0x100004f6, 1), (ram, 0xcdc590, 1), (unique, 0x100004f6, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (unique, 0x100004f6, 1), (ram, 0xcdc590, 1), (u... | inferred |
| 104 | 0x624734 | (ram, 0xd24624, 4) = phi((ram, 0xd24624, 4), (unique, 0x100004f7, 4), (unique, 0x5a100, 4), (register, 0x4040, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (unique, 0x100004f7, 4), (unique, 0x5a100, 4), ... | inferred |
| 105 | 0x624734 | (ram, 0xd24628, 1) = phi((ram, 0xd24628, 1), (unique, 0x100004fb, 1), (ram, 0xd24628, 1), (unique, 0x100004fb, 1)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (unique, 0x100004fb, 1), (ram, 0xd24628, 1), (u... | inferred |
| 106 | 0x62474c | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x62474c | (ram, 0xcdc590, 1) = copy((ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1) | inferred |
| 108 | 0x62474c | (ram, 0xd24624, 4) = copy((ram, 0xd24624, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4) | inferred |
| 109 | 0x62474c | (ram, 0xd24628, 1) = copy((ram, 0xd24628, 1)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1) | inferred |
| 110 | 0x62474c | (ram, 0xcdc590, 1) = copy((ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1) | inferred |
| 111 | 0x62474c | (ram, 0xd24624, 4) = copy((ram, 0xd24624, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4) | inferred |
| 112 | 0x62474c | (ram, 0xd24628, 1) = copy((ram, 0xd24628, 1)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1) | inferred |
| 113 | 0x62474c | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x62475c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000c7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c7, 1), (const, 0x0, 1) | inferred |
| 115 | 0x62475c | if ((unique, 0x30c00, 1)) goto (ram, 0x624774, 1) |  | (ram, 0x624774, 1), (unique, 0x30c00, 1) | inferred |
| 116 | 0x62475c | (unique, 0x100000c6, 1) = int_right((ram, 0xcdc590, 1), (const, 0x2, 4)) | (unique, 0x100000c6, 1) | (ram, 0xcdc590, 1), (const, 0x2, 4) | inferred |
| 117 | 0x62475c | (unique, 0x100000c7, 1) = int_and((unique, 0x100000c6, 1), (const, 0x1, 1)) | (unique, 0x100000c7, 1) | (unique, 0x100000c6, 1), (const, 0x1, 1) | inferred |
| 118 | 0x62477c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 119 | 0x624784 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x624784 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 121 | 0x624784 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 122 | 0x624784 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 123 | 0x624784 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 124 | 0x624784 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 125 | 0x624784 | (ram, 0xd24624, 4) = phi((ram, 0xd24624, 4), (ram, 0xd24624, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (ram, 0xd24624, 4) | inferred |
| 126 | 0x624784 | (ram, 0xd24628, 1) = phi((ram, 0xd24628, 1), (ram, 0xd24628, 1)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (ram, 0xd24628, 1) | inferred |
| 127 | 0x624784 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0x989860, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0x989860, 8) | inferred |
| 128 | 0x624784 | (unique, 0x10000275, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 129 | 0x624784 | (unique, 0x24100, 8) = ptradd((unique, 0x10000275, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000275, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 130 | 0x624788 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 131 | 0x624794 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 132 | 0x624794 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a9, 4) | inferred |
| 133 | 0x624794 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a9, 4) | inferred |
| 134 | 0x624794 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4) | inferred |
| 135 | 0x624794 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1a9, 4) | inferred |
| 136 | 0x624794 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1a9, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1a9, 4) | inferred |
| 137 | 0x624794 | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x1a9, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x1a9, 4) | inferred |
| 138 | 0x624794 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x1a9, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x1a9, 4) | inferred |
| 139 | 0x624798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x624798 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x624798 | (unique, 0x10000514, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 142 | 0x624798 | (unique, 0x1000063b, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x10000514, 8), (const, 0x0, 8) | inferred |
| 143 | 0x624798 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000063b, 8), (const, 0x18, 8) | inferred |
| 144 | 0x62479c | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x62479c | (unique, 0x10000524, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 146 | 0x62479c | (unique, 0x1000064b, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x10000524, 8), (const, 0x0, 8) | inferred |
| 147 | 0x62479c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000064b, 8), (const, 0x8, 8) | inferred |
| 148 | 0x6247a0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 149 | 0x6247a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 150 | 0x6247ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6247b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 152 | 0x6247b0 | (unique, 0x3b500, 8) = phi((unique, 0x100007ab, 8), (unique, 0x100007b3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007ab, 8), (unique, 0x100007b3, 8) | inferred |
| 153 | 0x6247b0 | (unique, 0x100007ab, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007ab, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x6247b0 | (unique, 0x100007b3, 8) = copy((unique, 0x10000802, 8)) | (unique, 0x100007b3, 8) | (unique, 0x10000802, 8) | inferred |
| 155 | 0x6247b0 | (unique, 0x10000802, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000802, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x6247b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000065b, 8) | exact |
| 157 | 0x6247b4 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6247b4 | (unique, 0x10000534, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6247b4 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6247bc | (register, 0x5100, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x6247c0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 162 | 0x6247c0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1dd, 4) | inferred |
| 163 | 0x6247c0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1dd, 4) | inferred |
| 164 | 0x6247c0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1dd, 4) | inferred |
| 165 | 0x6247c0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1dd, 4) | inferred |
| 166 | 0x6247c0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1dd, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1dd, 4) | inferred |
| 167 | 0x6247c0 | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x1dd, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x1dd, 4) | inferred |
| 168 | 0x6247c0 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x1dd, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x1dd, 4) | inferred |
| 169 | 0x6247c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x6247c4 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6247c4 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6247c4 | (unique, 0x10000663, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (unique, 0x1000053c, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6247c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000663, 8), (const, 0x18, 8) | inferred |
| 174 | 0x6247c8 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6247c8 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6247c8 | (unique, 0x10000673, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (unique, 0x1000054c, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6247c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000673, 8), (const, 0x8, 8) | inferred |
| 178 | 0x6247cc | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x6247cc | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0x989860, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0x989860, 8) | inferred |
| 180 | 0x6247cc | (unique, 0x1000045d, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x4, 8)) | (unique, 0x1000045d, 8) | (unique, 0x1000012d, 8), (const, 0x4, 8) | inferred |
| 181 | 0x6247cc | (unique, 0xc000, 8) = ptradd((unique, 0x1000045d, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045d, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 182 | 0x6247d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 183 | 0x6247d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6247dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 185 | 0x6247dc | (unique, 0x3b500, 8) = phi((unique, 0x1000079b, 8), (unique, 0x100007a3, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000079b, 8), (unique, 0x100007a3, 8) | inferred |
| 186 | 0x6247dc | (unique, 0x1000079b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000079b, 8) | (unique, 0x23700, 8) | inferred |
| 187 | 0x6247dc | (unique, 0x100007a3, 8) = copy((unique, 0x1000080a, 8)) | (unique, 0x100007a3, 8) | (unique, 0x1000080a, 8) | inferred |
| 188 | 0x6247dc | (unique, 0x1000080a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000080a, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x6247e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000683, 8) | exact |
| 190 | 0x6247e0 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6247e0 | (unique, 0x10000564, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6247e0 | (unique, 0x10000683, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0x10000564, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6247e8 | (register, 0x5120, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x6247ec | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 195 | 0x6247ec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x211, 4) | inferred |
| 196 | 0x6247ec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x211, 4) | inferred |
| 197 | 0x6247ec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x211, 4) | inferred |
| 198 | 0x6247ec | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x211, 4) | inferred |
| 199 | 0x6247ec | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x211, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x211, 4) | inferred |
| 200 | 0x6247ec | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x211, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x211, 4) | inferred |
| 201 | 0x6247ec | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x211, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x211, 4) | inferred |
| 202 | 0x6247f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x6247f0 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6247f0 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6247f0 | (unique, 0x1000068b, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6247f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068b, 8), (const, 0x18, 8) | inferred |
| 207 | 0x6247f4 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6247f4 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6247f4 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x1000057c, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6247f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000069b, 8), (const, 0x8, 8) | inferred |
| 211 | 0x6247f8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x6247f8 | (unique, 0x1000013d, 8) = ptrsub((const, 0x0, 8), (const, 0x989860, 8)) | (unique, 0x1000013d, 8) | (const, 0x0, 8), (const, 0x989860, 8) | inferred |
| 213 | 0x6247f8 | (unique, 0x10000475, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x4, 8)) | (unique, 0x10000475, 8) | (unique, 0x1000013d, 8), (const, 0x4, 8) | inferred |
| 214 | 0x6247f8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000475, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000475, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 215 | 0x624800 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 216 | 0x624804 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 217 | 0x624808 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 218 | 0x624808 | (unique, 0x3b500, 8) = phi((unique, 0x1000078b, 8), (unique, 0x10000793, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000078b, 8), (unique, 0x10000793, 8) | inferred |
| 219 | 0x624808 | (unique, 0x1000078b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000078b, 8) | (unique, 0x23700, 8) | inferred |
| 220 | 0x624808 | (unique, 0x10000793, 8) = copy((unique, 0x10000812, 8)) | (unique, 0x10000793, 8) | (unique, 0x10000812, 8) | inferred |
| 221 | 0x624808 | (unique, 0x10000812, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000812, 8) | (unique, 0x23700, 8) | inferred |
| 222 | 0x62480c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x62480c | (unique, 0x1000031d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 224 | 0x62480c | (unique, 0x10000594, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 225 | 0x62480c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000594, 8), (const, 0x4, 8) | inferred |
| 226 | 0x624814 | (register, 0x5140, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x624818 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 228 | 0x624818 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x245, 4) | inferred |
| 229 | 0x624818 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x245, 4) | inferred |
| 230 | 0x624818 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x245, 4) | inferred |
| 231 | 0x624818 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x245, 4) | inferred |
| 232 | 0x624818 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x245, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x245, 4) | inferred |
| 233 | 0x624818 | (ram, 0xd24624, 4) = indirect((ram, 0xd24624, 4), (const, 0x245, 4)) | (ram, 0xd24624, 4) | (ram, 0xd24624, 4), (const, 0x245, 4) | inferred |
| 234 | 0x624818 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x245, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x245, 4) | inferred |
| 235 | 0x62481c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x62481c | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x62481c | (unique, 0x100005a4, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 238 | 0x62481c | (unique, 0x100006b3, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x100006b3, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 239 | 0x62481c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b3, 8), (const, 0x18, 8) | inferred |
| 240 | 0x624820 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x624820 | (unique, 0x100005b4, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x100005b4, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 242 | 0x624820 | (unique, 0x100006c3, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100005b4, 8), (const, 0x0, 8) | inferred |
| 243 | 0x624820 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006c3, 8), (const, 0x8, 8) | inferred |
| 244 | 0x624824 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 245 | 0x624828 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 246 | 0x62482c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 247 | 0x62482c | (unique, 0x3b500, 8) = phi((unique, 0x1000077b, 8), (unique, 0x10000783, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000077b, 8), (unique, 0x10000783, 8) | inferred |
| 248 | 0x62482c | (unique, 0x1000077b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000077b, 8) | (unique, 0x23700, 8) | inferred |
| 249 | 0x62482c | (unique, 0x10000783, 8) = copy((unique, 0x1000081a, 8)) | (unique, 0x10000783, 8) | (unique, 0x1000081a, 8) | inferred |
| 250 | 0x62482c | (unique, 0x1000081a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000081a, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x624830 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x624830 | (unique, 0x10000355, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 253 | 0x624830 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 254 | 0x624830 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c4, 8), (const, 0x4, 8) | inferred |
| 255 | 0x624834 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x624838 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x62483c | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 258 | 0x62483c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 259 | 0x624840 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 260 | 0x624844 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 261 | 0x624844 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x27d, 4) | inferred |
| 262 | 0x624844 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x27d, 4) | inferred |
| 263 | 0x624844 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x27d, 4) | inferred |
| 264 | 0x624844 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x27d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x27d, 4) | inferred |
| 265 | 0x624844 | (unique, 0x1000036d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x1000036d, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 266 | 0x624844 | (unique, 0x1000082a, 8) = (unique, 0x10000822, 8) + (register, 0x4098, 8) | (unique, 0x1000082a, 8) | (unique, 0x10000822, 8), (register, 0x4098, 8) | exact |
| 267 | 0x624844 | (unique, 0x10000822, 8) = cast((unique, 0x1000036d, 8)) | (unique, 0x10000822, 8) | (unique, 0x1000036d, 8) | inferred |
| 268 | 0x624844 | (unique, 0x284300, 8) = cast((unique, 0x1000082a, 8)) | (unique, 0x284300, 8) | (unique, 0x1000082a, 8) | inferred |
| 269 | 0x624848 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x4, 8) | exact |
| 270 | 0x62484c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 271 | 0x624850 | if ((register, 0x108, 1)) goto (ram, 0x624784, 1) |  | (ram, 0x624784, 1), (register, 0x108, 1) | inferred |
| 272 | 0x624858 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 273 | 0x62485c | if ((register, 0x100, 1)) goto (ram, 0x624880, 1) |  | (ram, 0x624880, 1), (register, 0x100, 1) | inferred |
| 274 | 0x624864 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 275 | 0x624868 | if ((register, 0x100, 1)) goto (ram, 0x624880, 1) |  | (ram, 0x624880, 1), (register, 0x100, 1) | inferred |
| 276 | 0x624870 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 277 | 0x624874 | if ((register, 0x100, 1)) goto (ram, 0x624880, 1) |  | (ram, 0x624880, 1), (register, 0x100, 1) | inferred |
| 278 | 0x624878 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 279 | 0x62487c | branch((ram, 0x6248d0, 1)) |  | (ram, 0x6248d0, 1) | inferred |
| 280 | 0x624884 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 281 | 0x624888 | if ((register, 0x100, 1)) goto (ram, 0x6248a8, 1) |  | (ram, 0x6248a8, 1), (register, 0x100, 1) | inferred |
| 282 | 0x62488c | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 283 | 0x624890 | if ((register, 0x100, 1)) goto (ram, 0x6248a8, 1) |  | (ram, 0x6248a8, 1), (register, 0x100, 1) | inferred |
| 284 | 0x624898 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 285 | 0x62489c | if ((register, 0x100, 1)) goto (ram, 0x6248a8, 1) |  | (ram, 0x6248a8, 1), (register, 0x100, 1) | inferred |
| 286 | 0x6248a0 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 287 | 0x6248a4 | branch((ram, 0x6248d0, 1)) |  | (ram, 0x6248d0, 1) | inferred |
| 288 | 0x6248a8 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 289 | 0x6248ac | if ((register, 0x100, 1)) goto (ram, 0x6248cc, 1) |  | (ram, 0x6248cc, 1), (register, 0x100, 1) | inferred |
| 290 | 0x6248b0 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 291 | 0x6248b4 | if ((register, 0x100, 1)) goto (ram, 0x6248cc, 1) |  | (ram, 0x6248cc, 1), (register, 0x100, 1) | inferred |
| 292 | 0x6248bc | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 293 | 0x6248c0 | if ((register, 0x100, 1)) goto (ram, 0x6248cc, 1) |  | (ram, 0x6248cc, 1), (register, 0x100, 1) | inferred |
| 294 | 0x6248c4 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 295 | 0x6248c8 | branch((ram, 0x6248d0, 1)) |  | (ram, 0x6248d0, 1) | inferred |
| 296 | 0x6248cc | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 297 | 0x6248d0 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 298 | 0x6248e4 | (register, 0x108, 1) = int_notequal((ram, 0xd24628, 1), (register, 0x4040, 1)) | (register, 0x108, 1) | (ram, 0xd24628, 1), (register, 0x4040, 1) | inferred |
| 299 | 0x6248ec | if ((register, 0x108, 1)) goto (ram, 0x624970, 1) |  | (ram, 0x624970, 1), (register, 0x108, 1) | inferred |
| 300 | 0x6248ec | (unique, 0x100007eb, 1) = copy((ram, 0xd24628, 1)) | (unique, 0x100007eb, 1) | (ram, 0xd24628, 1) | inferred |
| 301 | 0x6248f0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd24624, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd24624, 4), (const, 0x0, 4) | inferred |
| 302 | 0x6248f0 | if ((unique, 0x31500, 1)) goto (ram, 0x624970, 1) |  | (ram, 0x624970, 1), (unique, 0x31500, 1) | inferred |
| 303 | 0x6248f0 | (unique, 0x100007ec, 1) = copy((ram, 0xd24628, 1)) | (unique, 0x100007ec, 1) | (ram, 0xd24628, 1) | inferred |
| 304 | 0x6248f4 | (register, 0x108, 1) = int_notequal((ram, 0xd24624, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xd24624, 4), (const, 0xffffffff, 4) | inferred |
| 305 | 0x6248f8 | if ((register, 0x108, 1)) goto (ram, 0x624964, 1) |  | (ram, 0x624964, 1), (register, 0x108, 1) | inferred |
| 306 | 0x624904 | (unique, 0x24300, 4) = int_and((ram, 0xd24624, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (ram, 0xd24624, 4), (const, 0xffff, 4) | inferred |
| 307 | 0x624904 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 308 | 0x624904 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 309 | 0x624904 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 310 | 0x624904 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 311 | 0x624904 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 312 | 0x624904 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 313 | 0x62490c | (unique, 0x50c00, 4) = int_right((unique, 0x10000832, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000832, 4), (const, 0x10, 4) | inferred |
| 314 | 0x62490c | (unique, 0x10000832, 4) = cast((ram, 0xd24624, 4)) | (unique, 0x10000832, 4) | (ram, 0xd24624, 4) | inferred |
| 315 | 0x624914 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 316 | 0x624914 | (unique, 0x10000175, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000175, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 317 | 0x624914 | (unique, 0x10000485, 8) = ptradd((unique, 0x10000175, 8), (register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x10000485, 8) | (unique, 0x10000175, 8), (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 318 | 0x624914 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000485, 8), (const, 0x14, 8) | inferred |
| 319 | 0x624918 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4070, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4070, 4) | inferred |
| 320 | 0x624918 | (register, 0x4070, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 4) | (unique, 0x4a500, 2) | inferred |
| 321 | 0x62491c | if ((register, 0x108, 1)) goto (ram, 0x624964, 1) |  | (ram, 0x624964, 1), (register, 0x108, 1) | inferred |
| 322 | 0x624928 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000836, 8) | exact |
| 323 | 0x624928 | (unique, 0x10000215, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000215, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 324 | 0x624928 | (unique, 0x10000495, 8) = ptradd((unique, 0x10000215, 8), (register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x10000495, 8) | (unique, 0x10000215, 8), (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 325 | 0x624928 | (register, 0x4058, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x29, 8)) | (register, 0x4058, 8) | (unique, 0x10000495, 8), (const, 0x29, 8) | inferred |
| 326 | 0x624928 | (unique, 0x10000836, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000836, 8) | (register, 0x4058, 8) | inferred |
| 327 | 0x624930 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0xfa, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0xfa, 4) | inferred |
| 328 | 0x624930 | if ((unique, 0x1d00, 1)) goto (ram, 0x624964, 1) |  | (ram, 0x624964, 1), (unique, 0x1d00, 1) | inferred |
| 329 | 0x624934 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ca, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000ca, 2), (const, 0x0, 2) | inferred |
| 330 | 0x624934 | if ((unique, 0x30c00, 1)) goto (ram, 0x624964, 1) |  | (ram, 0x624964, 1), (unique, 0x30c00, 1) | inferred |
| 331 | 0x624934 | (unique, 0x100000c8, 2) = int_right((unique, 0x4a700, 2), (const, 0x1, 4)) | (unique, 0x100000c8, 2) | (unique, 0x4a700, 2), (const, 0x1, 4) | inferred |
| 332 | 0x624934 | (unique, 0x100000ca, 2) = int_and((unique, 0x100000c8, 2), (const, 0x1, 2)) | (unique, 0x100000ca, 2) | (unique, 0x100000c8, 2), (const, 0x1, 2) | inferred |
| 333 | 0x62493c | (unique, 0x100000d8, 2) = int_and((unique, 0x4a700, 2), (const, 0xc000, 2)) | (unique, 0x100000d8, 2) | (unique, 0x4a700, 2), (const, 0xc000, 2) | inferred |
| 334 | 0x62494c | (unique, 0x74a00, 2) = int_or((unique, 0x100000d8, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000d8, 2), (const, 0x1, 2) | inferred |
| 335 | 0x624950 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 336 | 0x624950 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x341, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x341, 4) | inferred |
| 337 | 0x624950 | (unique, 0x10000195, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000195, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 338 | 0x624950 | (unique, 0x100004a5, 8) = ptradd((unique, 0x10000195, 8), (register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x100004a5, 8) | (unique, 0x10000195, 8), (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 339 | 0x624950 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a5, 8), (const, 0x18, 8) | inferred |
| 340 | 0x624954 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 341 | 0x624954 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x344, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x344, 4) | inferred |
| 342 | 0x624954 | (unique, 0x100001b5, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100001b5, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 343 | 0x624954 | (unique, 0x100004b5, 8) = ptradd((unique, 0x100001b5, 8), (register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100001b5, 8), (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 344 | 0x624954 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004b5, 8), (const, 0x1c, 8) | inferred |
| 345 | 0x624958 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 346 | 0x624958 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x347, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x347, 4) | inferred |
| 347 | 0x624958 | (unique, 0x100001d5, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100001d5, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 348 | 0x624958 | (unique, 0x100004c5, 8) = ptradd((unique, 0x100001d5, 8), (register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x100004c5, 8) | (unique, 0x100001d5, 8), (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 349 | 0x624958 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c5, 8), (const, 0x20, 8) | inferred |
| 350 | 0x62495c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 351 | 0x62495c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x34b, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x34b, 4) | inferred |
| 352 | 0x62495c | (unique, 0x100001f5, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100001f5, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 353 | 0x62495c | (unique, 0x100004d5, 8) = ptradd((unique, 0x100001f5, 8), (register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x100004d5, 8) | (unique, 0x100001f5, 8), (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 354 | 0x62495c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d5, 8), (const, 0x28, 8) | inferred |
| 355 | 0x624960 | *((unique, 0x1000083e, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000083e, 8), (unique, 0x74a00, 2) | exact |
| 356 | 0x624960 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x34e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x34e, 4) | inferred |
| 357 | 0x624960 | (unique, 0x1000083e, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000083e, 8) | (register, 0x4058, 8) | inferred |
| 358 | 0x624964 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 359 | 0x624968 | (ram, 0xd24624, 4) = copy((const, 0x0, 4)) | (ram, 0xd24624, 4) | (const, 0x0, 4) | inferred |
| 360 | 0x62496c | (unique, 0x100007ed, 1) = copy((register, 0x4040, 1)) | (unique, 0x100007ed, 1) | (register, 0x4040, 1) | inferred |
| 361 | 0x624970 | (unique, 0x100004f5, 1) = int_equal((unique, 0x100004f7, 4), (const, 0x0, 4)) | (unique, 0x100004f5, 1) | (unique, 0x100004f7, 4), (const, 0x0, 4) | inferred |
| 362 | 0x624970 | if ((unique, 0x100004f5, 1)) goto (ram, 0x624734, 1) |  | (ram, 0x624734, 1), (unique, 0x100004f5, 1) | inferred |
| 363 | 0x624970 | (unique, 0x100004f6, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (unique, 0x100004f6, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 364 | 0x624970 | (unique, 0x100004f7, 4) = phi((ram, 0xd24624, 4), (ram, 0xd24624, 4), (ram, 0xd24624, 4), (ram, 0xd24624, 4)) | (unique, 0x100004f7, 4) | (ram, 0xd24624, 4), (ram, 0xd24624, 4), (ram, 0xd24624, 4), (ram, 0... | inferred |
| 365 | 0x624970 | (unique, 0x100004fb, 1) = phi((unique, 0x100007eb, 1), (unique, 0x100007ec, 1), (unique, 0x100007ed, 1), (ram, 0xd24628, 1)) | (unique, 0x100004fb, 1) | (unique, 0x100007eb, 1), (unique, 0x100007ec, 1), (unique, 0x100007... | inferred |
| 366 | 0x624980 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 367 | 0x624984 | (register, 0x4040, 8) = int_zext((unique, 0x100004fb, 1)) | (register, 0x4040, 8) | (unique, 0x100004fb, 1) | inferred |
| 368 | 0x624984 | (register, 0x4040, 8) = int_zext((unique, 0x100004fb, 1)) | (register, 0x4040, 8) | (unique, 0x100004fb, 1) | inferred |
| 369 | 0x62498c | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0x989860, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0x989860, 8) | inferred |
| 370 | 0x62498c | (unique, 0x24100, 8) = ptradd((unique, 0x10000125, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000125, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 371 | 0x624990 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100005d4, 8) | exact |
| 372 | 0x624990 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 373 | 0x624990 | (unique, 0x1000014d, 8) = ptrsub((const, 0x0, 8), (const, 0x989860, 8)) | (unique, 0x1000014d, 8) | (const, 0x0, 8), (const, 0x989860, 8) | inferred |
| 374 | 0x624990 | (unique, 0x100004e5, 8) = ptradd((unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100004e5, 8) | (unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 375 | 0x624990 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100004e5, 8), (const, 0x4, 8) | inferred |
| 376 | 0x624990 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 377 | 0x62499c | (unique, 0x1000015d, 8) = ptrsub((const, 0x0, 8), (const, 0xd21518, 8)) | (unique, 0x1000015d, 8) | (const, 0x0, 8), (const, 0xd21518, 8) | inferred |
| 378 | 0x62499c | (register, 0x4040, 8) = ptradd((unique, 0x1000015d, 8), (const, 0xf0, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x1000015d, 8), (const, 0xf0, 8), (const, 0x2, 8) | inferred |
| 379 | 0x62499c | (unique, 0x100007bb, 8) = copy((register, 0x4040, 8)) | (unique, 0x100007bb, 8) | (register, 0x4040, 8) | inferred |
| 380 | 0x62499c | (unique, 0x100007d3, 8) = copy((register, 0x4058, 8)) | (unique, 0x100007d3, 8) | (register, 0x4058, 8) | inferred |
| 381 | 0x6249a0 | (unique, 0x1000084e, 8) = (unique, 0x10000846, 8) + (const, 0x59, 8) | (unique, 0x1000084e, 8) | (unique, 0x10000846, 8), (const, 0x59, 8) | exact |
| 382 | 0x6249a0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 383 | 0x6249a0 | (unique, 0x100007cb, 8) = phi((unique, 0x100007bb, 8), (unique, 0x100007c3, 8)) | (unique, 0x100007cb, 8) | (unique, 0x100007bb, 8), (unique, 0x100007c3, 8) | inferred |
| 384 | 0x6249a0 | (unique, 0x100007e3, 8) = phi((unique, 0x100007d3, 8), (unique, 0x100007db, 8)) | (unique, 0x100007e3, 8) | (unique, 0x100007d3, 8), (unique, 0x100007db, 8) | inferred |
| 385 | 0x6249a0 | (register, 0x4040, 8) = copy((unique, 0x100007cb, 8)) | (register, 0x4040, 8) | (unique, 0x100007cb, 8) | inferred |
| 386 | 0x6249a0 | (register, 0x4058, 8) = copy((unique, 0x100007e3, 8)) | (register, 0x4058, 8) | (unique, 0x100007e3, 8) | inferred |
| 387 | 0x6249a0 | (unique, 0x10000846, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000846, 8) | (register, 0x4040, 8) | inferred |
| 388 | 0x6249a0 | (unique, 0xcb00, 8) = cast((unique, 0x1000084e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000084e, 8) | inferred |
| 389 | 0x6249a8 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 390 | 0x6249b0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 391 | 0x6249b4 | (unique, 0x1d00, 1) = int_less((const, 0xf9, 8), (register, 0x4058, 8)) | (unique, 0x1d00, 1) | (const, 0xf9, 8), (register, 0x4058, 8) | inferred |
| 392 | 0x6249b4 | if ((unique, 0x1d00, 1)) goto (ram, 0x6249bc, 1) |  | (ram, 0x6249bc, 1), (unique, 0x1d00, 1) | inferred |
| 393 | 0x6249b8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ce, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000ce, 2), (const, 0x0, 2) | inferred |
| 394 | 0x6249b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6249a0, 1) |  | (ram, 0x6249a0, 1), (unique, 0x30c00, 1) | inferred |
| 395 | 0x6249b8 | (unique, 0x100000cc, 2) = int_right((unique, 0x4d600, 2), (const, 0x1, 4)) | (unique, 0x100000cc, 2) | (unique, 0x4d600, 2), (const, 0x1, 4) | inferred |
| 396 | 0x6249b8 | (unique, 0x100000ce, 2) = int_and((unique, 0x100000cc, 2), (const, 0x1, 2)) | (unique, 0x100000ce, 2) | (unique, 0x100000cc, 2), (const, 0x1, 2) | inferred |
| 397 | 0x6249b8 | (unique, 0x100007c3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007c3, 8) | (unique, 0x23700, 8) | inferred |
| 398 | 0x6249b8 | (unique, 0x100007db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007db, 8) | (unique, 0x23700, 8) | inferred |
| 399 | 0x6249c0 | (unique, 0x1d00, 1) = int_less((register, 0x4058, 8), (const, 0xfa, 8)) | (unique, 0x1d00, 1) | (register, 0x4058, 8), (const, 0xfa, 8) | inferred |
| 400 | 0x6249c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x624a1c, 1) |  | (ram, 0x624a1c, 1), (unique, 0x1d00, 1) | inferred |
| 401 | 0x6249c8 | *((unique, 0x1000071b, 8)) = (const, 0x8, 2) |  | (const, 0x1b1, 4), (unique, 0x1000071b, 8), (const, 0x8, 2) | exact |
| 402 | 0x6249c8 | (ram, 0xcdc590, 1) = indirect((unique, 0x100004f6, 1), (const, 0x14d, 4)) | (ram, 0xcdc590, 1) | (unique, 0x100004f6, 1), (const, 0x14d, 4) | inferred |
| 403 | 0x6249c8 | (ram, 0xd24628, 1) = indirect((unique, 0x100004fb, 1), (const, 0x14d, 4)) | (ram, 0xd24628, 1) | (unique, 0x100004fb, 1), (const, 0x14d, 4) | inferred |
| 404 | 0x6249c8 | (unique, 0x1000071b, 8) = ptradd((unique, 0x23700, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x1000071b, 8) | (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 405 | 0x6249c8 | (unique, 0x10000723, 8) = ptradd((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000723, 8) | (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 406 | 0x6249c8 | (unique, 0x1000072b, 8) = ptradd((unique, 0x23700, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x1000072b, 8) | (unique, 0x23700, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 407 | 0x6249c8 | (unique, 0x10000733, 8) = ptradd((unique, 0x23700, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000733, 8) | (unique, 0x23700, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 408 | 0x6249c8 | *((unique, 0x10000723, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000723, 8), (const, 0x0, 2) | exact |
| 409 | 0x6249c8 | *((unique, 0x1000072b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000072b, 8), (const, 0x0, 2) | exact |
| 410 | 0x6249c8 | *((unique, 0x10000733, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000733, 8), (const, 0x0, 2) | exact |
| 411 | 0x6249cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 412 | 0x6249cc | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8) | inferred |
| 413 | 0x6249d0 | (unique, 0x100000e0, 2) = int_and((unique, 0x4d600, 2), (const, 0xc000, 2)) | (unique, 0x100000e0, 2) | (unique, 0x4d600, 2), (const, 0xc000, 2) | inferred |
| 414 | 0x6249d4 | *((unique, 0x10000856, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000856, 8), (unique, 0x47c00, 4) | exact |
| 415 | 0x6249d4 | *((unique, 0x1000085e, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000085e, 8), (unique, 0x48000, 4) | exact |
| 416 | 0x6249d4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x156, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x156, 4) | inferred |
| 417 | 0x6249d4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x158, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x158, 4) | inferred |
| 418 | 0x6249d4 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x156, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x156, 4) | inferred |
| 419 | 0x6249d4 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x158, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x158, 4) | inferred |
| 420 | 0x6249d4 | (unique, 0x73e00, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x2, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x2, 8) | inferred |
| 421 | 0x6249d4 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x2, 8) | inferred |
| 422 | 0x6249d4 | (unique, 0x10000856, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000856, 8) | (unique, 0xef00, 8) | inferred |
| 423 | 0x6249d4 | (unique, 0x1000085e, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x1000085e, 8) | (unique, 0x73e00, 8) | inferred |
| 424 | 0x6249dc | (unique, 0x74f00, 2) = int_or((unique, 0x100000e0, 2), (const, 0x2203, 2)) | (unique, 0x74f00, 2) | (unique, 0x100000e0, 2), (const, 0x2203, 2) | inferred |
| 425 | 0x6249e8 | (register, 0x105, 1) = int_less((unique, 0x10000866, 2), (const, 0xfffe, 2)) | (register, 0x105, 1) | (unique, 0x10000866, 2), (const, 0xfffe, 2) | inferred |
| 426 | 0x6249e8 | (unique, 0x10000866, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000866, 2) | (unique, 0x4a500, 2) | inferred |
| 427 | 0x6249ec | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 428 | 0x6249ec | (register, 0x4058, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 429 | 0x6249f4 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 430 | 0x6249f4 | (register, 0x4048, 2) = copy((const, 0x1, 2)) | (register, 0x4048, 2) | (const, 0x1, 2) | inferred |
| 431 | 0x6249f4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x170, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x170, 4) | inferred |
| 432 | 0x6249f4 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x170, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x170, 4) | inferred |
| 433 | 0x6249f4 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x26, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x26, 8), (const, 0x2, 8) | inferred |
| 434 | 0x6249f8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 435 | 0x6249f8 | (unique, 0x3c500, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 436 | 0x6249f8 | (unique, 0x3c500, 2) = phi((register, 0x4048, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4048, 2), (unique, 0x3c500, 2) | inferred |
| 437 | 0x6249fc | *((unique, 0x1000073b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000073b, 8), (const, 0x0, 2) | exact |
| 438 | 0x6249fc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x177, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x177, 4) | inferred |
| 439 | 0x6249fc | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x177, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x177, 4) | inferred |
| 440 | 0x6249fc | (unique, 0x1000073b, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x2, 8)) | (unique, 0x1000073b, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x2, 8) | inferred |
| 441 | 0x6249fc | (unique, 0x10000743, 8) = ptradd((register, 0x4040, 8), (const, 0x21, 8), (const, 0x2, 8)) | (unique, 0x10000743, 8) | (register, 0x4040, 8), (const, 0x21, 8), (const, 0x2, 8) | inferred |
| 442 | 0x6249fc | *((unique, 0x10000743, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000743, 8), (const, 0x0, 2) | exact |
| 443 | 0x624a00 | *((unique, 0x10000868, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000868, 8), (const, 0x0, 1) | exact |
| 444 | 0x624a00 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x17b, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x17b, 4) | inferred |
| 445 | 0x624a00 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x17b, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x17b, 4) | inferred |
| 446 | 0x624a00 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8), (const, 0x2, 8) | inferred |
| 447 | 0x624a00 | (unique, 0x10000868, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000868, 8) | (unique, 0xbc00, 8) | inferred |
| 448 | 0x624a04 | *((unique, 0x1000074b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000074b, 8), (const, 0x0, 2) | exact |
| 449 | 0x624a04 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x17e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x17e, 4) | inferred |
| 450 | 0x624a04 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x17e, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x17e, 4) | inferred |
| 451 | 0x624a04 | (unique, 0x1000074b, 8) = ptradd((register, 0x4040, 8), (const, 0x28, 8), (const, 0x2, 8)) | (unique, 0x1000074b, 8) | (register, 0x4040, 8), (const, 0x28, 8), (const, 0x2, 8) | inferred |
| 452 | 0x624a04 | (unique, 0x10000753, 8) = ptradd((register, 0x4040, 8), (const, 0x29, 8), (const, 0x2, 8)) | (unique, 0x10000753, 8) | (register, 0x4040, 8), (const, 0x29, 8), (const, 0x2, 8) | inferred |
| 453 | 0x624a04 | (unique, 0x1000075b, 8) = ptradd((register, 0x4040, 8), (const, 0x2a, 8), (const, 0x2, 8)) | (unique, 0x1000075b, 8) | (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x2, 8) | inferred |
| 454 | 0x624a04 | (unique, 0x10000763, 8) = ptradd((register, 0x4040, 8), (const, 0x2b, 8), (const, 0x2, 8)) | (unique, 0x10000763, 8) | (register, 0x4040, 8), (const, 0x2b, 8), (const, 0x2, 8) | inferred |
| 455 | 0x624a04 | *((unique, 0x10000753, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000753, 8), (const, 0x0, 2) | exact |
| 456 | 0x624a04 | *((unique, 0x1000075b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000075b, 8), (const, 0x0, 2) | exact |
| 457 | 0x624a04 | *((unique, 0x10000763, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000763, 8), (const, 0x0, 2) | exact |
| 458 | 0x624a08 | *((unique, 0x1000076b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000076b, 8), (const, 0x0, 2) | exact |
| 459 | 0x624a08 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x180, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x180, 4) | inferred |
| 460 | 0x624a08 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x180, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x180, 4) | inferred |
| 461 | 0x624a08 | (unique, 0x1000076b, 8) = ptradd((register, 0x4040, 8), (const, 0x24, 8), (const, 0x2, 8)) | (unique, 0x1000076b, 8) | (register, 0x4040, 8), (const, 0x24, 8), (const, 0x2, 8) | inferred |
| 462 | 0x624a08 | (unique, 0x10000773, 8) = ptradd((register, 0x4040, 8), (const, 0x25, 8), (const, 0x2, 8)) | (unique, 0x10000773, 8) | (register, 0x4040, 8), (const, 0x25, 8), (const, 0x2, 8) | inferred |
| 463 | 0x624a08 | *((unique, 0x10000773, 8)) = (const, 0x3f80, 2) |  | (const, 0x1b1, 4), (unique, 0x10000773, 8), (const, 0x3f80, 2) | exact |
| 464 | 0x624a0c | (unique, 0x10000878, 8) = (unique, 0x10000870, 8) + (const, 0x59, 8) | (unique, 0x10000878, 8) | (unique, 0x10000870, 8), (const, 0x59, 8) | exact |
| 465 | 0x624a0c | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 466 | 0x624a0c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x183, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x183, 4) | inferred |
| 467 | 0x624a0c | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x183, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x183, 4) | inferred |
| 468 | 0x624a0c | (unique, 0x10000870, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000870, 8) | (register, 0x4040, 8) | inferred |
| 469 | 0x624a0c | (unique, 0xcb00, 8) = cast((unique, 0x10000878, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000878, 8) | inferred |
| 470 | 0x624a10 | *((unique, 0xbe00, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | exact |
| 471 | 0x624a10 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x186, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x186, 4) | inferred |
| 472 | 0x624a10 | (ram, 0xd24628, 1) = indirect((ram, 0xd24628, 1), (const, 0x186, 4)) | (ram, 0xd24628, 1) | (ram, 0xd24628, 1), (const, 0x186, 4) | inferred |
| 473 | 0x624a10 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8) | inferred |
| 474 | 0x624a14 | (unique, 0x7d00, 4) = int_left((unique, 0x10000118, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x10000118, 4), (const, 0x10, 4) | inferred |
| 475 | 0x624a14 | (unique, 0x5a100, 4) = int_or((unique, 0x78c00, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x78c00, 4), (unique, 0x7d00, 4) | inferred |
| 476 | 0x624a14 | (unique, 0x10000118, 4) = int_zext((unique, 0x3c500, 2)) | (unique, 0x10000118, 4) | (unique, 0x3c500, 2) | inferred |
| 477 | 0x624a18 | branch((ram, 0x624a20, 1)) |  | (ram, 0x624a20, 1) | inferred |
| 478 | 0x624a1c | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x624654\n0x62467c"]
    BB1["Block 1\n0x624680\n0x624694"]
    BB2["Block 2\n0x624698\n0x6246ac"]
    BB3["Block 3\n0x6246b0\n0x6246c0"]
    BB4["Block 4\n0x6246c4\n0x6246c4"]
    BB5["Block 5\n0x624734\n0x62474c"]
    BB6["Block 6\n0x6246c8\n0x6246e8"]
    BB7["Block 7\n0x6246ec\n0x6246fc"]
    BB8["Block 8\n0x624700\n0x624700"]
    BB9["Block 9\n0x624704\n0x62472c"]
    BB10["Block 10\n0x624730\n0x624730"]
    BB11["Block 11\n0x624750\n0x62475c"]
    BB12["Block 12\n0x624774\n0x624780"]
    BB13["Block 13\n0x624784\n0x6247b0"]
    BB14["Block 14\n0x6247b0\n0x6247b0"]
    BB15["Block 15\n0x6247b0\n0x6247dc"]
    BB16["Block 16\n0x6247dc\n0x6247dc"]
    BB17["Block 17\n0x6247dc\n0x624808"]
    BB18["Block 18\n0x624808\n0x624808"]
    BB19["Block 19\n0x624808\n0x62482c"]
    BB20["Block 20\n0x62482c\n0x62482c"]
    BB21["Block 21\n0x62482c\n0x624850"]
    BB22["Block 22\n0x624854\n0x62485c"]
    BB23["Block 23\n0x624860\n0x624868"]
    BB24["Block 24\n0x62486c\n0x624874"]
    BB25["Block 25\n0x624880\n0x624888"]
    BB26["Block 26\n0x62488c\n0x624890"]
    BB27["Block 27\n0x624894\n0x62489c"]
    BB28["Block 28\n0x6248a8\n0x6248ac"]
    BB29["Block 29\n0x6248b0\n0x6248b4"]
    BB30["Block 30\n0x6248b8\n0x6248c0"]
    BB31["Block 31\n0x6248cc\n0x6248cc"]
    BB32["Block 32\n0x6248c4\n0x6248c8"]
    BB33["Block 33\n0x6248a0\n0x6248a4"]
    BB34["Block 34\n0x624878\n0x62487c"]
    BB35["Block 35\n0x6248d0\n0x6248ec"]
    BB36["Block 36\n0x6248f0\n0x6248f0"]
    BB37["Block 37\n0x6248f4\n0x6248f8"]
    BB38["Block 38\n0x6248fc\n0x62491c"]
    BB39["Block 39\n0x624920\n0x624930"]
    BB40["Block 40\n0x624934\n0x624934"]
    BB41["Block 41\n0x624938\n0x624960"]
    BB42["Block 42\n0x624964\n0x62496c"]
    BB43["Block 43\n0x624970\n0x624970"]
    BB44["Block 44\n0x624974\n0x62499c"]
    BB45["Block 45\n0x6249a0\n0x6249b4"]
    BB46["Block 46\n0x6249b8\n0x6249b8"]
    BB47["Block 47\n0x6249bc\n0x6249c0"]
    BB48["Block 48\n0x624a1c\n0x624a1c"]
    BB49["Block 49\n0x6249c4\n0x6249f8"]
    BB50["Block 50\n0x6249f8\n0x6249f8"]
    BB51["Block 51\n0x6249f8\n0x624a18"]
    BB52["Block 52\n0x624734\n0x62474c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB52
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB52
    BB11 -->|"branch false"| BB43
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB13
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB52
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB45
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624654 | 0x62467c | 0 | 2 |
| 1 | 0x624680 | 0x624694 | 1 | 2 |
| 2 | 0x624698 | 0x6246ac | 1 | 2 |
| 3 | 0x6246b0 | 0x6246c0 | 3 | 2 |
| 4 | 0x6246c4 | 0x6246c4 | 1 | 2 |
| 5 | 0x624734 | 0x62474c | 1 | 0 |
| 6 | 0x6246c8 | 0x6246e8 | 1 | 2 |
| 7 | 0x6246ec | 0x6246fc | 1 | 2 |
| 8 | 0x624700 | 0x624700 | 1 | 2 |
| 9 | 0x624704 | 0x62472c | 1 | 1 |
| 10 | 0x624730 | 0x624730 | 5 | 1 |
| 11 | 0x624750 | 0x62475c | 1 | 2 |
| 12 | 0x624774 | 0x624780 | 1 | 1 |
| 13 | 0x624784 | 0x6247b0 | 2 | 2 |
| 14 | 0x6247b0 | 0x6247b0 | 1 | 1 |
| 15 | 0x6247b0 | 0x6247dc | 2 | 2 |
| 16 | 0x6247dc | 0x6247dc | 1 | 1 |
| 17 | 0x6247dc | 0x624808 | 2 | 2 |
| 18 | 0x624808 | 0x624808 | 1 | 1 |
| 19 | 0x624808 | 0x62482c | 2 | 2 |
| 20 | 0x62482c | 0x62482c | 1 | 1 |
| 21 | 0x62482c | 0x624850 | 2 | 2 |
| 22 | 0x624854 | 0x62485c | 1 | 2 |
| 23 | 0x624860 | 0x624868 | 1 | 2 |
| 24 | 0x62486c | 0x624874 | 1 | 2 |
| 25 | 0x624880 | 0x624888 | 3 | 2 |
| 26 | 0x62488c | 0x624890 | 1 | 2 |
| 27 | 0x624894 | 0x62489c | 1 | 2 |
| 28 | 0x6248a8 | 0x6248ac | 3 | 2 |
| 29 | 0x6248b0 | 0x6248b4 | 1 | 2 |
| 30 | 0x6248b8 | 0x6248c0 | 1 | 2 |
| 31 | 0x6248cc | 0x6248cc | 3 | 1 |
| 32 | 0x6248c4 | 0x6248c8 | 1 | 1 |
| 33 | 0x6248a0 | 0x6248a4 | 1 | 1 |
| 34 | 0x624878 | 0x62487c | 1 | 1 |
| 35 | 0x6248d0 | 0x6248ec | 4 | 2 |
| 36 | 0x6248f0 | 0x6248f0 | 1 | 2 |
| 37 | 0x6248f4 | 0x6248f8 | 1 | 2 |
| 38 | 0x6248fc | 0x62491c | 1 | 2 |
| 39 | 0x624920 | 0x624930 | 1 | 2 |
| 40 | 0x624934 | 0x624934 | 1 | 2 |
| 41 | 0x624938 | 0x624960 | 1 | 1 |
| 42 | 0x624964 | 0x62496c | 5 | 1 |
| 43 | 0x624970 | 0x624970 | 4 | 2 |
| 44 | 0x624974 | 0x62499c | 1 | 1 |
| 45 | 0x6249a0 | 0x6249b4 | 2 | 2 |
| 46 | 0x6249b8 | 0x6249b8 | 1 | 2 |
| 47 | 0x6249bc | 0x6249c0 | 2 | 2 |
| 48 | 0x624a1c | 0x624a1c | 1 | 1 |
| 49 | 0x6249c4 | 0x6249f8 | 1 | 2 |
| 50 | 0x6249f8 | 0x6249f8 | 1 | 1 |
| 51 | 0x6249f8 | 0x624a18 | 2 | 1 |
| 52 | 0x624734 | 0x62474c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x624654\n0x62467f"]
    BB1["Block 1\n0x624680\n0x624697"]
    BB2["Block 2\n0x624698\n0x6246af"]
    BB3["Block 3\n0x6246b0\n0x6246c3"]
    BB4["Block 4\n0x6246c4\n0x6246c7"]
    BB5["Block 5\n0x6246c8\n0x6246eb"]
    BB6["Block 6\n0x6246ec\n0x6246ff"]
    BB7["Block 7\n0x624700\n0x624703"]
    BB8["Block 8\n0x624704\n0x62472f"]
    BB9["Block 9\n0x624730\n0x624733"]
    BB10["Block 10\n0x624734\n0x62474f"]
    BB11["Block 11\n0x624750\n0x62475f"]
    BB12["Block 12\n0x624760\n0x62476f"]
    BB13["Block 13\n0x624770\n0x624773"]
    BB14["Block 14\n0x624774\n0x624783"]
    BB15["Block 15\n0x624784\n0x624853"]
    BB16["Block 16\n0x624854\n0x62485f"]
    BB17["Block 17\n0x624860\n0x62486b"]
    BB18["Block 18\n0x62486c\n0x624877"]
    BB19["Block 19\n0x624878\n0x62487f"]
    BB20["Block 20\n0x624880\n0x62488b"]
    BB21["Block 21\n0x62488c\n0x624893"]
    BB22["Block 22\n0x624894\n0x62489f"]
    BB23["Block 23\n0x6248a0\n0x6248a7"]
    BB24["Block 24\n0x6248a8\n0x6248af"]
    BB25["Block 25\n0x6248b0\n0x6248b7"]
    BB26["Block 26\n0x6248b8\n0x6248c3"]
    BB27["Block 27\n0x6248c4\n0x6248cb"]
    BB28["Block 28\n0x6248cc\n0x6248cf"]
    BB29["Block 29\n0x6248d0\n0x6248ef"]
    BB30["Block 30\n0x6248f0\n0x6248f3"]
    BB31["Block 31\n0x6248f4\n0x6248fb"]
    BB32["Block 32\n0x6248fc\n0x62491f"]
    BB33["Block 33\n0x624920\n0x624933"]
    BB34["Block 34\n0x624934\n0x624937"]
    BB35["Block 35\n0x624938\n0x624963"]
    BB36["Block 36\n0x624964\n0x62496f"]
    BB37["Block 37\n0x624970\n0x624973"]
    BB38["Block 38\n0x624974\n0x62499f"]
    BB39["Block 39\n0x6249a0\n0x6249b7"]
    BB40["Block 40\n0x6249b8\n0x6249bb"]
    BB41["Block 41\n0x6249bc\n0x6249c3"]
    BB42["Block 42\n0x6249c4\n0x624a1b"]
    BB43["Block 43\n0x624a1c\n0x624a1f"]
    BB44["Block 44\n0x624a20\n0x624a2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB38
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB29
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB29
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB10
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB39
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x624654 | 0x62467f | 11 |
| 1 | 0x624680 | 0x624697 | 6 |
| 2 | 0x624698 | 0x6246af | 6 |
| 3 | 0x6246b0 | 0x6246c3 | 5 |
| 4 | 0x6246c4 | 0x6246c7 | 1 |
| 5 | 0x6246c8 | 0x6246eb | 9 |
| 6 | 0x6246ec | 0x6246ff | 5 |
| 7 | 0x624700 | 0x624703 | 1 |
| 8 | 0x624704 | 0x62472f | 11 |
| 9 | 0x624730 | 0x624733 | 1 |
| 10 | 0x624734 | 0x62474f | 7 |
| 11 | 0x624750 | 0x62475f | 4 |
| 12 | 0x624760 | 0x62476f | 4 |
| 13 | 0x624770 | 0x624773 | 1 |
| 14 | 0x624774 | 0x624783 | 4 |
| 15 | 0x624784 | 0x624853 | 52 |
| 16 | 0x624854 | 0x62485f | 3 |
| 17 | 0x624860 | 0x62486b | 3 |
| 18 | 0x62486c | 0x624877 | 3 |
| 19 | 0x624878 | 0x62487f | 2 |
| 20 | 0x624880 | 0x62488b | 3 |
| 21 | 0x62488c | 0x624893 | 2 |
| 22 | 0x624894 | 0x62489f | 3 |
| 23 | 0x6248a0 | 0x6248a7 | 2 |
| 24 | 0x6248a8 | 0x6248af | 2 |
| 25 | 0x6248b0 | 0x6248b7 | 2 |
| 26 | 0x6248b8 | 0x6248c3 | 3 |
| 27 | 0x6248c4 | 0x6248cb | 2 |
| 28 | 0x6248cc | 0x6248cf | 1 |
| 29 | 0x6248d0 | 0x6248ef | 8 |
| 30 | 0x6248f0 | 0x6248f3 | 1 |
| 31 | 0x6248f4 | 0x6248fb | 2 |
| 32 | 0x6248fc | 0x62491f | 9 |
| 33 | 0x624920 | 0x624933 | 5 |
| 34 | 0x624934 | 0x624937 | 1 |
| 35 | 0x624938 | 0x624963 | 11 |
| 36 | 0x624964 | 0x62496f | 3 |
| 37 | 0x624970 | 0x624973 | 1 |
| 38 | 0x624974 | 0x62499f | 11 |
| 39 | 0x6249a0 | 0x6249b7 | 6 |
| 40 | 0x6249b8 | 0x6249bb | 1 |
| 41 | 0x6249bc | 0x6249c3 | 2 |
| 42 | 0x6249c4 | 0x624a1b | 22 |
| 43 | 0x624a1c | 0x624a1f | 1 |
| 44 | 0x624a20 | 0x624a2f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 3 | 10 |
| 2 | 11 |
| 11 | 12 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 30 | 32 |
| 27 | 33 |
| 24 | 34 |
| 22 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 37 | 42 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100007fa, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000083e, 8) |
| global_write | addr: (unique, 0x1000071b, 8) |
| global_write | addr: (unique, 0x10000723, 8) |
| global_write | addr: (unique, 0x1000072b, 8) |
| global_write | addr: (unique, 0x10000733, 8) |
| global_write | addr: (unique, 0x10000856, 8) |
| global_write | addr: (unique, 0x1000085e, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000073b, 8) |
| global_write | addr: (unique, 0x10000743, 8) |
| global_write | addr: (unique, 0x10000868, 8) |

## Call Graph

```mermaid
flowchart LR
    SetupAirstripBlips["SetupAirstripBlips"]
    DrawBlips_caller["DrawBlips"]
    DrawBlips_caller --> SetupAirstripBlips
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SetupAirstripBlips -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SetupAirstripBlips -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SetupAirstripBlips -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SetupAirstripBlips -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SetupAirstripBlips -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SetupAirstripBlips -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SetupAirstripBlips -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBlips` | `CRadar` | `0x623ea8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x624678` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x624688` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6246a0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x624794` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6247c0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6247ec` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x624818` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a3d0` | — | — | INDIRECTION | No | Yes |
| `0x8d7688` | — | — | DATA | No | Yes |
| `0x623f18` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

