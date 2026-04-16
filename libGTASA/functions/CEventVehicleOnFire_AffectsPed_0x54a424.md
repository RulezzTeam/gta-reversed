# Function: `AffectsPed`

> **Qualified Name:** `CEventVehicleOnFire::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a424` |
| **Signature** | `bool AffectsPed(CEventVehicleOnFire * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventVehicleOnFire` |
| **Class** | `CEventVehicleOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x54a424` .. `0x54a51b` |

## Function Metadata

**Comment:**

Events.cpp:6237
DWARF DIE: 7bcb3b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventVehicleOnFire * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a424
 * Qualified namespace: CEventVehicleOnFire
 * Class / struct (namespace): CEventVehicleOnFire
 * Signature: bool AffectsPed(CEventVehicleOnFire * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsLeader @ 0x32c650 | CPedGroupMembership
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: CEventVehicleOnFire * | CEventVehicleOnFire
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6237
   DWARF DIE: 7bcb3b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventVehicleOnFire * this, CPed * pPed) */

bool __thiscall CEventVehicleOnFire::AffectsPed(CEventVehicleOnFire *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CPedGroup *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
                    /* Unresolved local var: CPedGroup * pPedGroup@[???] */
  if (((this->m_pVehicleOnFire == (CVehicle *)0x0) ||
      ((((pPed->m_pMyVehicle != (CVehicle *)0x0 && (pPed->m_pMyVehicle != this->m_pVehicleOnFire))
        && (((uint)*(undefined8 *)&pPed->m_nPedFlags >> 8 & 1) != 0)) ||
       ((bVar3 = CPed::IsPlayer(pPed), bVar3 || (bVar3 = CPed::IsAlive(pPed), !bVar3)))))) ||
     ((pCVar4 = CPedGroups::GetPedsGroup(pPed), pCVar4 != (CPedGroup *)0x0 &&
      ((bVar3 = CPedGroupMembership::IsLeader(&pCVar4->m_membership,pPed), !bVar3 &&
       (((pPed->m_nPedFlags).field_0x1 & 1) != 0)))))) {
LAB_0054a504:
    bVar3 = false;
  }
  else {
    if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (this->m_pVehicleOnFire->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar2 = &(this->m_pVehicleOnFire->super_CPhysical).super_CEntity.super_CPlaceable.m_transform
      ;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar6->tx;
      }
      uVar10 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar11 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      fVar7 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      fVar8 = (float)uVar10 - (float)uVar11;
      fVar9 = (float)((ulong)uVar10 >> 0x20) - (float)((ulong)uVar11 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (100.0 < fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9) goto LAB_0054a504;
    }
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54a434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54a43c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x54a43c` | **CBRANCH** | `` | `(ram, 0x54a504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54a440` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x54a440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54a444` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x54a444` | **CBRANCH** | `` | `(ram, 0x54a45c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x54a448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 9 | `0x54a44c` | **CBRANCH** | `` | `(ram, 0x54a45c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x54a450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54a454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000257, 8)` | Load value from memory address |
| 12 | `0x54a454` | **CAST** | `(unique, 0x10000257, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x54a458` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x54a458` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x54a458` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x54a458` | **CBRANCH** | `` | `(ram, 0x54a504, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x54a458` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x54a460` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x54a464` | **CBRANCH** | `` | `(ram, 0x54a504, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x54a46c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x54a470` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 22 | `0x54a470` | **CBRANCH** | `` | `(ram, 0x54a504, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x54a478` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x54a47c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x54a47c` | **CBRANCH** | `` | `(ram, 0x54a498, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x54a480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54a488` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x54a48c` | **CBRANCH** | `` | `(ram, 0x54a498, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 29 | `0x54a48c` | **BOOL_NEGATE** | `(unique, 0x10000057, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 30 | `0x54a490` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x54a490` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54a490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x54a494` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000052, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x54a494` | **CBRANCH** | `` | `(ram, 0x54a504, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x54a494` | **INT_AND** | `(unique, 0x10000052, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x54a498` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x54a498` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54a498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54a49c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000053, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x54a49c` | **CBRANCH** | `` | `(ram, 0x54a514, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x54a49c` | **INT_AND** | `(unique, 0x10000053, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x54a4a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x54a4a0` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x54a4a0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x54a4a0` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x54a4a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x54a4a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x54a4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x54a4a8` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x54a4a8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x54a4a8` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x54a4a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x54a4ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54a4b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x54a4b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x54a4b4` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54a4b4` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x54a4b4` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x54a4b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x54a4b8` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x54a4b8` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x54a4b8` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x54a4b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x54a4bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x54a4bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000247, 8), (unique, 0x1000024f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x54a4bc` | **COPY** | `(unique, 0x10000247, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x54a4bc` | **COPY** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000025f, 8)` | Direct copy/assignment of a value |
| 68 | `0x54a4bc` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x54a4c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 70 | `0x54a4c0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54a4c0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54a4c0` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54a4c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x54a4c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x54a4cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x54a4cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000237, 8), (unique, 0x1000023f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x54a4cc` | **COPY** | `(unique, 0x10000237, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 78 | `0x54a4cc` | **COPY** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000267, 8)` | Direct copy/assignment of a value |
| 79 | `0x54a4cc` | **CAST** | `(unique, 0x10000267, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x54a4d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 81 | `0x54a4d0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54a4d0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54a4d0` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x54a4d4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8)` | Load value from memory address |
| 85 | `0x54a4d4` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x54a4d4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x54a4d4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000187, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x54a4d4` | **CAST** | `(unique, 0x1000026f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 89 | `0x54a4d8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000277, 8)` | Load value from memory address |
| 90 | `0x54a4d8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x54a4d8` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x54a4d8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000197, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x54a4d8` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 94 | `0x54a4e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 95 | `0x54a4e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 96 | `0x54a4e4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 97 | `0x54a4e4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x54a4e4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000227, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x54a4e4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x54a4e4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000022f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x54a4e4` | **INT_RIGHT** | `(unique, 0x10000227, 8)` | `(unique, 0x1000027f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x54a4e4` | **INT_RIGHT** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000287, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x54a4e4` | **CAST** | `(unique, 0x1000027f, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 104 | `0x54a4e4` | **CAST** | `(unique, 0x10000287, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 105 | `0x54a4ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 106 | `0x54a4ec` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 107 | `0x54a4f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x54a4f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x54a4f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 110 | `0x54a500` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 111 | `0x54a500` | **CBRANCH** | `` | `(ram, 0x54a514, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x54a504` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x54a508` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x54a510` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 115 | `0x54a510` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 116 | `0x54a514` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 117 | `0x54a518` | **BRANCH** | `` | `(ram, 0x54a508, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 71 | 719 | 648 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 106 | 729 | 623 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 134 | 735 | 601 |
| fVar7 | (register, 0x5000, 4) | ? | — | 190 | 211 | 21 |
| pPed | (register, 0x4008, 8) | ? | — | 55 | 727 | 672 |
| fVar8 | (register, 0x5020, 4) | ? | — | 195 | 206 | 11 |
| fVar9 | (register, 0x5024, 4) | ? | — | 196 | 207 | 11 |
| uVar10 | (register, 0x5040, 8) | ? | — | 180 | 784 | 604 |
| uVar11 | (register, 0x5060, 8) | ? | — | 185 | 785 | 600 |
| this | (register, 0x4000, 8) | ? | — | 716 | 726 | 10 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 338 | 737 | 399 |
| pCVar1 | (unique, 0x10000247, 8) | ? | — | 338 | 777 | 439 |
| pCVar1 | (unique, 0x1000024f, 8) | ? | — | 338 | 778 | 440 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 335 | 739 | 404 |
| pCVar2 | (unique, 0x10000237, 8) | ? | — | 335 | 775 | 440 |
| pCVar2 | (unique, 0x1000023f, 8) | ? | — | 335 | 776 | 441 |
| bVar3 | (register, 0x4000, 1) | ? | — | 55 | 60 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 63 | 66 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 83 | 705 | 622 |
| bVar3 | (register, 0x4000, 1) | ? | — | 433 | 715 | 282 |
| bVar3 | (register, 0x4000, 1) | ? | — | 713 | 715 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 714 | 715 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventVehicleOnFire * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x54a4bc | PTRSUB@0x54a4c0, PTRSUB@0x54a4d4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x54a4cc | PTRSUB@0x54a4d0, PTRSUB@0x54a4d8 |
| bVar3 | (register, 0x4000, 1) | 0x54a508 | COPY@0x54a510 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 62

## Decompiler AST

Nodes: 255 | Edges: 254

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a424 | — |
| block_1 | BlockNode | B1 | 0x54a440 | — |
| block_2 | BlockNode | B2 | 0x54a448 | — |
| block_3 | BlockNode | B3 | 0x54a450 | — |
| block_4 | BlockNode | B4 | 0x54a45c | — |
| block_5 | BlockNode | B5 | 0x54a468 | — |
| block_6 | BlockNode | B6 | 0x54a474 | — |
| block_7 | BlockNode | B7 | 0x54a480 | — |
| block_8 | BlockNode | B8 | 0x54a490 | — |
| block_9 | BlockNode | B9 | 0x54a498 | — |
| block_10 | BlockNode | B10 | 0x54a4a0 | — |
| block_11 | BlockNode | B11 | 0x54a4bc | — |
| block_12 | BlockNode | B12 | 0x54a4bc | — |
| block_13 | BlockNode | B13 | 0x54a4cc | — |
| block_14 | BlockNode | B14 | 0x54a4cc | — |
| block_15 | BlockNode | B15 | 0x54a504 | — |
| block_16 | BlockNode | B16 | 0x54a514 | — |
| block_17 | BlockNode | B17 | 0x54a508 | — |
| stmt_0 | StmtNode | load | 0x54a434 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a434 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54a43c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x54a43c | 3 |
| expr_7 | ExprNode | None (ram, 0x54a504, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x54a440 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54a440 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54a444 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x54a444 | 7 |
| expr_15 | ExprNode | None (ram, 0x54a45c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x54a448 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x54a44c | 9 |
| expr_19 | ExprNode | None (ram, 0x54a45c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x54a450 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_22 | StmtNode | load | 0x54a454 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000257, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54a454 | 12 |
| expr_25 | ExprNode | (unique, 0x10000257, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54a458 | 13 |
| expr_27 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x54a458 | 14 |
| expr_29 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x54a458 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x54a458 | 16 |
| expr_33 | ExprNode | None (ram, 0x54a504, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x54a458 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x54a460 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x54a464 | 19 |
| expr_39 | ExprNode | None (ram, 0x54a504, 1), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | call | 0x54a46c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54a470 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x54a470 | 22 |
| expr_45 | ExprNode | None (ram, 0x54a504, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | call | 0x54a478 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54a47c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x54a47c | 25 |
| expr_51 | ExprNode | None (ram, 0x54a498, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x54a480 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | call | 0x54a488 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_56 | StmtNode | branch | 0x54a48c | 28 |
| expr_57 | ExprNode | None (ram, 0x54a498, 1), (unique, 0x10000057, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x54a48c | 29 |
| expr_59 | ExprNode | (unique, 0x10000057, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | load | 0x54a490 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54a490 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54a490 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007f, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54a494 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000052, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x54a494 | 34 |
| expr_69 | ExprNode | None (ram, 0x54a504, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x54a494 | 35 |
| expr_71 | ExprNode | (unique, 0x10000052, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | load | 0x54a498 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54a498 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54a498 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008f, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54a49c | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000053, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x54a49c | 40 |
| expr_81 | ExprNode | None (ram, 0x54a514, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x54a49c | 41 |
| expr_83 | ExprNode | (unique, 0x10000053, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | load | 0x54a4a0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54a4a0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x54a4a0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54a4a0 | 45 |
| expr_91 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x54a4a0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a7, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | load | 0x54a4a4 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x54a4a4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x54a4a8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x54a4a8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x54a4a8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x54a4a8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54a4ac | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x54a4b0 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x54a4b4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x54a4b4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54a4b4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x54a4b4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x54a4b4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c7, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x54a4b8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000df, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54a4b8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54a4b8 | 62 |
| expr_125 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54a4b8 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d7, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x54a4bc | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x54a4bc | 65 |
| expr_131 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000247, 8), (unique, 0x1000024f, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54a4bc | 66 |
| expr_133 | ExprNode | (unique, 0x10000247, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54a4bc | 67 |
| expr_135 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000025f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54a4bc | 68 |
| expr_137 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x54a4c0 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54a4c0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54a4c0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54a4c0 | 72 |
| expr_145 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54a4c4 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54a4c8 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x54a4cc | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x54a4cc | 76 |
| expr_153 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000237, 8), (unique, 0x1000023f, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54a4cc | 77 |
| expr_155 | ExprNode | (unique, 0x10000237, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54a4cc | 78 |
| expr_157 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000267, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54a4cc | 79 |
| expr_159 | ExprNode | (unique, 0x10000267, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | load | 0x54a4d0 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54a4d0 | 81 |
| expr_163 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54a4d0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x54a4d0 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x54a4d4 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1000026f, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54a4d4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000107, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54a4d4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54a4d4 | 87 |
| expr_175 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000187, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54a4d4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000026f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_178 | StmtNode | load | 0x54a4d8 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000277, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54a4d8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000117, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54a4d8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000197, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54a4d8 | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000197, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54a4d8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000277, 8) (unique, 0xcb00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54a4e0 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x54a4e4 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x54a4e4 | 96 |
| expr_193 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x54a4e4 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x54a4e4 | 98 |
| expr_197 | ExprNode | (register, 0x5044, 4) (unique, 0x10000227, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x54a4e4 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x54a4e4 | 100 |
| expr_201 | ExprNode | (register, 0x5064, 4) (unique, 0x1000022f, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x54a4e4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000027f, 8), (const, 0x20, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x54a4e4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000287, 8), (const, 0x20, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x54a4e4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000027f, 8) (register, 0x5040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x54a4e4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000287, 8) (register, 0x5060, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54a4ec | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x54a4ec | 106 |
| expr_213 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x54a4f0 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x54a4f0 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x54a4f8 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x54a500 | 110 |
| expr_221 | ExprNode | (unique, 0x2b00, 1) (const, 0x42c80000, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x54a500 | 111 |
| expr_223 | ExprNode | None (ram, 0x54a514, 1), (unique, 0x2b00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x54a504 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x54a508 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | return | 0x54a510 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x54a510 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x54a514 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x54a518 | 117 |
| expr_235 | ExprNode | None (ram, 0x54a508, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54a434 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x54a43c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54a43c | if ((unique, 0x31600, 1)) goto (ram, 0x54a504, 1) |  | (ram, 0x54a504, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x54a440 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x54a440 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 6 | 0x54a444 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54a444 | if ((unique, 0x31600, 1)) goto (ram, 0x54a45c, 1) |  | (ram, 0x54a45c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x54a448 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x54a44c | if ((register, 0x108, 1)) goto (ram, 0x54a45c, 1) |  | (ram, 0x54a45c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x54a450 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 11 | 0x54a454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000257, 8) | exact |
| 12 | 0x54a454 | (unique, 0x10000257, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000257, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x54a458 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 14 | 0x54a458 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 15 | 0x54a458 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x54a458 | if ((unique, 0x30c00, 1)) goto (ram, 0x54a504, 1) |  | (ram, 0x54a504, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x54a458 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 18 | 0x54a460 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x54a464 | if ((register, 0x4000, 1)) goto (ram, 0x54a504, 1) |  | (ram, 0x54a504, 1), (register, 0x4000, 1) | inferred |
| 20 | 0x54a46c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x54a470 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x54a470 | if ((unique, 0x30c00, 1)) goto (ram, 0x54a504, 1) |  | (ram, 0x54a504, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x54a478 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x54a47c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x54a47c | if ((unique, 0x31600, 1)) goto (ram, 0x54a498, 1) |  | (ram, 0x54a498, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x54a480 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x54a488 | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x54a48c | if ((unique, 0x10000057, 1)) goto (ram, 0x54a498, 1) |  | (ram, 0x54a498, 1), (unique, 0x10000057, 1) | inferred |
| 29 | 0x54a48c | (unique, 0x10000057, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000057, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x54a490 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x54a490 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 32 | 0x54a490 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007f, 8), (const, 0x1, 8) | inferred |
| 33 | 0x54a494 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000052, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000052, 1), (const, 0x0, 1) | inferred |
| 34 | 0x54a494 | if ((unique, 0x30c00, 1)) goto (ram, 0x54a504, 1) |  | (ram, 0x54a504, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x54a494 | (unique, 0x10000052, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000052, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 36 | 0x54a498 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x54a498 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000008f, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 38 | 0x54a498 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008f, 8), (const, 0x1, 8) | inferred |
| 39 | 0x54a49c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000053, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000053, 1), (const, 0x0, 1) | inferred |
| 40 | 0x54a49c | if ((unique, 0x30c00, 1)) goto (ram, 0x54a514, 1) |  | (ram, 0x54a514, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x54a49c | (unique, 0x10000053, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000053, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 42 | 0x54a4a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x54a4a0 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x54a4a0 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 45 | 0x54a4a0 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 46 | 0x54a4a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a7, 8), (const, 0x18, 8) | inferred |
| 47 | 0x54a4a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x54a4a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x54a4a8 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x54a4a8 | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 51 | 0x54a4a8 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 52 | 0x54a4a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 53 | 0x54a4ac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 54 | 0x54a4b0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x54a4b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x54a4b4 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 57 | 0x54a4b4 | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 58 | 0x54a4b4 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 59 | 0x54a4b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c7, 8), (const, 0x18, 8) | inferred |
| 60 | 0x54a4b8 | (unique, 0x100000df, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 61 | 0x54a4b8 | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 62 | 0x54a4b8 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 63 | 0x54a4b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d7, 8), (const, 0x8, 8) | inferred |
| 64 | 0x54a4bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 65 | 0x54a4bc | (unique, 0x3b500, 8) = phi((unique, 0x10000247, 8), (unique, 0x1000024f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000247, 8), (unique, 0x1000024f, 8) | inferred |
| 66 | 0x54a4bc | (unique, 0x10000247, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000247, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x54a4bc | (unique, 0x1000024f, 8) = copy((unique, 0x1000025f, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000025f, 8) | inferred |
| 68 | 0x54a4bc | (unique, 0x1000025f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000025f, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x54a4c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 70 | 0x54a4c0 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x54a4c0 | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 72 | 0x54a4c0 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 73 | 0x54a4c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 74 | 0x54a4c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x54a4cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 76 | 0x54a4cc | (unique, 0x3b500, 8) = phi((unique, 0x10000237, 8), (unique, 0x1000023f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000237, 8), (unique, 0x1000023f, 8) | inferred |
| 77 | 0x54a4cc | (unique, 0x10000237, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000237, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x54a4cc | (unique, 0x1000023f, 8) = copy((unique, 0x10000267, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000267, 8) | inferred |
| 79 | 0x54a4cc | (unique, 0x10000267, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000267, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x54a4d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 81 | 0x54a4d0 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x54a4d0 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 83 | 0x54a4d0 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 84 | 0x54a4d4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000026f, 8) | exact |
| 85 | 0x54a4d4 | (unique, 0x10000107, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x54a4d4 | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 87 | 0x54a4d4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000187, 8), (const, 0x4, 8) | inferred |
| 88 | 0x54a4d4 | (unique, 0x1000026f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000026f, 8) | (unique, 0xcb00, 8) | inferred |
| 89 | 0x54a4d8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000277, 8) | exact |
| 90 | 0x54a4d8 | (unique, 0x10000117, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 91 | 0x54a4d8 | (unique, 0x10000197, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 92 | 0x54a4d8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000197, 8), (const, 0x4, 8) | inferred |
| 93 | 0x54a4d8 | (unique, 0x10000277, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000277, 8) | (unique, 0xcb00, 8) | inferred |
| 94 | 0x54a4e0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x54a4e4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 96 | 0x54a4e4 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 97 | 0x54a4e4 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 98 | 0x54a4e4 | (register, 0x5044, 4) = subpiece((unique, 0x10000227, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000227, 8), (const, 0x0, 4) | inferred |
| 99 | 0x54a4e4 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 100 | 0x54a4e4 | (register, 0x5064, 4) = subpiece((unique, 0x1000022f, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000022f, 8), (const, 0x0, 4) | inferred |
| 101 | 0x54a4e4 | (unique, 0x10000227, 8) = int_right((unique, 0x1000027f, 8), (const, 0x20, 4)) | (unique, 0x10000227, 8) | (unique, 0x1000027f, 8), (const, 0x20, 4) | inferred |
| 102 | 0x54a4e4 | (unique, 0x1000022f, 8) = int_right((unique, 0x10000287, 8), (const, 0x20, 4)) | (unique, 0x1000022f, 8) | (unique, 0x10000287, 8), (const, 0x20, 4) | inferred |
| 103 | 0x54a4e4 | (unique, 0x1000027f, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000027f, 8) | (register, 0x5040, 8) | inferred |
| 104 | 0x54a4e4 | (unique, 0x10000287, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000287, 8) | (register, 0x5060, 8) | inferred |
| 105 | 0x54a4ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x54a4ec | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 107 | 0x54a4f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x54a4f0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x54a4f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 110 | 0x54a500 | (unique, 0x2b00, 1) = float_less((const, 0x42c80000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x42c80000, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x54a500 | if ((unique, 0x2b00, 1)) goto (ram, 0x54a514, 1) |  | (ram, 0x54a514, 1), (unique, 0x2b00, 1) | inferred |
| 112 | 0x54a504 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x54a508 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 114 | 0x54a510 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 115 | 0x54a510 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 116 | 0x54a514 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 117 | 0x54a518 | branch((ram, 0x54a508, 1)) |  | (ram, 0x54a508, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x54a424\n0x54a43c"]
    BB1["Block 1\n0x54a440\n0x54a444"]
    BB2["Block 2\n0x54a448\n0x54a44c"]
    BB3["Block 3\n0x54a450\n0x54a458"]
    BB4["Block 4\n0x54a45c\n0x54a464"]
    BB5["Block 5\n0x54a468\n0x54a470"]
    BB6["Block 6\n0x54a474\n0x54a47c"]
    BB7["Block 7\n0x54a480\n0x54a48c"]
    BB8["Block 8\n0x54a490\n0x54a494"]
    BB9["Block 9\n0x54a498\n0x54a49c"]
    BB10["Block 10\n0x54a4a0\n0x54a4bc"]
    BB11["Block 11\n0x54a4bc\n0x54a4bc"]
    BB12["Block 12\n0x54a4bc\n0x54a4cc"]
    BB13["Block 13\n0x54a4cc\n0x54a4cc"]
    BB14["Block 14\n0x54a4cc\n0x54a500"]
    BB15["Block 15\n0x54a504\n0x54a504"]
    BB16["Block 16\n0x54a514\n0x54a518"]
    BB17["Block 17\n0x54a508\n0x54a510"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a424 | 0x54a43c | 0 | 2 |
| 1 | 0x54a440 | 0x54a444 | 1 | 2 |
| 2 | 0x54a448 | 0x54a44c | 1 | 2 |
| 3 | 0x54a450 | 0x54a458 | 1 | 2 |
| 4 | 0x54a45c | 0x54a464 | 3 | 2 |
| 5 | 0x54a468 | 0x54a470 | 1 | 2 |
| 6 | 0x54a474 | 0x54a47c | 1 | 2 |
| 7 | 0x54a480 | 0x54a48c | 1 | 2 |
| 8 | 0x54a490 | 0x54a494 | 1 | 2 |
| 9 | 0x54a498 | 0x54a49c | 3 | 2 |
| 10 | 0x54a4a0 | 0x54a4bc | 1 | 2 |
| 11 | 0x54a4bc | 0x54a4bc | 1 | 1 |
| 12 | 0x54a4bc | 0x54a4cc | 2 | 2 |
| 13 | 0x54a4cc | 0x54a4cc | 1 | 1 |
| 14 | 0x54a4cc | 0x54a500 | 2 | 2 |
| 15 | 0x54a504 | 0x54a504 | 6 | 1 |
| 16 | 0x54a514 | 0x54a518 | 2 | 1 |
| 17 | 0x54a508 | 0x54a510 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x54a424\n0x54a43f"]
    BB1["Block 1\n0x54a440\n0x54a447"]
    BB2["Block 2\n0x54a448\n0x54a44f"]
    BB3["Block 3\n0x54a450\n0x54a45b"]
    BB4["Block 4\n0x54a45c\n0x54a467"]
    BB5["Block 5\n0x54a468\n0x54a473"]
    BB6["Block 6\n0x54a474\n0x54a47f"]
    BB7["Block 7\n0x54a480\n0x54a48f"]
    BB8["Block 8\n0x54a490\n0x54a497"]
    BB9["Block 9\n0x54a498\n0x54a49f"]
    BB10["Block 10\n0x54a4a0\n0x54a503"]
    BB11["Block 11\n0x54a504\n0x54a507"]
    BB12["Block 12\n0x54a508\n0x54a513"]
    BB13["Block 13\n0x54a514\n0x54a51b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a424 | 0x54a43f | 7 |
| 1 | 0x54a440 | 0x54a447 | 2 |
| 2 | 0x54a448 | 0x54a44f | 2 |
| 3 | 0x54a450 | 0x54a45b | 3 |
| 4 | 0x54a45c | 0x54a467 | 3 |
| 5 | 0x54a468 | 0x54a473 | 3 |
| 6 | 0x54a474 | 0x54a47f | 3 |
| 7 | 0x54a480 | 0x54a48f | 4 |
| 8 | 0x54a490 | 0x54a497 | 2 |
| 9 | 0x54a498 | 0x54a49f | 2 |
| 10 | 0x54a4a0 | 0x54a503 | 25 |
| 11 | 0x54a504 | 0x54a507 | 1 |
| 12 | 0x54a508 | 0x54a513 | 3 |
| 13 | 0x54a514 | 0x54a51b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventVehicleOnFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x32c650, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    GetPedsGroup_callee["GetPedsGroup"]
    AffectsPed -->|"call"| GetPedsGroup_callee
    IsLeader_callee["IsLeader"]
    AffectsPed -->|"call"| IsLeader_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x54a460` | No | Yes | IsPlayer |
| `IsAlive` | `CPed` | `0x326350` | `0x54a46c` | No | Yes | IsAlive |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x54a478` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x54a488` | No | Yes | IsLeader |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874760` | — | — | INDIRECTION | No | Yes |
| `0x8c0280` | — | — | DATA | No | Yes |
| `0x92dff0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleOnFire::AffectsPed | CEventVehicleOnFire | WRITE | Yes | Yes |

## Class Context: `CEventVehicleOnFire`

```mermaid
classDiagram
    class CEventVehicleOnFire {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicleOnFire
        CEventVehicleOnFire()
        ~CEventVehicleOnFire()
        CEventVehicleOnFire()
        virtual ~CEventVehicleOnFire()
        virtual ~CEventVehicleOnFire()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dfb0`
