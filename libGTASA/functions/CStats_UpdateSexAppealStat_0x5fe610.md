# Function: `UpdateSexAppealStat`

> **Qualified Name:** `CStats::UpdateSexAppealStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fe610` |
| **Signature** | `void UpdateSexAppealStat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x5fe610` .. `0x5fe7db` |

## Function Metadata

**Comment:**

Stats.cpp:2311
DWARF DIE: a91e37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fe610
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateSexAppealStat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Stats.cpp:2311
   DWARF DIE: a91e37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::UpdateSexAppealStat(void)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  uint uVar3;
  CVehicle *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  
                    /* Unresolved local var: float Sex_Appeal_Total@[???]
                       Unresolved local var: float Added_Sex_Appeal_Clothes@[???]
                       Unresolved local var: float Added_Car@[???] */
  fVar8 = StatTypesFloat[0x50];
                    /* Begin: inline float GetStatValue(UInt16 index) */
  pCVar4 = FindPlayerVehicle(-1,false);
  if (pCVar4 != (CVehicle *)0x0) {
    UpdateSexAppealStat::pLastVehicle = FindPlayerVehicle(-1,false);
    CEntity::RegisterReference
              ((CEntity *)UpdateSexAppealStat::pLastVehicle,
               (CEntity **)&UpdateSexAppealStat::pLastVehicle);
  }
  fVar7 = 0.0;
  if (UpdateSexAppealStat::pLastVehicle == (CVehicle *)0x0) goto LAB_005fe750;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (UpdateSexAppealStat::pLastVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
           m_pMat;
  pCVar1 = &(UpdateSexAppealStat::pLastVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
            m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  CVar10 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar6 = (pCVar1->m_translate).super_RwV3d.x - CVar10.super_RwV3d.x;
  fVar9 = (pCVar1->m_translate).super_RwV3d.y - CVar10.super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  fVar7 = 0.0;
  if (35.0 <= SQRT(fVar9 * fVar9 + fVar6 * fVar6)) goto LAB_005fe750;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
  bVar2 = *(byte *)((long)&CModelInfo::ms_modelInfoPtrs
                           [(UpdateSexAppealStat::pLastVehicle->super_CPhysical).super_CEntity.
                            m_nModelIndex][1].m_pColModel + 5);
  fVar7 = (float)NEON_fminnm(UpdateSexAppealStat::pLastVehicle->m_nHealth * 2.0 + -1000.0,0x447a0000
                            );
  if (fVar7 <= 0.0) {
    fVar7 = 0.0;
  }
  if (bVar2 < 0xc) {
    uVar3 = 1 << (ulong)((int)(char)bVar2 & 0x1f);
    if ((uVar3 & 0x8a2) == 0) {
      if ((uVar3 & 0x20c) != 0) goto LAB_005fe750;
      if ((1 << (ulong)((int)(char)bVar2 & 0x1f) & 0x450U) == 0) goto LAB_005fe7d4;
      fVar6 = 0.3;
    }
    else {
      fVar6 = 0.1;
    }
    fVar7 = fVar7 * fVar6;
  }
  else {
LAB_005fe7d4:
    fVar7 = fVar7 * 0.5;
  }
LAB_005fe750:
                    /* Begin: inline bool IsActive(void) */
  fVar8 = fVar8 * 0.5 + 0.0 + fVar7 * 0.5;
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  StatTypesFloat[0x19] = (float)NEON_fminnm(fVar8,0x447a0000);
  if (CLoadingScreen::m_bActive == false) {
                    /* Begin: lexical_block_9
                       Unresolved local var: float _SexAppealTotal@[???]
                       Begin: inline bool8 IsCheatActive(uint32 ch) */
    if (CCheat::m_aCheatsActive[0x58] == '\0') {
      if (usingSexCheat != false) {
        usingSexCheat = false;
      }
    }
    else {
      usingSexCheat = true;
      StatTypesFloat[0x19] = 1000.0;
    }
  }
                    /* Begin: inline void SetStatValue(UInt16 index, float NewValue) */
  CheckForStatsMessage(false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fe610` | **COPY** | `(unique, 0x10000199, 4)` | `(ram, 0xcd599c, 4)` | Direct copy/assignment of a value |
| 1 | `0x5fe638` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x5fe638` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x5fe644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4 | `0x5fe644` | **INDIRECT** | `(ram, 0xcd6b60, 8)` | `(ram, 0xcd6b60, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5fe644` | **INDIRECT** | `(ram, 0xa76938, 1)` | `(ram, 0xa76938, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5fe644` | **INDIRECT** | `(ram, 0xcd58c0, 4)` | `(ram, 0xcd58c0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5fe644` | **INDIRECT** | `(ram, 0xcd599c, 4)` | `(ram, 0xcd599c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5fe644` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5fe644` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5fe648` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x5fe648` | **CBRANCH** | `` | `(ram, 0x5fe668, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5fe654` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 13 | `0x5fe654` | **INDIRECT** | `(ram, 0xcd6b60, 8)` | `(ram, 0xcd6b60, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5fe654` | **INDIRECT** | `(ram, 0xa76938, 1)` | `(ram, 0xa76938, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5fe654` | **INDIRECT** | `(ram, 0xcd58c0, 4)` | `(ram, 0xcd58c0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5fe654` | **INDIRECT** | `(ram, 0xcd599c, 4)` | `(ram, 0xcd599c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5fe654` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5fe654` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5fe664` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001c1, 8), (unique, 0x100001c9, 8)` | Direct function call |
| 20 | `0x5fe664` | **INDIRECT** | `(ram, 0xcd6b60, 8)` | `(register, 0x4000, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5fe664` | **INDIRECT** | `(ram, 0xa76938, 1)` | `(ram, 0xa76938, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5fe664` | **INDIRECT** | `(ram, 0xcd58c0, 4)` | `(ram, 0xcd58c0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5fe664` | **INDIRECT** | `(ram, 0xcd599c, 4)` | `(ram, 0xcd599c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5fe664` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5fe664` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5fe664` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xcd6b60, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5fe664` | **CAST** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x5fe664` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 29 | `0x5fe668` | **MULTIEQUAL** | `(ram, 0xcd6b60, 8)` | `(ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5fe668` | **MULTIEQUAL** | `(ram, 0xa76938, 1)` | `(ram, 0xa76938, 1), (ram, 0xa76938, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5fe668` | **MULTIEQUAL** | `(ram, 0xcd58c0, 4)` | `(ram, 0xcd58c0, 4), (ram, 0xcd58c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5fe668` | **MULTIEQUAL** | `(ram, 0xcd599c, 4)` | `(ram, 0xcd599c, 4), (ram, 0xcd599c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5fe668` | **MULTIEQUAL** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5fe668` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5fe670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000199, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 36 | `0x5fe670` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 37 | `0x5fe674` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcd6b60, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x5fe674` | **CBRANCH** | `` | `(ram, 0x5fe750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5fe674` | **COPY** | `(unique, 0x100001ad, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 40 | `0x5fe678` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x5fe678` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(ram, 0xcd6b60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5fe678` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5fe678` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5fe678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5fe67c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(ram, 0xcd6b60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5fe67c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5fe67c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5fe67c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5fe684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5fe688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x5fe68c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5fe68c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019d, 8), (unique, 0x100001a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5fe68c` | **COPY** | `(unique, 0x1000019d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 54 | `0x5fe68c` | **COPY** | `(unique, 0x100001a5, 8)` | `(unique, 0x100001d1, 8)` | Direct copy/assignment of a value |
| 55 | `0x5fe68c` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x5fe690` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 57 | `0x5fe690` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x5fe690` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x5fe690` | **INDIRECT** | `(ram, 0xcd6b60, 8)` | `(ram, 0xcd6b60, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5fe690` | **INDIRECT** | `(ram, 0xa76938, 1)` | `(ram, 0xa76938, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5fe690` | **INDIRECT** | `(ram, 0xcd58c0, 4)` | `(ram, 0xcd58c0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5fe690` | **INDIRECT** | `(ram, 0xcd599c, 4)` | `(ram, 0xcd599c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5fe690` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5fe690` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5fe694` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 66 | `0x5fe694` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 67 | `0x5fe694` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5fe694` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5fe694` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5fe694` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5fe694` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5fe694` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000119, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5fe69c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 74 | `0x5fe6a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 75 | `0x5fe6a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 76 | `0x5fe6ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 77 | `0x5fe6ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x5fe6b0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 79 | `0x5fe6b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x420c0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 80 | `0x5fe6b8` | **CBRANCH** | `` | `(ram, 0x5fe750, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5fe6b8` | **COPY** | `(unique, 0x100001b1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 82 | `0x5fe6cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x5fe6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcd6b60, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5fe6d0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x5fe6d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 86 | `0x5fe6d0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(ram, 0xcd6b60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5fe6d0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5fe6d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000129, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5fe6dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 90 | `0x5fe6dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc47a0000, 4)` | Floating-point addition |
| 91 | `0x5fe6e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x5fe6e4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5fe6e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x5fe6f0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x5fe6f0` | **PTRADD** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5fe6f0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5fe6f0` | **INT_ADD** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x5, 8)` | Integer addition |
| 98 | `0x5fe6f0` | **CAST** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 99 | `0x5fe6f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 100 | `0x5fe6f4` | **CALLOTHER** | `(unique, 0x100001e9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x5fe6f4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| 102 | `0x5fe6f8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 103 | `0x5fe6f8` | **CBRANCH** | `` | `(ram, 0x5fe6fc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5fe6f8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x5fe6fc` | **MULTIEQUAL** | `(unique, 0x10000064, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5fe700` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0xc, 1)` | Unsigned integer less-than (<) |
| 107 | `0x5fe700` | **CBRANCH** | `` | `(ram, 0x5fe7d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5fe708` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 109 | `0x5fe708` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x5fe708` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 111 | `0x5fe708` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x100001ed, 1)` | Sign-extend integer to a larger bit-width |
| 112 | `0x5fe708` | **CAST** | `(unique, 0x100001ed, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 113 | `0x5fe710` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x8a2, 4)` | Bitwise AND |
| 114 | `0x5fe714` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x5fe714` | **CBRANCH** | `` | `(ram, 0x5fe744, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5fe71c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x20c, 4)` | Bitwise AND |
| 117 | `0x5fe720` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x5fe720` | **CBRANCH** | `` | `(ram, 0x5fe750, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5fe728` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 120 | `0x5fe728` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x5fe728` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 122 | `0x5fe730` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x450, 4)` | Bitwise AND |
| 123 | `0x5fe734` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x5fe734` | **CBRANCH** | `` | `(ram, 0x5fe7d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5fe73c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 126 | `0x5fe740` | **BRANCH** | `` | `(ram, 0x5fe74c, 1)` | Unconditional jump to target address |
| 127 | `0x5fe748` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 128 | `0x5fe74c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(unique, 0x10000064, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 129 | `0x5fe74c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5fe750` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100001ad, 4), (unique, 0x100001b1, 4), (unique, 0x10000064...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5fe750` | **MULTIEQUAL** | `(ram, 0xcd6b60, 8)` | `(ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5fe750` | **MULTIEQUAL** | `(ram, 0xa76938, 1)` | `(ram, 0xa76938, 1), (ram, 0xa76938, 1), (ram, 0xa76938, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5fe750` | **MULTIEQUAL** | `(ram, 0xcd599c, 4)` | `(ram, 0xcd599c, 4), (ram, 0xcd599c, 4), (ram, 0xcd599c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5fe750` | **MULTIEQUAL** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5fe750` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5fe75c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 137 | `0x5fe760` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 138 | `0x5fe760` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 139 | `0x5fe76c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 140 | `0x5fe76c` | **CBRANCH** | `` | `(ram, 0x5fe770, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5fe76c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x5fe770` | **CALLOTHER** | `(unique, 0x100001ee, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 143 | `0x5fe770` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5fe770` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| 145 | `0x5fe774` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20ed8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 146 | `0x5fe774` | **CBRANCH** | `` | `(ram, 0x5fe7b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 147 | `0x5fe774` | **COPY** | `(unique, 0x100001b5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 148 | `0x5fe784` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76938, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 149 | `0x5fe784` | **CBRANCH** | `` | `(ram, 0x5fe794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5fe788` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 151 | `0x5fe790` | **BRANCH** | `` | `(ram, 0x5fe7a8, 1)` | Unconditional jump to target address |
| 152 | `0x5fe790` | **COPY** | `(unique, 0x100001bd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 153 | `0x5fe7a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x5fe7a0` | **CBRANCH** | `` | `(ram, 0x5fe7b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5fe7a0` | **COPY** | `(unique, 0x100001b9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 156 | `0x5fe7a4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 157 | `0x5fe7b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001b9, 4), (unique, 0x100001bd...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5fe7b4` | **MULTIEQUAL** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1), (register, 0x4040, 1), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5fe7d0` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 160 | `0x5fe7d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 161 | `0x5fe7d0` | **INDIRECT** | `(ram, 0xcd6b60, 8)` | `(ram, 0xcd6b60, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5fe7d0` | **COPY** | `(ram, 0xcd6b60, 8)` | `(ram, 0xcd6b60, 8)` | Direct copy/assignment of a value |
| 163 | `0x5fe7d0` | **INDIRECT** | `(ram, 0xa76938, 1)` | `(ram, 0xa76938, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5fe7d0` | **COPY** | `(ram, 0xa76938, 1)` | `(ram, 0xa76938, 1)` | Direct copy/assignment of a value |
| 165 | `0x5fe7d0` | **INDIRECT** | `(ram, 0xcd58c0, 4)` | `(register, 0x5000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5fe7d0` | **COPY** | `(ram, 0xcd58c0, 4)` | `(ram, 0xcd58c0, 4)` | Direct copy/assignment of a value |
| 167 | `0x5fe7d0` | **INDIRECT** | `(ram, 0xcd599c, 4)` | `(ram, 0xcd599c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5fe7d0` | **COPY** | `(ram, 0xcd599c, 4)` | `(ram, 0xcd599c, 4)` | Direct copy/assignment of a value |
| 169 | `0x5fe7d0` | **INDIRECT** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5fe7d0` | **COPY** | `(ram, 0xcd6b1c, 1)` | `(ram, 0xcd6b1c, 1)` | Direct copy/assignment of a value |
| 171 | `0x5fe7d0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5fe7d0` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 173 | `0x5fe7d4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(unique, 0x10000064, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 174 | `0x5fe7d8` | **BRANCH** | `` | `(ram, 0x5fe750, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 110 | 406 | 296 |
| fVar9 | (register, 0x5020, 4) | ? | — | 129 | 140 | 11 |
| fVar8 | (unique, 0x10000199, 4) | ? | — | 74 | 1141 | 1067 |
| fVar8 | (register, 0x5000, 4) | ? | — | 312 | 968 | 656 |
| fVar8 | (register, 0x5000, 4) | ? | — | 290 | 968 | 678 |
| fVar8 | (register, 0x5000, 4) | ? | — | 968 | 969 | 1 |
| fVar7 | (unique, 0x10000064, 4) | ? | — | 274 | 952 | 678 |
| fVar7 | (unique, 0x100001ad, 4) | ? | — | 922 | 1144 | 222 |
| fVar7 | (unique, 0x100001b1, 4) | ? | — | 922 | 1145 | 223 |
| fVar7 | (register, 0x5000, 4) | ? | — | 221 | 1154 | 933 |
| fVar7 | (register, 0x5120, 4) | ? | — | 289 | 922 | 633 |
| fVar7 | (register, 0x5120, 4) | ? | — | 274 | 922 | 648 |
| fVar7 | (register, 0x5120, 4) | ? | — | 380 | 922 | 542 |
| fVar7 | (register, 0x5120, 4) | ? | — | 848 | 952 | 104 |
| fVar6 | (register, 0x5000, 4) | ? | — | 124 | 145 | 21 |
| fVar6 | (register, 0x5000, 4) | ? | — | 274 | 960 | 686 |
| fVar6 | (register, 0x5000, 4) | ? | — | 268 | 960 | 692 |
| fVar6 | (register, 0x5000, 4) | ? | — | 388 | 960 | 572 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 79 | 1109 | 1030 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |
| uVar3 | (unique, 0x4f200, 4) | ? | — | 244 | 252 | 8 |
| bVar2 | (unique, 0x4ab00, 1) | ? | — | 213 | 1155 | 942 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 453 | 1111 | 658 |
| pCVar1 | (unique, 0x1000019d, 8) | ? | — | 453 | 1142 | 689 |
| pCVar1 | (unique, 0x100001a5, 8) | ? | — | 453 | 1143 | 690 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | 0x5fe770 | CALLOTHER@0x5fe770 |
| fVar7 | (unique, 0x10000064, 4) | 0x5fe6fc | FLOAT_MULT@0x5fe7d4, FLOAT_MULT@0x5fe74c, MULTIEQUAL@0x5fe750 |
| fVar7 | (register, 0x5120, 4) | 0x5fe750 | FLOAT_MULT@0x5fe760 |
| fVar6 | (register, 0x5000, 4) | 0x5fe74c | FLOAT_MULT@0x5fe74c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5fe68c | PTRSUB@0x5fe694, PTRSUB@0x5fe694 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 61

## Decompiler AST

Nodes: 375 | Edges: 374

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fe610 | — |
| block_1 | BlockNode | B1 | 0x5fe64c | — |
| block_2 | BlockNode | B2 | 0x5fe668 | — |
| block_3 | BlockNode | B3 | 0x5fe678 | — |
| block_4 | BlockNode | B4 | 0x5fe68c | — |
| block_5 | BlockNode | B5 | 0x5fe68c | — |
| block_6 | BlockNode | B6 | 0x5fe6bc | — |
| block_7 | BlockNode | B7 | 0x5fe6f8 | — |
| block_8 | BlockNode | B8 | 0x5fe6fc | — |
| block_9 | BlockNode | B9 | 0x5fe704 | — |
| block_10 | BlockNode | B10 | 0x5fe744 | — |
| block_11 | BlockNode | B11 | 0x5fe718 | — |
| block_12 | BlockNode | B12 | 0x5fe724 | — |
| block_13 | BlockNode | B13 | 0x5fe7d4 | — |
| block_14 | BlockNode | B14 | 0x5fe738 | — |
| block_15 | BlockNode | B15 | 0x5fe74c | — |
| block_16 | BlockNode | B16 | 0x5fe750 | — |
| block_17 | BlockNode | B17 | 0x5fe76c | — |
| block_18 | BlockNode | B18 | 0x5fe770 | — |
| block_19 | BlockNode | B19 | 0x5fe778 | — |
| block_20 | BlockNode | B20 | 0x5fe794 | — |
| block_21 | BlockNode | B21 | 0x5fe7a4 | — |
| block_22 | BlockNode | B22 | 0x5fe788 | — |
| block_23 | BlockNode | B23 | 0x5fe7b4 | — |
| stmt_0 | StmtNode | assignment | 0x5fe610 | 0 |
| expr_1 | ExprNode | (unique, 0x10000199, 4) (ram, 0xcd599c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fe638 | 1 |
| expr_3 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fe638 | 2 |
| expr_5 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5fe644 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_8 | StmtNode | assignment | 0x5fe644 | 4 |
| expr_9 | ExprNode | (ram, 0xcd6b60, 8) (ram, 0xcd6b60, 8), (const, 0x33, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fe644 | 5 |
| expr_11 | ExprNode | (ram, 0xa76938, 1) (ram, 0xa76938, 1), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fe644 | 6 |
| expr_13 | ExprNode | (ram, 0xcd58c0, 4) (ram, 0xcd58c0, 4), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fe644 | 7 |
| expr_15 | ExprNode | (ram, 0xcd599c, 4) (ram, 0xcd599c, 4), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fe644 | 8 |
| expr_17 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fe644 | 9 |
| expr_19 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fe648 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5fe648 | 11 |
| expr_23 | ExprNode | None (ram, 0x5fe668, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x5fe654 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_26 | StmtNode | assignment | 0x5fe654 | 13 |
| expr_27 | ExprNode | (ram, 0xcd6b60, 8) (ram, 0xcd6b60, 8), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fe654 | 14 |
| expr_29 | ExprNode | (ram, 0xa76938, 1) (ram, 0xa76938, 1), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fe654 | 15 |
| expr_31 | ExprNode | (ram, 0xcd58c0, 4) (ram, 0xcd58c0, 4), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fe654 | 16 |
| expr_33 | ExprNode | (ram, 0xcd599c, 4) (ram, 0xcd599c, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fe654 | 17 |
| expr_35 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fe654 | 18 |
| expr_37 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | call | 0x5fe664 | 19 |
| expr_39 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001c1, 8), (unique, 0x100001c9, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fe664 | 20 |
| expr_41 | ExprNode | (ram, 0xcd6b60, 8) (register, 0x4000, 8), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fe664 | 21 |
| expr_43 | ExprNode | (ram, 0xa76938, 1) (ram, 0xa76938, 1), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fe664 | 22 |
| expr_45 | ExprNode | (ram, 0xcd58c0, 4) (ram, 0xcd58c0, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fe664 | 23 |
| expr_47 | ExprNode | (ram, 0xcd599c, 4) (ram, 0xcd599c, 4), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fe664 | 24 |
| expr_49 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fe664 | 25 |
| expr_51 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fe664 | 26 |
| expr_53 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xcd6b60, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fe664 | 27 |
| expr_55 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fe664 | 28 |
| expr_57 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000086, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fe668 | 29 |
| expr_59 | ExprNode | (ram, 0xcd6b60, 8) (ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fe668 | 30 |
| expr_61 | ExprNode | (ram, 0xa76938, 1) (ram, 0xa76938, 1), (ram, 0xa76938, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fe668 | 31 |
| expr_63 | ExprNode | (ram, 0xcd58c0, 4) (ram, 0xcd58c0, 4), (ram, 0xcd58c0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fe668 | 32 |
| expr_65 | ExprNode | (ram, 0xcd599c, 4) (ram, 0xcd599c, 4), (ram, 0xcd599c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fe668 | 33 |
| expr_67 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fe668 | 34 |
| expr_69 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fe670 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000199, 4), (const, 0x3f000000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fe670 | 36 |
| expr_73 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fe674 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (ram, 0xcd6b60, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5fe674 | 38 |
| expr_77 | ExprNode | None (ram, 0x5fe750, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fe674 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ad, 4) (register, 0x5120, 4) | — | — |
| stmt_80 | StmtNode | load | 0x5fe678 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fe678 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008e, 8) (ram, 0xcd6b60, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fe678 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fe678 | 43 |
| expr_87 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fe678 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fe67c | 45 |
| expr_91 | ExprNode | (unique, 0x1000009e, 8) (ram, 0xcd6b60, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fe67c | 46 |
| expr_93 | ExprNode | (unique, 0x10000101, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fe67c | 47 |
| expr_95 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5fe67c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000161, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fe684 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fe688 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5fe68c | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fe68c | 52 |
| expr_105 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019d, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fe68c | 53 |
| expr_107 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fe68c | 54 |
| expr_109 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fe68c | 55 |
| expr_111 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | call | 0x5fe690 | 56 |
| expr_113 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fe690 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fe690 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fe690 | 59 |
| expr_119 | ExprNode | (ram, 0xcd6b60, 8) (ram, 0xcd6b60, 8), (const, 0x6e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fe690 | 60 |
| expr_121 | ExprNode | (ram, 0xa76938, 1) (ram, 0xa76938, 1), (const, 0x6e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fe690 | 61 |
| expr_123 | ExprNode | (ram, 0xcd58c0, 4) (ram, 0xcd58c0, 4), (const, 0x6e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fe690 | 62 |
| expr_125 | ExprNode | (ram, 0xcd599c, 4) (ram, 0xcd599c, 4), (const, 0x6e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fe690 | 63 |
| expr_127 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x6e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fe690 | 64 |
| expr_129 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x6e, 4) | — | — |
| stmt_130 | StmtNode | load | 0x5fe694 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5fe694 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fe694 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fe694 | 68 |
| expr_137 | ExprNode | (unique, 0x100000be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fe694 | 69 |
| expr_139 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fe694 | 70 |
| expr_141 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fe694 | 71 |
| expr_143 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fe694 | 72 |
| expr_145 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000119, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fe69c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fe6a0 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fe6a8 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fe6ac | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fe6ac | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fe6b0 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fe6b4 | 79 |
| expr_159 | ExprNode | (register, 0x100, 1) (const, 0x420c0000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x5fe6b8 | 80 |
| expr_161 | ExprNode | None (ram, 0x5fe750, 1), (register, 0x100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fe6b8 | 81 |
| expr_163 | ExprNode | (unique, 0x100001b1, 4) (register, 0x5120, 4) | — | — |
| stmt_164 | StmtNode | load | 0x5fe6cc | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fe6cc | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (ram, 0xcd6b60, 8), (const, 0x634, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5fe6d0 | 84 |
| expr_169 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5fe6d0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fe6d0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000d6, 8) (ram, 0xcd6b60, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fe6d0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5fe6d0 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000129, 8), (const, 0x32, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fe6dc | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fe6dc | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_182 | StmtNode | load | 0x5fe6e4 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5fe6e4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5fe6e4 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | load | 0x5fe6f0 | 94 |
| expr_189 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fe6f0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fe6f0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fe6f0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x5, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fe6f0 | 98 |
| expr_197 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000141, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fe6f0 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_200 | StmtNode | call | 0x5fe6f4 | 100 |
| expr_201 | ExprNode | (unique, 0x100001e9, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_202 | StmtNode | assignment | 0x5fe6f4 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (unique, 0x100001e9, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5fe6f8 | 102 |
| expr_205 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x5fe6f8 | 103 |
| expr_207 | ExprNode | None (ram, 0x5fe6fc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fe6f8 | 104 |
| expr_209 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fe6fc | 105 |
| expr_211 | ExprNode | (unique, 0x10000064, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5fe700 | 106 |
| expr_213 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4ab00, 1), (const, 0xc, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x5fe700 | 107 |
| expr_215 | ExprNode | None (ram, 0x5fe7d4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5fe708 | 108 |
| expr_217 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fe708 | 109 |
| expr_219 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5fe708 | 110 |
| expr_221 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fe708 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 4) (unique, 0x100001ed, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fe708 | 112 |
| expr_225 | ExprNode | (unique, 0x100001ed, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fe710 | 113 |
| expr_227 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x8a2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5fe714 | 114 |
| expr_229 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x5fe714 | 115 |
| expr_231 | ExprNode | None (ram, 0x5fe744, 1), (unique, 0x31300, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5fe71c | 116 |
| expr_233 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x20c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fe720 | 117 |
| expr_235 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x5fe720 | 118 |
| expr_237 | ExprNode | None (ram, 0x5fe750, 1), (unique, 0x31300, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fe728 | 119 |
| expr_239 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5fe728 | 120 |
| expr_241 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fe728 | 121 |
| expr_243 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5fe730 | 122 |
| expr_245 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x450, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5fe734 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x5fe734 | 124 |
| expr_249 | ExprNode | None (ram, 0x5fe7d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5fe73c | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (const, 0x3e99999a, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x5fe740 | 126 |
| expr_253 | ExprNode | None (ram, 0x5fe74c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5fe748 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5fe74c | 128 |
| expr_257 | ExprNode | (register, 0x5120, 4) (unique, 0x10000064, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fe74c | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5fe750 | 130 |
| expr_261 | ExprNode | (register, 0x5120, 4) (unique, 0x100001ad, 4), (unique, 0x100001b1, 4), (uniq... | — | — |
| stmt_262 | StmtNode | assignment | 0x5fe750 | 131 |
| expr_263 | ExprNode | (ram, 0xcd6b60, 8) (ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8)... | — | — |
| stmt_264 | StmtNode | assignment | 0x5fe750 | 132 |
| expr_265 | ExprNode | (ram, 0xa76938, 1) (ram, 0xa76938, 1), (ram, 0xa76938, 1), (ram, 0xa76938, 1)... | — | — |
| stmt_266 | StmtNode | assignment | 0x5fe750 | 133 |
| expr_267 | ExprNode | (ram, 0xcd599c, 4) (ram, 0xcd599c, 4), (ram, 0xcd599c, 4), (ram, 0xcd599c, 4)... | — | — |
| stmt_268 | StmtNode | assignment | 0x5fe750 | 134 |
| expr_269 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1)... | — | — |
| stmt_270 | StmtNode | assignment | 0x5fe750 | 135 |
| expr_271 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)... | — | — |
| stmt_272 | StmtNode | assignment | 0x5fe75c | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (const, 0x447a0000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5fe760 | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0x3f000000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5fe760 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5fe76c | 139 |
| expr_279 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x5fe76c | 140 |
| expr_281 | ExprNode | None (ram, 0x5fe770, 1), (unique, 0x177b00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5fe76c | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | call | 0x5fe770 | 142 |
| expr_285 | ExprNode | (unique, 0x100001ee, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_286 | StmtNode | assignment | 0x5fe770 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5fe770 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (unique, 0x100001ee, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5fe774 | 145 |
| expr_291 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20ed8, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x5fe774 | 146 |
| expr_293 | ExprNode | None (ram, 0x5fe7b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5fe774 | 147 |
| expr_295 | ExprNode | (unique, 0x100001b5, 4) (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5fe784 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76938, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x5fe784 | 149 |
| expr_299 | ExprNode | None (ram, 0x5fe794, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5fe788 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x5fe790 | 151 |
| expr_303 | ExprNode | None (ram, 0x5fe7a8, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5fe790 | 152 |
| expr_305 | ExprNode | (unique, 0x100001bd, 4) (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5fe7a0 | 153 |
| expr_307 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd6b1c, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x5fe7a0 | 154 |
| expr_309 | ExprNode | None (ram, 0x5fe7b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5fe7a0 | 155 |
| expr_311 | ExprNode | (unique, 0x100001b9, 4) (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5fe7a4 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5fe7b4 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (unique, 0x100001b5, 4), (unique, 0x100001b9, 4), (uniq... | — | — |
| stmt_316 | StmtNode | assignment | 0x5fe7b4 | 158 |
| expr_317 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1), (register, 0x4040,... | — | — |
| stmt_318 | StmtNode | call | 0x5fe7d0 | 159 |
| expr_319 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | return | 0x5fe7d0 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5fe7d0 | 161 |
| expr_323 | ExprNode | (ram, 0xcd6b60, 8) (ram, 0xcd6b60, 8), (const, 0x170, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5fe7d0 | 162 |
| expr_325 | ExprNode | (ram, 0xcd6b60, 8) (ram, 0xcd6b60, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5fe7d0 | 163 |
| expr_327 | ExprNode | (ram, 0xa76938, 1) (ram, 0xa76938, 1), (const, 0x170, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5fe7d0 | 164 |
| expr_329 | ExprNode | (ram, 0xa76938, 1) (ram, 0xa76938, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5fe7d0 | 165 |
| expr_331 | ExprNode | (ram, 0xcd58c0, 4) (register, 0x5000, 4), (const, 0x170, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5fe7d0 | 166 |
| expr_333 | ExprNode | (ram, 0xcd58c0, 4) (ram, 0xcd58c0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5fe7d0 | 167 |
| expr_335 | ExprNode | (ram, 0xcd599c, 4) (ram, 0xcd599c, 4), (const, 0x170, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5fe7d0 | 168 |
| expr_337 | ExprNode | (ram, 0xcd599c, 4) (ram, 0xcd599c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5fe7d0 | 169 |
| expr_339 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1), (const, 0x170, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5fe7d0 | 170 |
| expr_341 | ExprNode | (ram, 0xcd6b1c, 1) (ram, 0xcd6b1c, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5fe7d0 | 171 |
| expr_343 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x170, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5fe7d0 | 172 |
| expr_345 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5fe7d4 | 173 |
| expr_347 | ExprNode | (register, 0x5120, 4) (unique, 0x10000064, 4), (const, 0x3f000000, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x5fe7d8 | 174 |
| expr_349 | ExprNode | None (ram, 0x5fe750, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fe610 | (unique, 0x10000199, 4) = copy((ram, 0xcd599c, 4)) | (unique, 0x10000199, 4) | (ram, 0xcd599c, 4) | inferred |
| 1 | 0x5fe638 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x5fe638 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x5fe644 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 4 | 0x5fe644 | (ram, 0xcd6b60, 8) = indirect((ram, 0xcd6b60, 8), (const, 0x33, 4)) | (ram, 0xcd6b60, 8) | (ram, 0xcd6b60, 8), (const, 0x33, 4) | inferred |
| 5 | 0x5fe644 | (ram, 0xa76938, 1) = indirect((ram, 0xa76938, 1), (const, 0x33, 4)) | (ram, 0xa76938, 1) | (ram, 0xa76938, 1), (const, 0x33, 4) | inferred |
| 6 | 0x5fe644 | (ram, 0xcd58c0, 4) = indirect((ram, 0xcd58c0, 4), (const, 0x33, 4)) | (ram, 0xcd58c0, 4) | (ram, 0xcd58c0, 4), (const, 0x33, 4) | inferred |
| 7 | 0x5fe644 | (ram, 0xcd599c, 4) = indirect((ram, 0xcd599c, 4), (const, 0x33, 4)) | (ram, 0xcd599c, 4) | (ram, 0xcd599c, 4), (const, 0x33, 4) | inferred |
| 8 | 0x5fe644 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x33, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x33, 4) | inferred |
| 9 | 0x5fe644 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x33, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x33, 4) | inferred |
| 10 | 0x5fe648 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5fe648 | if ((unique, 0x31600, 1)) goto (ram, 0x5fe668, 1) |  | (ram, 0x5fe668, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x5fe654 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 13 | 0x5fe654 | (ram, 0xcd6b60, 8) = indirect((ram, 0xcd6b60, 8), (const, 0x3a, 4)) | (ram, 0xcd6b60, 8) | (ram, 0xcd6b60, 8), (const, 0x3a, 4) | inferred |
| 14 | 0x5fe654 | (ram, 0xa76938, 1) = indirect((ram, 0xa76938, 1), (const, 0x3a, 4)) | (ram, 0xa76938, 1) | (ram, 0xa76938, 1), (const, 0x3a, 4) | inferred |
| 15 | 0x5fe654 | (ram, 0xcd58c0, 4) = indirect((ram, 0xcd58c0, 4), (const, 0x3a, 4)) | (ram, 0xcd58c0, 4) | (ram, 0xcd58c0, 4), (const, 0x3a, 4) | inferred |
| 16 | 0x5fe654 | (ram, 0xcd599c, 4) = indirect((ram, 0xcd599c, 4), (const, 0x3a, 4)) | (ram, 0xcd599c, 4) | (ram, 0xcd599c, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x5fe654 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x3a, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x3a, 4) | inferred |
| 18 | 0x5fe654 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x3a, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x3a, 4) | inferred |
| 19 | 0x5fe664 | (ram, 0x325aa0, 8)((unique, 0x100001c1, 8), (unique, 0x100001c9, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001c1, 8), (unique, 0x100001c9, 8) | inferred |
| 20 | 0x5fe664 | (ram, 0xcd6b60, 8) = indirect((register, 0x4000, 8), (const, 0x46, 4)) | (ram, 0xcd6b60, 8) | (register, 0x4000, 8), (const, 0x46, 4) | inferred |
| 21 | 0x5fe664 | (ram, 0xa76938, 1) = indirect((ram, 0xa76938, 1), (const, 0x46, 4)) | (ram, 0xa76938, 1) | (ram, 0xa76938, 1), (const, 0x46, 4) | inferred |
| 22 | 0x5fe664 | (ram, 0xcd58c0, 4) = indirect((ram, 0xcd58c0, 4), (const, 0x46, 4)) | (ram, 0xcd58c0, 4) | (ram, 0xcd58c0, 4), (const, 0x46, 4) | inferred |
| 23 | 0x5fe664 | (ram, 0xcd599c, 4) = indirect((ram, 0xcd599c, 4), (const, 0x46, 4)) | (ram, 0xcd599c, 4) | (ram, 0xcd599c, 4), (const, 0x46, 4) | inferred |
| 24 | 0x5fe664 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x46, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x46, 4) | inferred |
| 25 | 0x5fe664 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x46, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x46, 4) | inferred |
| 26 | 0x5fe664 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b60, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xcd6b60, 8) | inferred |
| 27 | 0x5fe664 | (unique, 0x100001c1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x5fe664 | (unique, 0x100001c9, 8) = cast((unique, 0x10000086, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000086, 8) | inferred |
| 29 | 0x5fe668 | (ram, 0xcd6b60, 8) = phi((ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8)) | (ram, 0xcd6b60, 8) | (ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8) | inferred |
| 30 | 0x5fe668 | (ram, 0xa76938, 1) = phi((ram, 0xa76938, 1), (ram, 0xa76938, 1)) | (ram, 0xa76938, 1) | (ram, 0xa76938, 1), (ram, 0xa76938, 1) | inferred |
| 31 | 0x5fe668 | (ram, 0xcd58c0, 4) = phi((ram, 0xcd58c0, 4), (ram, 0xcd58c0, 4)) | (ram, 0xcd58c0, 4) | (ram, 0xcd58c0, 4), (ram, 0xcd58c0, 4) | inferred |
| 32 | 0x5fe668 | (ram, 0xcd599c, 4) = phi((ram, 0xcd599c, 4), (ram, 0xcd599c, 4)) | (ram, 0xcd599c, 4) | (ram, 0xcd599c, 4), (ram, 0xcd599c, 4) | inferred |
| 33 | 0x5fe668 | (ram, 0xcd6b1c, 1) = phi((ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1) | inferred |
| 34 | 0x5fe668 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 35 | 0x5fe670 | (unique, 0x176400, 4) = float_mult((unique, 0x10000199, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000199, 4), (const, 0x3f000000, 4) | inferred |
| 36 | 0x5fe670 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 37 | 0x5fe674 | (unique, 0x31600, 1) = int_equal((ram, 0xcd6b60, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcd6b60, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5fe674 | if ((unique, 0x31600, 1)) goto (ram, 0x5fe750, 1) |  | (ram, 0x5fe750, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x5fe674 | (unique, 0x100001ad, 4) = copy((register, 0x5120, 4)) | (unique, 0x100001ad, 4) | (register, 0x5120, 4) | inferred |
| 40 | 0x5fe678 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x5fe678 | (unique, 0x1000008e, 8) = ptrsub((ram, 0xcd6b60, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (ram, 0xcd6b60, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5fe678 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5fe678 | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5fe678 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x18, 8) | inferred |
| 45 | 0x5fe67c | (unique, 0x1000009e, 8) = ptrsub((ram, 0xcd6b60, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (ram, 0xcd6b60, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5fe67c | (unique, 0x10000101, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5fe67c | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5fe67c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000161, 8), (const, 0x8, 8) | inferred |
| 49 | 0x5fe684 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 50 | 0x5fe688 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5fe68c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 52 | 0x5fe68c | (unique, 0x3b500, 8) = phi((unique, 0x1000019d, 8), (unique, 0x100001a5, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019d, 8), (unique, 0x100001a5, 8) | inferred |
| 53 | 0x5fe68c | (unique, 0x1000019d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000019d, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x5fe68c | (unique, 0x100001a5, 8) = copy((unique, 0x100001d1, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100001d1, 8) | inferred |
| 55 | 0x5fe68c | (unique, 0x100001d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d1, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x5fe690 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 57 | 0x5fe690 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 58 | 0x5fe690 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 59 | 0x5fe690 | (ram, 0xcd6b60, 8) = indirect((ram, 0xcd6b60, 8), (const, 0x6e, 4)) | (ram, 0xcd6b60, 8) | (ram, 0xcd6b60, 8), (const, 0x6e, 4) | inferred |
| 60 | 0x5fe690 | (ram, 0xa76938, 1) = indirect((ram, 0xa76938, 1), (const, 0x6e, 4)) | (ram, 0xa76938, 1) | (ram, 0xa76938, 1), (const, 0x6e, 4) | inferred |
| 61 | 0x5fe690 | (ram, 0xcd58c0, 4) = indirect((ram, 0xcd58c0, 4), (const, 0x6e, 4)) | (ram, 0xcd58c0, 4) | (ram, 0xcd58c0, 4), (const, 0x6e, 4) | inferred |
| 62 | 0x5fe690 | (ram, 0xcd599c, 4) = indirect((ram, 0xcd599c, 4), (const, 0x6e, 4)) | (ram, 0xcd599c, 4) | (ram, 0xcd599c, 4), (const, 0x6e, 4) | inferred |
| 63 | 0x5fe690 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x6e, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x6e, 4) | inferred |
| 64 | 0x5fe690 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x6e, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x6e, 4) | inferred |
| 65 | 0x5fe694 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 66 | 0x5fe694 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 67 | 0x5fe694 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5fe694 | (unique, 0x100000be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5fe694 | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5fe694 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5fe694 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5fe694 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000119, 8), (const, 0x4, 8) | inferred |
| 73 | 0x5fe69c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x5fe6a0 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x5fe6a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x5fe6ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x5fe6ac | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x5fe6b0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x5fe6b4 | (register, 0x100, 1) = float_lessequal((const, 0x420c0000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x420c0000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x5fe6b8 | if ((register, 0x100, 1)) goto (ram, 0x5fe750, 1) |  | (ram, 0x5fe750, 1), (register, 0x100, 1) | inferred |
| 81 | 0x5fe6b8 | (unique, 0x100001b1, 4) = copy((register, 0x5120, 4)) | (unique, 0x100001b1, 4) | (register, 0x5120, 4) | inferred |
| 82 | 0x5fe6cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x5fe6cc | (unique, 0xc000, 8) = ptrsub((ram, 0xcd6b60, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (ram, 0xcd6b60, 8), (const, 0x634, 8) | inferred |
| 84 | 0x5fe6d0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 85 | 0x5fe6d0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 86 | 0x5fe6d0 | (unique, 0x100000d6, 8) = ptrsub((ram, 0xcd6b60, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (ram, 0xcd6b60, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5fe6d0 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5fe6d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000129, 8), (const, 0x32, 8) | inferred |
| 89 | 0x5fe6dc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 90 | 0x5fe6dc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc47a0000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc47a0000, 4) | inferred |
| 91 | 0x5fe6e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x5fe6e4 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 93 | 0x5fe6e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 94 | 0x5fe6f0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x5fe6f0 | (unique, 0x10000139, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 96 | 0x5fe6f0 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x30, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x30, 8) | inferred |
| 97 | 0x5fe6f0 | (unique, 0x100001e1, 8) = (unique, 0x100001d9, 8) + (const, 0x5, 8) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x5, 8) | exact |
| 98 | 0x5fe6f0 | (unique, 0x100001d9, 8) = cast((unique, 0x10000141, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000141, 8) | inferred |
| 99 | 0x5fe6f0 | (unique, 0xbc00, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e1, 8) | inferred |
| 100 | 0x5fe6f4 | (unique, 0x100001e9, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x100001e9, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 101 | 0x5fe6f4 | (register, 0x5000, 4) = cast((unique, 0x100001e9, 4)) | (register, 0x5000, 4) | (unique, 0x100001e9, 4) | inferred |
| 102 | 0x5fe6f8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 103 | 0x5fe6f8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5fe6fc, 1) |  | (ram, 0x5fe6fc, 1), (unique, 0x177b00, 1) | inferred |
| 104 | 0x5fe6f8 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x5fe6fc | (unique, 0x10000064, 4) = phi((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x10000064, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 106 | 0x5fe700 | (unique, 0x1d00, 1) = int_less((unique, 0x4ab00, 1), (const, 0xc, 1)) | (unique, 0x1d00, 1) | (unique, 0x4ab00, 1), (const, 0xc, 1) | inferred |
| 107 | 0x5fe700 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fe7d4, 1) |  | (ram, 0x5fe7d4, 1), (unique, 0x1d00, 1) | inferred |
| 108 | 0x5fe708 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 109 | 0x5fe708 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 110 | 0x5fe708 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 111 | 0x5fe708 | (register, 0x4040, 4) = int_sext((unique, 0x100001ed, 1)) | (register, 0x4040, 4) | (unique, 0x100001ed, 1) | inferred |
| 112 | 0x5fe708 | (unique, 0x100001ed, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100001ed, 1) | (unique, 0x4ab00, 1) | inferred |
| 113 | 0x5fe710 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x8a2, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x8a2, 4) | inferred |
| 114 | 0x5fe714 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 115 | 0x5fe714 | if ((unique, 0x31300, 1)) goto (ram, 0x5fe744, 1) |  | (ram, 0x5fe744, 1), (unique, 0x31300, 1) | inferred |
| 116 | 0x5fe71c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x20c, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x20c, 4) | inferred |
| 117 | 0x5fe720 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 118 | 0x5fe720 | if ((unique, 0x31300, 1)) goto (ram, 0x5fe750, 1) |  | (ram, 0x5fe750, 1), (unique, 0x31300, 1) | inferred |
| 119 | 0x5fe728 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 120 | 0x5fe728 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 121 | 0x5fe728 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 122 | 0x5fe730 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x450, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x450, 4) | inferred |
| 123 | 0x5fe734 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 124 | 0x5fe734 | if ((unique, 0x31500, 1)) goto (ram, 0x5fe7d4, 1) |  | (ram, 0x5fe7d4, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x5fe73c | (register, 0x5000, 4) = copy((const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (const, 0x3e99999a, 4) | inferred |
| 126 | 0x5fe740 | branch((ram, 0x5fe74c, 1)) |  | (ram, 0x5fe74c, 1) | inferred |
| 127 | 0x5fe748 | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 128 | 0x5fe74c | (register, 0x5120, 4) = float_mult((unique, 0x10000064, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (unique, 0x10000064, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x5fe74c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x5fe750 | (register, 0x5120, 4) = phi((unique, 0x100001ad, 4), (unique, 0x100001b1, 4), (unique, 0x10000064, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x100001ad, 4), (unique, 0x100001b1, 4), (unique, 0x100000... | inferred |
| 131 | 0x5fe750 | (ram, 0xcd6b60, 8) = phi((ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8)) | (ram, 0xcd6b60, 8) | (ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8), (ram, 0xcd6b60, 8), (ram, 0... | inferred |
| 132 | 0x5fe750 | (ram, 0xa76938, 1) = phi((ram, 0xa76938, 1), (ram, 0xa76938, 1), (ram, 0xa76938, 1), (ram, 0xa76938, 1), (ram, 0xa76938, 1)) | (ram, 0xa76938, 1) | (ram, 0xa76938, 1), (ram, 0xa76938, 1), (ram, 0xa76938, 1), (ram, 0... | inferred |
| 133 | 0x5fe750 | (ram, 0xcd599c, 4) = phi((ram, 0xcd599c, 4), (ram, 0xcd599c, 4), (ram, 0xcd599c, 4), (ram, 0xcd599c, 4), (ram, 0xcd599c, 4)) | (ram, 0xcd599c, 4) | (ram, 0xcd599c, 4), (ram, 0xcd599c, 4), (ram, 0xcd599c, 4), (ram, 0... | inferred |
| 134 | 0x5fe750 | (ram, 0xcd6b1c, 1) = phi((ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1), (ram, 0... | inferred |
| 135 | 0x5fe750 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0... | inferred |
| 136 | 0x5fe75c | (register, 0x5020, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5020, 4) | (const, 0x447a0000, 4) | inferred |
| 137 | 0x5fe760 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 138 | 0x5fe760 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 139 | 0x5fe76c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 140 | 0x5fe76c | if ((unique, 0x177b00, 1)) goto (ram, 0x5fe770, 1) |  | (ram, 0x5fe770, 1), (unique, 0x177b00, 1) | inferred |
| 141 | 0x5fe76c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x5fe770 | (unique, 0x100001ee, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x100001ee, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 143 | 0x5fe770 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x5fe770 | (register, 0x5000, 4) = cast((unique, 0x100001ee, 4)) | (register, 0x5000, 4) | (unique, 0x100001ee, 4) | inferred |
| 145 | 0x5fe774 | (unique, 0x31300, 1) = int_equal((ram, 0xd20ed8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20ed8, 1), (const, 0x0, 1) | inferred |
| 146 | 0x5fe774 | if ((unique, 0x31300, 1)) goto (ram, 0x5fe7b4, 1) |  | (ram, 0x5fe7b4, 1), (unique, 0x31300, 1) | inferred |
| 147 | 0x5fe774 | (unique, 0x100001b5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001b5, 4) | (register, 0x5000, 4) | inferred |
| 148 | 0x5fe784 | (unique, 0x31500, 1) = int_equal((ram, 0xa76938, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76938, 1), (const, 0x0, 1) | inferred |
| 149 | 0x5fe784 | if ((unique, 0x31500, 1)) goto (ram, 0x5fe794, 1) |  | (ram, 0x5fe794, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x5fe788 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 151 | 0x5fe790 | branch((ram, 0x5fe7a8, 1)) |  | (ram, 0x5fe7a8, 1) | inferred |
| 152 | 0x5fe790 | (unique, 0x100001bd, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001bd, 4) | (register, 0x5020, 4) | inferred |
| 153 | 0x5fe7a0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd6b1c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd6b1c, 1), (const, 0x0, 1) | inferred |
| 154 | 0x5fe7a0 | if ((unique, 0x31500, 1)) goto (ram, 0x5fe7b4, 1) |  | (ram, 0x5fe7b4, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x5fe7a0 | (unique, 0x100001b9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001b9, 4) | (register, 0x5000, 4) | inferred |
| 156 | 0x5fe7a4 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 157 | 0x5fe7b4 | (register, 0x5000, 4) = phi((unique, 0x100001b5, 4), (unique, 0x100001b9, 4), (unique, 0x100001bd, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100001b5, 4), (unique, 0x100001b9, 4), (unique, 0x100001... | inferred |
| 158 | 0x5fe7b4 | (ram, 0xcd6b1c, 1) = phi((ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (ram, 0xcd6b1c, 1), (register, 0x4040, 1), (reg... | inferred |
| 159 | 0x5fe7d0 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 160 | 0x5fe7d0 | return  |  | (const, 0x0, 8) | inferred |
| 161 | 0x5fe7d0 | (ram, 0xcd6b60, 8) = indirect((ram, 0xcd6b60, 8), (const, 0x170, 4)) | (ram, 0xcd6b60, 8) | (ram, 0xcd6b60, 8), (const, 0x170, 4) | inferred |
| 162 | 0x5fe7d0 | (ram, 0xcd6b60, 8) = copy((ram, 0xcd6b60, 8)) | (ram, 0xcd6b60, 8) | (ram, 0xcd6b60, 8) | inferred |
| 163 | 0x5fe7d0 | (ram, 0xa76938, 1) = indirect((ram, 0xa76938, 1), (const, 0x170, 4)) | (ram, 0xa76938, 1) | (ram, 0xa76938, 1), (const, 0x170, 4) | inferred |
| 164 | 0x5fe7d0 | (ram, 0xa76938, 1) = copy((ram, 0xa76938, 1)) | (ram, 0xa76938, 1) | (ram, 0xa76938, 1) | inferred |
| 165 | 0x5fe7d0 | (ram, 0xcd58c0, 4) = indirect((register, 0x5000, 4), (const, 0x170, 4)) | (ram, 0xcd58c0, 4) | (register, 0x5000, 4), (const, 0x170, 4) | inferred |
| 166 | 0x5fe7d0 | (ram, 0xcd58c0, 4) = copy((ram, 0xcd58c0, 4)) | (ram, 0xcd58c0, 4) | (ram, 0xcd58c0, 4) | inferred |
| 167 | 0x5fe7d0 | (ram, 0xcd599c, 4) = indirect((ram, 0xcd599c, 4), (const, 0x170, 4)) | (ram, 0xcd599c, 4) | (ram, 0xcd599c, 4), (const, 0x170, 4) | inferred |
| 168 | 0x5fe7d0 | (ram, 0xcd599c, 4) = copy((ram, 0xcd599c, 4)) | (ram, 0xcd599c, 4) | (ram, 0xcd599c, 4) | inferred |
| 169 | 0x5fe7d0 | (ram, 0xcd6b1c, 1) = indirect((ram, 0xcd6b1c, 1), (const, 0x170, 4)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1), (const, 0x170, 4) | inferred |
| 170 | 0x5fe7d0 | (ram, 0xcd6b1c, 1) = copy((ram, 0xcd6b1c, 1)) | (ram, 0xcd6b1c, 1) | (ram, 0xcd6b1c, 1) | inferred |
| 171 | 0x5fe7d0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x170, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x170, 4) | inferred |
| 172 | 0x5fe7d0 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 173 | 0x5fe7d4 | (register, 0x5120, 4) = float_mult((unique, 0x10000064, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (unique, 0x10000064, 4), (const, 0x3f000000, 4) | inferred |
| 174 | 0x5fe7d8 | branch((ram, 0x5fe750, 1)) |  | (ram, 0x5fe750, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5fe610\n0x5fe648"]
    BB1["Block 1\n0x5fe64c\n0x5fe664"]
    BB2["Block 2\n0x5fe668\n0x5fe674"]
    BB3["Block 3\n0x5fe678\n0x5fe68c"]
    BB4["Block 4\n0x5fe68c\n0x5fe68c"]
    BB5["Block 5\n0x5fe68c\n0x5fe6b8"]
    BB6["Block 6\n0x5fe6bc\n0x5fe6f8"]
    BB7["Block 7\n0x5fe6f8\n0x5fe6f8"]
    BB8["Block 8\n0x5fe6fc\n0x5fe700"]
    BB9["Block 9\n0x5fe704\n0x5fe714"]
    BB10["Block 10\n0x5fe744\n0x5fe748"]
    BB11["Block 11\n0x5fe718\n0x5fe720"]
    BB12["Block 12\n0x5fe724\n0x5fe734"]
    BB13["Block 13\n0x5fe7d4\n0x5fe7d8"]
    BB14["Block 14\n0x5fe738\n0x5fe740"]
    BB15["Block 15\n0x5fe74c\n0x5fe74c"]
    BB16["Block 16\n0x5fe750\n0x5fe76c"]
    BB17["Block 17\n0x5fe76c\n0x5fe76c"]
    BB18["Block 18\n0x5fe770\n0x5fe774"]
    BB19["Block 19\n0x5fe778\n0x5fe784"]
    BB20["Block 20\n0x5fe794\n0x5fe7a0"]
    BB21["Block 21\n0x5fe7a4\n0x5fe7a4"]
    BB22["Block 22\n0x5fe788\n0x5fe790"]
    BB23["Block 23\n0x5fe7b4\n0x5fe7d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fe610 | 0x5fe648 | 0 | 2 |
| 1 | 0x5fe64c | 0x5fe664 | 1 | 1 |
| 2 | 0x5fe668 | 0x5fe674 | 2 | 2 |
| 3 | 0x5fe678 | 0x5fe68c | 1 | 2 |
| 4 | 0x5fe68c | 0x5fe68c | 1 | 1 |
| 5 | 0x5fe68c | 0x5fe6b8 | 2 | 2 |
| 6 | 0x5fe6bc | 0x5fe6f8 | 1 | 2 |
| 7 | 0x5fe6f8 | 0x5fe6f8 | 1 | 1 |
| 8 | 0x5fe6fc | 0x5fe700 | 2 | 2 |
| 9 | 0x5fe704 | 0x5fe714 | 1 | 2 |
| 10 | 0x5fe744 | 0x5fe748 | 1 | 1 |
| 11 | 0x5fe718 | 0x5fe720 | 1 | 2 |
| 12 | 0x5fe724 | 0x5fe734 | 1 | 2 |
| 13 | 0x5fe7d4 | 0x5fe7d8 | 2 | 1 |
| 14 | 0x5fe738 | 0x5fe740 | 1 | 1 |
| 15 | 0x5fe74c | 0x5fe74c | 2 | 1 |
| 16 | 0x5fe750 | 0x5fe76c | 5 | 2 |
| 17 | 0x5fe76c | 0x5fe76c | 1 | 1 |
| 18 | 0x5fe770 | 0x5fe774 | 2 | 2 |
| 19 | 0x5fe778 | 0x5fe784 | 1 | 2 |
| 20 | 0x5fe794 | 0x5fe7a0 | 1 | 2 |
| 21 | 0x5fe7a4 | 0x5fe7a4 | 1 | 1 |
| 22 | 0x5fe788 | 0x5fe790 | 1 | 1 |
| 23 | 0x5fe7b4 | 0x5fe7d0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5fe610\n0x5fe64b"]
    BB1["Block 1\n0x5fe64c\n0x5fe667"]
    BB2["Block 2\n0x5fe668\n0x5fe677"]
    BB3["Block 3\n0x5fe678\n0x5fe6bb"]
    BB4["Block 4\n0x5fe6bc\n0x5fe703"]
    BB5["Block 5\n0x5fe704\n0x5fe717"]
    BB6["Block 6\n0x5fe718\n0x5fe723"]
    BB7["Block 7\n0x5fe724\n0x5fe737"]
    BB8["Block 8\n0x5fe738\n0x5fe743"]
    BB9["Block 9\n0x5fe744\n0x5fe74b"]
    BB10["Block 10\n0x5fe74c\n0x5fe74f"]
    BB11["Block 11\n0x5fe750\n0x5fe777"]
    BB12["Block 12\n0x5fe778\n0x5fe787"]
    BB13["Block 13\n0x5fe788\n0x5fe793"]
    BB14["Block 14\n0x5fe794\n0x5fe7a3"]
    BB15["Block 15\n0x5fe7a4\n0x5fe7a7"]
    BB16["Block 16\n0x5fe7a8\n0x5fe7b3"]
    BB17["Block 17\n0x5fe7b4\n0x5fe7d3"]
    BB18["Block 18\n0x5fe7d4\n0x5fe7db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fe610 | 0x5fe64b | 15 |
| 1 | 0x5fe64c | 0x5fe667 | 7 |
| 2 | 0x5fe668 | 0x5fe677 | 4 |
| 3 | 0x5fe678 | 0x5fe6bb | 17 |
| 4 | 0x5fe6bc | 0x5fe703 | 18 |
| 5 | 0x5fe704 | 0x5fe717 | 5 |
| 6 | 0x5fe718 | 0x5fe723 | 3 |
| 7 | 0x5fe724 | 0x5fe737 | 5 |
| 8 | 0x5fe738 | 0x5fe743 | 3 |
| 9 | 0x5fe744 | 0x5fe74b | 2 |
| 10 | 0x5fe74c | 0x5fe74f | 1 |
| 11 | 0x5fe750 | 0x5fe777 | 10 |
| 12 | 0x5fe778 | 0x5fe787 | 4 |
| 13 | 0x5fe788 | 0x5fe793 | 3 |
| 14 | 0x5fe794 | 0x5fe7a3 | 4 |
| 15 | 0x5fe7a4 | 0x5fe7a7 | 1 |
| 16 | 0x5fe7a8 | 0x5fe7b3 | 3 |
| 17 | 0x5fe7b4 | 0x5fe7d3 | 8 |
| 18 | 0x5fe7d4 | 0x5fe7db | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 8 | 13 |
| 12 | 14 |
| 9 | 15 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 18 | 23 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateSexAppealStat["UpdateSexAppealStat"]
    UpdateSexAppealStat_caller["UpdateSexAppealStat"]
    UpdateSexAppealStat_caller --> UpdateSexAppealStat
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateSexAppealStat -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateSexAppealStat -->|"call"| FindPlayerVehicle_callee
    RegisterReference_callee["RegisterReference"]
    UpdateSexAppealStat -->|"call"| RegisterReference_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    UpdateSexAppealStat -->|"call"| FindPlayerCoors_callee
    None_callee[""]
    UpdateSexAppealStat -->|"call"| None_callee
    None_callee[""]
    UpdateSexAppealStat -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateSexAppealStat -->|"call"| CheckForStatsMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateSexAppealStat` | `CStats` | `0x331140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5fe644` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5fe654` | No | Yes | FindPlayerVehicle |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5fe664` | No | Yes | RegisterReference |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5fe690` | No | Yes | FindPlayerCoors |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fe6f4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fe770` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fe7d0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949950` | — | — | DATA | No | Yes |
| `0x33114c` | CStats::UpdateSexAppealStat | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879700` | — | — | INDIRECTION | No | Yes |
| `0x8d3e80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStats::UpdateSexAppealStat | CStats | WRITE | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

