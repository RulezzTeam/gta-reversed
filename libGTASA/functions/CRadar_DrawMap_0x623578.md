# Function: `DrawMap`

> **Qualified Name:** `CRadar::DrawMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x623578` |
| **Signature** | `void DrawMap(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 157 |
| **Body Range** | `0x623578` .. `0x6237eb` |

## Function Metadata

**Comment:**

Radar.cpp:375
DWARF DIE: b27592
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x623578
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawMap(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateCachedSinCos @ 0x6237ec | CRadar
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsPlayerInRemoteMode @ 0x325c80 | CPlayerInfo
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: FindPlayerCentreOfWorldForMap @ 0x319b70 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: DrawRadarMap @ 0x6239c8 | CRadar
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Radar.cpp:375
   DWARF DIE: b27592
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawMap(void)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CVehicle *pCVar3;
  CVector *pCVar4;
  CPlayerPed *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  CVector CVar11;
  
  CalculateCachedSinCos();
  pCVar3 = FindPlayerVehicle(-1,false);
  if ((pCVar3 == (CVehicle *)0x0) ||
     (bVar2 = CPlayerInfo::IsPlayerInRemoteMode(CWorld::Players + CWorld::PlayerInFocus), bVar2)) {
    if (CTheScripts::RadarZoomValue == 0) {
      m_radarRange = 180.0;
    }
    else {
      m_radarRange = (float)(int)(0xb4 - (uint)CTheScripts::RadarZoomValue);
    }
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: float speed@[???] */
    pCVar3 = FindPlayerVehicle(-1,false);
    if (((pCVar3 == (CVehicle *)0x0) ||
        (pCVar3 = FindPlayerVehicle(-1,false), pCVar3->m_vehicleType != 4)) ||
       (pCVar3 = FindPlayerVehicle(-1,false),
       (pCVar3->super_CPhysical).super_CEntity.m_nModelIndex == 0x21b)) {
      pCVar4 = FindPlayerSpeed(-1);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar8 = (pCVar4->super_RwV3d).x;
      fVar7 = (pCVar4->super_RwV3d).y;
      fVar9 = (pCVar4->super_RwV3d).z;
      fVar7 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9);
      if (0.3 <= fVar7) {
        if (0.9 <= fVar7) goto LAB_00623730;
        m_radarRange = ((fVar7 + -0.3) * 170.0) / 0.59999996 + 180.0;
      }
      else {
        m_radarRange = 180.0;
      }
    }
    else {
      pCVar3 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar6->tx;
      }
      fVar7 = (pCVar1->m_translate).super_RwV3d.z / 200.0;
      if (0.3 <= fVar7) {
        if (0.9 <= fVar7) {
LAB_00623730:
          m_radarRange = 350.0;
        }
        else {
          m_radarRange = ((fVar7 + -0.3) * 10.0) / 0.59999996 + 340.0;
        }
      }
      else {
        m_radarRange = 340.0;
      }
    }
  }
  bVar2 = CGameLogic::IsCoopGameGoingOn();
  if (bVar2) {
    if (CGameLogic::n2PlayerPedInFocus == 1) {
      CVar10 = FindPlayerCentreOfWorldForMap(1);
      vec2DRadarOrigin.y = CVar10.super_RwV3d.y;
      vec2DRadarOrigin.x = CVar10.super_RwV3d.x;
      goto LAB_006237a8;
    }
    if (CGameLogic::n2PlayerPedInFocus != 0) {
      CVar10 = FindPlayerCentreOfWorldForMap(0);
      CVar11 = FindPlayerCentreOfWorldForMap(1);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      vec2DRadarOrigin.x = (CVar10.super_RwV3d.x + CVar11.super_RwV3d.x) * 0.5;
      vec2DRadarOrigin.y = (CVar10.super_RwV3d.y + CVar11.super_RwV3d.y) * 0.5;
      goto LAB_006237a8;
    }
  }
  CVar10 = FindPlayerCentreOfWorldForMap(0);
  vec2DRadarOrigin.y = CVar10.super_RwV3d.y;
  vec2DRadarOrigin.x = CVar10.super_RwV3d.x;
LAB_006237a8:
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  if ((CGame::currArea == AREA_MAIN_MAP) &&
     (pCVar5 = FindPlayerPed(-1),
     (pCVar5->super_CPed).super_CPhysical.super_CEntity.m_areaCode == '\0')) {
    DrawRadarMap();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x623584` | **CALL** | `` | `(ram, 0x6237ec, 8)` | Direct function call |
| 1 | `0x623584` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x623584` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x623584` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x623584` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x623584` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x623584` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x623584` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x623590` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 9 | `0x623590` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x623590` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x623590` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x623590` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x623590` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x623590` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x623590` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x623594` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x623594` | **CBRANCH** | `` | `(ram, 0x6235c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6235a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x6235b4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6235b4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6235b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325c80, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x6235b8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6235b8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6235b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6235b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6235b8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6235b8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6235b8` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6235bc` | **CBRANCH** | `` | `(ram, 0x6235e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6235c0` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6235c0` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6235c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6235c0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6235c0` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6235c0` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6235cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x6235cc` | **CBRANCH** | `` | `(ram, 0x62365c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6235cc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xaff3a5, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x6235d4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xb4, 4), (register, 0x4040, 4)` | Integer subtraction |
| 40 | `0x6235d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000254, 4)` | P-code operation |
| 41 | `0x6235d8` | **CAST** | `(unique, 0x10000254, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 42 | `0x6235dc` | **BRANCH** | `` | `(ram, 0x623738, 1)` | Unconditional jump to target address |
| 43 | `0x6235e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 44 | `0x6235e8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6235e8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6235e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6235e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6235e8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6235e8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6235e8` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6235ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x6235ec` | **CBRANCH** | `` | `(ram, 0x623620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6235f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 54 | `0x6235f8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6235f8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6235f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6235f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6235f8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6235f8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6235f8` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6235fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x6235fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x623600` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 64 | `0x623604` | **CBRANCH** | `` | `(ram, 0x623620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x623610` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 66 | `0x623610` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x623610` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x623610` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x623610` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x623610` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x623610` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x623610` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x623614` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x623614` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x623614` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x623614` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000184, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x623618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 78 | `0x62361c` | **CBRANCH** | `` | `(ram, 0x6236a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x623620` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x623620` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x623620` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x623620` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x623620` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x623620` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x623620` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x623624` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 87 | `0x623624` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x623624` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x623624` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x623624` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x623624` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x623624` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x623624` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x623628` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000194, 8)` | Load value from memory address |
| 95 | `0x623628` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 96 | `0x623628` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x623628` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x623628` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x623628` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000011c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x62362c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x62362c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x62362c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x623638` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 104 | `0x62363c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 105 | `0x62363c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x623640` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 107 | `0x623640` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x623644` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 109 | `0x623648` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 110 | `0x623650` | **CBRANCH** | `` | `(ram, 0x623668, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 111 | `0x623654` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 112 | `0x623658` | **BRANCH** | `` | `(ram, 0x623738, 1)` | Unconditional jump to target address |
| 113 | `0x623660` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43340000, 4)` | Direct copy/assignment of a value |
| 114 | `0x623664` | **BRANCH** | `` | `(ram, 0x623738, 1)` | Unconditional jump to target address |
| 115 | `0x623670` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 116 | `0x623674` | **CBRANCH** | `` | `(ram, 0x623730, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 117 | `0x623694` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 118 | `0x623698` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x432a0000, 4)` | Floating-point multiplication |
| 119 | `0x62369c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f199999, 4)` | Floating-point division |
| 120 | `0x6236a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point addition |
| 121 | `0x6236a4` | **BRANCH** | `` | `(ram, 0x623738, 1)` | Unconditional jump to target address |
| 122 | `0x6236b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 123 | `0x6236b0` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6236b0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6236b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6236b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6236b0` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6236b0` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6236b0` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6236b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x6236b4` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6236b4` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6236b4` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6236b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6236bc` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6236bc` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6236bc` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6236bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000204, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6236c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6236c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x6236cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x6236cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000244, 8), (unique, 0x1000024c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6236cc` | **COPY** | `(unique, 0x10000244, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 144 | `0x6236cc` | **COPY** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000258, 8)` | Direct copy/assignment of a value |
| 145 | `0x6236cc` | **CAST** | `(unique, 0x10000258, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 146 | `0x6236d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x6236d0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6236d0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6236d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6236e0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43480000, 4)` | Floating-point division |
| 151 | `0x6236e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 152 | `0x6236e8` | **CBRANCH** | `` | `(ram, 0x6236f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6236ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43aa0000, 4)` | Direct copy/assignment of a value |
| 154 | `0x6236f0` | **BRANCH** | `` | `(ram, 0x623738, 1)` | Unconditional jump to target address |
| 155 | `0x6236fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 156 | `0x623700` | **CBRANCH** | `` | `(ram, 0x623730, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 157 | `0x623718` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 158 | `0x623720` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 159 | `0x623724` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f199999, 4)` | Floating-point division |
| 160 | `0x623728` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43aa0000, 4)` | Floating-point addition |
| 161 | `0x62372c` | **BRANCH** | `` | `(ram, 0x623738, 1)` | Unconditional jump to target address |
| 162 | `0x623730` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x623730` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x623730` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x623730` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x623730` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x623730` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x623734` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x43af0000, 4)` | Direct copy/assignment of a value |
| 169 | `0x623738` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x623738` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x623738` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x623738` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x623738` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x623738` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x623738` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x623744` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 177 | `0x623744` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x623744` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x623744` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x623744` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x623744` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x623744` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x623744` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(register, 0x5000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x623748` | **CBRANCH** | `` | `(ram, 0x623764, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 185 | `0x623758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95f834, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 186 | `0x62375c` | **CBRANCH** | `` | `(ram, 0x623770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x623760` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x95f834, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x623760` | **CBRANCH** | `` | `(ram, 0x62377c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 189 | `0x623768` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x319b70, 8), (const, 0x0, 4)` | Direct function call |
| 190 | `0x623768` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x623768` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x623768` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x623768` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x623768` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x623768` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x623768` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x623768` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x623768` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x62376c` | **BRANCH** | `` | `(ram, 0x6237a8, 1)` | Unconditional jump to target address |
| 200 | `0x623774` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x319b70, 8), (const, 0x1, 4)` | Direct function call |
| 201 | `0x623774` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x623774` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x623774` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x623774` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x623774` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x623774` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x623774` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x623774` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x623774` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x623778` | **BRANCH** | `` | `(ram, 0x6237a8, 1)` | Unconditional jump to target address |
| 211 | `0x623780` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x319b70, 8), (const, 0x0, 4)` | Direct function call |
| 212 | `0x623780` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x623780` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x623780` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x623780` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x623780` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x623780` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x623780` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x623780` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x623780` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x623790` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x319b70, 8), (const, 0x1, 4)` | Direct function call |
| 222 | `0x623790` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x623790` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x623790` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x623790` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x623790` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x623790` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x623790` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x623790` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x623790` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x623794` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 232 | `0x623798` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 233 | `0x6237a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 234 | `0x6237a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 235 | `0x6237a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6237a8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6237a8` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6237a8` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6237a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6237a8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6237a8` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6237c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 243 | `0x6237c0` | **CBRANCH** | `` | `(ram, 0x6237d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x6237c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 245 | `0x6237c8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6237c8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6237c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6237c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6237c8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(register, 0x5000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6237c8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(register, 0x5020, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6237c8` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6237cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x6237cc` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6237cc` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6237cc` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6237cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021c, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6237d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 258 | `0x6237d0` | **CBRANCH** | `` | `(ram, 0x6237e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 259 | `0x6237d4` | **MULTIEQUAL** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (ram, 0x95f834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6237d4` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6237d4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6237d4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6237d4` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(register, 0x5000, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6237d4` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(register, 0x5020, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6237d4` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x6237dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 267 | `0x6237dc` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 268 | `0x6237dc` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 269 | `0x6237dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 270 | `0x6237dc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 271 | `0x6237dc` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 272 | `0x6237dc` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 273 | `0x6237dc` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 274 | `0x6237e8` | **CALL** | `` | `(ram, 0x6239c8, 8)` | Direct function call |
| 275 | `0x6237e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 276 | `0x6237e8` | **INDIRECT** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6237e8` | **COPY** | `(ram, 0x95f834, 4)` | `(ram, 0x95f834, 4)` | Direct copy/assignment of a value |
| 278 | `0x6237e8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6237e8` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 280 | `0x6237e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6237e8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 282 | `0x6237e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6237e8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 284 | `0x6237e8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6237e8` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 286 | `0x6237e8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6237e8` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 288 | `0x6237e8` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6237e8` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 39 | 44 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 68 | 73 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 659 | 2010 | 1351 |
| pCVar1 | (unique, 0x10000244, 8) | ? | — | 659 | 2038 | 1379 |
| pCVar1 | (unique, 0x1000024c, 8) | ? | — | 659 | 2039 | 1380 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 258 | 2003 | 1745 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 23 | 24 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 213 | 214 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 220 | 1997 | 1777 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 240 | 1998 | 1758 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 400 | 2007 | 1607 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 402 | 2009 | 1607 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 115 | 2012 | 1897 |
| fVar8 | (register, 0x5020, 4) | ? | — | 260 | 289 | 29 |
| fVar7 | (register, 0x5000, 4) | ? | — | 266 | 284 | 18 |
| fVar7 | (register, 0x5000, 4) | ? | — | 293 | 1711 | 1418 |
| fVar7 | (register, 0x5000, 4) | ? | — | 452 | 1721 | 1269 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 199 | 584 | 385 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 162 | 588 | 426 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 96 | 580 | 484 |
| fVar9 | (register, 0x5040, 4) | ? | — | 272 | 291 | 19 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 171 | 592 | 421 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6236cc | PTRSUB@0x6236d0 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 59

## Decompiler AST

Nodes: 610 | Edges: 609

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x623578 | — |
| block_1 | BlockNode | B1 | 0x623598 | — |
| block_2 | BlockNode | B2 | 0x6235c0 | — |
| block_3 | BlockNode | B3 | 0x62365c | — |
| block_4 | BlockNode | B4 | 0x6235d0 | — |
| block_5 | BlockNode | B5 | 0x6235e0 | — |
| block_6 | BlockNode | B6 | 0x6235f0 | — |
| block_7 | BlockNode | B7 | 0x623608 | — |
| block_8 | BlockNode | B8 | 0x623620 | — |
| block_9 | BlockNode | B9 | 0x623668 | — |
| block_10 | BlockNode | B10 | 0x623678 | — |
| block_11 | BlockNode | B11 | 0x623654 | — |
| block_12 | BlockNode | B12 | 0x6236a8 | — |
| block_13 | BlockNode | B13 | 0x6236cc | — |
| block_14 | BlockNode | B14 | 0x6236cc | — |
| block_15 | BlockNode | B15 | 0x6236f4 | — |
| block_16 | BlockNode | B16 | 0x623730 | — |
| block_17 | BlockNode | B17 | 0x623704 | — |
| block_18 | BlockNode | B18 | 0x6236ec | — |
| block_19 | BlockNode | B19 | 0x623738 | — |
| block_20 | BlockNode | B20 | 0x62374c | — |
| block_21 | BlockNode | B21 | 0x623770 | — |
| block_22 | BlockNode | B22 | 0x623760 | — |
| block_23 | BlockNode | B23 | 0x62377c | — |
| block_24 | BlockNode | B24 | 0x623764 | — |
| block_25 | BlockNode | B25 | 0x6237a8 | — |
| block_26 | BlockNode | B26 | 0x6237c4 | — |
| block_27 | BlockNode | B27 | 0x6237e0 | — |
| block_28 | BlockNode | B28 | 0x6237d4 | — |
| stmt_0 | StmtNode | call | 0x623584 | 0 |
| expr_1 | ExprNode | None (ram, 0x6237ec, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x623584 | 1 |
| expr_3 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x623584 | 2 |
| expr_5 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x623584 | 3 |
| expr_7 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x623584 | 4 |
| expr_9 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x623584 | 5 |
| expr_11 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x12, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x623584 | 6 |
| expr_13 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x12, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x623584 | 7 |
| expr_15 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x12, 4) | — | — |
| stmt_16 | StmtNode | call | 0x623590 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_18 | StmtNode | assignment | 0x623590 | 9 |
| expr_19 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x17, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x623590 | 10 |
| expr_21 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x17, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x623590 | 11 |
| expr_23 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x17, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x623590 | 12 |
| expr_25 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x17, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x623590 | 13 |
| expr_27 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x17, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x623590 | 14 |
| expr_29 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x17, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x623590 | 15 |
| expr_31 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x17, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x623594 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x623594 | 17 |
| expr_35 | ExprNode | None (ram, 0x6235c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6235a8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6235b4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6235b4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ec, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_42 | StmtNode | call | 0x6235b8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x325c80, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6235b8 | 22 |
| expr_45 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x27, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6235b8 | 23 |
| expr_47 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x27, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6235b8 | 24 |
| expr_49 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x27, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6235b8 | 25 |
| expr_51 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x27, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6235b8 | 26 |
| expr_53 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x27, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6235b8 | 27 |
| expr_55 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x27, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6235b8 | 28 |
| expr_57 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x27, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6235bc | 29 |
| expr_59 | ExprNode | None (ram, 0x6235e0, 1), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6235c0 | 30 |
| expr_61 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (ram, 0x95f834, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6235c0 | 31 |
| expr_63 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6235c0 | 32 |
| expr_65 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6235c0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6235c0 | 34 |
| expr_69 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (ram, 0xd24608, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6235c0 | 35 |
| expr_71 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6235cc | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6235cc | 37 |
| expr_75 | ExprNode | None (ram, 0x62365c, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6235cc | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (ram, 0xaff3a5, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6235d4 | 39 |
| expr_79 | ExprNode | (unique, 0x79a00, 4) (const, 0xb4, 4), (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6235d8 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (unique, 0x10000254, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6235d8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000254, 4) (unique, 0x79a00, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6235dc | 42 |
| expr_85 | ExprNode | None (ram, 0x623738, 1) | — | — |
| stmt_86 | StmtNode | call | 0x6235e8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_88 | StmtNode | assignment | 0x6235e8 | 44 |
| expr_89 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0xd5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6235e8 | 45 |
| expr_91 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0xd5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6235e8 | 46 |
| expr_93 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xd5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6235e8 | 47 |
| expr_95 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6235e8 | 48 |
| expr_97 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xd5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6235e8 | 49 |
| expr_99 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xd5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6235e8 | 50 |
| expr_101 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0xd5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6235ec | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6235ec | 52 |
| expr_105 | ExprNode | None (ram, 0x623620, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x6235f8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_108 | StmtNode | assignment | 0x6235f8 | 54 |
| expr_109 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0xdc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6235f8 | 55 |
| expr_111 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0xdc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6235f8 | 56 |
| expr_113 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xdc, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6235f8 | 57 |
| expr_115 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6235f8 | 58 |
| expr_117 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xdc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6235f8 | 59 |
| expr_119 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xdc, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6235f8 | 60 |
| expr_121 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0xdc, 4) | — | — |
| stmt_122 | StmtNode | load | 0x6235fc | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6235fc | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x623600 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x623604 | 64 |
| expr_129 | ExprNode | None (ram, 0x623620, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | call | 0x623610 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_132 | StmtNode | assignment | 0x623610 | 66 |
| expr_133 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0xf0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x623610 | 67 |
| expr_135 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0xf0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x623610 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xf0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x623610 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x623610 | 70 |
| expr_141 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xf0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x623610 | 71 |
| expr_143 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xf0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x623610 | 72 |
| expr_145 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0xf0, 4) | — | — |
| stmt_146 | StmtNode | load | 0x623614 | 73 |
| expr_147 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x623614 | 74 |
| expr_149 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x623614 | 75 |
| expr_151 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x623614 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000184, 8), (const, 0x32, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x623618 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x21b, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x62361c | 78 |
| expr_157 | ExprNode | None (ram, 0x6236a8, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x623620 | 79 |
| expr_159 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x623620 | 80 |
| expr_161 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x623620 | 81 |
| expr_163 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x623620 | 82 |
| expr_165 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x623620 | 83 |
| expr_167 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x623620 | 84 |
| expr_169 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x623620 | 85 |
| expr_171 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4) | — | — |
| stmt_172 | StmtNode | call | 0x623624 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x324050, 8), (const, 0xffffffff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x623624 | 87 |
| expr_175 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x102, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x623624 | 88 |
| expr_177 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x102, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x623624 | 89 |
| expr_179 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x102, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x623624 | 90 |
| expr_181 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x102, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x623624 | 91 |
| expr_183 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x102, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x623624 | 92 |
| expr_185 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x102, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x623624 | 93 |
| expr_187 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x102, 4) | — | — |
| stmt_188 | StmtNode | load | 0x623628 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000194, 8) | — | — |
| stmt_190 | StmtNode | load | 0x623628 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x623628 | 96 |
| expr_193 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x623628 | 97 |
| expr_195 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x623628 | 98 |
| expr_197 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x623628 | 99 |
| expr_199 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000011c, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | load | 0x62362c | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x62362c | 101 |
| expr_203 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x62362c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x623638 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x62363c | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x62363c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x623640 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x623640 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x623644 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x623648 | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x623650 | 110 |
| expr_221 | ExprNode | None (ram, 0x623668, 1), (register, 0x100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x623654 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x43340000, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x623658 | 112 |
| expr_225 | ExprNode | None (ram, 0x623738, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x623660 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x43340000, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x623664 | 114 |
| expr_229 | ExprNode | None (ram, 0x623738, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x623670 | 115 |
| expr_231 | ExprNode | (register, 0x100, 1) (const, 0x3f666666, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x623674 | 116 |
| expr_233 | ExprNode | None (ram, 0x623730, 1), (register, 0x100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x623694 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x623698 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x432a0000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x62369c | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f199999, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6236a0 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x6236a4 | 121 |
| expr_243 | ExprNode | None (ram, 0x623738, 1) | — | — |
| stmt_244 | StmtNode | call | 0x6236b0 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_246 | StmtNode | assignment | 0x6236b0 | 123 |
| expr_247 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x190, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6236b0 | 124 |
| expr_249 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x190, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6236b0 | 125 |
| expr_251 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x190, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6236b0 | 126 |
| expr_253 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x190, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6236b0 | 127 |
| expr_255 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x190, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6236b0 | 128 |
| expr_257 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x190, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6236b0 | 129 |
| expr_259 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x190, 4) | — | — |
| stmt_260 | StmtNode | load | 0x6236b4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6236b4 | 131 |
| expr_263 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6236b4 | 132 |
| expr_265 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6236b4 | 133 |
| expr_267 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6236b4 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f4, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6236bc | 135 |
| expr_271 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6236bc | 136 |
| expr_273 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6236bc | 137 |
| expr_275 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6236bc | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000204, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6236c4 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6236c8 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x6236cc | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6236cc | 142 |
| expr_285 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000244, 8), (unique, 0x1000024c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6236cc | 143 |
| expr_287 | ExprNode | (unique, 0x10000244, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6236cc | 144 |
| expr_289 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000258, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6236cc | 145 |
| expr_291 | ExprNode | (unique, 0x10000258, 8) (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | load | 0x6236d0 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6236d0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000164, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6236d0 | 148 |
| expr_297 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6236d0 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6236e0 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x43480000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6236e4 | 151 |
| expr_303 | ExprNode | (register, 0x100, 1) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x6236e8 | 152 |
| expr_305 | ExprNode | None (ram, 0x6236f4, 1), (register, 0x100, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6236ec | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (const, 0x43aa0000, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x6236f0 | 154 |
| expr_309 | ExprNode | None (ram, 0x623738, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6236fc | 155 |
| expr_311 | ExprNode | (register, 0x100, 1) (const, 0x3f666666, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x623700 | 156 |
| expr_313 | ExprNode | None (ram, 0x623730, 1), (register, 0x100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x623718 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x623720 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x623724 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f199999, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x623728 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43aa0000, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x62372c | 161 |
| expr_323 | ExprNode | None (ram, 0x623738, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x623730 | 162 |
| expr_325 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (ram, 0x95f834, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x623730 | 163 |
| expr_327 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x623730 | 164 |
| expr_329 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x623730 | 165 |
| expr_331 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x623730 | 166 |
| expr_333 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (ram, 0xd24608, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x623730 | 167 |
| expr_335 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x623734 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (const, 0x43af0000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x623738 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_340 | StmtNode | assignment | 0x623738 | 170 |
| expr_341 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)... | — | — |
| stmt_342 | StmtNode | assignment | 0x623738 | 171 |
| expr_343 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)... | — | — |
| stmt_344 | StmtNode | assignment | 0x623738 | 172 |
| expr_345 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_346 | StmtNode | assignment | 0x623738 | 173 |
| expr_347 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_348 | StmtNode | assignment | 0x623738 | 174 |
| expr_349 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)... | — | — |
| stmt_350 | StmtNode | assignment | 0x623738 | 175 |
| expr_351 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)... | — | — |
| stmt_352 | StmtNode | call | 0x623744 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x623744 | 177 |
| expr_355 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x44, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x623744 | 178 |
| expr_357 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x44, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x623744 | 179 |
| expr_359 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x44, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x623744 | 180 |
| expr_361 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x44, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x623744 | 181 |
| expr_363 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x44, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x623744 | 182 |
| expr_365 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x44, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x623744 | 183 |
| expr_367 | ExprNode | (ram, 0xd24610, 4) (register, 0x5000, 4), (const, 0x44, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x623748 | 184 |
| expr_369 | ExprNode | None (ram, 0x623764, 1), (register, 0x4000, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x623758 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (ram, 0x95f834, 4), (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x62375c | 186 |
| expr_373 | ExprNode | None (ram, 0x623770, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x623760 | 187 |
| expr_375 | ExprNode | (unique, 0x31300, 1) (ram, 0x95f834, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x623760 | 188 |
| expr_377 | ExprNode | None (ram, 0x62377c, 1), (unique, 0x31300, 1) | — | — |
| stmt_378 | StmtNode | call | 0x623768 | 189 |
| expr_379 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x319b70, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x623768 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x623768 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x623768 | 192 |
| expr_385 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0x60, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x623768 | 193 |
| expr_387 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x60, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x623768 | 194 |
| expr_389 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x60, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x623768 | 195 |
| expr_391 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x60, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x623768 | 196 |
| expr_393 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x60, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x623768 | 197 |
| expr_395 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x60, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x623768 | 198 |
| expr_397 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x60, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x62376c | 199 |
| expr_399 | ExprNode | None (ram, 0x6237a8, 1) | — | — |
| stmt_400 | StmtNode | call | 0x623774 | 200 |
| expr_401 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x319b70, 8), (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x623774 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x623774 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x623774 | 203 |
| expr_407 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0xc7, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x623774 | 204 |
| expr_409 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0xc7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x623774 | 205 |
| expr_411 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x623774 | 206 |
| expr_413 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc7, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x623774 | 207 |
| expr_415 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xc7, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x623774 | 208 |
| expr_417 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xc7, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x623774 | 209 |
| expr_419 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0xc7, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x623778 | 210 |
| expr_421 | ExprNode | None (ram, 0x6237a8, 1) | — | — |
| stmt_422 | StmtNode | call | 0x623780 | 211 |
| expr_423 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x319b70, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x623780 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x623780 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x623780 | 214 |
| expr_429 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0xa2, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x623780 | 215 |
| expr_431 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0xa2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x623780 | 216 |
| expr_433 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa2, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x623780 | 217 |
| expr_435 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa2, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x623780 | 218 |
| expr_437 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xa2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x623780 | 219 |
| expr_439 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xa2, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x623780 | 220 |
| expr_441 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0xa2, 4) | — | — |
| stmt_442 | StmtNode | call | 0x623790 | 221 |
| expr_443 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x319b70, 8), (const, 0x1, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x623790 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x623790 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x623790 | 224 |
| expr_449 | ExprNode | (ram, 0x95f834, 4) (ram, 0x95f834, 4), (const, 0xab, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x623790 | 225 |
| expr_451 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0xab, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x623790 | 226 |
| expr_453 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xab, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x623790 | 227 |
| expr_455 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xab, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x623790 | 228 |
| expr_457 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0xab, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x623790 | 229 |
| expr_459 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0xab, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x623790 | 230 |
| expr_461 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0xab, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x623794 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x623798 | 232 |
| expr_465 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6237a0 | 233 |
| expr_467 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6237a4 | 234 |
| expr_469 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x623584 | (ram, 0x6237ec, 8)() |  | (ram, 0x6237ec, 8) | inferred |
| 1 | 0x623584 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x12, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x12, 4) | inferred |
| 2 | 0x623584 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x12, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x12, 4) | inferred |
| 3 | 0x623584 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x12, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x12, 4) | inferred |
| 4 | 0x623584 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x12, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x12, 4) | inferred |
| 5 | 0x623584 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x12, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x12, 4) | inferred |
| 6 | 0x623584 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x12, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x12, 4) | inferred |
| 7 | 0x623584 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x12, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x12, 4) | inferred |
| 8 | 0x623590 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 9 | 0x623590 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x17, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x17, 4) | inferred |
| 10 | 0x623590 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x17, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x17, 4) | inferred |
| 11 | 0x623590 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x17, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x17, 4) | inferred |
| 12 | 0x623590 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x17, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x17, 4) | inferred |
| 13 | 0x623590 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x17, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x17, 4) | inferred |
| 14 | 0x623590 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x17, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x17, 4) | inferred |
| 15 | 0x623590 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x17, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x17, 4) | inferred |
| 16 | 0x623594 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x623594 | if ((unique, 0x31600, 1)) goto (ram, 0x6235c0, 1) |  | (ram, 0x6235c0, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6235a8 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 19 | 0x6235b4 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 20 | 0x6235b4 | (register, 0x4000, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (register, 0x4000, 8) | (unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 21 | 0x6235b8 | (register, 0x4000, 1) = (ram, 0x325c80, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x325c80, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x6235b8 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x27, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x27, 4) | inferred |
| 23 | 0x6235b8 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x27, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x27, 4) | inferred |
| 24 | 0x6235b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x27, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x27, 4) | inferred |
| 25 | 0x6235b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x27, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x27, 4) | inferred |
| 26 | 0x6235b8 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x27, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x27, 4) | inferred |
| 27 | 0x6235b8 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x27, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x27, 4) | inferred |
| 28 | 0x6235b8 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x27, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x27, 4) | inferred |
| 29 | 0x6235bc | if ((register, 0x4000, 1)) goto (ram, 0x6235e0, 1) |  | (ram, 0x6235e0, 1), (register, 0x4000, 1) | inferred |
| 30 | 0x6235c0 | (ram, 0x95f834, 4) = phi((ram, 0x95f834, 4), (ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (ram, 0x95f834, 4) | inferred |
| 31 | 0x6235c0 | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | inferred |
| 32 | 0x6235c0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 33 | 0x6235c0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 34 | 0x6235c0 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 35 | 0x6235c0 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 36 | 0x6235cc | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 37 | 0x6235cc | if ((unique, 0x31500, 1)) goto (ram, 0x62365c, 1) |  | (ram, 0x62365c, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x6235cc | (register, 0x4040, 4) = int_zext((ram, 0xaff3a5, 1)) | (register, 0x4040, 4) | (ram, 0xaff3a5, 1) | inferred |
| 39 | 0x6235d4 | (unique, 0x79a00, 4) = (const, 0xb4, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0xb4, 4), (register, 0x4040, 4) | exact |
| 40 | 0x6235d8 | (register, 0x5000, 4) = int2float((unique, 0x10000254, 4)) | (register, 0x5000, 4) | (unique, 0x10000254, 4) | inferred |
| 41 | 0x6235d8 | (unique, 0x10000254, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000254, 4) | (unique, 0x79a00, 4) | inferred |
| 42 | 0x6235dc | branch((ram, 0x623738, 1)) |  | (ram, 0x623738, 1) | inferred |
| 43 | 0x6235e8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 44 | 0x6235e8 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0xd5, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0xd5, 4) | inferred |
| 45 | 0x6235e8 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0xd5, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0xd5, 4) | inferred |
| 46 | 0x6235e8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd5, 4) | inferred |
| 47 | 0x6235e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd5, 4) | inferred |
| 48 | 0x6235e8 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xd5, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xd5, 4) | inferred |
| 49 | 0x6235e8 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xd5, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xd5, 4) | inferred |
| 50 | 0x6235e8 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0xd5, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0xd5, 4) | inferred |
| 51 | 0x6235ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6235ec | if ((unique, 0x31600, 1)) goto (ram, 0x623620, 1) |  | (ram, 0x623620, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x6235f8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 54 | 0x6235f8 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0xdc, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0xdc, 4) | inferred |
| 55 | 0x6235f8 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0xdc, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0xdc, 4) | inferred |
| 56 | 0x6235f8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xdc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xdc, 4) | inferred |
| 57 | 0x6235f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdc, 4) | inferred |
| 58 | 0x6235f8 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xdc, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xdc, 4) | inferred |
| 59 | 0x6235f8 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xdc, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xdc, 4) | inferred |
| 60 | 0x6235f8 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0xdc, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0xdc, 4) | inferred |
| 61 | 0x6235fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x6235fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 63 | 0x623600 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 64 | 0x623604 | if ((register, 0x108, 1)) goto (ram, 0x623620, 1) |  | (ram, 0x623620, 1), (register, 0x108, 1) | inferred |
| 65 | 0x623610 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 66 | 0x623610 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0xf0, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0xf0, 4) | inferred |
| 67 | 0x623610 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0xf0, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0xf0, 4) | inferred |
| 68 | 0x623610 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xf0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xf0, 4) | inferred |
| 69 | 0x623610 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf0, 4) | inferred |
| 70 | 0x623610 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xf0, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xf0, 4) | inferred |
| 71 | 0x623610 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xf0, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xf0, 4) | inferred |
| 72 | 0x623610 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0xf0, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0xf0, 4) | inferred |
| 73 | 0x623614 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x623614 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x623614 | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 76 | 0x623614 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000184, 8), (const, 0x32, 8) | inferred |
| 77 | 0x623618 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 78 | 0x62361c | if ((register, 0x108, 1)) goto (ram, 0x6236a8, 1) |  | (ram, 0x6236a8, 1), (register, 0x108, 1) | inferred |
| 79 | 0x623620 | (ram, 0x95f834, 4) = phi((ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4) | inferred |
| 80 | 0x623620 | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | inferred |
| 81 | 0x623620 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 82 | 0x623620 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 83 | 0x623620 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 84 | 0x623620 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 85 | 0x623620 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 86 | 0x623624 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 87 | 0x623624 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x102, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x102, 4) | inferred |
| 88 | 0x623624 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x102, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x102, 4) | inferred |
| 89 | 0x623624 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x102, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x102, 4) | inferred |
| 90 | 0x623624 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x102, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x102, 4) | inferred |
| 91 | 0x623624 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x102, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x102, 4) | inferred |
| 92 | 0x623624 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x102, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x102, 4) | inferred |
| 93 | 0x623624 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x102, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x102, 4) | inferred |
| 94 | 0x623628 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000194, 8) | exact |
| 95 | 0x623628 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 96 | 0x623628 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x623628 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x623628 | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 99 | 0x623628 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000011c, 8), (const, 0x4, 8) | inferred |
| 100 | 0x62362c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x62362c | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x62362c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 103 | 0x623638 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x62363c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x62363c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x623640 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x623640 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x623644 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 109 | 0x623648 | (register, 0x100, 1) = float_lessequal((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x623650 | if ((register, 0x100, 1)) goto (ram, 0x623668, 1) |  | (ram, 0x623668, 1), (register, 0x100, 1) | inferred |
| 111 | 0x623654 | (register, 0x5000, 4) = copy((const, 0x43340000, 4)) | (register, 0x5000, 4) | (const, 0x43340000, 4) | inferred |
| 112 | 0x623658 | branch((ram, 0x623738, 1)) |  | (ram, 0x623738, 1) | inferred |
| 113 | 0x623660 | (register, 0x5000, 4) = copy((const, 0x43340000, 4)) | (register, 0x5000, 4) | (const, 0x43340000, 4) | inferred |
| 114 | 0x623664 | branch((ram, 0x623738, 1)) |  | (ram, 0x623738, 1) | inferred |
| 115 | 0x623670 | (register, 0x100, 1) = float_lessequal((const, 0x3f666666, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f666666, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x623674 | if ((register, 0x100, 1)) goto (ram, 0x623730, 1) |  | (ram, 0x623730, 1), (register, 0x100, 1) | inferred |
| 117 | 0x623694 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe99999a, 4) | inferred |
| 118 | 0x623698 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x432a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x432a0000, 4) | inferred |
| 119 | 0x62369c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f199999, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f199999, 4) | inferred |
| 120 | 0x6236a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 121 | 0x6236a4 | branch((ram, 0x623738, 1)) |  | (ram, 0x623738, 1) | inferred |
| 122 | 0x6236b0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 123 | 0x6236b0 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x190, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x190, 4) | inferred |
| 124 | 0x6236b0 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x190, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x190, 4) | inferred |
| 125 | 0x6236b0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x190, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x190, 4) | inferred |
| 126 | 0x6236b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x190, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x190, 4) | inferred |
| 127 | 0x6236b0 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x190, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x190, 4) | inferred |
| 128 | 0x6236b0 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x190, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x190, 4) | inferred |
| 129 | 0x6236b0 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x190, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x190, 4) | inferred |
| 130 | 0x6236b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x6236b4 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6236b4 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6236b4 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6236b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f4, 8), (const, 0x18, 8) | inferred |
| 135 | 0x6236bc | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6236bc | (unique, 0x100001bc, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6236bc | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6236bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000204, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6236c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 140 | 0x6236c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6236cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 142 | 0x6236cc | (unique, 0x3b500, 8) = phi((unique, 0x10000244, 8), (unique, 0x1000024c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000244, 8), (unique, 0x1000024c, 8) | inferred |
| 143 | 0x6236cc | (unique, 0x10000244, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000244, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x6236cc | (unique, 0x1000024c, 8) = copy((unique, 0x10000258, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000258, 8) | inferred |
| 145 | 0x6236cc | (unique, 0x10000258, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000258, 8) | (unique, 0x23700, 8) | inferred |
| 146 | 0x6236d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x6236d0 | (unique, 0x10000164, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6236d0 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6236d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 150 | 0x6236e0 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43480000, 4) | inferred |
| 151 | 0x6236e4 | (register, 0x100, 1) = float_lessequal((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x6236e8 | if ((register, 0x100, 1)) goto (ram, 0x6236f4, 1) |  | (ram, 0x6236f4, 1), (register, 0x100, 1) | inferred |
| 153 | 0x6236ec | (register, 0x5000, 4) = copy((const, 0x43aa0000, 4)) | (register, 0x5000, 4) | (const, 0x43aa0000, 4) | inferred |
| 154 | 0x6236f0 | branch((ram, 0x623738, 1)) |  | (ram, 0x623738, 1) | inferred |
| 155 | 0x6236fc | (register, 0x100, 1) = float_lessequal((const, 0x3f666666, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f666666, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x623700 | if ((register, 0x100, 1)) goto (ram, 0x623730, 1) |  | (ram, 0x623730, 1), (register, 0x100, 1) | inferred |
| 157 | 0x623718 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe99999a, 4) | inferred |
| 158 | 0x623720 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 159 | 0x623724 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f199999, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f199999, 4) | inferred |
| 160 | 0x623728 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43aa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43aa0000, 4) | inferred |
| 161 | 0x62372c | branch((ram, 0x623738, 1)) |  | (ram, 0x623738, 1) | inferred |
| 162 | 0x623730 | (ram, 0x95f834, 4) = phi((ram, 0x95f834, 4), (ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (ram, 0x95f834, 4) | inferred |
| 163 | 0x623730 | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | inferred |
| 164 | 0x623730 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 165 | 0x623730 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 166 | 0x623730 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 167 | 0x623730 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 168 | 0x623734 | (register, 0x5000, 4) = copy((const, 0x43af0000, 4)) | (register, 0x5000, 4) | (const, 0x43af0000, 4) | inferred |
| 169 | 0x623738 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 170 | 0x623738 | (ram, 0x95f834, 4) = phi((ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0... | inferred |
| 171 | 0x623738 | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0... | inferred |
| 172 | 0x623738 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 173 | 0x623738 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 174 | 0x623738 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0... | inferred |
| 175 | 0x623738 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0... | inferred |
| 176 | 0x623744 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 177 | 0x623744 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x44, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x44, 4) | inferred |
| 178 | 0x623744 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x44, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x44, 4) | inferred |
| 179 | 0x623744 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x44, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x44, 4) | inferred |
| 180 | 0x623744 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x44, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x44, 4) | inferred |
| 181 | 0x623744 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x44, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x44, 4) | inferred |
| 182 | 0x623744 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x44, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x44, 4) | inferred |
| 183 | 0x623744 | (ram, 0xd24610, 4) = indirect((register, 0x5000, 4), (const, 0x44, 4)) | (ram, 0xd24610, 4) | (register, 0x5000, 4), (const, 0x44, 4) | inferred |
| 184 | 0x623748 | if ((register, 0x4000, 1)) goto (ram, 0x623764, 1) |  | (ram, 0x623764, 1), (register, 0x4000, 1) | inferred |
| 185 | 0x623758 | (register, 0x108, 1) = int_equal((ram, 0x95f834, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x95f834, 4), (const, 0x1, 4) | inferred |
| 186 | 0x62375c | if ((register, 0x108, 1)) goto (ram, 0x623770, 1) |  | (ram, 0x623770, 1), (register, 0x108, 1) | inferred |
| 187 | 0x623760 | (unique, 0x31300, 1) = int_notequal((ram, 0x95f834, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x95f834, 4), (const, 0x0, 4) | inferred |
| 188 | 0x623760 | if ((unique, 0x31300, 1)) goto (ram, 0x62377c, 1) |  | (ram, 0x62377c, 1), (unique, 0x31300, 1) | inferred |
| 189 | 0x623768 | (VARIABLE, 0x0, 12) = (ram, 0x319b70, 8)((const, 0x0, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x319b70, 8), (const, 0x0, 4) | inferred |
| 190 | 0x623768 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 191 | 0x623768 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 192 | 0x623768 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x60, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x60, 4) | inferred |
| 193 | 0x623768 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x60, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x60, 4) | inferred |
| 194 | 0x623768 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x60, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x60, 4) | inferred |
| 195 | 0x623768 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x60, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x60, 4) | inferred |
| 196 | 0x623768 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x60, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x60, 4) | inferred |
| 197 | 0x623768 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x60, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x60, 4) | inferred |
| 198 | 0x623768 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x60, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x60, 4) | inferred |
| 199 | 0x62376c | branch((ram, 0x6237a8, 1)) |  | (ram, 0x6237a8, 1) | inferred |
| 200 | 0x623774 | (VARIABLE, 0x0, 12) = (ram, 0x319b70, 8)((const, 0x1, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x319b70, 8), (const, 0x1, 4) | inferred |
| 201 | 0x623774 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 202 | 0x623774 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 203 | 0x623774 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0xc7, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0xc7, 4) | inferred |
| 204 | 0x623774 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0xc7, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0xc7, 4) | inferred |
| 205 | 0x623774 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc7, 4) | inferred |
| 206 | 0x623774 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc7, 4) | inferred |
| 207 | 0x623774 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xc7, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xc7, 4) | inferred |
| 208 | 0x623774 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xc7, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xc7, 4) | inferred |
| 209 | 0x623774 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0xc7, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0xc7, 4) | inferred |
| 210 | 0x623778 | branch((ram, 0x6237a8, 1)) |  | (ram, 0x6237a8, 1) | inferred |
| 211 | 0x623780 | (VARIABLE, 0x0, 12) = (ram, 0x319b70, 8)((const, 0x0, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x319b70, 8), (const, 0x0, 4) | inferred |
| 212 | 0x623780 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 213 | 0x623780 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 214 | 0x623780 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0xa2, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0xa2, 4) | inferred |
| 215 | 0x623780 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0xa2, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0xa2, 4) | inferred |
| 216 | 0x623780 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa2, 4) | inferred |
| 217 | 0x623780 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa2, 4) | inferred |
| 218 | 0x623780 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xa2, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xa2, 4) | inferred |
| 219 | 0x623780 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xa2, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xa2, 4) | inferred |
| 220 | 0x623780 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0xa2, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0xa2, 4) | inferred |
| 221 | 0x623790 | (VARIABLE, 0x0, 12) = (ram, 0x319b70, 8)((const, 0x1, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x319b70, 8), (const, 0x1, 4) | inferred |
| 222 | 0x623790 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 223 | 0x623790 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 224 | 0x623790 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0xab, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0xab, 4) | inferred |
| 225 | 0x623790 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0xab, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0xab, 4) | inferred |
| 226 | 0x623790 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xab, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xab, 4) | inferred |
| 227 | 0x623790 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xab, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xab, 4) | inferred |
| 228 | 0x623790 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0xab, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0xab, 4) | inferred |
| 229 | 0x623790 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0xab, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0xab, 4) | inferred |
| 230 | 0x623790 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0xab, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0xab, 4) | inferred |
| 231 | 0x623794 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x623798 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 233 | 0x6237a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 234 | 0x6237a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 235 | 0x6237a8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x6237a8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 237 | 0x6237a8 | (ram, 0x95f834, 4) = phi((ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (ram, 0x95f834, 4), (ram, 0x95f834, 4) | inferred |
| 238 | 0x6237a8 | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | inferred |
| 239 | 0x6237a8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 240 | 0x6237a8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 241 | 0x6237a8 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 242 | 0x6237c0 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 243 | 0x6237c0 | if ((unique, 0x31300, 1)) goto (ram, 0x6237d4, 1) |  | (ram, 0x6237d4, 1), (unique, 0x31300, 1) | inferred |
| 244 | 0x6237c8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 245 | 0x6237c8 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x73, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x73, 4) | inferred |
| 246 | 0x6237c8 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x73, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x73, 4) | inferred |
| 247 | 0x6237c8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x73, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x73, 4) | inferred |
| 248 | 0x6237c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x73, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x73, 4) | inferred |
| 249 | 0x6237c8 | (ram, 0xd24608, 4) = indirect((register, 0x5000, 4), (const, 0x73, 4)) | (ram, 0xd24608, 4) | (register, 0x5000, 4), (const, 0x73, 4) | inferred |
| 250 | 0x6237c8 | (ram, 0xd2460c, 4) = indirect((register, 0x5020, 4), (const, 0x73, 4)) | (ram, 0xd2460c, 4) | (register, 0x5020, 4), (const, 0x73, 4) | inferred |
| 251 | 0x6237c8 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x73, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x73, 4) | inferred |
| 252 | 0x6237cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x6237cc | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6237cc | (unique, 0x100001dc, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6237cc | (unique, 0x1000021c, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 256 | 0x6237cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021c, 8), (const, 0x4b, 8) | inferred |
| 257 | 0x6237d0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 258 | 0x6237d0 | if ((unique, 0x31500, 1)) goto (ram, 0x6237e0, 1) |  | (ram, 0x6237e0, 1), (unique, 0x31500, 1) | inferred |
| 259 | 0x6237d4 | (ram, 0x95f834, 4) = phi((ram, 0x95f834, 4), (ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (ram, 0x95f834, 4) | inferred |
| 260 | 0x6237d4 | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | inferred |
| 261 | 0x6237d4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 262 | 0x6237d4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 263 | 0x6237d4 | (ram, 0xd24608, 4) = phi((register, 0x5000, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (register, 0x5000, 4), (ram, 0xd24608, 4) | inferred |
| 264 | 0x6237d4 | (ram, 0xd2460c, 4) = phi((register, 0x5020, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (register, 0x5020, 4), (ram, 0xd2460c, 4) | inferred |
| 265 | 0x6237d4 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 266 | 0x6237dc | return  |  | (const, 0x0, 8) | inferred |
| 267 | 0x6237dc | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 268 | 0x6237dc | (ram, 0xaff3a5, 1) = copy((ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1) | inferred |
| 269 | 0x6237dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 270 | 0x6237dc | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 271 | 0x6237dc | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 272 | 0x6237dc | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 273 | 0x6237dc | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 274 | 0x6237e8 | (ram, 0x6239c8, 8)() |  | (ram, 0x6239c8, 8) | inferred |
| 275 | 0x6237e8 | return  |  | (const, 0x0, 8) | inferred |
| 276 | 0x6237e8 | (ram, 0x95f834, 4) = indirect((ram, 0x95f834, 4), (const, 0x9d, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4), (const, 0x9d, 4) | inferred |
| 277 | 0x6237e8 | (ram, 0x95f834, 4) = copy((ram, 0x95f834, 4)) | (ram, 0x95f834, 4) | (ram, 0x95f834, 4) | inferred |
| 278 | 0x6237e8 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x9d, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x9d, 4) | inferred |
| 279 | 0x6237e8 | (ram, 0xaff3a5, 1) = copy((ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1) | inferred |
| 280 | 0x6237e8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9d, 4) | inferred |
| 281 | 0x6237e8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 282 | 0x6237e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9d, 4) | inferred |
| 283 | 0x6237e8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 284 | 0x6237e8 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x9d, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x9d, 4) | inferred |
| 285 | 0x6237e8 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 286 | 0x6237e8 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x9d, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x9d, 4) | inferred |
| 287 | 0x6237e8 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 288 | 0x6237e8 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x9d, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x9d, 4) | inferred |
| 289 | 0x6237e8 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x623578\n0x623594"]
    BB1["Block 1\n0x623598\n0x6235bc"]
    BB2["Block 2\n0x6235c0\n0x6235cc"]
    BB3["Block 3\n0x62365c\n0x623664"]
    BB4["Block 4\n0x6235d0\n0x6235dc"]
    BB5["Block 5\n0x6235e0\n0x6235ec"]
    BB6["Block 6\n0x6235f0\n0x623604"]
    BB7["Block 7\n0x623608\n0x62361c"]
    BB8["Block 8\n0x623620\n0x623650"]
    BB9["Block 9\n0x623668\n0x623674"]
    BB10["Block 10\n0x623678\n0x6236a4"]
    BB11["Block 11\n0x623654\n0x623658"]
    BB12["Block 12\n0x6236a8\n0x6236cc"]
    BB13["Block 13\n0x6236cc\n0x6236cc"]
    BB14["Block 14\n0x6236cc\n0x6236e8"]
    BB15["Block 15\n0x6236f4\n0x623700"]
    BB16["Block 16\n0x623730\n0x623734"]
    BB17["Block 17\n0x623704\n0x62372c"]
    BB18["Block 18\n0x6236ec\n0x6236f0"]
    BB19["Block 19\n0x623738\n0x623748"]
    BB20["Block 20\n0x62374c\n0x62375c"]
    BB21["Block 21\n0x623770\n0x623778"]
    BB22["Block 22\n0x623760\n0x623760"]
    BB23["Block 23\n0x62377c\n0x6237a4"]
    BB24["Block 24\n0x623764\n0x62376c"]
    BB25["Block 25\n0x6237a8\n0x6237c0"]
    BB26["Block 26\n0x6237c4\n0x6237d0"]
    BB27["Block 27\n0x6237e0\n0x6237e8"]
    BB28["Block 28\n0x6237d4\n0x6237dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB19
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x623578 | 0x623594 | 0 | 2 |
| 1 | 0x623598 | 0x6235bc | 1 | 2 |
| 2 | 0x6235c0 | 0x6235cc | 2 | 2 |
| 3 | 0x62365c | 0x623664 | 1 | 1 |
| 4 | 0x6235d0 | 0x6235dc | 1 | 1 |
| 5 | 0x6235e0 | 0x6235ec | 1 | 2 |
| 6 | 0x6235f0 | 0x623604 | 1 | 2 |
| 7 | 0x623608 | 0x62361c | 1 | 2 |
| 8 | 0x623620 | 0x623650 | 3 | 2 |
| 9 | 0x623668 | 0x623674 | 1 | 2 |
| 10 | 0x623678 | 0x6236a4 | 1 | 1 |
| 11 | 0x623654 | 0x623658 | 1 | 1 |
| 12 | 0x6236a8 | 0x6236cc | 1 | 2 |
| 13 | 0x6236cc | 0x6236cc | 1 | 1 |
| 14 | 0x6236cc | 0x6236e8 | 2 | 2 |
| 15 | 0x6236f4 | 0x623700 | 1 | 2 |
| 16 | 0x623730 | 0x623734 | 2 | 1 |
| 17 | 0x623704 | 0x62372c | 1 | 1 |
| 18 | 0x6236ec | 0x6236f0 | 1 | 1 |
| 19 | 0x623738 | 0x623748 | 7 | 2 |
| 20 | 0x62374c | 0x62375c | 1 | 2 |
| 21 | 0x623770 | 0x623778 | 1 | 1 |
| 22 | 0x623760 | 0x623760 | 1 | 2 |
| 23 | 0x62377c | 0x6237a4 | 1 | 1 |
| 24 | 0x623764 | 0x62376c | 2 | 1 |
| 25 | 0x6237a8 | 0x6237c0 | 3 | 2 |
| 26 | 0x6237c4 | 0x6237d0 | 1 | 2 |
| 27 | 0x6237e0 | 0x6237e8 | 1 | 0 |
| 28 | 0x6237d4 | 0x6237dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x623578\n0x623597"]
    BB1["Block 1\n0x623598\n0x6235bf"]
    BB2["Block 2\n0x6235c0\n0x6235cf"]
    BB3["Block 3\n0x6235d0\n0x6235df"]
    BB4["Block 4\n0x6235e0\n0x6235ef"]
    BB5["Block 5\n0x6235f0\n0x623607"]
    BB6["Block 6\n0x623608\n0x62361f"]
    BB7["Block 7\n0x623620\n0x623653"]
    BB8["Block 8\n0x623654\n0x62365b"]
    BB9["Block 9\n0x62365c\n0x623667"]
    BB10["Block 10\n0x623668\n0x623677"]
    BB11["Block 11\n0x623678\n0x6236a7"]
    BB12["Block 12\n0x6236a8\n0x6236eb"]
    BB13["Block 13\n0x6236ec\n0x6236f3"]
    BB14["Block 14\n0x6236f4\n0x623703"]
    BB15["Block 15\n0x623704\n0x62372f"]
    BB16["Block 16\n0x623730\n0x623737"]
    BB17["Block 17\n0x623738\n0x62374b"]
    BB18["Block 18\n0x62374c\n0x62375f"]
    BB19["Block 19\n0x623760\n0x623763"]
    BB20["Block 20\n0x623764\n0x62376f"]
    BB21["Block 21\n0x623770\n0x62377b"]
    BB22["Block 22\n0x62377c\n0x6237a7"]
    BB23["Block 23\n0x6237a8\n0x6237c3"]
    BB24["Block 24\n0x6237c4\n0x6237d3"]
    BB25["Block 25\n0x6237d4\n0x6237df"]
    BB26["Block 26\n0x6237e0\n0x6237eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x623578 | 0x623597 | 8 |
| 1 | 0x623598 | 0x6235bf | 10 |
| 2 | 0x6235c0 | 0x6235cf | 4 |
| 3 | 0x6235d0 | 0x6235df | 4 |
| 4 | 0x6235e0 | 0x6235ef | 4 |
| 5 | 0x6235f0 | 0x623607 | 6 |
| 6 | 0x623608 | 0x62361f | 6 |
| 7 | 0x623620 | 0x623653 | 13 |
| 8 | 0x623654 | 0x62365b | 2 |
| 9 | 0x62365c | 0x623667 | 3 |
| 10 | 0x623668 | 0x623677 | 4 |
| 11 | 0x623678 | 0x6236a7 | 12 |
| 12 | 0x6236a8 | 0x6236eb | 17 |
| 13 | 0x6236ec | 0x6236f3 | 2 |
| 14 | 0x6236f4 | 0x623703 | 4 |
| 15 | 0x623704 | 0x62372f | 11 |
| 16 | 0x623730 | 0x623737 | 2 |
| 17 | 0x623738 | 0x62374b | 5 |
| 18 | 0x62374c | 0x62375f | 5 |
| 19 | 0x623760 | 0x623763 | 1 |
| 20 | 0x623764 | 0x62376f | 3 |
| 21 | 0x623770 | 0x62377b | 3 |
| 22 | 0x62377c | 0x6237a7 | 11 |
| 23 | 0x6237a8 | 0x6237c3 | 7 |
| 24 | 0x6237c4 | 0x6237d3 | 4 |
| 25 | 0x6237d4 | 0x6237df | 3 |
| 26 | 0x6237e0 | 0x6237eb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 7 | 12 |
| 14 | 15 |
| 15 | 17 |
| 14 | 18 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 19 | 24 |
| 19 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6237ec, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x325c80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x324050, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x319b70, 8) |
| call_arg | callee: (ram, 0x319b70, 8) |
| call_arg | callee: (ram, 0x319b70, 8) |
| call_arg | callee: (ram, 0x319b70, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6239c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawMap["DrawMap"]
    DrawMap_caller["DrawMap"]
    DrawMap_caller --> DrawMap
    CalculateCachedSinCos_callee["CalculateCachedSinCos"]
    DrawMap -->|"call"| CalculateCachedSinCos_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawMap -->|"call"| FindPlayerVehicle_callee
    IsPlayerInRemoteMode_callee["IsPlayerInRemoteMode"]
    DrawMap -->|"call"| IsPlayerInRemoteMode_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawMap -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawMap -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawMap -->|"call"| FindPlayerVehicle_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    DrawMap -->|"call"| FindPlayerSpeed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DrawMap -->|"call"| FindPlayerVehicle_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    DrawMap -->|"call"| IsCoopGameGoingOn_callee
    FindPlayerCentreOfWorldForMap_callee["FindPlayerCentreOfWorldForMap"]
    DrawMap -->|"call"| FindPlayerCentreOfWorldForMap_callee
    FindPlayerCentreOfWorldForMap_callee["FindPlayerCentreOfWorldForMap"]
    DrawMap -->|"call"| FindPlayerCentreOfWorldForMap_callee
    FindPlayerCentreOfWorldForMap_callee["FindPlayerCentreOfWorldForMap"]
    DrawMap -->|"call"| FindPlayerCentreOfWorldForMap_callee
    FindPlayerCentreOfWorldForMap_callee["FindPlayerCentreOfWorldForMap"]
    DrawMap -->|"call"| FindPlayerCentreOfWorldForMap_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DrawMap -->|"call"| FindPlayerPed_callee
    DrawRadarMap_callee["DrawRadarMap"]
    DrawMap -->|"call"| DrawRadarMap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawMap` | `CRadar` | `0x325d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateCachedSinCos` | `CRadar` | `0x6237ec` | `0x623584` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x623590` | No | Yes | FindPlayerVehicle |
| `IsPlayerInRemoteMode` | `CPlayerInfo` | `0x325c80` | `0x6235b8` | No | Yes | IsPlayerInRemoteMode |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6235e8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6235f8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x623610` | No | Yes | FindPlayerVehicle |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x623624` | No | Yes | FindPlayerSpeed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6236b0` | No | Yes | FindPlayerVehicle |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x623744` | No | Yes | IsCoopGameGoingOn |
| `FindPlayerCentreOfWorldForMap` | `—` | `0x319b70` | `0x623768` | No | Yes | FindPlayerCentreOfWorldForMap |
| `FindPlayerCentreOfWorldForMap` | `—` | `0x319b70` | `0x623774` | No | Yes | FindPlayerCentreOfWorldForMap |
| `FindPlayerCentreOfWorldForMap` | `—` | `0x319b70` | `0x623780` | No | Yes | FindPlayerCentreOfWorldForMap |
| `FindPlayerCentreOfWorldForMap` | `—` | `0x319b70` | `0x623790` | No | Yes | FindPlayerCentreOfWorldForMap |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6237c8` | No | Yes | FindPlayerPed |
| `DrawRadarMap` | `CRadar` | `0x6239c8` | `0x6237e8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f78` | — | — | DATA | No | Yes |
| `0x325d9c` | CRadar::DrawMap | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a3a8` | — | — | INDIRECTION | No | Yes |
| `0x8d75b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRadar::DrawMap | CRadar | WRITE | Yes | Yes |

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

