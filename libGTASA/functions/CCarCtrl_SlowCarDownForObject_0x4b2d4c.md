# Function: `SlowCarDownForObject`

> **Qualified Name:** `CCarCtrl::SlowCarDownForObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2d4c` |
| **Signature** | `void SlowCarDownForObject(CEntity * pEntity, CVehicle * pVehicle, float * pMaxSpeed, float OriginalMaxSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x4b2d4c` .. `0x4b2e3b` |

## Function Metadata

**Comment:**

carctrl.cpp:4043
DWARF DIE: 4f658d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b2d4c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SlowCarDownForObject(CEntity * pEntity, CVehicle * pVehicle, float * pMaxSpeed, float OriginalMaxSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:4043
   DWARF DIE: 4f658d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarCtrl::SlowCarDownForObject
               (CEntity *pEntity,CVehicle *pVehicle,float *pMaxSpeed,float OriginalMaxSpeed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
                    /* Unresolved local var: float Forward@[???]
                       Unresolved local var: CVector Diff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pEntity->super_CPlaceable).m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar8 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  uVar11 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar13 = pCVar3->yy;
  uVar14 = pCVar3->zy;
  fVar7 = (float)uVar8 - (float)uVar11;
  fVar9 = (float)((ulong)uVar8 >> 0x20) - (float)((ulong)uVar11 >> 0x20);
  fVar6 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
  fVar5 = fVar7 * (float)uVar13 + pCVar3->xy * fVar6 + fVar9 * (float)uVar14;
                    /* Begin: lexical_block_4
                       Unresolved local var: float Side@[???]
                       Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if (((0.0 < fVar5) && (fVar5 < 20.0)) &&
     (uVar10 = pCVar3->yx, uVar12 = pCVar3->zx,
     ABS(fVar7 * (float)uVar10 + pCVar3->xx * fVar6 + fVar9 * (float)uVar12) <
     (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox).
     m_sphereBound.m_fRadius +
     (CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]->
      m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x)) {
    fVar6 = 0.0;
    if (7.0 <= fVar5) {
      fVar6 = (float)NEON_fminnm(*pMaxSpeed,
                                 OriginalMaxSpeed + OriginalMaxSpeed * ((fVar5 + -7.0) / -13.0));
    }
    *pMaxSpeed = fVar6;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b2d4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4b2d4c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b2d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b2d50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4b2d50` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b2d50` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b2d50` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b2d50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b2d54` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b2d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b2d58` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4b2d58` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b2d58` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b2d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b2d5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4b2d60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b2d64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4b2d64` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000027b, 8), (unique, 0x10000283, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4b2d64` | **COPY** | `(unique, 0x1000027b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x4b2d64` | **COPY** | `(unique, 0x10000283, 8)` | `(unique, 0x1000028b, 8)` | Direct copy/assignment of a value |
| 20 | `0x4b2d64` | **CAST** | `(unique, 0x1000028b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x4b2d68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b2d6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4b2d70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4b2d70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000026b, 8), (unique, 0x10000273, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4b2d70` | **COPY** | `(unique, 0x1000026b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x4b2d70` | **COPY** | `(unique, 0x10000273, 8)` | `(unique, 0x10000293, 8)` | Direct copy/assignment of a value |
| 27 | `0x4b2d70` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x4b2d74` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8)` | Load value from memory address |
| 29 | `0x4b2d74` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b2d74` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b2d74` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000133, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4b2d74` | **CAST** | `(unique, 0x1000029b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 33 | `0x4b2d78` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 34 | `0x4b2d78` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b2d78` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b2d78` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000143, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b2d78` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 38 | `0x4b2d7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 39 | `0x4b2d7c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b2d7c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b2d7c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b2d80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 43 | `0x4b2d80` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4b2d80` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4b2d80` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4b2d84` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4b2d84` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4b2d84` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8)` | Load value from memory address |
| 49 | `0x4b2d84` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 50 | `0x4b2d88` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x4b2d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4b2d8c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 53 | `0x4b2d8c` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 54 | `0x4b2d8c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x4b2d8c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000024b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x4b2d8c` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x4b2d8c` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000253, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x4b2d8c` | **INT_RIGHT** | `(unique, 0x1000024b, 8)` | `(unique, 0x100002ab, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x4b2d8c` | **INT_RIGHT** | `(unique, 0x10000253, 8)` | `(unique, 0x100002b3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x4b2d8c` | **CAST** | `(unique, 0x100002ab, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 61 | `0x4b2d8c` | **CAST** | `(unique, 0x100002b3, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 62 | `0x4b2d90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 63 | `0x4b2d94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x100002bb, 4)` | Floating-point multiplication |
| 64 | `0x4b2d94` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x100002bf, 4)` | Floating-point multiplication |
| 65 | `0x4b2d94` | **CAST** | `(unique, 0x100002bb, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 66 | `0x4b2d94` | **CAST** | `(unique, 0x100002bf, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 67 | `0x4b2d98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 68 | `0x4b2d98` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x4b2da0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5024, 4)` | Floating-point addition |
| 70 | `0x4b2da8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 71 | `0x4b2da8` | **CBRANCH** | `` | `(ram, 0x4b2e38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4b2db0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| 73 | `0x4b2db4` | **CBRANCH** | `` | `(ram, 0x4b2e38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4b2dbc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 75 | `0x4b2dbc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x4b2dbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4b2dc0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 78 | `0x4b2dc0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x4b2dc0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4b2dc0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4b2dc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000163, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4b2dc8` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b2dc8` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b2dc8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8)` | Load value from memory address |
| 85 | `0x4b2dc8` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000263, 8)` | Load value from memory address |
| 86 | `0x4b2dcc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 87 | `0x4b2dcc` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4b2dd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x4b2dd0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4b2dd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4b2dd4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x4b2dd4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4b2dd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000033, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4b2dd8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x100002c3, 4)` | Floating-point multiplication |
| 95 | `0x4b2dd8` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (unique, 0x100002c7, 4)` | Floating-point multiplication |
| 96 | `0x4b2dd8` | **CAST** | `(unique, 0x100002c3, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 97 | `0x4b2dd8` | **CAST** | `(unique, 0x100002c7, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 98 | `0x4b2ddc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 99 | `0x4b2ddc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x4b2de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x4b2de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4b2de4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x4b2de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b2dec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5064, 4)` | Floating-point addition |
| 105 | `0x4b2df0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x4b2df0` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4b2df0` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000183, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4b2df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4b2df4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000203, 8)` | Load value from memory address |
| 110 | `0x4b2df4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4b2df4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4b2df4` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4b2df4` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4b2df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4b2df8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 116 | `0x4b2dfc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 117 | `0x4b2e00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 118 | `0x4b2e04` | **CBRANCH** | `` | `(ram, 0x4b2e38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4b2e0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40e00000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 120 | `0x4b2e10` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x4b2e14` | **CBRANCH** | `` | `(ram, 0x4b2e34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 122 | `0x4b2e18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 123 | `0x4b2e20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0e00000, 4)` | Floating-point addition |
| 124 | `0x4b2e28` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc1500000, 4)` | Floating-point division |
| 125 | `0x4b2e2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 126 | `0x4b2e2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x4b2e30` | **CALLOTHER** | `(unique, 0x100002cb, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 128 | `0x4b2e30` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| 129 | `0x4b2e34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5040, 4)` | Store value to memory address |
| 130 | `0x4b2e34` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4b2e38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5064, 4) | ? | — | 94 | 186 | 92 |
| uVar10 | (register, 0x5080, 4) | ? | — | 577 | 591 | 14 |
| uVar11 | (register, 0x5080, 8) | ? | — | 66 | 588 | 522 |
| uVar12 | (register, 0x5084, 4) | ? | — | 578 | 592 | 14 |
| uVar13 | (register, 0x50a0, 4) | ? | — | 570 | 589 | 19 |
| uVar14 | (register, 0x50a4, 4) | ? | — | 571 | 590 | 19 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 316 | 517 | 201 |
| pCVar1 | (unique, 0x1000027b, 8) | ? | — | 316 | 581 | 265 |
| pCVar1 | (unique, 0x10000283, 8) | ? | — | 316 | 582 | 266 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 315 | 518 | 203 |
| pCVar2 | (unique, 0x1000026b, 8) | ? | — | 315 | 579 | 264 |
| pCVar2 | (unique, 0x10000273, 8) | ? | — | 315 | 580 | 265 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 3 | 575 | 572 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 1 | 511 | 510 |
| fVar5 | (register, 0x5020, 4) | ? | — | 115 | 484 | 369 |
| pEntity | (register, 0x4000, 8) | ? | — | 503 | 521 | 18 |
| fVar6 | (register, 0x5040, 4) | ? | — | 98 | 190 | 92 |
| fVar6 | (register, 0x5040, 4) | ? | — | 297 | 356 | 59 |
| fVar6 | (register, 0x5040, 4) | ? | — | 260 | 356 | 96 |
| fVar6 | (register, 0x5040, 4) | ? | — | 356 | 593 | 237 |
| fVar7 | (register, 0x5060, 4) | ? | — | 93 | 185 | 92 |
| pMaxSpeed | (register, 0x4010, 8) | ? | — | 268 | 297 | 29 |
| pVehicle | (register, 0x4008, 8) | ? | — | 505 | 522 | 17 |
| uVar8 | (register, 0x5060, 8) | ? | — | 61 | 587 | 526 |
| OriginalMaxSpeed | (register, 0x5000, 4) | ? | — | 293 | 294 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pMaxSpeed | float * | 1 |
| pVehicle | CVehicle * | 1 |
| OriginalMaxSpeed | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b2d64 | PTRSUB@0x4b2d74, PTRSUB@0x4b2d7c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b2d70 | PTRSUB@0x4b2d78, PTRSUB@0x4b2d80 |
| fVar6 | (register, 0x5040, 4) | 0x4b2e34 | STORE@0x4b2e34 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 70

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b2d4c | — |
| block_1 | BlockNode | B1 | 0x4b2d64 | — |
| block_2 | BlockNode | B2 | 0x4b2d64 | — |
| block_3 | BlockNode | B3 | 0x4b2d70 | — |
| block_4 | BlockNode | B4 | 0x4b2d70 | — |
| block_5 | BlockNode | B5 | 0x4b2dac | — |
| block_6 | BlockNode | B6 | 0x4b2db8 | — |
| block_7 | BlockNode | B7 | 0x4b2e08 | — |
| block_8 | BlockNode | B8 | 0x4b2e18 | — |
| block_9 | BlockNode | B9 | 0x4b2e34 | — |
| block_10 | BlockNode | B10 | 0x4b2e38 | — |
| stmt_0 | StmtNode | load | 0x4b2d4c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b2d4c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b2d4c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4b2d50 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b2d50 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b2d50 | 5 |
| expr_11 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b2d50 | 6 |
| expr_13 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b2d50 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ab, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b2d54 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b2d54 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b2d58 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b2d58 | 11 |
| expr_23 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b2d58 | 12 |
| expr_25 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b2d58 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bb, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b2d5c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b2d60 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4b2d64 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b2d64 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000027b, 8), (unique, 0x10000283, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b2d64 | 18 |
| expr_37 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b2d64 | 19 |
| expr_39 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000028b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b2d64 | 20 |
| expr_41 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b2d68 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b2d6c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4b2d70 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b2d70 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000026b, 8), (unique, 0x10000273, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b2d70 | 25 |
| expr_51 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b2d70 | 26 |
| expr_53 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000293, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b2d70 | 27 |
| expr_55 | ExprNode | (unique, 0x10000293, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4b2d74 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000029b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b2d74 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b2d74 | 30 |
| expr_61 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b2d74 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000133, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b2d74 | 32 |
| expr_65 | ExprNode | (unique, 0x1000029b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4b2d78 | 33 |
| expr_67 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b2d78 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b2d78 | 35 |
| expr_71 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b2d78 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000143, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b2d78 | 37 |
| expr_75 | ExprNode | (unique, 0x100002a3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4b2d7c | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b2d7c | 39 |
| expr_79 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b2d7c | 40 |
| expr_81 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b2d7c | 41 |
| expr_83 | ExprNode | (unique, 0x100001db, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4b2d80 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b2d80 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b2d80 | 44 |
| expr_89 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b2d80 | 45 |
| expr_91 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b2d84 | 46 |
| expr_93 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b2d84 | 47 |
| expr_95 | ExprNode | (unique, 0x10000243, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4b2d84 | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000023b, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4b2d84 | 49 |
| expr_99 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x10000243, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4b2d88 | 50 |
| expr_101 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b2d88 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b2d8c | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b2d8c | 53 |
| expr_107 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5084, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b2d8c | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b2d8c | 55 |
| expr_111 | ExprNode | (register, 0x5064, 4) (unique, 0x1000024b, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b2d8c | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b2d8c | 57 |
| expr_115 | ExprNode | (register, 0x5084, 4) (unique, 0x10000253, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b2d8c | 58 |
| expr_117 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x100002ab, 8), (const, 0x20, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b2d8c | 59 |
| expr_119 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100002b3, 8), (const, 0x20, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b2d8c | 60 |
| expr_121 | ExprNode | (unique, 0x100002ab, 8) (register, 0x5060, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b2d8c | 61 |
| expr_123 | ExprNode | (unique, 0x100002b3, 8) (register, 0x5080, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b2d90 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b2d94 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x100002bb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b2d94 | 64 |
| expr_129 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (unique, 0x100002bf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b2d94 | 65 |
| expr_131 | ExprNode | (unique, 0x100002bb, 4) (register, 0x50a0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b2d94 | 66 |
| expr_133 | ExprNode | (unique, 0x100002bf, 4) (register, 0x50a4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b2d98 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b2d98 | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b2da0 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5024, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b2da8 | 70 |
| expr_141 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x4b2da8 | 71 |
| expr_143 | ExprNode | None (ram, 0x4b2e38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b2db0 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x41a00000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4b2db4 | 73 |
| expr_147 | ExprNode | None (ram, 0x4b2e38, 1), (register, 0x100, 1) | — | — |
| stmt_148 | StmtNode | load | 0x4b2dbc | 74 |
| expr_149 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b2dbc | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b2dbc | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4b2dc0 | 77 |
| expr_155 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b2dc0 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b2dc0 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b2dc0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b2dc0 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000163, 8), (const, 0x32, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b2dc8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b2dc8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000263, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x4b2dc8 | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000025b, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4b2dc8 | 85 |
| expr_171 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000263, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4b2dcc | 86 |
| expr_173 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b2dcc | 87 |
| expr_175 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4b2dd0 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b2dd0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b2dd0 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | load | 0x4b2dd4 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b2dd4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b2dd4 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000033, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x4b2dd8 | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x100002c3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b2dd8 | 95 |
| expr_191 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (unique, 0x100002c7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b2dd8 | 96 |
| expr_193 | ExprNode | (unique, 0x100002c3, 4) (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b2dd8 | 97 |
| expr_195 | ExprNode | (unique, 0x100002c7, 4) (register, 0x5084, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b2ddc | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b2ddc | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | load | 0x4b2de0 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b2de0 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4b2de4 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b2de4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b2dec | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5064, 4) | — | — |
| stmt_210 | StmtNode | load | 0x4b2df0 | 105 |
| expr_211 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b2df0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000183, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b2df0 | 107 |
| expr_215 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000183, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b2df0 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f3, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4b2df4 | 109 |
| expr_219 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000203, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b2df4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000193, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b2df4 | 111 |
| expr_223 | ExprNode | (unique, 0x100001a3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b2df4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b2df4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b2df4 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020b, 8), (const, 0xc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b2df8 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b2dfc | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b2e00 | 117 |
| expr_235 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4b2e04 | 118 |
| expr_237 | ExprNode | None (ram, 0x4b2e38, 1), (register, 0x100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b2e0c | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (const, 0x40e00000, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b2e10 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x4b2e14 | 121 |
| expr_243 | ExprNode | None (ram, 0x4b2e34, 1), (register, 0x100, 1) | — | — |
| stmt_244 | StmtNode | load | 0x4b2e18 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b2e20 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc0e00000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b2e28 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc1500000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b2e2c | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b2e2c | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | call | 0x4b2e30 | 127 |
| expr_255 | ExprNode | (unique, 0x100002cb, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_256 | StmtNode | assignment | 0x4b2e30 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (unique, 0x100002cb, 4) | — | — |
| stmt_258 | StmtNode | store | 0x4b2e34 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b2e34 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | return | 0x4b2e38 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b2d4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4b2d4c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b2d4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8), (const, 0x18, 8) | inferred |
| 3 | 0x4b2d50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4b2d50 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4b2d50 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4b2d50 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4b2d50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ab, 8), (const, 0x18, 8) | inferred |
| 8 | 0x4b2d54 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4b2d54 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4b2d58 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4b2d58 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4b2d58 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4b2d58 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4b2d5c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4b2d60 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 16 | 0x4b2d64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4b2d64 | (unique, 0x3b500, 8) = phi((unique, 0x1000027b, 8), (unique, 0x10000283, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000027b, 8), (unique, 0x10000283, 8) | inferred |
| 18 | 0x4b2d64 | (unique, 0x1000027b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000027b, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x4b2d64 | (unique, 0x10000283, 8) = copy((unique, 0x1000028b, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000028b, 8) | inferred |
| 20 | 0x4b2d64 | (unique, 0x1000028b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028b, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x4b2d68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 22 | 0x4b2d6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4b2d70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4b2d70 | (unique, 0x3b500, 8) = phi((unique, 0x1000026b, 8), (unique, 0x10000273, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000026b, 8), (unique, 0x10000273, 8) | inferred |
| 25 | 0x4b2d70 | (unique, 0x1000026b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000026b, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x4b2d70 | (unique, 0x10000273, 8) = copy((unique, 0x10000293, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000293, 8) | inferred |
| 27 | 0x4b2d70 | (unique, 0x10000293, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000293, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x4b2d74 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000029b, 8) | exact |
| 29 | 0x4b2d74 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4b2d74 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4b2d74 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000133, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4b2d74 | (unique, 0x1000029b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000029b, 8) | (unique, 0xcb00, 8) | inferred |
| 33 | 0x4b2d78 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 34 | 0x4b2d78 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4b2d78 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b2d78 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000143, 8), (const, 0x4, 8) | inferred |
| 37 | 0x4b2d78 | (unique, 0x100002a3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002a3, 8) | (unique, 0xcb00, 8) | inferred |
| 38 | 0x4b2d7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 39 | 0x4b2d7c | (unique, 0x100000ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4b2d7c | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4b2d7c | (unique, 0x100001db, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4b2d80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 43 | 0x4b2d80 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4b2d80 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4b2d80 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4b2d84 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000023b, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 47 | 0x4b2d84 | (unique, 0x10000243, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000243, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 48 | 0x4b2d84 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000023b, 8) | exact |
| 49 | 0x4b2d84 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 50 | 0x4b2d88 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x4b2d88 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 52 | 0x4b2d8c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 53 | 0x4b2d8c | (register, 0x5064, 4) = float_sub((register, 0x5064, 4), (register, 0x5084, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5084, 4) | inferred |
| 54 | 0x4b2d8c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 55 | 0x4b2d8c | (register, 0x5064, 4) = subpiece((unique, 0x1000024b, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000024b, 8), (const, 0x0, 4) | inferred |
| 56 | 0x4b2d8c | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 57 | 0x4b2d8c | (register, 0x5084, 4) = subpiece((unique, 0x10000253, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000253, 8), (const, 0x0, 4) | inferred |
| 58 | 0x4b2d8c | (unique, 0x1000024b, 8) = int_right((unique, 0x100002ab, 8), (const, 0x20, 4)) | (unique, 0x1000024b, 8) | (unique, 0x100002ab, 8), (const, 0x20, 4) | inferred |
| 59 | 0x4b2d8c | (unique, 0x10000253, 8) = int_right((unique, 0x100002b3, 8), (const, 0x20, 4)) | (unique, 0x10000253, 8) | (unique, 0x100002b3, 8), (const, 0x20, 4) | inferred |
| 60 | 0x4b2d8c | (unique, 0x100002ab, 8) = cast((register, 0x5060, 8)) | (unique, 0x100002ab, 8) | (register, 0x5060, 8) | inferred |
| 61 | 0x4b2d8c | (unique, 0x100002b3, 8) = cast((register, 0x5080, 8)) | (unique, 0x100002b3, 8) | (register, 0x5080, 8) | inferred |
| 62 | 0x4b2d90 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x4b2d94 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (unique, 0x100002bb, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x100002bb, 4) | inferred |
| 64 | 0x4b2d94 | (register, 0x5024, 4) = float_mult((register, 0x5064, 4), (unique, 0x100002bf, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (unique, 0x100002bf, 4) | inferred |
| 65 | 0x4b2d94 | (unique, 0x100002bb, 4) = cast((register, 0x50a0, 4)) | (unique, 0x100002bb, 4) | (register, 0x50a0, 4) | inferred |
| 66 | 0x4b2d94 | (unique, 0x100002bf, 4) = cast((register, 0x50a4, 4)) | (unique, 0x100002bf, 4) | (register, 0x50a4, 4) | inferred |
| 67 | 0x4b2d98 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x4b2d98 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x4b2da0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5024, 4) | inferred |
| 70 | 0x4b2da8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x4b2da8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2e38, 1) |  | (ram, 0x4b2e38, 1), (unique, 0x2b00, 1) | inferred |
| 72 | 0x4b2db0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x41a00000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 73 | 0x4b2db4 | if ((register, 0x100, 1)) goto (ram, 0x4b2e38, 1) |  | (ram, 0x4b2e38, 1), (register, 0x100, 1) | inferred |
| 74 | 0x4b2dbc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 75 | 0x4b2dbc | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 76 | 0x4b2dbc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 77 | 0x4b2dc0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 78 | 0x4b2dc0 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 79 | 0x4b2dc0 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4b2dc0 | (unique, 0x10000163, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4b2dc0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000163, 8), (const, 0x32, 8) | inferred |
| 82 | 0x4b2dc8 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000025b, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 83 | 0x4b2dc8 | (unique, 0x10000263, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000263, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 84 | 0x4b2dc8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000025b, 8) | exact |
| 85 | 0x4b2dc8 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000263, 8) | exact |
| 86 | 0x4b2dcc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 87 | 0x4b2dcc | (unique, 0x100000eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4b2dd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x4b2dd0 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 90 | 0x4b2dd0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4b2dd4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x4b2dd4 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 93 | 0x4b2dd4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000033, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 94 | 0x4b2dd8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (unique, 0x100002c3, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x100002c3, 4) | inferred |
| 95 | 0x4b2dd8 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (unique, 0x100002c7, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (unique, 0x100002c7, 4) | inferred |
| 96 | 0x4b2dd8 | (unique, 0x100002c3, 4) = cast((register, 0x5080, 4)) | (unique, 0x100002c3, 4) | (register, 0x5080, 4) | inferred |
| 97 | 0x4b2dd8 | (unique, 0x100002c7, 4) = cast((register, 0x5084, 4)) | (unique, 0x100002c7, 4) | (register, 0x5084, 4) | inferred |
| 98 | 0x4b2ddc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x4b2ddc | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x4b2de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x4b2de0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 102 | 0x4b2de4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x4b2de4 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 104 | 0x4b2dec | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5064, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5064, 4) | inferred |
| 105 | 0x4b2df0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x4b2df0 | (unique, 0x10000183, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4b2df0 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x18, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000183, 8), (const, 0x18, 8) | inferred |
| 108 | 0x4b2df0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f3, 8), (const, 0xc, 8) | inferred |
| 109 | 0x4b2df4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000203, 8) | exact |
| 110 | 0x4b2df4 | (unique, 0x10000193, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4b2df4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4b2df4 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4b2df4 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4b2df4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020b, 8), (const, 0xc, 8) | inferred |
| 115 | 0x4b2df8 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 116 | 0x4b2dfc | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 117 | 0x4b2e00 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 118 | 0x4b2e04 | if ((register, 0x100, 1)) goto (ram, 0x4b2e38, 1) |  | (ram, 0x4b2e38, 1), (register, 0x100, 1) | inferred |
| 119 | 0x4b2e0c | (register, 0x100, 1) = float_lessequal((const, 0x40e00000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x40e00000, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x4b2e10 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x4b2e14 | if ((register, 0x100, 1)) goto (ram, 0x4b2e34, 1) |  | (ram, 0x4b2e34, 1), (register, 0x100, 1) | inferred |
| 122 | 0x4b2e18 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 123 | 0x4b2e20 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc0e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0e00000, 4) | inferred |
| 124 | 0x4b2e28 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0xc1500000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc1500000, 4) | inferred |
| 125 | 0x4b2e2c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x4b2e2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x4b2e30 | (unique, 0x100002cb, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x100002cb, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x4b2e30 | (register, 0x5040, 4) = cast((unique, 0x100002cb, 4)) | (register, 0x5040, 4) | (unique, 0x100002cb, 4) | inferred |
| 129 | 0x4b2e34 | *((register, 0x4010, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5040, 4) | exact |
| 130 | 0x4b2e34 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 131 | 0x4b2e38 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2d4c\n0x4b2d64"]
    BB1["Block 1\n0x4b2d64\n0x4b2d64"]
    BB2["Block 2\n0x4b2d64\n0x4b2d70"]
    BB3["Block 3\n0x4b2d70\n0x4b2d70"]
    BB4["Block 4\n0x4b2d70\n0x4b2da8"]
    BB5["Block 5\n0x4b2dac\n0x4b2db4"]
    BB6["Block 6\n0x4b2db8\n0x4b2e04"]
    BB7["Block 7\n0x4b2e08\n0x4b2e14"]
    BB8["Block 8\n0x4b2e18\n0x4b2e30"]
    BB9["Block 9\n0x4b2e34\n0x4b2e34"]
    BB10["Block 10\n0x4b2e38\n0x4b2e38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2d4c | 0x4b2d64 | 0 | 2 |
| 1 | 0x4b2d64 | 0x4b2d64 | 1 | 1 |
| 2 | 0x4b2d64 | 0x4b2d70 | 2 | 2 |
| 3 | 0x4b2d70 | 0x4b2d70 | 1 | 1 |
| 4 | 0x4b2d70 | 0x4b2da8 | 2 | 2 |
| 5 | 0x4b2dac | 0x4b2db4 | 1 | 2 |
| 6 | 0x4b2db8 | 0x4b2e04 | 1 | 2 |
| 7 | 0x4b2e08 | 0x4b2e14 | 1 | 2 |
| 8 | 0x4b2e18 | 0x4b2e30 | 1 | 1 |
| 9 | 0x4b2e34 | 0x4b2e34 | 2 | 1 |
| 10 | 0x4b2e38 | 0x4b2e38 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2d4c\n0x4b2dab"]
    BB1["Block 1\n0x4b2dac\n0x4b2db7"]
    BB2["Block 2\n0x4b2db8\n0x4b2e07"]
    BB3["Block 3\n0x4b2e08\n0x4b2e17"]
    BB4["Block 4\n0x4b2e18\n0x4b2e33"]
    BB5["Block 5\n0x4b2e34\n0x4b2e37"]
    BB6["Block 6\n0x4b2e38\n0x4b2e3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b2d4c | 0x4b2dab | 24 |
| 1 | 0x4b2dac | 0x4b2db7 | 3 |
| 2 | 0x4b2db8 | 0x4b2e07 | 20 |
| 3 | 0x4b2e08 | 0x4b2e17 | 4 |
| 4 | 0x4b2e18 | 0x4b2e33 | 7 |
| 5 | 0x4b2e34 | 0x4b2e37 | 1 |
| 6 | 0x4b2e38 | 0x4b2e3b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 4 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pMaxSpeed | float * |
| parameter | pVehicle | CVehicle * |
| parameter | OriginalMaxSpeed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SlowCarDownForObject["SlowCarDownForObject"]
    SlowCarDownForObjectsSectorList_caller["SlowCarDownForObjectsSectorList"]
    SlowCarDownForObjectsSectorList_caller --> SlowCarDownForObject
    None_callee[""]
    SlowCarDownForObject -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SlowCarDownForObjectsSectorList` | `CCarCtrl` | `0x4b21d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b2e30` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871398` | — | — | INDIRECTION | No | Yes |
| `0x8b2a08` | — | — | DATA | No | Yes |
| `0x4b2348` | CCarCtrl::SlowCarDownForObjectsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

