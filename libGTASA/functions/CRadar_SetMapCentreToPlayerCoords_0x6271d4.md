# Function: `SetMapCentreToPlayerCoords`

> **Qualified Name:** `CRadar::SetMapCentreToPlayerCoords`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6271d4` |
| **Signature** | `void SetMapCentreToPlayerCoords(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x6271d4` .. `0x6272db` |

## Function Metadata

**Comment:**

Radar.cpp:1537
DWARF DIE: b2abaf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6271d4
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void SetMapCentreToPlayerCoords(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: InitFrontEndMap @ 0x623d34 | CRadar
 * CALLEE: FindPlayerCentreOfWorldForMap @ 0x319b70 | (global)
 * TYPE: CPlayerPed * | CPlayerPed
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
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Radar.cpp:1537
   DWARF DIE: b2abaf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::SetMapCentreToPlayerCoords(void)

{
  CPlayerPed *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  CVector CVar5;
  
                    /* Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: CVector2D screenPt@[???]
                       Unresolved local var: CVector2D radarPt@[???]
                       Unresolved local var: CVector playerPosn@[???] */
  pCVar1 = FindPlayerPed(-1);
  if (pCVar1 != (CPlayerPed *)0x0) {
    gMobileMenu.DisplayingMap = true;
    InitFrontEndMap();
    CVar5 = FindPlayerCentreOfWorldForMap(0);
    fVar3 = CVar5.super_RwV3d.y;
    fVar2 = CVar5.super_RwV3d.x;
                    /* Begin: inline void TransformRealWorldPointToRadarSpace(CVector2D * radarPt,
                       CVector2D * worldPt) */
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
    if (CTheScripts::bPlayerIsOffTheMap != '\0' || CTheScripts::HideAllFrontEndMapBlips != '\0') {
      fVar2 = 0.0;
      fVar3 = 0.0;
    }
                    /* Begin: inline float LimitRadarPoint(CVector2D * radarPt) */
    fVar2 = (fVar2 - vec2DRadarOrigin.x) * (1.0 / m_radarRange);
    fVar4 = (fVar3 - vec2DRadarOrigin.y) * (1.0 / m_radarRange);
    fVar3 = gTransformSin * fVar4 + fVar2 * gTransformCos;
    fVar2 = gTransformCos * fVar4 - gTransformSin * fVar2;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: float dist@[???]
                       Begin: inline float Magnitude(CVector2D * this) */
                    /* Begin: inline float Sqrt(float f) */
    if ((gMobileMenu.DisplayingMap == false) &&
       (fVar4 = SQRT(fVar2 * fVar2 + fVar3 * fVar3), 1.0 < fVar4)) {
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
      fVar4 = 1.0 / fVar4;
      fVar3 = fVar3 * fVar4;
      fVar2 = fVar2 * fVar4;
    }
    gMobileMenu.DisplayingMap = false;
    gMobileMenu.MAP_OFFSET_X = 320.0 - gMobileMenu.NEW_MAP_SCALE * fVar3;
    gMobileMenu.MAP_OFFSET_Y = gMobileMenu.NEW_MAP_SCALE * fVar2 + 224.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6271e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x6271e4` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6271e4` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6271e4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6271e4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6271e4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6271e4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6271e4` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6271e4` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6271e4` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6271e4` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6271e4` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6271e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6271e8` | **CBRANCH** | `` | `(ram, 0x6272d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6271f8` | **COPY** | `(ram, 0x9be80c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x6271fc` | **CALL** | `` | `(ram, 0x623d34, 8)` | Direct function call |
| 16 | `0x6271fc` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6271fc` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6271fc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6271fc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6271fc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6271fc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6271fc` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6271fc` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6271fc` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6271fc` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6271fc` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x627204` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x319b70, 8), (const, 0x0, 4)` | Direct function call |
| 28 | `0x627204` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x627204` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x627204` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x627204` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x627204` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x627204` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x627204` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x627204` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x627204` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x627204` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x627204` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x627204` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x627204` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x627240` | **INT_NOTEQUAL** | `(unique, 0x1000002a, 1)` | `(ram, 0xaff3a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x627240` | **INT_NOTEQUAL** | `(unique, 0x1000002b, 1)` | `(ram, 0xaff3a7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x627244` | **CBRANCH** | `` | `(ram, 0x627248, 1), (unique, 0x10000031, 1)` | Conditional branch based on boolean condition |
| 44 | `0x627244` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x627244` | **BOOL_OR** | `(unique, 0x10000031, 1)` | `(unique, 0x1000002a, 1), (unique, 0x1000002b, 1)` | Boolean OR |
| 46 | `0x627248` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x62724c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x62724c` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x627258` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 50 | `0x627260` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000002c, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 51 | `0x62726c` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (ram, 0xd24610, 4)` | Floating-point division |
| 52 | `0x627270` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 53 | `0x627274` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 54 | `0x627278` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xd24868, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 55 | `0x62727c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xd24868, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 56 | `0x627280` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 57 | `0x627280` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x627284` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(ram, 0xd24864, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 59 | `0x627284` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 60 | `0x627288` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be80c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x627288` | **CBRANCH** | `` | `(ram, 0x6272ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x62728c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 63 | `0x627290` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x627290` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x627294` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 66 | `0x62729c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 67 | `0x62729c` | **CBRANCH** | `` | `(ram, 0x6272ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6272a0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 69 | `0x6272a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 70 | `0x6272a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 71 | `0x6272ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6272ac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6272c0` | **COPY** | `(ram, 0x9be80c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x6272c4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 75 | `0x6272c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43a00000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 76 | `0x6272c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 77 | `0x6272c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x43600000, 4)` | Floating-point addition |
| 78 | `0x6272d0` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6272d0` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6272d0` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6272d0` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6272d0` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6272d0` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6272d0` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6272d0` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6272d0` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6272d0` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6272d0` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6272d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x6272d8` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 91 | `0x6272d8` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 92 | `0x6272d8` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 93 | `0x6272d8` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 94 | `0x6272d8` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 95 | `0x6272d8` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 96 | `0x6272d8` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 97 | `0x6272d8` | **COPY** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1)` | Direct copy/assignment of a value |
| 98 | `0x6272d8` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 99 | `0x6272d8` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 100 | `0x6272d8` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 18 | 19 | 1 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 33 | 270 | 237 |
| fVar4 | (register, 0x5020, 4) | ? | — | 151 | 168 | 17 |
| fVar4 | (register, 0x5040, 4) | ? | — | 203 | 213 | 10 |
| fVar4 | (register, 0x5060, 4) | ? | — | 183 | 203 | 20 |
| fVar3 | (register, 0x5000, 4) | ? | — | 242 | 376 | 134 |
| fVar3 | (register, 0x5000, 4) | ? | — | 167 | 376 | 209 |
| fVar3 | (register, 0x5000, 4) | ? | — | 208 | 376 | 168 |
| fVar3 | (register, 0x5020, 4) | ? | — | 116 | 408 | 292 |
| fVar3 | (register, 0x5020, 4) | ? | — | 269 | 408 | 139 |
| fVar3 | (register, 0x5020, 4) | ? | — | 103 | 408 | 305 |
| fVar2 | (unique, 0x1000002c, 4) | ? | — | 127 | 539 | 412 |
| fVar2 | (register, 0x5000, 4) | ? | — | 270 | 539 | 269 |
| fVar2 | (register, 0x5000, 4) | ? | — | 91 | 539 | 448 |
| fVar2 | (register, 0x5000, 4) | ? | — | 146 | 166 | 20 |
| fVar2 | (register, 0x5020, 4) | ? | — | 244 | 406 | 162 |
| fVar2 | (register, 0x5020, 4) | ? | — | 169 | 406 | 237 |
| fVar2 | (register, 0x5020, 4) | ? | — | 213 | 406 | 193 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x6272ac | FLOAT_MULT@0x6272c4 |
| fVar3 | (register, 0x5020, 4) | 0x62724c | FLOAT_SUB@0x627258 |
| fVar2 | (unique, 0x1000002c, 4) | 0x62724c | FLOAT_SUB@0x627260 |
| fVar2 | (register, 0x5020, 4) | 0x6272ac | FLOAT_MULT@0x6272c8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 49

## Decompiler AST

Nodes: 211 | Edges: 210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6271d4 | — |
| block_1 | BlockNode | B1 | 0x6271ec | — |
| block_2 | BlockNode | B2 | 0x627244 | — |
| block_3 | BlockNode | B3 | 0x62724c | — |
| block_4 | BlockNode | B4 | 0x62728c | — |
| block_5 | BlockNode | B5 | 0x6272a0 | — |
| block_6 | BlockNode | B6 | 0x6272ac | — |
| block_7 | BlockNode | B7 | 0x6272d0 | — |
| stmt_0 | StmtNode | call | 0x6271e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6271e4 | 1 |
| expr_3 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6271e4 | 2 |
| expr_5 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6271e4 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6271e4 | 4 |
| expr_9 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6271e4 | 5 |
| expr_11 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x12, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6271e4 | 6 |
| expr_13 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x12, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6271e4 | 7 |
| expr_15 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x12, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6271e4 | 8 |
| expr_17 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x12, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6271e4 | 9 |
| expr_19 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x12, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6271e4 | 10 |
| expr_21 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x12, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6271e4 | 11 |
| expr_23 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x12, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6271e8 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6271e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6272d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6271f8 | 14 |
| expr_29 | ExprNode | (ram, 0x9be80c, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | call | 0x6271fc | 15 |
| expr_31 | ExprNode | None (ram, 0x623d34, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6271fc | 16 |
| expr_33 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x1d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6271fc | 17 |
| expr_35 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x1d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6271fc | 18 |
| expr_37 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x1d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6271fc | 19 |
| expr_39 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x1d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6271fc | 20 |
| expr_41 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x1d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6271fc | 21 |
| expr_43 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x1d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6271fc | 22 |
| expr_45 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x1d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6271fc | 23 |
| expr_47 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x1d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6271fc | 24 |
| expr_49 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x1d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6271fc | 25 |
| expr_51 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x1d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6271fc | 26 |
| expr_53 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x1d, 4) | — | — |
| stmt_54 | StmtNode | call | 0x627204 | 27 |
| expr_55 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x319b70, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x627204 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x627204 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x627204 | 30 |
| expr_61 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x21, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x627204 | 31 |
| expr_63 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x21, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x627204 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x21, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x627204 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x21, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x627204 | 34 |
| expr_69 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x21, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x627204 | 35 |
| expr_71 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x21, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x627204 | 36 |
| expr_73 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x21, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x627204 | 37 |
| expr_75 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x21, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x627204 | 38 |
| expr_77 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x21, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x627204 | 39 |
| expr_79 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x21, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x627204 | 40 |
| expr_81 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x21, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x627240 | 41 |
| expr_83 | ExprNode | (unique, 0x1000002a, 1) (ram, 0xaff3a4, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x627240 | 42 |
| expr_85 | ExprNode | (unique, 0x1000002b, 1) (ram, 0xaff3a7, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x627244 | 43 |
| expr_87 | ExprNode | None (ram, 0x627248, 1), (unique, 0x10000031, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x627244 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x627244 | 45 |
| expr_91 | ExprNode | (unique, 0x10000031, 1) (unique, 0x1000002a, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x627248 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x62724c | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x62724c | 48 |
| expr_97 | ExprNode | (unique, 0x1000002c, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x627258 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x627260 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (unique, 0x1000002c, 4), (ram, 0xd24608, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x62726c | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (ram, 0xd24610, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x627270 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x627274 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x627278 | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 4) (ram, 0xd24868, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x62727c | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (ram, 0xd24868, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x627280 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (ram, 0xd24864, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x627280 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x627284 | 58 |
| expr_117 | ExprNode | (unique, 0x199c00, 4) (ram, 0xd24864, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x627284 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x627288 | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be80c, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x627288 | 61 |
| expr_123 | ExprNode | None (ram, 0x6272ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x62728c | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x627290 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x627290 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x627294 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x62729c | 66 |
| expr_133 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x62729c | 67 |
| expr_135 | ExprNode | None (ram, 0x6272ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6272a0 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6272a4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6272a8 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6272ac | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_144 | StmtNode | assignment | 0x6272ac | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_146 | StmtNode | assignment | 0x6272c0 | 73 |
| expr_147 | ExprNode | (ram, 0x9be80c, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6272c4 | 74 |
| expr_149 | ExprNode | (unique, 0x190f00, 4) (ram, 0x9be7f8, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6272c4 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x43a00000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6272c8 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (ram, 0x9be7f8, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6272c8 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x43600000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6272d0 | 78 |
| expr_157 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (ram, 0xd24864, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6272d0 | 79 |
| expr_159 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (ram, 0xd24868, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6272d0 | 80 |
| expr_161 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6272d0 | 81 |
| expr_163 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6272d0 | 82 |
| expr_165 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6272d0 | 83 |
| expr_167 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6272d0 | 84 |
| expr_169 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6272d0 | 85 |
| expr_171 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6272d0 | 86 |
| expr_173 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (ram, 0xd24608, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6272d0 | 87 |
| expr_175 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6272d0 | 88 |
| expr_177 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (ram, 0xd24610, 4) | — | — |
| stmt_178 | StmtNode | return | 0x6272d8 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6272d8 | 90 |
| expr_181 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6272d8 | 91 |
| expr_183 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6272d8 | 92 |
| expr_185 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6272d8 | 93 |
| expr_187 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6272d8 | 94 |
| expr_189 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6272d8 | 95 |
| expr_191 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6272d8 | 96 |
| expr_193 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6272d8 | 97 |
| expr_195 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6272d8 | 98 |
| expr_197 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6272d8 | 99 |
| expr_199 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6272d8 | 100 |
| expr_201 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6271e4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x6271e4 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x12, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x12, 4) | inferred |
| 2 | 0x6271e4 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x12, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x12, 4) | inferred |
| 3 | 0x6271e4 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x12, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x12, 4) | inferred |
| 4 | 0x6271e4 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x12, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x12, 4) | inferred |
| 5 | 0x6271e4 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x12, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x12, 4) | inferred |
| 6 | 0x6271e4 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x12, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x12, 4) | inferred |
| 7 | 0x6271e4 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x12, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x12, 4) | inferred |
| 8 | 0x6271e4 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x12, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x12, 4) | inferred |
| 9 | 0x6271e4 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x12, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x12, 4) | inferred |
| 10 | 0x6271e4 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x12, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x12, 4) | inferred |
| 11 | 0x6271e4 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x12, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x12, 4) | inferred |
| 12 | 0x6271e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6271e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6272d0, 1) |  | (ram, 0x6272d0, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6271f8 | (ram, 0x9be80c, 1) = copy((const, 0x1, 1)) | (ram, 0x9be80c, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x6271fc | (ram, 0x623d34, 8)() |  | (ram, 0x623d34, 8) | inferred |
| 16 | 0x6271fc | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x1d, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x1d, 4) | inferred |
| 17 | 0x6271fc | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x1d, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x1d, 4) | inferred |
| 18 | 0x6271fc | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1d, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1d, 4) | inferred |
| 19 | 0x6271fc | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1d, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1d, 4) | inferred |
| 20 | 0x6271fc | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1d, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1d, 4) | inferred |
| 21 | 0x6271fc | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1d, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1d, 4) | inferred |
| 22 | 0x6271fc | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x1d, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x1d, 4) | inferred |
| 23 | 0x6271fc | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x1d, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x1d, 4) | inferred |
| 24 | 0x6271fc | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x1d, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x1d, 4) | inferred |
| 25 | 0x6271fc | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x1d, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x1d, 4) | inferred |
| 26 | 0x6271fc | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x1d, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x1d, 4) | inferred |
| 27 | 0x627204 | (VARIABLE, 0x0, 12) = (ram, 0x319b70, 8)((const, 0x0, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x319b70, 8), (const, 0x0, 4) | inferred |
| 28 | 0x627204 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 29 | 0x627204 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 30 | 0x627204 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x21, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x21, 4) | inferred |
| 31 | 0x627204 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x21, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x21, 4) | inferred |
| 32 | 0x627204 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x21, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x21, 4) | inferred |
| 33 | 0x627204 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x21, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x21, 4) | inferred |
| 34 | 0x627204 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x21, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x21, 4) | inferred |
| 35 | 0x627204 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x21, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x21, 4) | inferred |
| 36 | 0x627204 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x21, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x21, 4) | inferred |
| 37 | 0x627204 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x21, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x21, 4) | inferred |
| 38 | 0x627204 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x21, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x21, 4) | inferred |
| 39 | 0x627204 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x21, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x21, 4) | inferred |
| 40 | 0x627204 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x21, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x21, 4) | inferred |
| 41 | 0x627240 | (unique, 0x1000002a, 1) = int_notequal((ram, 0xaff3a4, 1), (const, 0x0, 1)) | (unique, 0x1000002a, 1) | (ram, 0xaff3a4, 1), (const, 0x0, 1) | inferred |
| 42 | 0x627240 | (unique, 0x1000002b, 1) = int_notequal((ram, 0xaff3a7, 1), (const, 0x0, 1)) | (unique, 0x1000002b, 1) | (ram, 0xaff3a7, 1), (const, 0x0, 1) | inferred |
| 43 | 0x627244 | if ((unique, 0x10000031, 1)) goto (ram, 0x627248, 1) |  | (ram, 0x627248, 1), (unique, 0x10000031, 1) | inferred |
| 44 | 0x627244 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x627244 | (unique, 0x10000031, 1) = bool_or((unique, 0x1000002a, 1), (unique, 0x1000002b, 1)) | (unique, 0x10000031, 1) | (unique, 0x1000002a, 1), (unique, 0x1000002b, 1) | inferred |
| 46 | 0x627248 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x62724c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x62724c | (unique, 0x1000002c, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000002c, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x627258 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0xd2460c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xd2460c, 4) | inferred |
| 50 | 0x627260 | (register, 0x5000, 4) = float_sub((unique, 0x1000002c, 4), (ram, 0xd24608, 4)) | (register, 0x5000, 4) | (unique, 0x1000002c, 4), (ram, 0xd24608, 4) | inferred |
| 51 | 0x62726c | (register, 0x50a0, 4) = float_div((const, 0x3f800000, 4), (ram, 0xd24610, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (ram, 0xd24610, 4) | inferred |
| 52 | 0x627270 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 53 | 0x627274 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 54 | 0x627278 | (register, 0x50a0, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (ram, 0xd24868, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x62727c | (register, 0x5080, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (ram, 0xd24868, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x627280 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xd24864, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xd24864, 4) | inferred |
| 57 | 0x627280 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x627284 | (unique, 0x199c00, 4) = float_mult((ram, 0xd24864, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (ram, 0xd24864, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x627284 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 60 | 0x627288 | (unique, 0x31300, 1) = int_equal((ram, 0x9be80c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9be80c, 1), (const, 0x0, 1) | inferred |
| 61 | 0x627288 | if ((unique, 0x31300, 1)) goto (ram, 0x6272ac, 1) |  | (ram, 0x6272ac, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x62728c | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x627290 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x627290 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x627294 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 66 | 0x62729c | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 67 | 0x62729c | if ((unique, 0x2b00, 1)) goto (ram, 0x6272ac, 1) |  | (ram, 0x6272ac, 1), (unique, 0x2b00, 1) | inferred |
| 68 | 0x6272a0 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x6272a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 70 | 0x6272a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x6272ac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x6272ac | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x6272c0 | (ram, 0x9be80c, 1) = copy((const, 0x0, 1)) | (ram, 0x9be80c, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x6272c4 | (unique, 0x190f00, 4) = float_mult((ram, 0x9be7f8, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0x9be7f8, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x6272c4 | (register, 0x5000, 4) = float_sub((const, 0x43a00000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x43a00000, 4), (unique, 0x190f00, 4) | inferred |
| 76 | 0x6272c8 | (unique, 0x176400, 4) = float_mult((ram, 0x9be7f8, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (ram, 0x9be7f8, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x6272c8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x43600000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x43600000, 4) | inferred |
| 78 | 0x6272d0 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 79 | 0x6272d0 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 80 | 0x6272d0 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 81 | 0x6272d0 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (register, 0x5000, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x6272d0 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (register, 0x5020, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x6272d0 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 84 | 0x6272d0 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 85 | 0x6272d0 | (ram, 0xaff3a7, 1) = phi((ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1) | inferred |
| 86 | 0x6272d0 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 87 | 0x6272d0 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 88 | 0x6272d0 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 89 | 0x6272d8 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x6272d8 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 91 | 0x6272d8 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 92 | 0x6272d8 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 93 | 0x6272d8 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 94 | 0x6272d8 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 95 | 0x6272d8 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 96 | 0x6272d8 | (ram, 0xaff3a4, 1) = copy((ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1) | inferred |
| 97 | 0x6272d8 | (ram, 0xaff3a7, 1) = copy((ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1) | inferred |
| 98 | 0x6272d8 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 99 | 0x6272d8 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 100 | 0x6272d8 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6271d4\n0x6271e8"]
    BB1["Block 1\n0x6271ec\n0x627244"]
    BB2["Block 2\n0x627244\n0x627248"]
    BB3["Block 3\n0x62724c\n0x627288"]
    BB4["Block 4\n0x62728c\n0x62729c"]
    BB5["Block 5\n0x6272a0\n0x6272a8"]
    BB6["Block 6\n0x6272ac\n0x6272cc"]
    BB7["Block 7\n0x6272d0\n0x6272d8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6271d4 | 0x6271e8 | 0 | 2 |
| 1 | 0x6271ec | 0x627244 | 1 | 2 |
| 2 | 0x627244 | 0x627248 | 1 | 1 |
| 3 | 0x62724c | 0x627288 | 2 | 2 |
| 4 | 0x62728c | 0x62729c | 1 | 2 |
| 5 | 0x6272a0 | 0x6272a8 | 1 | 1 |
| 6 | 0x6272ac | 0x6272cc | 3 | 1 |
| 7 | 0x6272d0 | 0x6272d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6271d4\n0x6271eb"]
    BB1["Block 1\n0x6271ec\n0x62728b"]
    BB2["Block 2\n0x62728c\n0x62729f"]
    BB3["Block 3\n0x6272a0\n0x6272ab"]
    BB4["Block 4\n0x6272ac\n0x6272cf"]
    BB5["Block 5\n0x6272d0\n0x6272db"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6271d4 | 0x6271eb | 6 |
| 1 | 0x6271ec | 0x62728b | 40 |
| 2 | 0x62728c | 0x62729f | 5 |
| 3 | 0x6272a0 | 0x6272ab | 3 |
| 4 | 0x6272ac | 0x6272cf | 9 |
| 5 | 0x6272d0 | 0x6272db | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x623d34, 8) |
| call_arg | callee: (ram, 0x319b70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMapCentreToPlayerCoords["SetMapCentreToPlayerCoords"]
    SetMapCentreToPlayerCoords_caller["SetMapCentreToPlayerCoords"]
    SetMapCentreToPlayerCoords_caller --> SetMapCentreToPlayerCoords
    FindPlayerPed_callee["FindPlayerPed"]
    SetMapCentreToPlayerCoords -->|"call"| FindPlayerPed_callee
    InitFrontEndMap_callee["InitFrontEndMap"]
    SetMapCentreToPlayerCoords -->|"call"| InitFrontEndMap_callee
    FindPlayerCentreOfWorldForMap_callee["FindPlayerCentreOfWorldForMap"]
    SetMapCentreToPlayerCoords -->|"call"| FindPlayerCentreOfWorldForMap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMapCentreToPlayerCoords` | `CRadar` | `0x31ea50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6271e4` | No | Yes | FindPlayerPed |
| `InitFrontEndMap` | `CRadar` | `0x623d34` | `0x6271fc` | No | No |  |
| `FindPlayerCentreOfWorldForMap` | `—` | `0x319b70` | `0x627204` | No | Yes | FindPlayerCentreOfWorldForMap |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9405d8` | — | — | DATA | No | Yes |
| `0x31ea5c` | CRadar::SetMapCentreToPlayerCoords | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a458` | — | — | INDIRECTION | No | Yes |
| `0x8d7958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRadar::SetMapCentreToPlayerCoords | CRadar | WRITE | Yes | Yes |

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

