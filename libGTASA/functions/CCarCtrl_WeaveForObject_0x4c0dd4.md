# Function: `WeaveForObject`

> **Qualified Name:** `CCarCtrl::WeaveForObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c0dd4` |
| **Signature** | `void WeaveForObject(CEntity * pEntity, CVehicle * pVehicle, float * pLeftAngle, float * pRightAngle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 224 |
| **Body Range** | `0x4c0dd4` .. `0x4c1153` |

## Function Metadata

**Comment:**

carctrl.cpp:4738
DWARF DIE: 4f7db9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c0dd4
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void WeaveForObject(CEntity * pEntity, CVehicle * pVehicle, float * pLeftAngle, float * pRightAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * TYPE: ushort | ushort
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:4738
   DWARF DIE: 4f7db9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::WeaveForObject
               (CEntity *pEntity,CVehicle *pVehicle,float *pLeftAngle,float *pRightAngle)

{
  ushort uVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  short sVar4;
  uint uVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: float DiffX@[???]
                       Unresolved local var: float DiffY@[???]
                       Unresolved local var: float Orientation@[???]
                       Unresolved local var: float ProjectedSize@[???]
                       Unresolved local var: float AngleDiff@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float BlockedRange@[???]
                       Unresolved local var: CVector CenterPoint@[???]
                       Unresolved local var: CVector CollPoint@[???] */
  sVar4 = pEntity->m_nModelIndex;
  if ((int)sVar4 == (uint)MI_TRAFFICLIGHTS) {
    fVar10 = 0.147;
    fVar8 = 2.957;
  }
  else {
    fVar10 = 0.0;
    if ((int)sVar4 == (uint)MI_SINGLESTREETLIGHTS1) {
      fVar8 = 0.744;
    }
    else {
      uVar5 = (uint)sVar4;
      if (uVar5 == MI_SINGLESTREETLIGHTS2) {
        fVar8 = 0.043;
      }
      else if (uVar5 == MI_SINGLESTREETLIGHTS3) {
        fVar10 = 0.145;
        fVar8 = 1.143;
      }
      else if (uVar5 == MI_DOUBLESTREETLIGHTS) {
        fVar10 = -0.048;
        fVar8 = 0.0;
      }
      else {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        fVar8 = 0.0;
        fVar10 = 0.0;
                    /* Begin: inline uint32 GetIsAnyTree(CAtomicModelInfo * this)
                       Begin: inline uint32 GetIsTree(CAtomicModelInfo * this) */
        uVar1 = CModelInfo::ms_modelInfoPtrs[(int)uVar5]->m_flags & 0x7800;
                    /* Begin: inline uint32 GetIsPalmTree(CAtomicModelInfo * this) */
        if ((uVar1 == 0x1000) != (uVar1 != 0x800)) {
          return;
        }
      }
    }
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pEntity->super_CPlaceable).m_pMat;
  pCVar3 = &(pEntity->super_CPlaceable).m_transform;
  pCVar2 = pCVar3;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
  fVar11 = (pCVar2->m_translate).super_RwV3d.x;
  fVar9 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  if (pCVar6 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix(pCVar3,(pEntity->super_CPlaceable).m_pMat);
    pCVar6 = (pEntity->super_CPlaceable).m_pMat;
    fVar12 = fVar10 * pCVar6->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar6 != (CMatrix *)0x0) goto LAB_004c0f40;
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    pCVar3 = &(pEntity->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(pCVar3,(pEntity->super_CPlaceable).m_pMat);
    pCVar6 = (pEntity->super_CPlaceable).m_pMat;
    fVar11 = fVar11 + fVar12 + pCVar6->xx * fVar8;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar6 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(pCVar3,(pEntity->super_CPlaceable).m_pMat);
      pCVar6 = (pEntity->super_CPlaceable).m_pMat;
      fVar10 = fVar10 * pCVar6->yy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar6 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar3,(pEntity->super_CPlaceable).m_pMat);
        pCVar6 = (pEntity->super_CPlaceable).m_pMat;
      }
      goto LAB_004c0f54;
    }
  }
  else {
    fVar12 = fVar10 * pCVar6->xy;
LAB_004c0f40:
    fVar11 = fVar11 + fVar12 + pCVar6->xx * fVar8;
  }
  fVar10 = fVar10 * pCVar6->yy;
LAB_004c0f54:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar7->tx;
  }
  fVar11 = fVar11 - (pCVar3->m_translate).super_RwV3d.x;
  fVar9 = (fVar9 + fVar10 + pCVar6->yx * fVar8) - (pCVar3->m_translate).super_RwV3d.y;
  fVar8 = CGeneral::GetATanOfXY(fVar11,fVar9);
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  for (fVar10 = fVar8 - *pLeftAngle; fVar10 < -3.1415927; fVar10 = fVar10 + 6.2831855) {
  }
  for (; 3.1415927 < fVar10; fVar10 = fVar10 + -6.2831855) {
  }
  fVar11 = (((CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex]
              ->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x * 2.4 + 0.3) /
           SQRT(fVar9 * fVar9 + fVar11 * fVar11)) * 0.5;
  if (ABS(fVar10) < fVar11) {
    fVar10 = fVar8 - fVar11;
    *pLeftAngle = fVar10;
    if (fVar10 < -3.1415927) {
      do {
        fVar10 = fVar10 + 6.2831855;
      } while (fVar10 < -3.1415927);
      *pLeftAngle = fVar10;
    }
  }
  for (fVar10 = fVar8 - *pRightAngle; fVar10 < -3.1415927; fVar10 = fVar10 + 6.2831855) {
  }
  for (; 3.1415927 < fVar10; fVar10 = fVar10 + -6.2831855) {
  }
  if (ABS(fVar10) < fVar11) {
    fVar8 = fVar8 + fVar11;
    *pRightAngle = fVar8;
    if (3.1415927 < fVar8) {
      do {
        fVar8 = fVar8 + -6.2831855;
      } while (3.1415927 < fVar8);
      *pRightAngle = fVar8;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c0dfc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4c0dfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c0e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 3 | `0x4c0e14` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4c0e14` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861c0, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4c0e18` | **CBRANCH** | `` | `(ram, 0x4c0e30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c0e24` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3e16872b, 4)` | Direct copy/assignment of a value |
| 7 | `0x4c0e28` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x403d3f7d, 4)` | Direct copy/assignment of a value |
| 8 | `0x4c0e2c` | **BRANCH** | `` | `(ram, 0x4c0ef4, 1)` | Unconditional jump to target address |
| 9 | `0x4c0e38` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x4c0e40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 11 | `0x4c0e40` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d2, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4c0e44` | **CBRANCH** | `` | `(ram, 0x4c0e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4c0e4c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f3e76c9, 4)` | Direct copy/assignment of a value |
| 14 | `0x4c0e50` | **BRANCH** | `` | `(ram, 0x4c0ef4, 1)` | Unconditional jump to target address |
| 15 | `0x4c0e60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 16 | `0x4c0e60` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4c0e60` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d4, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4c0e64` | **CBRANCH** | `` | `(ram, 0x4c0e74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4c0e6c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3d3020c5, 4)` | Direct copy/assignment of a value |
| 20 | `0x4c0e70` | **BRANCH** | `` | `(ram, 0x4c0ef4, 1)` | Unconditional jump to target address |
| 21 | `0x4c0e80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 22 | `0x4c0e80` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d6, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4c0e84` | **CBRANCH** | `` | `(ram, 0x4c0e9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4c0e90` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3e147ae1, 4)` | Direct copy/assignment of a value |
| 25 | `0x4c0e94` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f924dd3, 4)` | Direct copy/assignment of a value |
| 26 | `0x4c0e98` | **BRANCH** | `` | `(ram, 0x4c0ef4, 1)` | Unconditional jump to target address |
| 27 | `0x4c0ea8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 28 | `0x4c0ea8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d8, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x4c0eac` | **CBRANCH** | `` | `(ram, 0x4c0ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4c0eb4` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xbd449ba6, 4)` | Direct copy/assignment of a value |
| 31 | `0x4c0eb8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x4c0ebc` | **BRANCH** | `` | `(ram, 0x4c0ef4, 1)` | Unconditional jump to target address |
| 33 | `0x4c0ec8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x4c0ecc` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x4c0ed0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000043a, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x4c0ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x4c0ed0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4c0ed0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000125, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4c0ed0` | **CAST** | `(unique, 0x1000043a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 40 | `0x4c0ed4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x4c0ed4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4c0ed8` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 43 | `0x4c0edc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Integer inequality comparison (!=) |
| 44 | `0x4c0ee4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1000, 2)` | Integer equality comparison (==) |
| 45 | `0x4c0eec` | **INT_NOTEQUAL** | `(unique, 0x100000e9, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Integer inequality comparison (!=) |
| 46 | `0x4c0ef0` | **CBRANCH** | `` | `(ram, 0x4c10c8, 1), (unique, 0x100000e9, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4c0ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x4c0ef4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4c0ef4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4c0ef4` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4c0ef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4c0ef8` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4c0ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000155, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4c0efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4c0f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x4c0f04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4c0f04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000042a, 8), (unique, 0x10000432, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4c0f04` | **COPY** | `(unique, 0x1000042a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x4c0f04` | **COPY** | `(unique, 0x10000432, 8)` | `(unique, 0x1000043e, 8)` | Direct copy/assignment of a value |
| 60 | `0x4c0f04` | **CAST** | `(unique, 0x1000043e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x4c0f08` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 62 | `0x4c0f08` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 63 | `0x4c0f08` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4c0f08` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4c0f08` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4c0f08` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4c0f08` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4c0f08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4c0f0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x4c0f0c` | **CBRANCH** | `` | `(ram, 0x4c0f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4c0f10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x4c0f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4c0f14` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 74 | `0x4c0f18` | **BRANCH** | `` | `(ram, 0x4c0f40, 1)` | Unconditional jump to target address |
| 75 | `0x4c0f20` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000446, 8)` | Direct function call |
| 76 | `0x4c0f20` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c0f20` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c0f20` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c0f20` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4c0f20` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c0f20` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x4c0f24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x4c0f24` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4c0f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4c0f2c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 86 | `0x4c0f2c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c0f2c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c0f2c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c0f2c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4c0f2c` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4c0f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x4c0f30` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4c0f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4c0f34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x4c0f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4c0f38` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 97 | `0x4c0f3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x4c0f3c` | **CBRANCH** | `` | `(ram, 0x4c10e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4c0f40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 100 | `0x4c0f40` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4c0f40` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4c0f40` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4c0f40` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4c0f40` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4c0f40` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4c0f40` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4c0f40` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4c0f44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 109 | `0x4c0f44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x4c0f48` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 111 | `0x4c0f4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x4c0f4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4c0f4c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4c0f4c` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4c0f4c` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4c0f4c` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4c0f4c` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4c0f4c` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4c0f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4c0f50` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 121 | `0x4c0f54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x4c0f54` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4c0f54` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4c0f54` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4c0f54` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4c0f54` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4c0f54` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4c0f54` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4c0f54` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4c0f54` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4c0f54` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4c0f54` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4c0f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4c0f58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x4c0f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4c0f5c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4c0f5c` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4c0f5c` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4c0f5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4c0f60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4c0f64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x4c0f68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x4c0f68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000041a, 8), (unique, 0x10000422, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4c0f68` | **COPY** | `(unique, 0x1000041a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 145 | `0x4c0f68` | **COPY** | `(unique, 0x10000422, 8)` | `(unique, 0x10000466, 8)` | Direct copy/assignment of a value |
| 146 | `0x4c0f68` | **CAST** | `(unique, 0x10000466, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x4c0f6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8)` | Load value from memory address |
| 148 | `0x4c0f6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 149 | `0x4c0f6c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4c0f6c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4c0f6c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4c0f6c` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4c0f6c` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4c0f6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000329, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4c0f70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 156 | `0x4c0f70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x4c0f74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 158 | `0x4c0f78` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 159 | `0x4c0f7c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 160 | `0x4c0f88` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 161 | `0x4c0f88` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c0f88` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4c0f88` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4c0f88` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4c0f88` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4c0f90` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 167 | `0x4c0f90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 168 | `0x4c0f90` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4c0f90` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4c0f90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000339, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4c0f98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 172 | `0x4c0f98` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4c0f98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x4c0fa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x4c0fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4c0fb0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8)` | Load value from memory address |
| 177 | `0x4c0fb0` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4c0fb0` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4c0fb0` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4c0fb0` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4c0fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4c0fb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x4019999a, 4)` | Floating-point multiplication |
| 183 | `0x4c0fb8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 184 | `0x4c0fbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 185 | `0x4c0fc4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 186 | `0x4c0fc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 187 | `0x4c0fc8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x4c0fcc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 189 | `0x4c0fd0` | **FLOAT_LESS** | `(unique, 0x100002a9, 1)` | `(unique, 0x100002a5, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 190 | `0x4c0fd4` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 191 | `0x4c0fd8` | **CBRANCH** | `` | `(ram, 0x4c0ff0, 1), (unique, 0x100002a9, 1)` | Conditional branch based on boolean condition |
| 192 | `0x4c0fd8` | **MULTIEQUAL** | `(unique, 0x100002a5, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4c0fe4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100002a5, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 194 | `0x4c0ff8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point division |
| 195 | `0x4c1000` | **FLOAT_LESS** | `(unique, 0x100002aa, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100002b9, 4)` | Floating-point less-than |
| 196 | `0x4c1000` | **CBRANCH** | `` | `(ram, 0x4c1018, 1), (unique, 0x100002aa, 1)` | Conditional branch based on boolean condition |
| 197 | `0x4c1000` | **MULTIEQUAL** | `(unique, 0x100002b9, 4)` | `(unique, 0x100002a5, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4c100c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100002b9, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 199 | `0x4c1018` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(unique, 0x100002b9, 4)` | Floating-point absolute value |
| 200 | `0x4c1020` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 201 | `0x4c1024` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 202 | `0x4c1028` | **CBRANCH** | `` | `(ram, 0x4c1054, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 203 | `0x4c102c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 204 | `0x4c1030` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 205 | `0x4c1034` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4)` | Store value to memory address |
| 206 | `0x4c1034` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4c1034` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4c1034` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4c1034` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4c1034` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4c1038` | **CBRANCH** | `` | `(ram, 0x4c1054, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x4c1044` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 213 | `0x4c1044` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4c1048` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 215 | `0x4c104c` | **CBRANCH** | `` | `(ram, 0x4c1044, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4c1050` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4)` | Store value to memory address |
| 217 | `0x4c1050` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4c1050` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4c1050` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4c1050` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4c1050` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4c1054` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 223 | `0x4c1054` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4c1054` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4c1054` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4c1054` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4c1054` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4c1058` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 229 | `0x4c105c` | **FLOAT_LESS** | `(unique, 0x100002b3, 1)` | `(unique, 0x100002af, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 230 | `0x4c1060` | **CBRANCH** | `` | `(ram, 0x4c1078, 1), (unique, 0x100002b3, 1)` | Conditional branch based on boolean condition |
| 231 | `0x4c1060` | **MULTIEQUAL** | `(unique, 0x100002af, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4c106c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x100002af, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 233 | `0x4c107c` | **FLOAT_LESS** | `(unique, 0x100002b4, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100002bd, 4)` | Floating-point less-than |
| 234 | `0x4c107c` | **CBRANCH** | `` | `(ram, 0x4c1094, 1), (unique, 0x100002b4, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4c107c` | **MULTIEQUAL** | `(unique, 0x100002bd, 4)` | `(register, 0x5080, 4), (unique, 0x100002af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4c1088` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x100002bd, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 237 | `0x4c1094` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(unique, 0x100002bd, 4)` | Floating-point absolute value |
| 238 | `0x4c1098` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 239 | `0x4c109c` | **CBRANCH** | `` | `(ram, 0x4c10c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 240 | `0x4c10a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 241 | `0x4c10a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 242 | `0x4c10a8` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4c10a8` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4c10a8` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4c10a8` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4c10a8` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4c10ac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 248 | `0x4c10ac` | **CBRANCH** | `` | `(ram, 0x4c10c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 249 | `0x4c10b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 250 | `0x4c10b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4c10c0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 252 | `0x4c10c0` | **CBRANCH** | `` | `(ram, 0x4c10b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 253 | `0x4c10c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 254 | `0x4c10c4` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4c10c4` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4c10c4` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4c10c4` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4c10c4` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4c10c8` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4c10c8` | **MULTIEQUAL** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4c10c8` | **MULTIEQUAL** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4c10c8` | **MULTIEQUAL** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4c10c8` | **MULTIEQUAL** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4c10e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 265 | `0x4c10e4` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 266 | `0x4c10e4` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 267 | `0x4c10e4` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 268 | `0x4c10e4` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 269 | `0x4c10e4` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 270 | `0x4c10e4` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 271 | `0x4c10e4` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 272 | `0x4c10e4` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 273 | `0x4c10e4` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 274 | `0x4c10e4` | **COPY** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2)` | Direct copy/assignment of a value |
| 275 | `0x4c10e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 276 | `0x4c10ec` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000044e, 8)` | Direct function call |
| 277 | `0x4c10ec` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4c10ec` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4c10ec` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4c10ec` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4c10ec` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4c10ec` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x4c10f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x4c10f0` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4c10f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000225, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4c10f4` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4c10f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000235, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4c10fc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 289 | `0x4c10fc` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4c10fc` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4c10fc` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4c10fc` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4c10fc` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4c1100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x4c1100` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4c1100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000245, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4c1104` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000255, 8)` | Load value from memory address |
| 298 | `0x4c1104` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4c1108` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 300 | `0x4c1108` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 301 | `0x4c110c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 302 | `0x4c1110` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 303 | `0x4c1110` | **CBRANCH** | `` | `(ram, 0x4c0f4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 304 | `0x4c1118` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000456, 8)` | Direct function call |
| 305 | `0x4c1118` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4c1118` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4c1118` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4c1118` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4c1118` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4c1118` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x4c111c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x4c111c` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4c111c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x4c1124` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 315 | `0x4c1124` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4c1124` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4c1124` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4c1124` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4c1124` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4c1128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x4c1128` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4c1128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4c112c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x4c112c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4c1130` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 326 | `0x4c1134` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 327 | `0x4c1134` | **CBRANCH** | `` | `(ram, 0x4c0f54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 328 | `0x4c113c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000045e, 8)` | Direct function call |
| 329 | `0x4c113c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4c113c` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4c113c` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4c113c` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4c113c` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4c113c` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 335 | `0x4c1140` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x4c1140` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4c1140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000285, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4c1148` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 339 | `0x4c1148` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4c1148` | **INDIRECT** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4c1148` | **INDIRECT** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4c1148` | **INDIRECT** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4c1148` | **INDIRECT** | `(ram, 0x9861d8, 2)` | `(ram, 0x9861d8, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4c114c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x4c114c` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x4c114c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000295, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4c1150` | **BRANCH** | `` | `(ram, 0x4c0f54, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 2) | ? | — | 918 | 2719 | 1801 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1106 | 2879 | 1773 |
| pCVar2 | (unique, 0x1000042a, 8) | ? | — | 1106 | 2984 | 1878 |
| pCVar2 | (unique, 0x10000432, 8) | ? | — | 1106 | 2985 | 1879 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 687 | 2984 | 2297 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 717 | 2949 | 2232 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1104 | 2896 | 1792 |
| pCVar3 | (unique, 0x1000041a, 8) | ? | — | 1104 | 2982 | 1878 |
| pCVar3 | (unique, 0x10000422, 8) | ? | — | 1104 | 2983 | 1879 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 40 | 1403 | 1363 |
| fVar9 | (register, 0x5120, 4) | ? | — | 113 | 206 | 93 |
| fVar9 | (register, 0x5120, 4) | ? | — | 216 | 277 | 61 |
| fVar10 | (unique, 0x100002a5, 4) | ? | — | 315 | 2925 | 2610 |
| fVar10 | (unique, 0x100002af, 4) | ? | — | 499 | 2926 | 2427 |
| fVar10 | (unique, 0x100002b9, 4) | ? | — | 359 | 2925 | 2566 |
| fVar10 | (unique, 0x100002bd, 4) | ? | — | 531 | 2926 | 2395 |
| fVar10 | (register, 0x5060, 4) | ? | — | 284 | 2917 | 2633 |
| fVar10 | (register, 0x5060, 4) | ? | — | 315 | 2917 | 2602 |
| fVar10 | (register, 0x5060, 4) | ? | — | 368 | 2925 | 2557 |
| fVar10 | (register, 0x5080, 4) | ? | — | 446 | 1895 | 1449 |
| fVar10 | (register, 0x5080, 4) | ? | — | 446 | 2492 | 2046 |
| fVar10 | (register, 0x5080, 4) | ? | — | 418 | 2488 | 2070 |
| fVar10 | (register, 0x5080, 4) | ? | — | 540 | 2926 | 2386 |
| fVar10 | (register, 0x5080, 4) | ? | — | 473 | 2921 | 2448 |
| fVar10 | (register, 0x5080, 4) | ? | — | 499 | 2921 | 2422 |
| fVar10 | (register, 0x5140, 4) | ? | — | 205 | 2434 | 2229 |
| fVar10 | (register, 0x5140, 4) | ? | — | 151 | 2434 | 2283 |
| fVar10 | (register, 0x5140, 4) | ? | — | 751 | 2434 | 1683 |
| fVar10 | (register, 0x5140, 4) | ? | — | 126 | 2374 | 2248 |
| fVar10 | (register, 0x5140, 4) | ? | — | 64 | 2374 | 2310 |
| fVar10 | (register, 0x5140, 4) | ? | — | 2374 | 2378 | 4 |
| fVar10 | (register, 0x5140, 4) | ? | — | 845 | 2374 | 1529 |
| fVar10 | (register, 0x5140, 4) | ? | — | 876 | 2374 | 1498 |
| fVar10 | (register, 0x5140, 4) | ? | — | 2374 | 2375 | 1 |
| fVar11 | (register, 0x5060, 4) | ? | — | 399 | 2520 | 2121 |
| fVar11 | (register, 0x5100, 4) | ? | — | 211 | 282 | 71 |
| fVar11 | (register, 0x5160, 4) | ? | — | 211 | 2428 | 2217 |
| fVar11 | (register, 0x5160, 4) | ? | — | 2427 | 2428 | 1 |
| fVar11 | (register, 0x5160, 4) | ? | — | 140 | 2427 | 2287 |
| fVar11 | (register, 0x5160, 4) | ? | — | 728 | 2428 | 1700 |
| fVar11 | (register, 0x5160, 4) | ? | — | 107 | 728 | 621 |
| fVar12 | (register, 0x5180, 4) | ? | — | 139 | 2417 | 2278 |
| fVar12 | (register, 0x5180, 4) | ? | — | 126 | 2417 | 2291 |
| fVar12 | (register, 0x5180, 4) | ? | — | 696 | 2417 | 1721 |
| pEntity | (register, 0x4000, 8) | ? | — | 2871 | 2991 | 120 |
| uVar5 | (register, 0x4040, 4) | ? | — | 810 | 2986 | 2176 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1434 | 2891 | 1457 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1434 | 2888 | 1454 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 744 | 2912 | 2168 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 767 | 1434 | 667 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1437 | 2887 | 1450 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 719 | 2907 | 2188 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 77 | 2881 | 2804 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 689 | 2886 | 2197 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 157 | 2894 | 2737 |
| pLeftAngle | (register, 0x4010, 8) | ? | — | 266 | 466 | 200 |
| fVar8 | (register, 0x5000, 4) | ? | — | 609 | 2525 | 1916 |
| fVar8 | (register, 0x5000, 4) | ? | — | 609 | 2525 | 1916 |
| fVar8 | (register, 0x5000, 4) | ? | — | 580 | 2525 | 1945 |
| fVar8 | (register, 0x5000, 4) | ? | — | 228 | 580 | 352 |
| fVar8 | (register, 0x5100, 4) | ? | — | 138 | 2381 | 2243 |
| fVar8 | (register, 0x5100, 4) | ? | — | 70 | 2381 | 2311 |
| fVar8 | (register, 0x5100, 4) | ? | — | 794 | 2381 | 1587 |
| fVar8 | (register, 0x5100, 4) | ? | — | 819 | 2381 | 1562 |
| fVar8 | (register, 0x5100, 4) | ? | — | 851 | 2381 | 1530 |
| fVar8 | (register, 0x5100, 4) | ? | — | 2381 | 2383 | 2 |
| fVar8 | (register, 0x5100, 4) | ? | — | 2381 | 2382 | 1 |
| pVehicle | (register, 0x4008, 8) | ? | — | 2889 | 2898 | 9 |
| pRightAngle | (register, 0x4018, 8) | ? | — | 468 | 631 | 163 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pLeftAngle | float * | 1 |
| pVehicle | CVehicle * | 1 |
| pRightAngle | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x4c0f04 | PTRSUB@0x4c0f08, PTRSUB@0x4c0f08 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4c0f68 | PTRSUB@0x4c0f6c, PTRSUB@0x4c0f6c |
| fVar10 | (unique, 0x100002a5, 4) | 0x4c0fd8 | FLOAT_LESS@0x4c0fd0, FLOAT_ADD@0x4c0fe4, MULTIEQUAL@0x4c1000 |
| fVar10 | (unique, 0x100002af, 4) | 0x4c1060 | FLOAT_LESS@0x4c105c, FLOAT_ADD@0x4c106c, MULTIEQUAL@0x4c107c |
| fVar10 | (unique, 0x100002b9, 4) | 0x4c1000 | FLOAT_LESS@0x4c1000, FLOAT_ADD@0x4c100c, FLOAT_ABS@0x4c1018 |
| fVar10 | (unique, 0x100002bd, 4) | 0x4c107c | FLOAT_LESS@0x4c107c, FLOAT_ADD@0x4c1088, FLOAT_ABS@0x4c1094 |
| fVar10 | (register, 0x5080, 4) | 0x4c1044 | FLOAT_ADD@0x4c1044 |
| fVar10 | (register, 0x5140, 4) | 0x4c0f54 | FLOAT_ADD@0x4c0f70 |
| fVar10 | (register, 0x5140, 4) | 0x4c0ef4 | FLOAT_MULT@0x4c0f38, FLOAT_MULT@0x4c1130, FLOAT_MULT@0x4c0f14, FLOAT_MULT@0x4c0f50 |
| fVar11 | (register, 0x5160, 4) | 0x4c0f54 | FLOAT_SUB@0x4c0f78 |
| fVar11 | (register, 0x5160, 4) | 0x4c0f4c | MULTIEQUAL@0x4c0f54 |
| fVar12 | (register, 0x5180, 4) | 0x4c0f40 | FLOAT_ADD@0x4c0f44 |
| pCVar6 | (register, 0x4040, 8) | 0x4c0f54 | PTRSUB@0x4c0f58 |
| pCVar6 | (register, 0x4040, 8) | 0x4c0f4c | PTRSUB@0x4c0f4c, MULTIEQUAL@0x4c0f54 |
| pCVar6 | (register, 0x4040, 8) | 0x4c0f40 | PTRSUB@0x4c0f40, MULTIEQUAL@0x4c0f4c |
| fVar8 | (register, 0x5000, 4) | 0x4c10b8 | FLOAT_ADD@0x4c10b8 |
| fVar8 | (register, 0x5100, 4) | 0x4c0ef4 | FLOAT_MULT@0x4c1108, FLOAT_MULT@0x4c0f44, FLOAT_MULT@0x4c0f70 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 215

## Decompiler AST

Nodes: 741 | Edges: 740

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c0dd4 | — |
| block_1 | BlockNode | B1 | 0x4c0e30 | — |
| block_2 | BlockNode | B2 | 0x4c0e54 | — |
| block_3 | BlockNode | B3 | 0x4c0e74 | — |
| block_4 | BlockNode | B4 | 0x4c0e9c | — |
| block_5 | BlockNode | B5 | 0x4c0ec0 | — |
| block_6 | BlockNode | B6 | 0x4c10c8 | — |
| block_7 | BlockNode | B7 | 0x4c0eb0 | — |
| block_8 | BlockNode | B8 | 0x4c0e88 | — |
| block_9 | BlockNode | B9 | 0x4c0e68 | — |
| block_10 | BlockNode | B10 | 0x4c0e48 | — |
| block_11 | BlockNode | B11 | 0x4c0e1c | — |
| block_12 | BlockNode | B12 | 0x4c0ef4 | — |
| block_13 | BlockNode | B13 | 0x4c0f04 | — |
| block_14 | BlockNode | B14 | 0x4c0f04 | — |
| block_15 | BlockNode | B15 | 0x4c0f1c | — |
| block_16 | BlockNode | B16 | 0x4c10e8 | — |
| block_17 | BlockNode | B17 | 0x4c1114 | — |
| block_18 | BlockNode | B18 | 0x4c1138 | — |
| block_19 | BlockNode | B19 | 0x4c0f10 | — |
| block_20 | BlockNode | B20 | 0x4c0f40 | — |
| block_21 | BlockNode | B21 | 0x4c0f4c | — |
| block_22 | BlockNode | B22 | 0x4c0f54 | — |
| block_23 | BlockNode | B23 | 0x4c0f68 | — |
| block_24 | BlockNode | B24 | 0x4c0f68 | — |
| block_25 | BlockNode | B25 | 0x4c0fd8 | — |
| block_26 | BlockNode | B26 | 0x4c0fe4 | — |
| block_27 | BlockNode | B27 | 0x4c0ff0 | — |
| block_28 | BlockNode | B28 | 0x4c1000 | — |
| block_29 | BlockNode | B29 | 0x4c100c | — |
| block_30 | BlockNode | B30 | 0x4c1018 | — |
| block_31 | BlockNode | B31 | 0x4c102c | — |
| block_32 | BlockNode | B32 | 0x4c1044 | — |
| block_33 | BlockNode | B33 | 0x4c1050 | — |
| block_34 | BlockNode | B34 | 0x4c1054 | — |
| block_35 | BlockNode | B35 | 0x4c1060 | — |
| block_36 | BlockNode | B36 | 0x4c106c | — |
| block_37 | BlockNode | B37 | 0x4c107c | — |
| block_38 | BlockNode | B38 | 0x4c1088 | — |
| block_39 | BlockNode | B39 | 0x4c1094 | — |
| block_40 | BlockNode | B40 | 0x4c10a0 | — |
| block_41 | BlockNode | B41 | 0x4c10b8 | — |
| block_42 | BlockNode | B42 | 0x4c10c4 | — |
| block_43 | BlockNode | B43 | 0x4c10c8 | — |
| stmt_0 | StmtNode | load | 0x4c0dfc | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c0dfc | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c0e14 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c0e14 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c0e14 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (ram, 0x9861c0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x4c0e18 | 5 |
| expr_11 | ExprNode | None (ram, 0x4c0e30, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c0e24 | 6 |
| expr_13 | ExprNode | (register, 0x5140, 4) (const, 0x3e16872b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c0e28 | 7 |
| expr_15 | ExprNode | (register, 0x5100, 4) (const, 0x403d3f7d, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4c0e2c | 8 |
| expr_17 | ExprNode | None (ram, 0x4c0ef4, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c0e38 | 9 |
| expr_19 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c0e40 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c0e40 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (ram, 0x9861d2, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x4c0e44 | 12 |
| expr_25 | ExprNode | None (ram, 0x4c0e54, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c0e4c | 13 |
| expr_27 | ExprNode | (register, 0x5100, 4) (const, 0x3f3e76c9, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4c0e50 | 14 |
| expr_29 | ExprNode | None (ram, 0x4c0ef4, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c0e60 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c0e60 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c0e60 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (ram, 0x9861d4, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x4c0e64 | 18 |
| expr_37 | ExprNode | None (ram, 0x4c0e74, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c0e6c | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (const, 0x3d3020c5, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4c0e70 | 20 |
| expr_41 | ExprNode | None (ram, 0x4c0ef4, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c0e80 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c0e80 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (ram, 0x9861d6, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x4c0e84 | 23 |
| expr_47 | ExprNode | None (ram, 0x4c0e9c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c0e90 | 24 |
| expr_49 | ExprNode | (register, 0x5140, 4) (const, 0x3e147ae1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c0e94 | 25 |
| expr_51 | ExprNode | (register, 0x5100, 4) (const, 0x3f924dd3, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4c0e98 | 26 |
| expr_53 | ExprNode | None (ram, 0x4c0ef4, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c0ea8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c0ea8 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (ram, 0x9861d8, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x4c0eac | 29 |
| expr_59 | ExprNode | None (ram, 0x4c0ec0, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c0eb4 | 30 |
| expr_61 | ExprNode | (register, 0x5140, 4) (const, 0xbd449ba6, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c0eb8 | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4c0ebc | 32 |
| expr_65 | ExprNode | None (ram, 0x4c0ef4, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c0ec8 | 33 |
| expr_67 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c0ecc | 34 |
| expr_69 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c0ed0 | 35 |
| expr_71 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000043a, 4) | — | — |
| stmt_72 | StmtNode | load | 0x4c0ed0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c0ed0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c0ed0 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000125, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_78 | StmtNode | assignment | 0x4c0ed0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000043a, 4) (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | load | 0x4c0ed4 | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c0ed4 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c0ed8 | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7800, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c0edc | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x800, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c0ee4 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x1000, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c0eec | 45 |
| expr_91 | ExprNode | (unique, 0x100000e9, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x4c0ef0 | 46 |
| expr_93 | ExprNode | None (ram, 0x4c10c8, 1), (unique, 0x100000e9, 1) | — | — |
| stmt_94 | StmtNode | load | 0x4c0ef4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c0ef4 | 48 |
| expr_97 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_98 | StmtNode | assignment | 0x4c0ef4 | 49 |
| expr_99 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x4c0ef4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c0ef4 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c0ef8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c0ef8 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000155, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c0efc | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c0f00 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x4c0f04 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c0f04 | 57 |
| expr_115 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000042a, 8), (unique, 0x10000432, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c0f04 | 58 |
| expr_117 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c0f04 | 59 |
| expr_119 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000043e, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c0f04 | 60 |
| expr_121 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4c0f08 | 61 |
| expr_123 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x100003a1, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4c0f08 | 62 |
| expr_125 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c0f08 | 63 |
| expr_127 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c0f08 | 64 |
| expr_129 | ExprNode | (unique, 0x10000175, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c0f08 | 65 |
| expr_131 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c0f08 | 66 |
| expr_133 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c0f08 | 67 |
| expr_135 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c0f08 | 68 |
| expr_137 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e1, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c0f0c | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x4c0f0c | 70 |
| expr_141 | ExprNode | None (ram, 0x4c0f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4c0f10 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c0f10 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c0f14 | 73 |
| expr_147 | ExprNode | (register, 0x5180, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4c0f18 | 74 |
| expr_149 | ExprNode | None (ram, 0x4c0f40, 1) | — | — |
| stmt_150 | StmtNode | call | 0x4c0f20 | 75 |
| expr_151 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000446, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c0f20 | 76 |
| expr_153 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (const, 0x2aa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c0f20 | 77 |
| expr_155 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x2aa, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c0f20 | 78 |
| expr_157 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x2aa, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c0f20 | 79 |
| expr_159 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x2aa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c0f20 | 80 |
| expr_161 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x2aa, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c0f20 | 81 |
| expr_163 | ExprNode | (unique, 0x10000446, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | load | 0x4c0f24 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c0f24 | 83 |
| expr_167 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c0f24 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | call | 0x4c0f2c | 85 |
| expr_171 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c0f2c | 86 |
| expr_173 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (const, 0x2af, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c0f2c | 87 |
| expr_175 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x2af, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c0f2c | 88 |
| expr_177 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x2af, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c0f2c | 89 |
| expr_179 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x2af, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c0f2c | 90 |
| expr_181 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x2af, 4) | — | — |
| stmt_182 | StmtNode | load | 0x4c0f30 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c0f30 | 92 |
| expr_185 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c0f30 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019d, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4c0f34 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c0f34 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c0f38 | 96 |
| expr_193 | ExprNode | (register, 0x5180, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c0f3c | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x4c0f3c | 98 |
| expr_197 | ExprNode | None (ram, 0x4c10e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | load | 0x4c0f40 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c0f40 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c0f40 | 101 |
| expr_203 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c0f40 | 102 |
| expr_205 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c0f40 | 103 |
| expr_207 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c0f40 | 104 |
| expr_209 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c0f40 | 105 |
| expr_211 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c0f40 | 106 |
| expr_213 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c0f40 | 107 |
| expr_215 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c0f44 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c0f44 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c0f48 | 110 |
| expr_221 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | load | 0x4c0f4c | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c0f4c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c0f4c | 113 |
| expr_227 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c0f4c | 114 |
| expr_229 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c0f4c | 115 |
| expr_231 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c0f4c | 116 |
| expr_233 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c0f4c | 117 |
| expr_235 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c0f4c | 118 |
| expr_237 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c0f4c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c0f50 | 120 |
| expr_241 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | load | 0x4c0f54 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c0f54 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_246 | StmtNode | assignment | 0x4c0f54 | 123 |
| expr_247 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x4c0f54 | 124 |
| expr_249 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_250 | StmtNode | assignment | 0x4c0f54 | 125 |
| expr_251 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c0f54 | 126 |
| expr_253 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c0f54 | 127 |
| expr_255 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c0f54 | 128 |
| expr_257 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c0f54 | 129 |
| expr_259 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c0f54 | 130 |
| expr_261 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c0f54 | 131 |
| expr_263 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c0f54 | 132 |
| expr_265 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c0f54 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b1, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4c0f58 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c0f58 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c0f5c | 136 |
| expr_273 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c0f5c | 137 |
| expr_275 | ExprNode | (unique, 0x10000311, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c0f5c | 138 |
| expr_277 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c0f5c | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c1, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c0f60 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c0f64 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x4c0f68 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c0f68 | 143 |
| expr_287 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000041a, 8), (unique, 0x10000422, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c0f68 | 144 |
| expr_289 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c0f68 | 145 |
| expr_291 | ExprNode | (unique, 0x10000422, 8) (unique, 0x10000466, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c0f68 | 146 |
| expr_293 | ExprNode | (unique, 0x10000466, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4c0f6c | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003d1, 8) | — | — |
| stmt_296 | StmtNode | load | 0x4c0f6c | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c0f6c | 149 |
| expr_299 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c0f6c | 150 |
| expr_301 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c0f6c | 151 |
| expr_303 | ExprNode | (unique, 0x10000321, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c0f6c | 152 |
| expr_305 | ExprNode | (unique, 0x10000329, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c0f6c | 153 |
| expr_307 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000321, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c0f6c | 154 |
| expr_309 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000329, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c0f70 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c0f70 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c0f74 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c0f78 | 158 |
| expr_317 | ExprNode | (register, 0x5100, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c0f7c | 159 |
| expr_319 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_320 | StmtNode | call | 0x4c0f88 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_322 | StmtNode | assignment | 0x4c0f88 | 161 |
| expr_323 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (const, 0xe4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c0f88 | 162 |
| expr_325 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0xe4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c0f88 | 163 |
| expr_327 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0xe4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c0f88 | 164 |
| expr_329 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0xe4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c0f88 | 165 |
| expr_331 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0xe4, 4) | — | — |
| stmt_332 | StmtNode | load | 0x4c0f90 | 166 |
| expr_333 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c0f90 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c0f90 | 168 |
| expr_337 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c0f90 | 169 |
| expr_339 | ExprNode | (unique, 0x10000339, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c0f90 | 170 |
| expr_341 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000339, 8), (const, 0x32, 8) | — | — |
| stmt_342 | StmtNode | load | 0x4c0f98 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c0f98 | 172 |
| expr_345 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c0f98 | 173 |
| expr_347 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_348 | StmtNode | load | 0x4c0fa8 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c0fa8 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_352 | StmtNode | load | 0x4c0fb0 | 176 |
| expr_353 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003e9, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c0fb0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000351, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c0fb0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000361, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c0fb0 | 179 |
| expr_359 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c0fb0 | 180 |
| expr_361 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000351, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c0fb0 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f1, 8), (const, 0xc, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c0fb8 | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x4019999a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c0fb8 | 183 |
| expr_367 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_368 | StmtNode | load | 0x4c0fbc | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c0fc4 | 185 |
| expr_371 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c0fc8 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c0fc8 | 187 |
| expr_375 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c0fcc | 188 |
| expr_377 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c0fd0 | 189 |
| expr_379 | ExprNode | (unique, 0x100002a9, 1) (unique, 0x100002a5, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c0fd4 | 190 |
| expr_381 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x4c0fd8 | 191 |
| expr_383 | ExprNode | None (ram, 0x4c0ff0, 1), (unique, 0x100002a9, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c0fd8 | 192 |
| expr_385 | ExprNode | (unique, 0x100002a5, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c0fe4 | 193 |
| expr_387 | ExprNode | (register, 0x5060, 4) (unique, 0x100002a5, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c0ff8 | 194 |
| expr_389 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c1000 | 195 |
| expr_391 | ExprNode | (unique, 0x100002aa, 1) (const, 0x40490fdb, 4), (unique, 0x100002b9, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x4c1000 | 196 |
| expr_393 | ExprNode | None (ram, 0x4c1018, 1), (unique, 0x100002aa, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c1000 | 197 |
| expr_395 | ExprNode | (unique, 0x100002b9, 4) (unique, 0x100002a5, 4), (register, 0x5060, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c100c | 198 |
| expr_397 | ExprNode | (register, 0x5060, 4) (unique, 0x100002b9, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c1018 | 199 |
| expr_399 | ExprNode | (register, 0x50a0, 4) (unique, 0x100002b9, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c1020 | 200 |
| expr_401 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c1024 | 201 |
| expr_403 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x4c1028 | 202 |
| expr_405 | ExprNode | None (ram, 0x4c1054, 1), (register, 0x100, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c102c | 203 |
| expr_407 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c1030 | 204 |
| expr_409 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_410 | StmtNode | store | 0x4c1034 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4c1034 | 206 |
| expr_413 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (const, 0x1b4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c1034 | 207 |
| expr_415 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x1b4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c1034 | 208 |
| expr_417 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x1b4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c1034 | 209 |
| expr_419 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x1b4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c1034 | 210 |
| expr_421 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x1b4, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x4c1038 | 211 |
| expr_423 | ExprNode | None (ram, 0x4c1054, 1), (register, 0x100, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c1044 | 212 |
| expr_425 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c1044 | 213 |
| expr_427 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c1048 | 214 |
| expr_429 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x4c104c | 215 |
| expr_431 | ExprNode | None (ram, 0x4c1044, 1), (register, 0x100, 1) | — | — |
| stmt_432 | StmtNode | store | 0x4c1050 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c1050 | 217 |
| expr_435 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (const, 0x1d2, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c1050 | 218 |
| expr_437 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (const, 0x1d2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c1050 | 219 |
| expr_439 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (const, 0x1d2, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c1050 | 220 |
| expr_441 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (const, 0x1d2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c1050 | 221 |
| expr_443 | ExprNode | (ram, 0x9861d8, 2) (ram, 0x9861d8, 2), (const, 0x1d2, 4) | — | — |
| stmt_444 | StmtNode | load | 0x4c1054 | 222 |
| expr_445 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c1054 | 223 |
| expr_447 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c1054 | 224 |
| expr_449 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x4c1054 | 225 |
| expr_451 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x4c1054 | 226 |
| expr_453 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x4c1054 | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c0dfc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4c0dfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 2 | 0x4c0e14 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 3 | 0x4c0e14 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 4 | 0x4c0e14 | (register, 0x4048, 4) = int_zext((ram, 0x9861c0, 2)) | (register, 0x4048, 4) | (ram, 0x9861c0, 2) | inferred |
| 5 | 0x4c0e18 | if ((register, 0x108, 1)) goto (ram, 0x4c0e30, 1) |  | (ram, 0x4c0e30, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4c0e24 | (register, 0x5140, 4) = copy((const, 0x3e16872b, 4)) | (register, 0x5140, 4) | (const, 0x3e16872b, 4) | inferred |
| 7 | 0x4c0e28 | (register, 0x5100, 4) = copy((const, 0x403d3f7d, 4)) | (register, 0x5100, 4) | (const, 0x403d3f7d, 4) | inferred |
| 8 | 0x4c0e2c | branch((ram, 0x4c0ef4, 1)) |  | (ram, 0x4c0ef4, 1) | inferred |
| 9 | 0x4c0e38 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x4c0e40 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 11 | 0x4c0e40 | (register, 0x4048, 4) = int_zext((ram, 0x9861d2, 2)) | (register, 0x4048, 4) | (ram, 0x9861d2, 2) | inferred |
| 12 | 0x4c0e44 | if ((register, 0x108, 1)) goto (ram, 0x4c0e54, 1) |  | (ram, 0x4c0e54, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4c0e4c | (register, 0x5100, 4) = copy((const, 0x3f3e76c9, 4)) | (register, 0x5100, 4) | (const, 0x3f3e76c9, 4) | inferred |
| 14 | 0x4c0e50 | branch((ram, 0x4c0ef4, 1)) |  | (ram, 0x4c0ef4, 1) | inferred |
| 15 | 0x4c0e60 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 16 | 0x4c0e60 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 17 | 0x4c0e60 | (register, 0x4048, 4) = int_zext((ram, 0x9861d4, 2)) | (register, 0x4048, 4) | (ram, 0x9861d4, 2) | inferred |
| 18 | 0x4c0e64 | if ((register, 0x108, 1)) goto (ram, 0x4c0e74, 1) |  | (ram, 0x4c0e74, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4c0e6c | (register, 0x5100, 4) = copy((const, 0x3d3020c5, 4)) | (register, 0x5100, 4) | (const, 0x3d3020c5, 4) | inferred |
| 20 | 0x4c0e70 | branch((ram, 0x4c0ef4, 1)) |  | (ram, 0x4c0ef4, 1) | inferred |
| 21 | 0x4c0e80 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 22 | 0x4c0e80 | (register, 0x4048, 4) = int_zext((ram, 0x9861d6, 2)) | (register, 0x4048, 4) | (ram, 0x9861d6, 2) | inferred |
| 23 | 0x4c0e84 | if ((register, 0x108, 1)) goto (ram, 0x4c0e9c, 1) |  | (ram, 0x4c0e9c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4c0e90 | (register, 0x5140, 4) = copy((const, 0x3e147ae1, 4)) | (register, 0x5140, 4) | (const, 0x3e147ae1, 4) | inferred |
| 25 | 0x4c0e94 | (register, 0x5100, 4) = copy((const, 0x3f924dd3, 4)) | (register, 0x5100, 4) | (const, 0x3f924dd3, 4) | inferred |
| 26 | 0x4c0e98 | branch((ram, 0x4c0ef4, 1)) |  | (ram, 0x4c0ef4, 1) | inferred |
| 27 | 0x4c0ea8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 28 | 0x4c0ea8 | (register, 0x4048, 4) = int_zext((ram, 0x9861d8, 2)) | (register, 0x4048, 4) | (ram, 0x9861d8, 2) | inferred |
| 29 | 0x4c0eac | if ((register, 0x108, 1)) goto (ram, 0x4c0ec0, 1) |  | (ram, 0x4c0ec0, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4c0eb4 | (register, 0x5140, 4) = copy((const, 0xbd449ba6, 4)) | (register, 0x5140, 4) | (const, 0xbd449ba6, 4) | inferred |
| 31 | 0x4c0eb8 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x4c0ebc | branch((ram, 0x4c0ef4, 1)) |  | (ram, 0x4c0ef4, 1) | inferred |
| 33 | 0x4c0ec8 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x4c0ecc | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x4c0ed0 | (unique, 0xb700, 8) = int_sext((unique, 0x1000043a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000043a, 4) | inferred |
| 36 | 0x4c0ed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x4c0ed0 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 38 | 0x4c0ed0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000125, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000125, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4c0ed0 | (unique, 0x1000043a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000043a, 4) | (register, 0x4040, 4) | inferred |
| 40 | 0x4c0ed4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x4c0ed4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 42 | 0x4c0ed8 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 43 | 0x4c0edc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x800, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 44 | 0x4c0ee4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x1000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x1000, 2) | inferred |
| 45 | 0x4c0eec | (unique, 0x100000e9, 1) = int_notequal((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000e9, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4c0ef0 | if ((unique, 0x100000e9, 1)) goto (ram, 0x4c10c8, 1) |  | (ram, 0x4c10c8, 1), (unique, 0x100000e9, 1) | inferred |
| 47 | 0x4c0ef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x4c0ef4 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 49 | 0x4c0ef4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 50 | 0x4c0ef4 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4c0ef4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0x18, 8) | inferred |
| 52 | 0x4c0ef8 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4c0ef8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000155, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4c0efc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 55 | 0x4c0f00 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4c0f04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x4c0f04 | (unique, 0x3b500, 8) = phi((unique, 0x1000042a, 8), (unique, 0x10000432, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000042a, 8), (unique, 0x10000432, 8) | inferred |
| 58 | 0x4c0f04 | (unique, 0x1000042a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042a, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x4c0f04 | (unique, 0x10000432, 8) = copy((unique, 0x1000043e, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000043e, 8) | inferred |
| 60 | 0x4c0f04 | (unique, 0x1000043e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000043e, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x4c0f08 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 62 | 0x4c0f08 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 63 | 0x4c0f08 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4c0f08 | (unique, 0x10000175, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4c0f08 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4c0f08 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4c0f08 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4c0f08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e1, 8), (const, 0x4, 8) | inferred |
| 69 | 0x4c0f0c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4c0f0c | if ((unique, 0x31600, 1)) goto (ram, 0x4c0f1c, 1) |  | (ram, 0x4c0f1c, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x4c0f10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x4c0f10 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 73 | 0x4c0f14 | (register, 0x5180, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x4c0f18 | branch((ram, 0x4c0f40, 1)) |  | (ram, 0x4c0f40, 1) | inferred |
| 75 | 0x4c0f20 | (ram, 0x325610, 8)((unique, 0x10000446, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000446, 8) | inferred |
| 76 | 0x4c0f20 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x2aa, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x2aa, 4) | inferred |
| 77 | 0x4c0f20 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x2aa, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x2aa, 4) | inferred |
| 78 | 0x4c0f20 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x2aa, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x2aa, 4) | inferred |
| 79 | 0x4c0f20 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x2aa, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x2aa, 4) | inferred |
| 80 | 0x4c0f20 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x2aa, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x2aa, 4) | inferred |
| 81 | 0x4c0f20 | (unique, 0x10000446, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000446, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x4c0f24 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x4c0f24 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4c0f24 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8), (const, 0x18, 8) | inferred |
| 85 | 0x4c0f2c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 86 | 0x4c0f2c | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x2af, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x2af, 4) | inferred |
| 87 | 0x4c0f2c | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x2af, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x2af, 4) | inferred |
| 88 | 0x4c0f2c | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x2af, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x2af, 4) | inferred |
| 89 | 0x4c0f2c | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x2af, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x2af, 4) | inferred |
| 90 | 0x4c0f2c | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x2af, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x2af, 4) | inferred |
| 91 | 0x4c0f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x4c0f30 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4c0f30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019d, 8), (const, 0x18, 8) | inferred |
| 94 | 0x4c0f34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x4c0f34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 96 | 0x4c0f38 | (register, 0x5180, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x4c0f3c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4c0f3c | if ((unique, 0x31600, 1)) goto (ram, 0x4c10e8, 1) |  | (ram, 0x4c10e8, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x4c0f40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 100 | 0x4c0f40 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 101 | 0x4c0f40 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 102 | 0x4c0f40 | (ram, 0x9861c0, 2) = phi((ram, 0x9861c0, 2), (ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | inferred |
| 103 | 0x4c0f40 | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | inferred |
| 104 | 0x4c0f40 | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | inferred |
| 105 | 0x4c0f40 | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | inferred |
| 106 | 0x4c0f40 | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | inferred |
| 107 | 0x4c0f40 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4c0f44 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 109 | 0x4c0f44 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x4c0f48 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x4c0f4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x4c0f4c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 113 | 0x4c0f4c | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 114 | 0x4c0f4c | (ram, 0x9861c0, 2) = phi((ram, 0x9861c0, 2), (ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | inferred |
| 115 | 0x4c0f4c | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | inferred |
| 116 | 0x4c0f4c | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | inferred |
| 117 | 0x4c0f4c | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | inferred |
| 118 | 0x4c0f4c | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | inferred |
| 119 | 0x4c0f4c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 120 | 0x4c0f50 | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x4c0f54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x4c0f54 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 123 | 0x4c0f54 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 124 | 0x4c0f54 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 125 | 0x4c0f54 | (ram, 0x9861c0, 2) = phi((ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | inferred |
| 126 | 0x4c0f54 | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | inferred |
| 127 | 0x4c0f54 | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | inferred |
| 128 | 0x4c0f54 | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | inferred |
| 129 | 0x4c0f54 | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | inferred |
| 130 | 0x4c0f54 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4c0f54 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4c0f54 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4c0f54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b1, 8), (const, 0x18, 8) | inferred |
| 134 | 0x4c0f58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x4c0f58 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 136 | 0x4c0f5c | (unique, 0x100001dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4c0f5c | (unique, 0x10000311, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4c0f5c | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4c0f5c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c1, 8), (const, 0x8, 8) | inferred |
| 140 | 0x4c0f60 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 141 | 0x4c0f64 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4c0f68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 143 | 0x4c0f68 | (unique, 0x3b500, 8) = phi((unique, 0x1000041a, 8), (unique, 0x10000422, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000041a, 8), (unique, 0x10000422, 8) | inferred |
| 144 | 0x4c0f68 | (unique, 0x1000041a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041a, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x4c0f68 | (unique, 0x10000422, 8) = copy((unique, 0x10000466, 8)) | (unique, 0x10000422, 8) | (unique, 0x10000466, 8) | inferred |
| 146 | 0x4c0f68 | (unique, 0x10000466, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000466, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x4c0f6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003d1, 8) | exact |
| 148 | 0x4c0f6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 149 | 0x4c0f6c | (unique, 0x100001f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4c0f6c | (unique, 0x100001fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4c0f6c | (unique, 0x10000321, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4c0f6c | (unique, 0x10000329, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4c0f6c | (unique, 0x100003d1, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4c0f6c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000329, 8), (const, 0x4, 8) | inferred |
| 155 | 0x4c0f70 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 156 | 0x4c0f70 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x4c0f74 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x4c0f78 | (register, 0x5100, 4) = float_sub((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x4c0f7c | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 160 | 0x4c0f88 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 161 | 0x4c0f88 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0xe4, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0xe4, 4) | inferred |
| 162 | 0x4c0f88 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0xe4, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0xe4, 4) | inferred |
| 163 | 0x4c0f88 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0xe4, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0xe4, 4) | inferred |
| 164 | 0x4c0f88 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0xe4, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0xe4, 4) | inferred |
| 165 | 0x4c0f88 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0xe4, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0xe4, 4) | inferred |
| 166 | 0x4c0f90 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 167 | 0x4c0f90 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 168 | 0x4c0f90 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4c0f90 | (unique, 0x10000339, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4c0f90 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000339, 8), (const, 0x32, 8) | inferred |
| 171 | 0x4c0f98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 172 | 0x4c0f98 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 173 | 0x4c0f98 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 174 | 0x4c0fa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x4c0fa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 176 | 0x4c0fb0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003e9, 8) | exact |
| 177 | 0x4c0fb0 | (unique, 0x10000351, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4c0fb0 | (unique, 0x10000361, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4c0fb0 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4c0fb0 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4c0fb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f1, 8), (const, 0xc, 8) | inferred |
| 182 | 0x4c0fb8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x4019999a, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x4019999a, 4) | inferred |
| 183 | 0x4c0fb8 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x3e99999a, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x3e99999a, 4) | inferred |
| 184 | 0x4c0fbc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 185 | 0x4c0fc4 | (register, 0x5060, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 186 | 0x4c0fc8 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 187 | 0x4c0fc8 | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x4c0fcc | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 189 | 0x4c0fd0 | (unique, 0x100002a9, 1) = float_less((unique, 0x100002a5, 4), (const, 0xc0490fdb, 4)) | (unique, 0x100002a9, 1) | (unique, 0x100002a5, 4), (const, 0xc0490fdb, 4) | inferred |
| 190 | 0x4c0fd4 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 191 | 0x4c0fd8 | if ((unique, 0x100002a9, 1)) goto (ram, 0x4c0ff0, 1) |  | (ram, 0x4c0ff0, 1), (unique, 0x100002a9, 1) | inferred |
| 192 | 0x4c0fd8 | (unique, 0x100002a5, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x100002a5, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 193 | 0x4c0fe4 | (register, 0x5060, 4) = float_add((unique, 0x100002a5, 4), (const, 0x40c90fdb, 4)) | (register, 0x5060, 4) | (unique, 0x100002a5, 4), (const, 0x40c90fdb, 4) | inferred |
| 194 | 0x4c0ff8 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 195 | 0x4c1000 | (unique, 0x100002aa, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x100002b9, 4)) | (unique, 0x100002aa, 1) | (const, 0x40490fdb, 4), (unique, 0x100002b9, 4) | inferred |
| 196 | 0x4c1000 | if ((unique, 0x100002aa, 1)) goto (ram, 0x4c1018, 1) |  | (ram, 0x4c1018, 1), (unique, 0x100002aa, 1) | inferred |
| 197 | 0x4c1000 | (unique, 0x100002b9, 4) = phi((unique, 0x100002a5, 4), (register, 0x5060, 4)) | (unique, 0x100002b9, 4) | (unique, 0x100002a5, 4), (register, 0x5060, 4) | inferred |
| 198 | 0x4c100c | (register, 0x5060, 4) = float_add((unique, 0x100002b9, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5060, 4) | (unique, 0x100002b9, 4), (const, 0xc0c90fdb, 4) | inferred |
| 199 | 0x4c1018 | (register, 0x50a0, 4) = float_abs((unique, 0x100002b9, 4)) | (register, 0x50a0, 4) | (unique, 0x100002b9, 4) | inferred |
| 200 | 0x4c1020 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 201 | 0x4c1024 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 202 | 0x4c1028 | if ((register, 0x100, 1)) goto (ram, 0x4c1054, 1) |  | (ram, 0x4c1054, 1), (register, 0x100, 1) | inferred |
| 203 | 0x4c102c | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 204 | 0x4c1030 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0xc0490fdb, 4) | inferred |
| 205 | 0x4c1034 | *((register, 0x4010, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4) | exact |
| 206 | 0x4c1034 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x1b4, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x1b4, 4) | inferred |
| 207 | 0x4c1034 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x1b4, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x1b4, 4) | inferred |
| 208 | 0x4c1034 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x1b4, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x1b4, 4) | inferred |
| 209 | 0x4c1034 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x1b4, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x1b4, 4) | inferred |
| 210 | 0x4c1034 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x1b4, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x1b4, 4) | inferred |
| 211 | 0x4c1038 | if ((register, 0x100, 1)) goto (ram, 0x4c1054, 1) |  | (ram, 0x4c1054, 1), (register, 0x100, 1) | inferred |
| 212 | 0x4c1044 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x40c90fdb, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x40c90fdb, 4) | inferred |
| 213 | 0x4c1044 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 214 | 0x4c1048 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0xc0490fdb, 4) | inferred |
| 215 | 0x4c104c | if ((register, 0x100, 1)) goto (ram, 0x4c1044, 1) |  | (ram, 0x4c1044, 1), (register, 0x100, 1) | inferred |
| 216 | 0x4c1050 | *((register, 0x4010, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4) | exact |
| 217 | 0x4c1050 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x1d2, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x1d2, 4) | inferred |
| 218 | 0x4c1050 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x1d2, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x1d2, 4) | inferred |
| 219 | 0x4c1050 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x1d2, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x1d2, 4) | inferred |
| 220 | 0x4c1050 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x1d2, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x1d2, 4) | inferred |
| 221 | 0x4c1050 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x1d2, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x1d2, 4) | inferred |
| 222 | 0x4c1054 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 223 | 0x4c1054 | (ram, 0x9861c0, 2) = phi((ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | inferred |
| 224 | 0x4c1054 | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | inferred |
| 225 | 0x4c1054 | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | inferred |
| 226 | 0x4c1054 | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | inferred |
| 227 | 0x4c1054 | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | inferred |
| 228 | 0x4c1058 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 229 | 0x4c105c | (unique, 0x100002b3, 1) = float_less((unique, 0x100002af, 4), (const, 0xc0490fdb, 4)) | (unique, 0x100002b3, 1) | (unique, 0x100002af, 4), (const, 0xc0490fdb, 4) | inferred |
| 230 | 0x4c1060 | if ((unique, 0x100002b3, 1)) goto (ram, 0x4c1078, 1) |  | (ram, 0x4c1078, 1), (unique, 0x100002b3, 1) | inferred |
| 231 | 0x4c1060 | (unique, 0x100002af, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x100002af, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 232 | 0x4c106c | (register, 0x5080, 4) = float_add((unique, 0x100002af, 4), (const, 0x40c90fdb, 4)) | (register, 0x5080, 4) | (unique, 0x100002af, 4), (const, 0x40c90fdb, 4) | inferred |
| 233 | 0x4c107c | (unique, 0x100002b4, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x100002bd, 4)) | (unique, 0x100002b4, 1) | (const, 0x40490fdb, 4), (unique, 0x100002bd, 4) | inferred |
| 234 | 0x4c107c | if ((unique, 0x100002b4, 1)) goto (ram, 0x4c1094, 1) |  | (ram, 0x4c1094, 1), (unique, 0x100002b4, 1) | inferred |
| 235 | 0x4c107c | (unique, 0x100002bd, 4) = phi((register, 0x5080, 4), (unique, 0x100002af, 4)) | (unique, 0x100002bd, 4) | (register, 0x5080, 4), (unique, 0x100002af, 4) | inferred |
| 236 | 0x4c1088 | (register, 0x5080, 4) = float_add((unique, 0x100002bd, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5080, 4) | (unique, 0x100002bd, 4), (const, 0xc0c90fdb, 4) | inferred |
| 237 | 0x4c1094 | (register, 0x5040, 4) = float_abs((unique, 0x100002bd, 4)) | (register, 0x5040, 4) | (unique, 0x100002bd, 4) | inferred |
| 238 | 0x4c1098 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 239 | 0x4c109c | if ((register, 0x100, 1)) goto (ram, 0x4c10c8, 1) |  | (ram, 0x4c10c8, 1), (register, 0x100, 1) | inferred |
| 240 | 0x4c10a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 241 | 0x4c10a8 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 242 | 0x4c10a8 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x256, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x256, 4) | inferred |
| 243 | 0x4c10a8 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x256, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x256, 4) | inferred |
| 244 | 0x4c10a8 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x256, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x256, 4) | inferred |
| 245 | 0x4c10a8 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x256, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x256, 4) | inferred |
| 246 | 0x4c10a8 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x256, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x256, 4) | inferred |
| 247 | 0x4c10ac | (unique, 0x2b00, 1) = float_less((const, 0x40490fdb, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40490fdb, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x4c10ac | if ((unique, 0x2b00, 1)) goto (ram, 0x4c10c8, 1) |  | (ram, 0x4c10c8, 1), (unique, 0x2b00, 1) | inferred |
| 249 | 0x4c10b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | inferred |
| 250 | 0x4c10b8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x4c10c0 | (unique, 0x2800, 1) = float_less((const, 0x40490fdb, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40490fdb, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x4c10c0 | if ((unique, 0x2800, 1)) goto (ram, 0x4c10b8, 1) |  | (ram, 0x4c10b8, 1), (unique, 0x2800, 1) | inferred |
| 253 | 0x4c10c4 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 254 | 0x4c10c4 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x277, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x277, 4) | inferred |
| 255 | 0x4c10c4 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x277, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x277, 4) | inferred |
| 256 | 0x4c10c4 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x277, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x277, 4) | inferred |
| 257 | 0x4c10c4 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x277, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x277, 4) | inferred |
| 258 | 0x4c10c4 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x277, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x277, 4) | inferred |
| 259 | 0x4c10c8 | (ram, 0x9861c0, 2) = phi((ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | inferred |
| 260 | 0x4c10c8 | (ram, 0x9861d2, 2) = phi((ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (ram, 0x9861d2, 2), (ram, 0x9861d2, 2) | inferred |
| 261 | 0x4c10c8 | (ram, 0x9861d4, 2) = phi((ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (ram, 0x9861d4, 2), (ram, 0x9861d4, 2) | inferred |
| 262 | 0x4c10c8 | (ram, 0x9861d6, 2) = phi((ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (ram, 0x9861d6, 2), (ram, 0x9861d6, 2) | inferred |
| 263 | 0x4c10c8 | (ram, 0x9861d8, 2) = phi((ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (ram, 0x9861d8, 2), (ram, 0x9861d8, 2) | inferred |
| 264 | 0x4c10e4 | return  |  | (const, 0x0, 8) | inferred |
| 265 | 0x4c10e4 | (ram, 0x9861c0, 2) = copy((ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2) | inferred |
| 266 | 0x4c10e4 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 267 | 0x4c10e4 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 268 | 0x4c10e4 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 269 | 0x4c10e4 | (ram, 0x9861d8, 2) = copy((ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2) | inferred |
| 270 | 0x4c10e4 | (ram, 0x9861c0, 2) = copy((ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2) | inferred |
| 271 | 0x4c10e4 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 272 | 0x4c10e4 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 273 | 0x4c10e4 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 274 | 0x4c10e4 | (ram, 0x9861d8, 2) = copy((ram, 0x9861d8, 2)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2) | inferred |
| 275 | 0x4c10e4 | return  |  | (const, 0x0, 8) | inferred |
| 276 | 0x4c10ec | (ram, 0x325610, 8)((unique, 0x1000044e, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000044e, 8) | inferred |
| 277 | 0x4c10ec | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x2c1, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x2c1, 4) | inferred |
| 278 | 0x4c10ec | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x2c1, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x2c1, 4) | inferred |
| 279 | 0x4c10ec | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x2c1, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x2c1, 4) | inferred |
| 280 | 0x4c10ec | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x2c1, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x2c1, 4) | inferred |
| 281 | 0x4c10ec | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x2c1, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x2c1, 4) | inferred |
| 282 | 0x4c10ec | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 283 | 0x4c10f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x4c10f0 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4c10f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000225, 8), (const, 0x18, 8) | inferred |
| 286 | 0x4c10f4 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x4c10f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000235, 8), (const, 0x8, 8) | inferred |
| 288 | 0x4c10fc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 289 | 0x4c10fc | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x2cd, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x2cd, 4) | inferred |
| 290 | 0x4c10fc | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x2cd, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x2cd, 4) | inferred |
| 291 | 0x4c10fc | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x2cd, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x2cd, 4) | inferred |
| 292 | 0x4c10fc | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x2cd, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x2cd, 4) | inferred |
| 293 | 0x4c10fc | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x2cd, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x2cd, 4) | inferred |
| 294 | 0x4c1100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x4c1100 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x4c1100 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000245, 8), (const, 0x18, 8) | inferred |
| 297 | 0x4c1104 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000255, 8) | exact |
| 298 | 0x4c1104 | (unique, 0x10000255, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4c1108 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 300 | 0x4c1108 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 301 | 0x4c110c | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x4c1110 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4c1110 | if ((unique, 0x31400, 1)) goto (ram, 0x4c0f4c, 1) |  | (ram, 0x4c0f4c, 1), (unique, 0x31400, 1) | inferred |
| 304 | 0x4c1118 | (ram, 0x325610, 8)((unique, 0x10000456, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000456, 8) | inferred |
| 305 | 0x4c1118 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x2e1, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x2e1, 4) | inferred |
| 306 | 0x4c1118 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x2e1, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x2e1, 4) | inferred |
| 307 | 0x4c1118 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x2e1, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x2e1, 4) | inferred |
| 308 | 0x4c1118 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x2e1, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x2e1, 4) | inferred |
| 309 | 0x4c1118 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x2e1, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x2e1, 4) | inferred |
| 310 | 0x4c1118 | (unique, 0x10000456, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000456, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 311 | 0x4c111c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x4c111c | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x4c111c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025d, 8), (const, 0x18, 8) | inferred |
| 314 | 0x4c1124 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 315 | 0x4c1124 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x2e6, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x2e6, 4) | inferred |
| 316 | 0x4c1124 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x2e6, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x2e6, 4) | inferred |
| 317 | 0x4c1124 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x2e6, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x2e6, 4) | inferred |
| 318 | 0x4c1124 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x2e6, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x2e6, 4) | inferred |
| 319 | 0x4c1124 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x2e6, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x2e6, 4) | inferred |
| 320 | 0x4c1128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x4c1128 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x4c1128 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8), (const, 0x18, 8) | inferred |
| 323 | 0x4c112c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x4c112c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 325 | 0x4c1130 | (register, 0x5140, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x4c1134 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 327 | 0x4c1134 | if ((unique, 0x31400, 1)) goto (ram, 0x4c0f54, 1) |  | (ram, 0x4c0f54, 1), (unique, 0x31400, 1) | inferred |
| 328 | 0x4c113c | (ram, 0x325610, 8)((unique, 0x1000045e, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000045e, 8) | inferred |
| 329 | 0x4c113c | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x2f8, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x2f8, 4) | inferred |
| 330 | 0x4c113c | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x2f8, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x2f8, 4) | inferred |
| 331 | 0x4c113c | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x2f8, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x2f8, 4) | inferred |
| 332 | 0x4c113c | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x2f8, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x2f8, 4) | inferred |
| 333 | 0x4c113c | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x2f8, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x2f8, 4) | inferred |
| 334 | 0x4c113c | (unique, 0x1000045e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000045e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 335 | 0x4c1140 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x4c1140 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4c1140 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000285, 8), (const, 0x18, 8) | inferred |
| 338 | 0x4c1148 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 339 | 0x4c1148 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x2fd, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x2fd, 4) | inferred |
| 340 | 0x4c1148 | (ram, 0x9861d2, 2) = indirect((ram, 0x9861d2, 2), (const, 0x2fd, 4)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2), (const, 0x2fd, 4) | inferred |
| 341 | 0x4c1148 | (ram, 0x9861d4, 2) = indirect((ram, 0x9861d4, 2), (const, 0x2fd, 4)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2), (const, 0x2fd, 4) | inferred |
| 342 | 0x4c1148 | (ram, 0x9861d6, 2) = indirect((ram, 0x9861d6, 2), (const, 0x2fd, 4)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2), (const, 0x2fd, 4) | inferred |
| 343 | 0x4c1148 | (ram, 0x9861d8, 2) = indirect((ram, 0x9861d8, 2), (const, 0x2fd, 4)) | (ram, 0x9861d8, 2) | (ram, 0x9861d8, 2), (const, 0x2fd, 4) | inferred |
| 344 | 0x4c114c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x4c114c | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x4c114c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000295, 8), (const, 0x18, 8) | inferred |
| 347 | 0x4c1150 | branch((ram, 0x4c0f54, 1)) |  | (ram, 0x4c0f54, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x4c0dd4\n0x4c0e18"]
    BB1["Block 1\n0x4c0e30\n0x4c0e44"]
    BB2["Block 2\n0x4c0e54\n0x4c0e64"]
    BB3["Block 3\n0x4c0e74\n0x4c0e84"]
    BB4["Block 4\n0x4c0e9c\n0x4c0eac"]
    BB5["Block 5\n0x4c0ec0\n0x4c0ef0"]
    BB6["Block 6\n0x4c10c8\n0x4c10e4"]
    BB7["Block 7\n0x4c0eb0\n0x4c0ebc"]
    BB8["Block 8\n0x4c0e88\n0x4c0e98"]
    BB9["Block 9\n0x4c0e68\n0x4c0e70"]
    BB10["Block 10\n0x4c0e48\n0x4c0e50"]
    BB11["Block 11\n0x4c0e1c\n0x4c0e2c"]
    BB12["Block 12\n0x4c0ef4\n0x4c0f04"]
    BB13["Block 13\n0x4c0f04\n0x4c0f04"]
    BB14["Block 14\n0x4c0f04\n0x4c0f0c"]
    BB15["Block 15\n0x4c0f1c\n0x4c0f3c"]
    BB16["Block 16\n0x4c10e8\n0x4c1110"]
    BB17["Block 17\n0x4c1114\n0x4c1134"]
    BB18["Block 18\n0x4c1138\n0x4c1150"]
    BB19["Block 19\n0x4c0f10\n0x4c0f18"]
    BB20["Block 20\n0x4c0f40\n0x4c0f48"]
    BB21["Block 21\n0x4c0f4c\n0x4c0f50"]
    BB22["Block 22\n0x4c0f54\n0x4c0f68"]
    BB23["Block 23\n0x4c0f68\n0x4c0f68"]
    BB24["Block 24\n0x4c0f68\n0x4c0fd8"]
    BB25["Block 25\n0x4c0fd8\n0x4c0fd8"]
    BB26["Block 26\n0x4c0fe4\n0x4c0fec"]
    BB27["Block 27\n0x4c0ff0\n0x4c1000"]
    BB28["Block 28\n0x4c1000\n0x4c1000"]
    BB29["Block 29\n0x4c100c\n0x4c1014"]
    BB30["Block 30\n0x4c1018\n0x4c1028"]
    BB31["Block 31\n0x4c102c\n0x4c1038"]
    BB32["Block 32\n0x4c1044\n0x4c104c"]
    BB33["Block 33\n0x4c1050\n0x4c1050"]
    BB34["Block 34\n0x4c1054\n0x4c1060"]
    BB35["Block 35\n0x4c1060\n0x4c1060"]
    BB36["Block 36\n0x4c106c\n0x4c1074"]
    BB37["Block 37\n0x4c107c\n0x4c107c"]
    BB38["Block 38\n0x4c1088\n0x4c1090"]
    BB39["Block 39\n0x4c1094\n0x4c109c"]
    BB40["Block 40\n0x4c10a0\n0x4c10ac"]
    BB41["Block 41\n0x4c10b8\n0x4c10c0"]
    BB42["Block 42\n0x4c10c4\n0x4c10c4"]
    BB43["Block 43\n0x4c10c8\n0x4c10e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB43
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB25
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB28
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB35
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB37
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c0dd4 | 0x4c0e18 | 0 | 2 |
| 1 | 0x4c0e30 | 0x4c0e44 | 1 | 2 |
| 2 | 0x4c0e54 | 0x4c0e64 | 1 | 2 |
| 3 | 0x4c0e74 | 0x4c0e84 | 1 | 2 |
| 4 | 0x4c0e9c | 0x4c0eac | 1 | 2 |
| 5 | 0x4c0ec0 | 0x4c0ef0 | 1 | 2 |
| 6 | 0x4c10c8 | 0x4c10e4 | 1 | 0 |
| 7 | 0x4c0eb0 | 0x4c0ebc | 1 | 1 |
| 8 | 0x4c0e88 | 0x4c0e98 | 1 | 1 |
| 9 | 0x4c0e68 | 0x4c0e70 | 1 | 1 |
| 10 | 0x4c0e48 | 0x4c0e50 | 1 | 1 |
| 11 | 0x4c0e1c | 0x4c0e2c | 1 | 1 |
| 12 | 0x4c0ef4 | 0x4c0f04 | 6 | 2 |
| 13 | 0x4c0f04 | 0x4c0f04 | 1 | 1 |
| 14 | 0x4c0f04 | 0x4c0f0c | 2 | 2 |
| 15 | 0x4c0f1c | 0x4c0f3c | 1 | 2 |
| 16 | 0x4c10e8 | 0x4c1110 | 1 | 2 |
| 17 | 0x4c1114 | 0x4c1134 | 1 | 2 |
| 18 | 0x4c1138 | 0x4c1150 | 1 | 1 |
| 19 | 0x4c0f10 | 0x4c0f18 | 1 | 1 |
| 20 | 0x4c0f40 | 0x4c0f48 | 2 | 1 |
| 21 | 0x4c0f4c | 0x4c0f50 | 2 | 1 |
| 22 | 0x4c0f54 | 0x4c0f68 | 3 | 2 |
| 23 | 0x4c0f68 | 0x4c0f68 | 1 | 1 |
| 24 | 0x4c0f68 | 0x4c0fd8 | 2 | 1 |
| 25 | 0x4c0fd8 | 0x4c0fd8 | 2 | 2 |
| 26 | 0x4c0fe4 | 0x4c0fec | 1 | 1 |
| 27 | 0x4c0ff0 | 0x4c1000 | 1 | 1 |
| 28 | 0x4c1000 | 0x4c1000 | 2 | 2 |
| 29 | 0x4c100c | 0x4c1014 | 1 | 1 |
| 30 | 0x4c1018 | 0x4c1028 | 1 | 2 |
| 31 | 0x4c102c | 0x4c1038 | 1 | 2 |
| 32 | 0x4c1044 | 0x4c104c | 2 | 2 |
| 33 | 0x4c1050 | 0x4c1050 | 1 | 1 |
| 34 | 0x4c1054 | 0x4c1060 | 3 | 1 |
| 35 | 0x4c1060 | 0x4c1060 | 2 | 2 |
| 36 | 0x4c106c | 0x4c1074 | 1 | 1 |
| 37 | 0x4c107c | 0x4c107c | 2 | 2 |
| 38 | 0x4c1088 | 0x4c1090 | 1 | 1 |
| 39 | 0x4c1094 | 0x4c109c | 1 | 2 |
| 40 | 0x4c10a0 | 0x4c10ac | 1 | 2 |
| 41 | 0x4c10b8 | 0x4c10c0 | 2 | 2 |
| 42 | 0x4c10c4 | 0x4c10c4 | 1 | 1 |
| 43 | 0x4c10c8 | 0x4c10e4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x4c0dd4\n0x4c0e1b"]
    BB1["Block 1\n0x4c0e1c\n0x4c0e2f"]
    BB2["Block 2\n0x4c0e30\n0x4c0e47"]
    BB3["Block 3\n0x4c0e48\n0x4c0e53"]
    BB4["Block 4\n0x4c0e54\n0x4c0e67"]
    BB5["Block 5\n0x4c0e68\n0x4c0e73"]
    BB6["Block 6\n0x4c0e74\n0x4c0e87"]
    BB7["Block 7\n0x4c0e88\n0x4c0e9b"]
    BB8["Block 8\n0x4c0e9c\n0x4c0eaf"]
    BB9["Block 9\n0x4c0eb0\n0x4c0ebf"]
    BB10["Block 10\n0x4c0ec0\n0x4c0ef3"]
    BB11["Block 11\n0x4c0ef4\n0x4c0f0f"]
    BB12["Block 12\n0x4c0f10\n0x4c0f1b"]
    BB13["Block 13\n0x4c0f1c\n0x4c0f3f"]
    BB14["Block 14\n0x4c0f40\n0x4c0f4b"]
    BB15["Block 15\n0x4c0f4c\n0x4c0f53"]
    BB16["Block 16\n0x4c0f54\n0x4c0fdb"]
    BB17["Block 17\n0x4c0fdc\n0x4c0fe3"]
    BB18["Block 18\n0x4c0fe4\n0x4c0fef"]
    BB19["Block 19\n0x4c0ff0\n0x4c1003"]
    BB20["Block 20\n0x4c1004\n0x4c100b"]
    BB21["Block 21\n0x4c100c\n0x4c1017"]
    BB22["Block 22\n0x4c1018\n0x4c102b"]
    BB23["Block 23\n0x4c102c\n0x4c103b"]
    BB24["Block 24\n0x4c103c\n0x4c1043"]
    BB25["Block 25\n0x4c1044\n0x4c104f"]
    BB26["Block 26\n0x4c1050\n0x4c1053"]
    BB27["Block 27\n0x4c1054\n0x4c1063"]
    BB28["Block 28\n0x4c1064\n0x4c106b"]
    BB29["Block 29\n0x4c106c\n0x4c1077"]
    BB30["Block 30\n0x4c1078\n0x4c107f"]
    BB31["Block 31\n0x4c1080\n0x4c1087"]
    BB32["Block 32\n0x4c1088\n0x4c1093"]
    BB33["Block 33\n0x4c1094\n0x4c109f"]
    BB34["Block 34\n0x4c10a0\n0x4c10af"]
    BB35["Block 35\n0x4c10b0\n0x4c10b7"]
    BB36["Block 36\n0x4c10b8\n0x4c10c3"]
    BB37["Block 37\n0x4c10c4\n0x4c10c7"]
    BB38["Block 38\n0x4c10c8\n0x4c10e7"]
    BB39["Block 39\n0x4c10e8\n0x4c1113"]
    BB40["Block 40\n0x4c1114\n0x4c1137"]
    BB41["Block 41\n0x4c1138\n0x4c1153"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB11
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB38
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"CONDITIONAL JUMP"| BB39
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB39 -->|"CONDITIONAL JUMP"| BB15
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB16
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c0dd4 | 0x4c0e1b | 18 |
| 1 | 0x4c0e1c | 0x4c0e2f | 5 |
| 2 | 0x4c0e30 | 0x4c0e47 | 6 |
| 3 | 0x4c0e48 | 0x4c0e53 | 3 |
| 4 | 0x4c0e54 | 0x4c0e67 | 5 |
| 5 | 0x4c0e68 | 0x4c0e73 | 3 |
| 6 | 0x4c0e74 | 0x4c0e87 | 5 |
| 7 | 0x4c0e88 | 0x4c0e9b | 5 |
| 8 | 0x4c0e9c | 0x4c0eaf | 5 |
| 9 | 0x4c0eb0 | 0x4c0ebf | 4 |
| 10 | 0x4c0ec0 | 0x4c0ef3 | 13 |
| 11 | 0x4c0ef4 | 0x4c0f0f | 7 |
| 12 | 0x4c0f10 | 0x4c0f1b | 3 |
| 13 | 0x4c0f1c | 0x4c0f3f | 9 |
| 14 | 0x4c0f40 | 0x4c0f4b | 3 |
| 15 | 0x4c0f4c | 0x4c0f53 | 2 |
| 16 | 0x4c0f54 | 0x4c0fdb | 34 |
| 17 | 0x4c0fdc | 0x4c0fe3 | 2 |
| 18 | 0x4c0fe4 | 0x4c0fef | 3 |
| 19 | 0x4c0ff0 | 0x4c1003 | 5 |
| 20 | 0x4c1004 | 0x4c100b | 2 |
| 21 | 0x4c100c | 0x4c1017 | 3 |
| 22 | 0x4c1018 | 0x4c102b | 5 |
| 23 | 0x4c102c | 0x4c103b | 4 |
| 24 | 0x4c103c | 0x4c1043 | 2 |
| 25 | 0x4c1044 | 0x4c104f | 3 |
| 26 | 0x4c1050 | 0x4c1053 | 1 |
| 27 | 0x4c1054 | 0x4c1063 | 4 |
| 28 | 0x4c1064 | 0x4c106b | 2 |
| 29 | 0x4c106c | 0x4c1077 | 3 |
| 30 | 0x4c1078 | 0x4c107f | 2 |
| 31 | 0x4c1080 | 0x4c1087 | 2 |
| 32 | 0x4c1088 | 0x4c1093 | 3 |
| 33 | 0x4c1094 | 0x4c109f | 3 |
| 34 | 0x4c10a0 | 0x4c10af | 4 |
| 35 | 0x4c10b0 | 0x4c10b7 | 2 |
| 36 | 0x4c10b8 | 0x4c10c3 | 3 |
| 37 | 0x4c10c4 | 0x4c10c7 | 1 |
| 38 | 0x4c10c8 | 0x4c10e7 | 8 |
| 39 | 0x4c10e8 | 0x4c1113 | 11 |
| 40 | 0x4c1114 | 0x4c1137 | 9 |
| 41 | 0x4c1138 | 0x4c1153 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 7 |
| 3 | 8 |
| 2 | 9 |
| 1 | 10 |
| 0 | 11 |
| 0 | 12 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 14 | 19 |
| 14 | 20 |
| 14 | 21 |
| 14 | 22 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 30 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pLeftAngle | float * |
| parameter | pVehicle | CVehicle * |
| parameter | pRightAngle | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |

## Call Graph

```mermaid
flowchart LR
    WeaveForObject["WeaveForObject"]
    WeaveForObject_caller["WeaveForObject"]
    WeaveForObject_caller --> WeaveForObject
    AllocateMatrix_callee["AllocateMatrix"]
    WeaveForObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    WeaveForObject -->|"call"| UpdateMatrix_callee
    GetATanOfXY_callee["GetATanOfXY"]
    WeaveForObject -->|"call"| GetATanOfXY_callee
    AllocateMatrix_callee["AllocateMatrix"]
    WeaveForObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    WeaveForObject -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    WeaveForObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    WeaveForObject -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    WeaveForObject -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    WeaveForObject -->|"call"| UpdateMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaveForObject` | `CCarCtrl` | `0x328c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4c0f20` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4c0f2c` | No | Yes | UpdateMatrix |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4c0f88` | No | Yes | GetATanOfXY |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4c10ec` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4c10fc` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4c1118` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4c1124` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4c113c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4c1148` | No | Yes | UpdateMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9456e8` | — | — | DATA | No | Yes |
| `0x328c7c` | CCarCtrl::WeaveForObject | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871630` | — | — | INDIRECTION | No | Yes |
| `0x8b2bc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CCarCtrl::WeaveForObject | CCarCtrl | WRITE | Yes | Yes |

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

