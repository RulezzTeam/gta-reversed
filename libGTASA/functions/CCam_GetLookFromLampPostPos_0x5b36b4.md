# Function: `GetLookFromLampPostPos`

> **Qualified Name:** `CCam::GetLookFromLampPostPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b36b4` |
| **Signature** | `bool GetLookFromLampPostPos(CCam * this, CEntity * pTargetEntity, CPed * pCopPed, CVector * vecTarget, CVector * vecSource)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x5b36b4` .. `0x5b391b` |

## Function Metadata

**Comment:**

Camera.cpp:16135
DWARF DIE: 97e41f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetLookFromLampPostPos(CCam * this, CEntity * pTargetEntity, CPed * pCopPed, CVector * vecTarget, CVector * vecSource)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b36b4
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool GetLookFromLampPostPos(CCam * this, CEntity * pTargetEntity, CPed * pCopPed, CVector * vecTarget, CVector * vecSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: bIsLampPost @ 0x5b035c | (global)
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * TYPE: CCam * | CCam
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 * TYPE: short | short
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: undefined4 | undefined4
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
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: short[2] | short[2
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16135
   DWARF DIE: 97e41f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetLookFromLampPostPos(CCam * this, CEntity * pTargetEntity, CPed
   * pCopPed, CVector * vecTarget, CVector * vecSource) */

bool __thiscall
CCam::GetLookFromLampPostPos
          (CCam *this,CEntity *pTargetEntity,CPed *pCopPed,CVector *vecTarget,CVector *vecSource)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  bool bVar3;
  CColModel *pCVar4;
  short sVar5;
  CMatrix *pCVar6;
  CEntity *pCVar7;
  CEntity *pCVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  CVector CVar15;
  CEntity *apCStackY_40100 [32762];
  RwV3d local_120;
  CVector local_110;
  CEntity *apCStack_100 [16];
  short local_54 [2];
  
                    /* Unresolved local var: CEntity *[16] ppResults@[DW_OP_breg31(sp): +48]
                       Unresolved local var: int16 nNum@[???]
                       Unresolved local var: int16 i@[???]
                       Unresolved local var: float BestDist@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CVector vecTestLosStart@[???]
                       Unresolved local var: CVector vecTestLosTarget@[???]
                       Unresolved local var: CEntity * pFoundEntity@[???] */
  CWorld::FindObjectsInRange
            (vecTarget,30.0,true,local_54,0xf,apCStack_100,false,false,false,true,true);
  if (local_54[0] < 1) {
    pCVar8 = (CEntity *)0x0;
  }
  else {
    fVar13 = 10000.0;
    pCVar8 = (CEntity *)0x0;
    sVar5 = 0;
    do {
      pCVar7 = apCStack_100[sVar5];
      if (((ulong)pCVar7->m_nFlags & 0x40004) != 0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar6 = (pCVar7->super_CPlaceable).m_pMat;
        if (pCVar6 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar7->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar7->super_CPlaceable).m_transform,(pCVar7->super_CPlaceable).m_pMat);
          pCVar6 = (pCVar7->super_CPlaceable).m_pMat;
        }
        if (0.9 < pCVar6->zz) {
          pCVar7 = apCStack_100[sVar5];
          bVar3 = bIsLampPost((int)pCVar7->m_nModelIndex);
          if (bVar3) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar6 = (pCVar7->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            uVar11 = (vecTarget->super_RwV3d).x;
            uVar12 = (vecTarget->super_RwV3d).y;
            pCVar1 = &(pCVar7->super_CPlaceable).m_transform;
            if (pCVar6 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar6->tx;
            }
            uVar9 = (pCVar1->m_translate).super_RwV3d.x;
            uVar10 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
            fVar14 = SQRT(((float)uVar9 - (float)uVar11) * ((float)uVar9 - (float)uVar11) +
                          ((float)uVar10 - (float)uVar12) * ((float)uVar10 - (float)uVar12));
            if ((5.0 < fVar14) && (ABS(ARRESTCAM_LAMP_BEST_DIST - fVar14) < fVar13)) {
              pCVar4 = CEntity::GetColModel(pCVar7);
              local_120.z = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
              pCVar7 = apCStack_100[sVar5];
              local_120.x = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
              local_120.y = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
              pCVar6 = (pCVar7->super_CPlaceable).m_pMat;
              if (pCVar6 == (CMatrix *)0x0) {
                CPlaceable::AllocateMatrix(&pCVar7->super_CPlaceable);
                CSimpleTransform::UpdateMatrix
                          (&(pCVar7->super_CPlaceable).m_transform,(pCVar7->super_CPlaceable).m_pMat
                          );
                pCVar6 = (pCVar7->super_CPlaceable).m_pMat;
              }
              CVar15 = operator*(pCVar6,(CVector *)&local_120);
              local_120.z = CVar15.super_RwV3d.z;
              local_120._0_8_ = CVar15.super_RwV3d._0_8_;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              local_110.super_RwV3d.x = CVar15.super_RwV3d.x - (vecTarget->super_RwV3d).x;
              local_110.super_RwV3d.y = CVar15.super_RwV3d.y - (vecTarget->super_RwV3d).y;
              local_110.super_RwV3d.z = local_120.z - (vecTarget->super_RwV3d).z;
              CVector::Normalise(&local_110);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
              local_110.super_RwV3d.x = (vecTarget->super_RwV3d).x + local_110.super_RwV3d.x;
              local_110.super_RwV3d.y = (vecTarget->super_RwV3d).y + local_110.super_RwV3d.y;
              local_110.super_RwV3d.z = (vecTarget->super_RwV3d).z + local_110.super_RwV3d.z;
              bVar3 = CWorld::GetIsLineOfSightClear
                                ((CVector *)&local_120,&local_110,true,false,false,false,false,true,
                                 true);
              fVar2 = ARRESTCAM_LAMP_BEST_DIST;
              if (bVar3) {
                pCVar8 = apCStack_100[sVar5];
                (vecSource->super_RwV3d).z = local_120.z;
                fVar13 = ABS(fVar2 - fVar14);
                (vecSource->super_RwV3d).x = local_120.x;
                (vecSource->super_RwV3d).y = local_120.y;
              }
            }
          }
        }
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < local_54[0]);
  }
  return pCVar8 != (CEntity *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b36f0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5b36f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b3718` | **CALL** | `` | `(ram, 0x32d380, 8), (register, 0x4018, 8), (const, 0x41f00000, 4), (c...` | Direct function call |
| 3 | `0x5b3718` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5b3718` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5b3718` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5b3718` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5b3718` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b3718` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5b3718` | **INDIRECT** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5b3724` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffac, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 11 | `0x5b3724` | **CBRANCH** | `` | `(ram, 0x5b38e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5b3734` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 13 | `0x5b3740` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x5b3744` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 15 | `0x5b374c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5b374c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5b374c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5b374c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5b374c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5b374c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5b374c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5b374c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5b374c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5b374c` | **MULTIEQUAL** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (ram, 0x985990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5b374c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x5b374c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x5b374c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x5b374c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x5b3750` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x5b3750` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5b3750` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f2, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5b3754` | **LOAD** | `(unique, 0x1000042a, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5b3754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b3758` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100004f6, 8), (const, 0x40004, 8)` | Bitwise AND |
| 35 | `0x5b3758` | **CAST** | `(unique, 0x100004f6, 8)` | `(unique, 0x1000042a, 8)` | Type cast without changing bit representation |
| 36 | `0x5b375c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x5b375c` | **CBRANCH** | `` | `(ram, 0x5b38d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5b3760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x5b3760` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5b3760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5b3764` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x5b3764` | **CBRANCH** | `` | `(ram, 0x5b3780, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5b376c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100004fe, 8)` | Direct function call |
| 44 | `0x5b376c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5b376c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5b376c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5b376c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5b376c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5b376c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5b376c` | **INDIRECT** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5b376c` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b3770` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x5b3770` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b3770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b3774` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b3774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000035a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5b3778` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 58 | `0x5b3778` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5b3778` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5b3778` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5b3778` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b3778` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5b3778` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5b3778` | **INDIRECT** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5b377c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x5b377c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b377c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b3780` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x5b3780` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5b3780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5b3780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5b3780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5b3780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5b3780` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5b3780` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5b3780` | **MULTIEQUAL** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (ram, 0x985990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5b3780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b3788` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 79 | `0x5b3788` | **CBRANCH** | `` | `(ram, 0x5b38d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5b378c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x5b378c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5b378c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014a, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5b3790` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 84 | `0x5b3790` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b3794` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b035c, 8), (register, 0x4000, 4)` | Direct function call |
| 86 | `0x5b3794` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x5b3794` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5b3794` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5b3794` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5b3794` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5b3794` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5b3794` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5b3794` | **INDIRECT** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5b3798` | **CBRANCH** | `` | `(ram, 0x5b38d0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5b379c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x5b379c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5b379c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5b37a0` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5b37a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000172, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5b37a4` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5b37a4` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5b37a4` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5b37a4` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000442, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5b37a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8)` | Load value from memory address |
| 105 | `0x5b37a4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8)` | Load value from memory address |
| 106 | `0x5b37a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5b37ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x5b37b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5b37b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004e6, 8), (unique, 0x100004ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5b37b0` | **COPY** | `(unique, 0x100004e6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 111 | `0x5b37b0` | **COPY** | `(unique, 0x100004ee, 8)` | `(unique, 0x10000506, 8)` | Direct copy/assignment of a value |
| 112 | `0x5b37b0` | **CAST** | `(unique, 0x10000506, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x5b37b4` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5b37b4` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5b37b4` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5b37b4` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5b37b4` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5b37b4` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000472, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5b37b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000462, 8)` | Load value from memory address |
| 120 | `0x5b37b4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047a, 8)` | Load value from memory address |
| 121 | `0x5b37b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000050e, 4), (unique, 0x10000512, 4)` | Floating-point subtraction |
| 122 | `0x5b37b8` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000516, 4), (unique, 0x1000051a, 4)` | Floating-point subtraction |
| 123 | `0x5b37b8` | **CAST** | `(unique, 0x1000050e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 124 | `0x5b37b8` | **CAST** | `(unique, 0x10000512, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 125 | `0x5b37b8` | **CAST** | `(unique, 0x10000516, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 126 | `0x5b37b8` | **CAST** | `(unique, 0x1000051a, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 127 | `0x5b37bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 128 | `0x5b37bc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 129 | `0x5b37c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 130 | `0x5b37c4` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 131 | `0x5b37cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40a00000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 132 | `0x5b37cc` | **CBRANCH** | `` | `(ram, 0x5b38d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x5b37d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x985990, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 134 | `0x5b37d8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 135 | `0x5b37dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 136 | `0x5b37e0` | **CBRANCH** | `` | `(ram, 0x5b38d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5b37e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a8, 8)` | Direct function call |
| 138 | `0x5b37e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5b37e8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5b37e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5b37e8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5b37e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5b37e8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5b37e8` | **INDIRECT** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5b37ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x5b37ec` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5b37ec` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5b37ec` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x100002ca, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5b37ec` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5b37ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5b37f0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 152 | `0x5b37f0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5b37f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b2, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x5b37f8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5b37f8` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5b37f8` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000482, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5b37f8` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5b37f8` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5b37f8` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5b37f8` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x100004a2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5b37f8` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5b37f8` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100004b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5b37f8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 164 | `0x5b37f8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8)` | Load value from memory address |
| 165 | `0x5b37f8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ba, 8)` | Load value from memory address |
| 166 | `0x5b3800` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x5b3800` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5b3800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000392, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5b3804` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 170 | `0x5b3804` | **CBRANCH** | `` | `(ram, 0x5b3820, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5b380c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000051e, 8)` | Direct function call |
| 172 | `0x5b380c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(register, 0x4040, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5b380c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x48f00, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5b380c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5b380c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5b380c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5b380c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5b380c` | **INDIRECT** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5b380c` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x5b3810` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x5b3810` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5b3810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5b3814` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5b3814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5b3818` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 186 | `0x5b3818` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5b3818` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5b3818` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5b3818` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5b3818` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5b3818` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5b3818` | **INDIRECT** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5b381c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x5b381c` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5b381c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5b3820` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5b3820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(register, 0x4040, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5b3820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x48f00, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5b3820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5b3820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5b3820` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5b3820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5b3820` | **MULTIEQUAL** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (ram, 0x985990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5b3820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5b3824` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000526, 8)` | Direct function call |
| 206 | `0x5b3824` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x5b3824` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x5b3824` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x5b3824` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5b3824` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5b3824` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5b3824` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5b3824` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5b3824` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5b3824` | **INDIRECT** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5b3824` | **CAST** | `(unique, 0x10000526, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 217 | `0x5b3828` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x5b3830` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8)` | Load value from memory address |
| 219 | `0x5b3830` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 220 | `0x5b3830` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5b3830` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5b3830` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5b3830` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000020a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5b3834` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x5b3834` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5b3834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5b3838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5b383c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 229 | `0x5b3840` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 230 | `0x5b3844` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 231 | `0x5b3850` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 232 | `0x5b3850` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5b3850` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5040, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5b3850` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5b3850` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5020, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5b3850` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5040, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5b3850` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5b3850` | **INDIRECT** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5b3854` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8)` | Load value from memory address |
| 240 | `0x5b3854` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5b3854` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5b385c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5b3860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5b3868` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffef0, 4)` | Floating-point addition |
| 245 | `0x5b3870` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x5b3870` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5b3870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5b3884` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffef4, 4)` | Floating-point addition |
| 249 | `0x5b388c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x5b388c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5b388c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5b38a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point addition |
| 253 | `0x5b38a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x1000052e, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 254 | `0x5b38a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5b38a8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5b38a8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5b38a8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5000, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5b38a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5b38a8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5b38a8` | **INDIRECT** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5b38a8` | **COPY** | `(unique, 0x100004e2, 4)` | `(ram, 0x985990, 4)` | Direct copy/assignment of a value |
| 262 | `0x5b38a8` | **CAST** | `(unique, 0x1000052e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 263 | `0x5b38ac` | **CBRANCH** | `` | `(ram, 0x5b38d0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 264 | `0x5b38b8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 265 | `0x5b38b8` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5b38b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000272, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x5b38bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffee8, 4)` | Store value to memory address |
| 268 | `0x5b38bc` | **INDIRECT** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5b38bc` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5b38bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000282, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5b38c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100004e2, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 272 | `0x5b38c8` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 273 | `0x5b38cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ca, 8), (stack, 0xfffffffffffffee...` | Store value to memory address |
| 274 | `0x5b38cc` | **INDIRECT** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5b38cc` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x5b38cc` | **SUBPIECE** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x5b38cc` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5b38cc` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5b38cc` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5b38cc` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100004d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5b38cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004da, 8), (stack, 0xfffffffffffffee...` | Store value to memory address |
| 282 | `0x5b38d0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5b38d0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5b38d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5b38d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5b38d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5b38d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5b38d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5b38d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5b38d0` | **MULTIEQUAL** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (ram, 0x985990, 4), (ram, 0x985990, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5b38d4` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 292 | `0x5b38e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c800, 2), (stack, 0xffffffffffffffac, 2)` | Signed integer less-than (<) |
| 293 | `0x5b38e0` | **CBRANCH** | `` | `(ram, 0x5b374c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 294 | `0x5b38e8` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 295 | `0x5b38ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 296 | `0x5b38ec` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5b38ec` | **MULTIEQUAL** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4), (ram, 0x985990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5b3918` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 299 | `0x5b3918` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 300 | `0x5b3918` | **COPY** | `(ram, 0x985990, 4)` | `(ram, 0x985990, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_ABS | Floating-point absolute value |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 752 | 2639 | 1887 |
| pCVar1 | (unique, 0x100004e6, 8) | ? | — | 752 | 2664 | 1912 |
| pCVar1 | (unique, 0x100004ee, 8) | ? | — | 752 | 2665 | 1913 |
| fVar2 | (unique, 0x100004e2, 4) | ? | — | 514 | 2663 | 2149 |
| bVar3 | (register, 0x4000, 1) | ? | — | 194 | 199 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 490 | 495 | 5 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 307 | 2548 | 2241 |
| sVar5 | (unique, 0x7c800, 2) | ? | — | 532 | 2036 | 1504 |
| sVar5 | (register, 0x4040, 2) | ? | — | 532 | 2628 | 2096 |
| sVar5 | (register, 0x4040, 2) | ? | — | 2036 | 2038 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 350 | 953 | 603 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 323 | 953 | 630 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 341 | 953 | 612 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1098 | 2531 | 1433 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 145 | 1098 | 953 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 163 | 1098 | 935 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 201 | 2541 | 2340 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 136 | 2667 | 2531 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 189 | 2538 | 2349 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 315 | 2673 | 2358 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 556 | 1142 | 586 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 624 | 1142 | 518 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 1140 | 1142 | 2 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 1140 | 1141 | 1 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 509 | 1140 | 631 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 122 | 1141 | 1019 |
| pCopPed | (register, 0x4010, 8) | ? | — | — | — | — |
| pTargetEntity | (register, 0x4008, 8) | ? | — | — | — | — |
| vecSource | (register, 0x4020, 8) | ? | — | 2572 | 2660 | 88 |
| vecTarget | (register, 0x4018, 8) | ? | — | 89 | 2631 | 2542 |
| uVar9 | (register, 0x5000, 4) | ? | — | 2643 | 2669 | 26 |
| uVar10 | (register, 0x5004, 4) | ? | — | 2644 | 2671 | 27 |
| uVar11 | (register, 0x5020, 4) | ? | — | 2634 | 2670 | 36 |
| uVar12 | (register, 0x5024, 4) | ? | — | 2635 | 2672 | 37 |
| fVar13 | (register, 0x5140, 4) | ? | — | 1944 | 1990 | 46 |
| fVar13 | (register, 0x5140, 4) | ? | — | 109 | 1944 | 1835 |
| fVar13 | (register, 0x5140, 4) | ? | — | 1944 | 1945 | 1 |
| fVar13 | (register, 0x5140, 4) | ? | — | 519 | 1945 | 1426 |
| fVar14 | (register, 0x5160, 4) | ? | — | 255 | 514 | 259 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 350 | 2080 | 1730 |
| local_120 | (register, 0x4040, 8) | ? | — | 2086 | 2653 | 567 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2081 | 2081 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2081 | 2098 | 17 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2082 | 2098 | 16 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2082 | 2083 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2083 | 2097 | 14 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2084 | 2097 | 13 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2084 | 2096 | 12 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2085 | 2085 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2086 | 2087 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2087 | 2095 | 8 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2088 | 2095 | 7 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2088 | 2088 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2080 | 2089 | 9 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2089 | 2090 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2090 | 2657 | 567 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 2096 | 2098 | 2 |
| local_110 | (register, 0x5000, 4) | ? | — | 432 | 2128 | 1696 |
| local_110 | (register, 0x5000, 4) | ? | — | 382 | 2127 | 1745 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2119 | 2119 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2119 | 2136 | 17 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2120 | 2136 | 16 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2120 | 2121 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2121 | 2135 | 14 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2122 | 2135 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2122 | 2134 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2123 | 2133 | 10 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2124 | 2125 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2125 | 2133 | 8 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2126 | 2133 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2126 | 2126 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 432 | 2127 | 1695 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2128 | 2134 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2134 | 2136 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 2271 | 2271 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 103 | 2288 | 2185 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 2272 | 2288 | 16 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 2272 | 2273 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 2273 | 2287 | 14 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 2274 | 2287 | 13 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 2274 | 2285 | 11 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 2275 | 2286 | 11 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 2276 | 2277 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 2277 | 2286 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 2278 | 2286 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 2278 | 2279 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 2279 | 2280 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 2280 | 2285 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 548 | 2288 | 1740 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| pCopPed | CPed * | 1 |
| pTargetEntity | CEntity * | 1 |
| vecSource | CVector * | 1 |
| vecTarget | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b37b0 | PTRSUB@0x5b37b4, PTRSUB@0x5b37b4 |
| sVar5 | (register, 0x4040, 2) | 0x5b374c | INT_SEXT@0x5b374c, INT_SEXT@0x5b374c, INT_SEXT@0x5b374c, INT_SEXT@0x5b374c, INT_ADD@0x5... |
| pCVar6 | (register, 0x4000, 8) | 0x5b3820 | CALL@0x5b3824 |
| pCVar6 | (register, 0x4040, 8) | 0x5b3780 | PTRSUB@0x5b3780 |
| pCVar8 | (register, 0x40c0, 8) | 0x5b38ec | INT_NOTEQUAL@0x5b38ec |
| pCVar8 | (register, 0x40c0, 8) | 0x5b38d0 | MULTIEQUAL@0x5b374c, MULTIEQUAL@0x5b38ec |
| pCVar8 | (register, 0x40c0, 8) | 0x5b374c | MULTIEQUAL@0x5b38d0, MULTIEQUAL@0x5b38d0, MULTIEQUAL@0x5b38d0, MULTIEQUAL@0x5b38d0, MUL... |
| fVar13 | (register, 0x5140, 4) | 0x5b374c | FLOAT_LESS@0x5b37dc, MULTIEQUAL@0x5b38d0, MULTIEQUAL@0x5b38d0, MULTIEQUAL@0x5b38d0, MUL... |
| fVar13 | (register, 0x5140, 4) | 0x5b38d0 | MULTIEQUAL@0x5b374c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x5b374c | INDIRECT@0x5b376c, MULTIEQUAL@0x5b3780, MULTIEQUAL@0x5b38d0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x5b3780 | INDIRECT@0x5b3794, MULTIEQUAL@0x5b38d0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x5b3820 | INDIRECT@0x5b3824 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x5b38d0 | MULTIEQUAL@0x5b374c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5b374c | INDIRECT@0x5b376c, MULTIEQUAL@0x5b3780, MULTIEQUAL@0x5b38d0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5b3780 | INDIRECT@0x5b3794, MULTIEQUAL@0x5b38d0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5b3820 | INDIRECT@0x5b3824 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5b38d0 | MULTIEQUAL@0x5b374c |
| local_54 | (stack, 0xffffffffffffffac, 2) | 0x5b374c | INDIRECT@0x5b376c, MULTIEQUAL@0x5b3780, MULTIEQUAL@0x5b38d0 |
| local_54 | (stack, 0xffffffffffffffac, 2) | 0x5b3780 | INDIRECT@0x5b3794, MULTIEQUAL@0x5b38d0 |
| local_54 | (stack, 0xffffffffffffffac, 2) | 0x5b3820 | INDIRECT@0x5b3824 |
| local_54 | (stack, 0xffffffffffffffac, 2) | 0x5b38d0 | MULTIEQUAL@0x5b374c, INT_SLESS@0x5b38e0 |

### SSA Def-Use Graph

Nodes: 90 | Edges: 243

## Decompiler AST

Nodes: 621 | Edges: 620

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b36b4 | — |
| block_1 | BlockNode | B1 | 0x5b38e8 | — |
| block_2 | BlockNode | B2 | 0x5b3728 | — |
| block_3 | BlockNode | B3 | 0x5b374c | — |
| block_4 | BlockNode | B4 | 0x5b3760 | — |
| block_5 | BlockNode | B5 | 0x5b3768 | — |
| block_6 | BlockNode | B6 | 0x5b3780 | — |
| block_7 | BlockNode | B7 | 0x5b378c | — |
| block_8 | BlockNode | B8 | 0x5b379c | — |
| block_9 | BlockNode | B9 | 0x5b37b0 | — |
| block_10 | BlockNode | B10 | 0x5b37b0 | — |
| block_11 | BlockNode | B11 | 0x5b37d0 | — |
| block_12 | BlockNode | B12 | 0x5b37e4 | — |
| block_13 | BlockNode | B13 | 0x5b3808 | — |
| block_14 | BlockNode | B14 | 0x5b3820 | — |
| block_15 | BlockNode | B15 | 0x5b38b0 | — |
| block_16 | BlockNode | B16 | 0x5b38d0 | — |
| block_17 | BlockNode | B17 | 0x5b38ec | — |
| stmt_0 | StmtNode | assignment | 0x5b36f0 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b36f8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5b3718 | 2 |
| expr_5 | ExprNode | None (ram, 0x32d380, 8), (register, 0x4018, 8), (const, 0x41f00000, 4), (cons... | — | — |
| stmt_6 | StmtNode | assignment | 0x5b3718 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x59, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b3718 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x59, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b3718 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x59, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b3718 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x59, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b3718 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x59, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b3718 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0x59, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b3718 | 9 |
| expr_19 | ExprNode | (ram, 0x985990, 4) (ram, 0x985990, 4), (const, 0x59, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b3724 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffffac, 2), (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x5b3724 | 11 |
| expr_23 | ExprNode | None (ram, 0x5b38e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b3734 | 12 |
| expr_25 | ExprNode | (register, 0x5140, 4) (const, 0x461c4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b3740 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b3744 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b374c | 15 |
| expr_31 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b374c | 16 |
| expr_33 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b374c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x7c800, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b374c | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x5b374c | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x5b374c | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x5b374c | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x5b374c | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x5b374c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x5b374c | 24 |
| expr_49 | ExprNode | (ram, 0x985990, 4) (ram, 0x985990, 4), (ram, 0x985990, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b374c | 25 |
| expr_51 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b374c | 26 |
| expr_53 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b374c | 27 |
| expr_55 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b374c | 28 |
| expr_57 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 2) | — | — |
| stmt_58 | StmtNode | load | 0x5b3750 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b3750 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f2, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b3750 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f2, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | load | 0x5b3754 | 32 |
| expr_65 | ExprNode | (unique, 0x1000042a, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b3754 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b3758 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (unique, 0x100004f6, 8), (const, 0x40004, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b3758 | 35 |
| expr_71 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x1000042a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b375c | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5b375c | 37 |
| expr_75 | ExprNode | None (ram, 0x5b38d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x5b3760 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b3760 | 39 |
| expr_79 | ExprNode | (unique, 0x1000033a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b3760 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033a, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b3764 | 41 |
| expr_83 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x5b3764 | 42 |
| expr_85 | ExprNode | None (ram, 0x5b3780, 1), (unique, 0x31400, 1) | — | — |
| stmt_86 | StmtNode | call | 0x5b376c | 43 |
| expr_87 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100004fe, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b376c | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x96, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b376c | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x96, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b376c | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x96, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b376c | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x96, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b376c | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x96, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b376c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0x96, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b376c | 50 |
| expr_101 | ExprNode | (ram, 0x985990, 4) (ram, 0x985990, 4), (const, 0x96, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b376c | 51 |
| expr_103 | ExprNode | (unique, 0x100004fe, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | load | 0x5b3770 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b3770 | 53 |
| expr_107 | ExprNode | (unique, 0x1000034a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b3770 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034a, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b3774 | 55 |
| expr_111 | ExprNode | (unique, 0x1000035a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b3774 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000035a, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x5b3778 | 57 |
| expr_115 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b3778 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xa1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b3778 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0xa1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b3778 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0xa1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b3778 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0xa1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b3778 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xa1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b3778 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0xa1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b3778 | 64 |
| expr_129 | ExprNode | (ram, 0x985990, 4) (ram, 0x985990, 4), (const, 0xa1, 4) | — | — |
| stmt_130 | StmtNode | load | 0x5b377c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b377c | 66 |
| expr_133 | ExprNode | (unique, 0x1000036a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b377c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036a, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5b3780 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b3780 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b3780 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x5b3780 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x5b3780 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x5b3780 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x5b3780 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x5b3780 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x5b3780 | 76 |
| expr_153 | ExprNode | (ram, 0x985990, 4) (ram, 0x985990, 4), (ram, 0x985990, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b3780 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b3788 | 78 |
| expr_157 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f666666, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x5b3788 | 79 |
| expr_159 | ExprNode | None (ram, 0x5b38d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_160 | StmtNode | load | 0x5b378c | 80 |
| expr_161 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b378c | 81 |
| expr_163 | ExprNode | (unique, 0x1000014a, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b378c | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014a, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_166 | StmtNode | load | 0x5b3790 | 83 |
| expr_167 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b3790 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x32, 8) | — | — |
| stmt_170 | StmtNode | call | 0x5b3794 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (ram, 0x5b035c, 8), (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b3794 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b3794 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xc2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b3794 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0xc2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b3794 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0xc2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b3794 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0xc2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b3794 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xc2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b3794 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0xc2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b3794 | 93 |
| expr_187 | ExprNode | (ram, 0x985990, 4) (ram, 0x985990, 4), (const, 0xc2, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x5b3798 | 94 |
| expr_189 | ExprNode | None (ram, 0x5b38d0, 1), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | load | 0x5b379c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b379c | 96 |
| expr_193 | ExprNode | (unique, 0x10000162, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b379c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b37a0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000172, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b37a0 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000172, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b37a4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000432, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b37a4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000432, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b37a4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000442, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b37a4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000442, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5b37a4 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000043a, 8) | — | — |
| stmt_210 | StmtNode | load | 0x5b37a4 | 105 |
| expr_211 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000044a, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b37a8 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b37ac | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x5b37b0 | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b37b0 | 109 |
| expr_219 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004e6, 8), (unique, 0x100004ee, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b37b0 | 110 |
| expr_221 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b37b0 | 111 |
| expr_223 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x10000506, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b37b0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000506, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b37b4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000452, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b37b4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000452, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b37b4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000045a, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b37b4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b37b4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b37b4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000472, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x5b37b4 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000462, 8) | — | — |
| stmt_240 | StmtNode | load | 0x5b37b4 | 120 |
| expr_241 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000047a, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b37b8 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (unique, 0x1000050e, 4), (unique, 0x10000512, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b37b8 | 122 |
| expr_245 | ExprNode | (register, 0x5004, 4) (unique, 0x10000516, 4), (unique, 0x1000051a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b37b8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000050e, 4) (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b37b8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000512, 4) (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b37b8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000516, 4) (register, 0x5004, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b37b8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000051a, 4) (register, 0x5024, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b37bc | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b37bc | 128 |
| expr_257 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b37c0 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b37c4 | 130 |
| expr_261 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b37cc | 131 |
| expr_263 | ExprNode | (unique, 0x2b00, 1) (const, 0x40a00000, 4), (register, 0x5160, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x5b37cc | 132 |
| expr_265 | ExprNode | None (ram, 0x5b38d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b37d4 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (ram, 0x985990, 4), (register, 0x5160, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b37d8 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b37dc | 135 |
| expr_271 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x5b37e0 | 136 |
| expr_273 | ExprNode | None (ram, 0x5b38d0, 1), (register, 0x100, 1) | — | — |
| stmt_274 | StmtNode | call | 0x5b37e8 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x40a8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b37e8 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x133, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b37e8 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x133, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b37e8 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x133, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b37e8 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x133, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b37e8 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x133, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b37e8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0x133, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b37e8 | 144 |
| expr_289 | ExprNode | (ram, 0x985990, 4) (ram, 0x985990, 4), (const, 0x133, 4) | — | — |
| stmt_290 | StmtNode | load | 0x5b37ec | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b37ec | 146 |
| expr_293 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b37ec | 147 |
| expr_295 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b37ec | 148 |
| expr_297 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x100002ca, 8), (const, 0xc, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b37ec | 149 |
| expr_299 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b37ec | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f2, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | load | 0x5b37f0 | 151 |
| expr_303 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b37f0 | 152 |
| expr_305 | ExprNode | (unique, 0x100001b2, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b37f0 | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b2, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_308 | StmtNode | assignment | 0x5b37f8 | 154 |
| expr_309 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b37f8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000482, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b37f8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x10000482, 8), (const, 0xc, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b37f8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000048a, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b37f8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000492, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b37f8 | 159 |
| expr_319 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b37f8 | 160 |
| expr_321 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x100004a2, 8), (const, 0xc, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b37f8 | 161 |
| expr_323 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100004aa, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b37f8 | 162 |
| expr_325 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x100004b2, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b37f8 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_328 | StmtNode | load | 0x5b37f8 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000049a, 8) | — | — |
| stmt_330 | StmtNode | load | 0x5b37f8 | 165 |
| expr_331 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100004ba, 8) | — | — |
| stmt_332 | StmtNode | load | 0x5b3800 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b3800 | 167 |
| expr_335 | ExprNode | (unique, 0x10000392, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b3800 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000392, 8), (const, 0x18, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b3804 | 169 |
| expr_339 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x5b3804 | 170 |
| expr_341 | ExprNode | None (ram, 0x5b3820, 1), (unique, 0x31400, 1) | — | — |
| stmt_342 | StmtNode | call | 0x5b380c | 171 |
| expr_343 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000051e, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b380c | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffee0, 8) (register, 0x4040, 8), (const, 0x148, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b380c | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffee8, 4) (unique, 0x48f00, 4), (const, 0x148, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b380c | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x148, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b380c | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x148, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b380c | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x148, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b380c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0x148, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b380c | 178 |
| expr_357 | ExprNode | (ram, 0x985990, 4) (ram, 0x985990, 4), (const, 0x148, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b380c | 179 |
| expr_359 | ExprNode | (unique, 0x1000051e, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | load | 0x5b3810 | 180 |
| expr_361 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b3810 | 181 |
| expr_363 | ExprNode | (unique, 0x100003a2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b3810 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a2, 8), (const, 0x18, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b3814 | 183 |
| expr_367 | ExprNode | (unique, 0x100003b2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b3814 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b2, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | call | 0x5b3818 | 185 |
| expr_371 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b3818 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x153, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b3818 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x153, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b3818 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x153, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b3818 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x153, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b3818 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x153, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5b3818 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0x153, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b3818 | 192 |
| expr_385 | ExprNode | (ram, 0x985990, 4) (ram, 0x985990, 4), (const, 0x153, 4) | — | — |
| stmt_386 | StmtNode | load | 0x5b381c | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b381c | 194 |
| expr_389 | ExprNode | (unique, 0x100003c2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b381c | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c2, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b3820 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b3820 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffee0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x5b3820 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffee8, 4) (unique, 0x48f00, 4), (stack, 0xfffffffffffffe... | — | — |
| stmt_398 | StmtNode | assignment | 0x5b3820 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x5b3820 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x5b3820 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x5b3820 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x5b3820 | 203 |
| expr_407 | ExprNode | (ram, 0x985990, 4) (ram, 0x985990, 4), (ram, 0x985990, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b3820 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_410 | StmtNode | call | 0x5b3824 | 205 |
| expr_411 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_412 | StmtNode | assignment | 0x5b3824 | 206 |
| expr_413 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b3824 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b3824 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b3824 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x15e, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5b3824 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x15e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b3824 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x15e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5b3824 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x15e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b3824 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x15e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5b3824 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0x15e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5b3824 | 215 |
| expr_431 | ExprNode | (ram, 0x985990, 4) (ram, 0x985990, 4), (const, 0x15e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5b3824 | 216 |
| expr_433 | ExprNode | (unique, 0x10000526, 8) (unique, 0x23700, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5b3828 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffee0, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | load | 0x5b3830 | 218 |
| expr_437 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002f2, 8) | — | — |
| stmt_438 | StmtNode | load | 0x5b3830 | 219 |
| expr_439 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5b3830 | 220 |
| expr_441 | ExprNode | (unique, 0x10000202, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5b3830 | 221 |
| expr_443 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5b3830 | 222 |
| expr_445 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5b3830 | 223 |
| expr_447 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000020a, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | load | 0x5b3834 | 224 |
| expr_449 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5b3834 | 225 |
| expr_451 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5b3834 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021a, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5b3838 | 227 |
| expr_455 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5b383c | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5b3840 | 229 |
| expr_459 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5b3844 | 230 |
| expr_461 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_462 | StmtNode | call | 0x5b3850 | 231 |
| expr_463 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5b3850 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x194, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5b3850 | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffee8, 4) (register, 0x5040, 4), (const, 0x194, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5b3850 | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffef0, 4) (register, 0x5000, 4), (const, 0x194, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5b3850 | 235 |
| expr_471 | ExprNode | (stack, 0xfffffffffffffef4, 4) (register, 0x5020, 4), (const, 0x194, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5b3850 | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffef8, 4) (register, 0x5040, 4), (const, 0x194, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5b3850 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0x194, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5b3850 | 238 |
| expr_477 | ExprNode | (ram, 0x985990, 4) (ram, 0x985990, 4), (const, 0x194, 4) | — | — |
| stmt_478 | StmtNode | load | 0x5b3854 | 239 |
| expr_479 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000030a, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x5b3854 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b36f0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 1 | 0x5b36f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 2 | 0x5b3718 | (ram, 0x32d380, 8)((register, 0x4018, 8), (const, 0x41f00000, 4), (const, 0x1, 1), (register, 0x4010, 8), (const, 0xf, 2), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x32d380, 8), (register, 0x4018, 8), (const, 0x41f00000, 4), ... | inferred |
| 3 | 0x5b3718 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x59, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x59, 4) | inferred |
| 4 | 0x5b3718 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x59, 4) | inferred |
| 5 | 0x5b3718 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x59, 4) | inferred |
| 6 | 0x5b3718 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x59, 4) | inferred |
| 7 | 0x5b3718 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x59, 4) | inferred |
| 8 | 0x5b3718 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x59, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x59, 4) | inferred |
| 9 | 0x5b3718 | (ram, 0x985990, 4) = indirect((ram, 0x985990, 4), (const, 0x59, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (const, 0x59, 4) | inferred |
| 10 | 0x5b3724 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffffac, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffac, 2), (const, 0x1, 2) | inferred |
| 11 | 0x5b3724 | if ((unique, 0x2400, 1)) goto (ram, 0x5b38e8, 1) |  | (ram, 0x5b38e8, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x5b3734 | (register, 0x5140, 4) = copy((const, 0x461c4000, 4)) | (register, 0x5140, 4) | (const, 0x461c4000, 4) | inferred |
| 13 | 0x5b3740 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x5b3744 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 15 | 0x5b374c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 16 | 0x5b374c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 17 | 0x5b374c | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x7c800, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x7c800, 2) | inferred |
| 18 | 0x5b374c | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 19 | 0x5b374c | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 20 | 0x5b374c | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 21 | 0x5b374c | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 22 | 0x5b374c | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 23 | 0x5b374c | (stack, 0xffffffffffffffac, 2) = phi((stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2) | inferred |
| 24 | 0x5b374c | (ram, 0x985990, 4) = phi((ram, 0x985990, 4), (ram, 0x985990, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (ram, 0x985990, 4) | inferred |
| 25 | 0x5b374c | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 26 | 0x5b374c | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 27 | 0x5b374c | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 28 | 0x5b374c | (register, 0x40d0, 8) = int_sext((register, 0x4040, 2)) | (register, 0x40d0, 8) | (register, 0x4040, 2) | inferred |
| 29 | 0x5b3750 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x5b3750 | (unique, 0x100000f2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x100000f2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 31 | 0x5b3750 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f2, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f2, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5b3754 | (unique, 0x1000042a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000042a, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5b3754 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 34 | 0x5b3758 | (unique, 0x24300, 4) = int_and((unique, 0x100004f6, 8), (const, 0x40004, 8)) | (unique, 0x24300, 4) | (unique, 0x100004f6, 8), (const, 0x40004, 8) | inferred |
| 35 | 0x5b3758 | (unique, 0x100004f6, 8) = cast((unique, 0x1000042a, 8)) | (unique, 0x100004f6, 8) | (unique, 0x1000042a, 8) | inferred |
| 36 | 0x5b375c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 8) | inferred |
| 37 | 0x5b375c | if ((unique, 0x31500, 1)) goto (ram, 0x5b38d0, 1) |  | (ram, 0x5b38d0, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x5b3760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x5b3760 | (unique, 0x1000033a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5b3760 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033a, 8), (const, 0x18, 8) | inferred |
| 41 | 0x5b3764 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5b3764 | if ((unique, 0x31400, 1)) goto (ram, 0x5b3780, 1) |  | (ram, 0x5b3780, 1), (unique, 0x31400, 1) | inferred |
| 43 | 0x5b376c | (ram, 0x325610, 8)((unique, 0x100004fe, 8)) |  | (ram, 0x325610, 8), (unique, 0x100004fe, 8) | inferred |
| 44 | 0x5b376c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x96, 4) | inferred |
| 45 | 0x5b376c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x96, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x96, 4) | inferred |
| 46 | 0x5b376c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x96, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x96, 4) | inferred |
| 47 | 0x5b376c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x96, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x96, 4) | inferred |
| 48 | 0x5b376c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x96, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x96, 4) | inferred |
| 49 | 0x5b376c | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x96, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x96, 4) | inferred |
| 50 | 0x5b376c | (ram, 0x985990, 4) = indirect((ram, 0x985990, 4), (const, 0x96, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (const, 0x96, 4) | inferred |
| 51 | 0x5b376c | (unique, 0x100004fe, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100004fe, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 52 | 0x5b3770 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x5b3770 | (unique, 0x1000034a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5b3770 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034a, 8), (const, 0x18, 8) | inferred |
| 55 | 0x5b3774 | (unique, 0x1000035a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5b3774 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035a, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5b3778 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 58 | 0x5b3778 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xa1, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xa1, 4) | inferred |
| 59 | 0x5b3778 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xa1, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xa1, 4) | inferred |
| 60 | 0x5b3778 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xa1, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xa1, 4) | inferred |
| 61 | 0x5b3778 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xa1, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xa1, 4) | inferred |
| 62 | 0x5b3778 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xa1, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xa1, 4) | inferred |
| 63 | 0x5b3778 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0xa1, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0xa1, 4) | inferred |
| 64 | 0x5b3778 | (ram, 0x985990, 4) = indirect((ram, 0x985990, 4), (const, 0xa1, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (const, 0xa1, 4) | inferred |
| 65 | 0x5b377c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x5b377c | (unique, 0x1000036a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5b377c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036a, 8), (const, 0x18, 8) | inferred |
| 68 | 0x5b3780 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x5b3780 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 70 | 0x5b3780 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 71 | 0x5b3780 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 72 | 0x5b3780 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 73 | 0x5b3780 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 74 | 0x5b3780 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 75 | 0x5b3780 | (stack, 0xffffffffffffffac, 2) = phi((stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2) | inferred |
| 76 | 0x5b3780 | (ram, 0x985990, 4) = phi((ram, 0x985990, 4), (ram, 0x985990, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (ram, 0x985990, 4) | inferred |
| 77 | 0x5b3780 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 78 | 0x5b3788 | (unique, 0x2b00, 1) = float_less((const, 0x3f666666, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f666666, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x5b3788 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b38d0, 1) |  | (ram, 0x5b38d0, 1), (unique, 0x2b00, 1) | inferred |
| 80 | 0x5b378c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x5b378c | (unique, 0x1000014a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x1000014a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 82 | 0x5b378c | (unique, 0xe300, 8) = ptradd((unique, 0x1000014a, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014a, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5b3790 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 84 | 0x5b3790 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x32, 8) | inferred |
| 85 | 0x5b3794 | (register, 0x4000, 1) = (ram, 0x5b035c, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x5b035c, 8), (register, 0x4000, 4) | inferred |
| 86 | 0x5b3794 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 87 | 0x5b3794 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xc2, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xc2, 4) | inferred |
| 88 | 0x5b3794 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xc2, 4) | inferred |
| 89 | 0x5b3794 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xc2, 4) | inferred |
| 90 | 0x5b3794 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xc2, 4) | inferred |
| 91 | 0x5b3794 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xc2, 4) | inferred |
| 92 | 0x5b3794 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0xc2, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0xc2, 4) | inferred |
| 93 | 0x5b3794 | (ram, 0x985990, 4) = indirect((ram, 0x985990, 4), (const, 0xc2, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (const, 0xc2, 4) | inferred |
| 94 | 0x5b3798 | if ((register, 0x4000, 1)) goto (ram, 0x5b38d0, 1) |  | (ram, 0x5b38d0, 1), (register, 0x4000, 1) | inferred |
| 95 | 0x5b379c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x5b379c | (unique, 0x10000162, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5b379c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x18, 8) | inferred |
| 98 | 0x5b37a0 | (unique, 0x10000172, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5b37a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000172, 8), (const, 0x8, 8) | inferred |
| 100 | 0x5b37a4 | (unique, 0x10000432, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5b37a4 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5b37a4 | (unique, 0x10000442, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5b37a4 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x4, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000442, 8), (const, 0x4, 8) | inferred |
| 104 | 0x5b37a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000043a, 8) | exact |
| 105 | 0x5b37a4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000044a, 8) | exact |
| 106 | 0x5b37a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 107 | 0x5b37ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5b37b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 109 | 0x5b37b0 | (unique, 0x3b500, 8) = phi((unique, 0x100004e6, 8), (unique, 0x100004ee, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004e6, 8), (unique, 0x100004ee, 8) | inferred |
| 110 | 0x5b37b0 | (unique, 0x100004e6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e6, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x5b37b0 | (unique, 0x100004ee, 8) = copy((unique, 0x10000506, 8)) | (unique, 0x100004ee, 8) | (unique, 0x10000506, 8) | inferred |
| 112 | 0x5b37b0 | (unique, 0x10000506, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000506, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x5b37b4 | (unique, 0x10000452, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5b37b4 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5b37b4 | (unique, 0x10000462, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5b37b4 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5b37b4 | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5b37b4 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x4, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000472, 8), (const, 0x4, 8) | inferred |
| 119 | 0x5b37b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000462, 8) | exact |
| 120 | 0x5b37b4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000047a, 8) | exact |
| 121 | 0x5b37b8 | (register, 0x5000, 4) = float_sub((unique, 0x1000050e, 4), (unique, 0x10000512, 4)) | (register, 0x5000, 4) | (unique, 0x1000050e, 4), (unique, 0x10000512, 4) | inferred |
| 122 | 0x5b37b8 | (register, 0x5004, 4) = float_sub((unique, 0x10000516, 4), (unique, 0x1000051a, 4)) | (register, 0x5004, 4) | (unique, 0x10000516, 4), (unique, 0x1000051a, 4) | inferred |
| 123 | 0x5b37b8 | (unique, 0x1000050e, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000050e, 4) | (register, 0x5000, 4) | inferred |
| 124 | 0x5b37b8 | (unique, 0x10000512, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000512, 4) | (register, 0x5020, 4) | inferred |
| 125 | 0x5b37b8 | (unique, 0x10000516, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000516, 4) | (register, 0x5004, 4) | inferred |
| 126 | 0x5b37b8 | (unique, 0x1000051a, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000051a, 4) | (register, 0x5024, 4) | inferred |
| 127 | 0x5b37bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x5b37bc | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 129 | 0x5b37c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 130 | 0x5b37c4 | (register, 0x5160, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x5b37cc | (unique, 0x2b00, 1) = float_less((const, 0x40a00000, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (const, 0x40a00000, 4), (register, 0x5160, 4) | inferred |
| 132 | 0x5b37cc | if ((unique, 0x2b00, 1)) goto (ram, 0x5b38d0, 1) |  | (ram, 0x5b38d0, 1), (unique, 0x2b00, 1) | inferred |
| 133 | 0x5b37d4 | (register, 0x5000, 4) = float_sub((ram, 0x985990, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x985990, 4), (register, 0x5160, 4) | inferred |
| 134 | 0x5b37d8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 135 | 0x5b37dc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 136 | 0x5b37e0 | if ((register, 0x100, 1)) goto (ram, 0x5b38d0, 1) |  | (ram, 0x5b38d0, 1), (register, 0x100, 1) | inferred |
| 137 | 0x5b37e8 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x40a8, 8) | inferred |
| 138 | 0x5b37e8 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x133, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x133, 4) | inferred |
| 139 | 0x5b37e8 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x133, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x133, 4) | inferred |
| 140 | 0x5b37e8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x133, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x133, 4) | inferred |
| 141 | 0x5b37e8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x133, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x133, 4) | inferred |
| 142 | 0x5b37e8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x133, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x133, 4) | inferred |
| 143 | 0x5b37e8 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x133, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x133, 4) | inferred |
| 144 | 0x5b37e8 | (ram, 0x985990, 4) = indirect((ram, 0x985990, 4), (const, 0x133, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (const, 0x133, 4) | inferred |
| 145 | 0x5b37ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x5b37ec | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5b37ec | (unique, 0x100002ca, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5b37ec | (unique, 0x1000037a, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0xc, 8)) | (unique, 0x1000037a, 8) | (unique, 0x100002ca, 8), (const, 0xc, 8) | inferred |
| 149 | 0x5b37ec | (unique, 0x100003f2, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5b37ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f2, 8), (const, 0x8, 8) | inferred |
| 151 | 0x5b37f0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 152 | 0x5b37f0 | (unique, 0x100001b2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x100001b2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 153 | 0x5b37f0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b2, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b2, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 154 | 0x5b37f8 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5b37f8 | (unique, 0x10000482, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5b37f8 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x10000482, 8), (const, 0xc, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000482, 8), (const, 0xc, 8) | inferred |
| 157 | 0x5b37f8 | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5b37f8 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5b37f8 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5b37f8 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0xc, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100004a2, 8), (const, 0xc, 8) | inferred |
| 161 | 0x5b37f8 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004aa, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5b37f8 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x4, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100004b2, 8), (const, 0x4, 8) | inferred |
| 163 | 0x5b37f8 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 164 | 0x5b37f8 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000049a, 8) | exact |
| 165 | 0x5b37f8 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100004ba, 8) | exact |
| 166 | 0x5b3800 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x5b3800 | (unique, 0x10000392, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5b3800 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000392, 8), (const, 0x18, 8) | inferred |
| 169 | 0x5b3804 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5b3804 | if ((unique, 0x31400, 1)) goto (ram, 0x5b3820, 1) |  | (ram, 0x5b3820, 1), (unique, 0x31400, 1) | inferred |
| 171 | 0x5b380c | (ram, 0x325610, 8)((unique, 0x1000051e, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000051e, 8) | inferred |
| 172 | 0x5b380c | (stack, 0xfffffffffffffee0, 8) = indirect((register, 0x4040, 8), (const, 0x148, 4)) | (stack, 0xfffffffffffffee0, 8) | (register, 0x4040, 8), (const, 0x148, 4) | inferred |
| 173 | 0x5b380c | (stack, 0xfffffffffffffee8, 4) = indirect((unique, 0x48f00, 4), (const, 0x148, 4)) | (stack, 0xfffffffffffffee8, 4) | (unique, 0x48f00, 4), (const, 0x148, 4) | inferred |
| 174 | 0x5b380c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x148, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x148, 4) | inferred |
| 175 | 0x5b380c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x148, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x148, 4) | inferred |
| 176 | 0x5b380c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x148, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x148, 4) | inferred |
| 177 | 0x5b380c | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x148, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x148, 4) | inferred |
| 178 | 0x5b380c | (ram, 0x985990, 4) = indirect((ram, 0x985990, 4), (const, 0x148, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (const, 0x148, 4) | inferred |
| 179 | 0x5b380c | (unique, 0x1000051e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x1000051e, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 180 | 0x5b3810 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x5b3810 | (unique, 0x100003a2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5b3810 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a2, 8), (const, 0x18, 8) | inferred |
| 183 | 0x5b3814 | (unique, 0x100003b2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5b3814 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b2, 8), (const, 0x8, 8) | inferred |
| 185 | 0x5b3818 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 186 | 0x5b3818 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x153, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x153, 4) | inferred |
| 187 | 0x5b3818 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x153, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x153, 4) | inferred |
| 188 | 0x5b3818 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x153, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x153, 4) | inferred |
| 189 | 0x5b3818 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x153, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x153, 4) | inferred |
| 190 | 0x5b3818 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x153, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x153, 4) | inferred |
| 191 | 0x5b3818 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x153, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x153, 4) | inferred |
| 192 | 0x5b3818 | (ram, 0x985990, 4) = indirect((ram, 0x985990, 4), (const, 0x153, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (const, 0x153, 4) | inferred |
| 193 | 0x5b381c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x5b381c | (unique, 0x100003c2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5b381c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c2, 8), (const, 0x18, 8) | inferred |
| 196 | 0x5b3820 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x5b3820 | (stack, 0xfffffffffffffee0, 8) = phi((register, 0x4040, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (register, 0x4040, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 198 | 0x5b3820 | (stack, 0xfffffffffffffee8, 4) = phi((unique, 0x48f00, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (unique, 0x48f00, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 199 | 0x5b3820 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 200 | 0x5b3820 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 201 | 0x5b3820 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 202 | 0x5b3820 | (stack, 0xffffffffffffffac, 2) = phi((stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2) | inferred |
| 203 | 0x5b3820 | (ram, 0x985990, 4) = phi((ram, 0x985990, 4), (ram, 0x985990, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (ram, 0x985990, 4) | inferred |
| 204 | 0x5b3820 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 205 | 0x5b3824 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000526, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000526, 8) | inferred |
| 206 | 0x5b3824 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 207 | 0x5b3824 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 208 | 0x5b3824 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 209 | 0x5b3824 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x15e, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x15e, 4) | inferred |
| 210 | 0x5b3824 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x15e, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x15e, 4) | inferred |
| 211 | 0x5b3824 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x15e, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x15e, 4) | inferred |
| 212 | 0x5b3824 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x15e, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x15e, 4) | inferred |
| 213 | 0x5b3824 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x15e, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x15e, 4) | inferred |
| 214 | 0x5b3824 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x15e, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x15e, 4) | inferred |
| 215 | 0x5b3824 | (ram, 0x985990, 4) = indirect((ram, 0x985990, 4), (const, 0x15e, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (const, 0x15e, 4) | inferred |
| 216 | 0x5b3824 | (unique, 0x10000526, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000526, 8) | (unique, 0x23700, 8) | inferred |
| 217 | 0x5b3828 | (stack, 0xfffffffffffffee0, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xfffffffffffffee0, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 218 | 0x5b3830 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002f2, 8) | exact |
| 219 | 0x5b3830 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 220 | 0x5b3830 | (unique, 0x10000202, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 221 | 0x5b3830 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5b3830 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5b3830 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000020a, 8), (const, 0x4, 8) | inferred |
| 224 | 0x5b3834 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x5b3834 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5b3834 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021a, 8), (const, 0x8, 8) | inferred |
| 227 | 0x5b3838 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 228 | 0x5b383c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 229 | 0x5b3840 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 230 | 0x5b3844 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 231 | 0x5b3850 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 232 | 0x5b3850 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x194, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x194, 4) | inferred |
| 233 | 0x5b3850 | (stack, 0xfffffffffffffee8, 4) = indirect((register, 0x5040, 4), (const, 0x194, 4)) | (stack, 0xfffffffffffffee8, 4) | (register, 0x5040, 4), (const, 0x194, 4) | inferred |
| 234 | 0x5b3850 | (stack, 0xfffffffffffffef0, 4) = indirect((register, 0x5000, 4), (const, 0x194, 4)) | (stack, 0xfffffffffffffef0, 4) | (register, 0x5000, 4), (const, 0x194, 4) | inferred |
| 235 | 0x5b3850 | (stack, 0xfffffffffffffef4, 4) = indirect((register, 0x5020, 4), (const, 0x194, 4)) | (stack, 0xfffffffffffffef4, 4) | (register, 0x5020, 4), (const, 0x194, 4) | inferred |
| 236 | 0x5b3850 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5040, 4), (const, 0x194, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5040, 4), (const, 0x194, 4) | inferred |
| 237 | 0x5b3850 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x194, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x194, 4) | inferred |
| 238 | 0x5b3850 | (ram, 0x985990, 4) = indirect((ram, 0x985990, 4), (const, 0x194, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (const, 0x194, 4) | inferred |
| 239 | 0x5b3854 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000030a, 8) | exact |
| 240 | 0x5b3854 | (unique, 0x10000232, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5b3854 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5b385c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 243 | 0x5b3860 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 244 | 0x5b3868 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xfffffffffffffef0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 245 | 0x5b3870 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x5b3870 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 247 | 0x5b3870 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0x4, 8) | inferred |
| 248 | 0x5b3884 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xfffffffffffffef4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 249 | 0x5b388c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x5b388c | (unique, 0x1000025a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 251 | 0x5b388c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025a, 8), (const, 0x8, 8) | inferred |
| 252 | 0x5b38a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xfffffffffffffef8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 253 | 0x5b38a8 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x1000052e, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x1000052e, 8), (unique, 0x23700, 8), ... | inferred |
| 254 | 0x5b38a8 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1ea, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1ea, 4) | inferred |
| 255 | 0x5b38a8 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1ea, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1ea, 4) | inferred |
| 256 | 0x5b38a8 | (stack, 0xfffffffffffffef0, 4) = indirect((register, 0x5000, 4), (const, 0x1ea, 4)) | (stack, 0xfffffffffffffef0, 4) | (register, 0x5000, 4), (const, 0x1ea, 4) | inferred |
| 257 | 0x5b38a8 | (stack, 0xfffffffffffffef4, 4) = indirect((register, 0x5000, 4), (const, 0x1ea, 4)) | (stack, 0xfffffffffffffef4, 4) | (register, 0x5000, 4), (const, 0x1ea, 4) | inferred |
| 258 | 0x5b38a8 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5000, 4), (const, 0x1ea, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5000, 4), (const, 0x1ea, 4) | inferred |
| 259 | 0x5b38a8 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x1ea, 4) | inferred |
| 260 | 0x5b38a8 | (ram, 0x985990, 4) = indirect((ram, 0x985990, 4), (const, 0x1ea, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (const, 0x1ea, 4) | inferred |
| 261 | 0x5b38a8 | (unique, 0x100004e2, 4) = copy((ram, 0x985990, 4)) | (unique, 0x100004e2, 4) | (ram, 0x985990, 4) | inferred |
| 262 | 0x5b38a8 | (unique, 0x1000052e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000052e, 8) | (unique, 0x23700, 8) | inferred |
| 263 | 0x5b38ac | if ((register, 0x4000, 1)) goto (ram, 0x5b38d0, 1) |  | (ram, 0x5b38d0, 1), (register, 0x4000, 1) | inferred |
| 264 | 0x5b38b8 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 265 | 0x5b38b8 | (unique, 0x10000272, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x10000272, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 266 | 0x5b38b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000272, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000272, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 267 | 0x5b38bc | *((unique, 0xc000, 8)) = (stack, 0xfffffffffffffee8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffee8, 4) | exact |
| 268 | 0x5b38bc | (ram, 0x985990, 4) = indirect((ram, 0x985990, 4), (const, 0x1ff, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (const, 0x1ff, 4) | inferred |
| 269 | 0x5b38bc | (unique, 0x10000282, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 270 | 0x5b38bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000282, 8), (const, 0x8, 8) | inferred |
| 271 | 0x5b38c4 | (register, 0x5000, 4) = float_sub((unique, 0x100004e2, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (unique, 0x100004e2, 4), (register, 0x5160, 4) | inferred |
| 272 | 0x5b38c8 | (register, 0x5140, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 273 | 0x5b38cc | *((unique, 0x100004ca, 8)) = (stack, 0xfffffffffffffee0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ca, 8), (stack, 0xfffffffffffff... | exact |
| 274 | 0x5b38cc | (ram, 0x985990, 4) = indirect((ram, 0x985990, 4), (const, 0x20d, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (const, 0x20d, 4) | inferred |
| 275 | 0x5b38cc | (stack, 0xfffffffffffffee0, 4) = subpiece((stack, 0xfffffffffffffee0, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 8), (const, 0x0, 4) | inferred |
| 276 | 0x5b38cc | (stack, 0xfffffffffffffee4, 4) = subpiece((stack, 0xfffffffffffffee0, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee0, 8), (const, 0x4, 4) | inferred |
| 277 | 0x5b38cc | (unique, 0x100004c2, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5b38cc | (unique, 0x100004ca, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5b38cc | (unique, 0x100004d2, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5b38cc | (unique, 0x100004da, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x4, 8)) | (unique, 0x100004da, 8) | (unique, 0x100004d2, 8), (const, 0x4, 8) | inferred |
| 281 | 0x5b38cc | *((unique, 0x100004da, 8)) = (stack, 0xfffffffffffffee4, 4) |  | (const, 0x1b1, 4), (unique, 0x100004da, 8), (stack, 0xfffffffffffff... | exact |
| 282 | 0x5b38d0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)... | inferred |
| 283 | 0x5b38d0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 284 | 0x5b38d0 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (st... | inferred |
| 285 | 0x5b38d0 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 286 | 0x5b38d0 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 287 | 0x5b38d0 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 288 | 0x5b38d0 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 289 | 0x5b38d0 | (stack, 0xffffffffffffffac, 2) = phi((stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffac, 2), (st... | inferred |
| 290 | 0x5b38d0 | (ram, 0x985990, 4) = phi((ram, 0x985990, 4), (ram, 0x985990, 4), (ram, 0x985990, 4), (ram, 0x985990, 4), (ram, 0x985990, 4), (ram, 0x985990, 4), (ram, 0x985990, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (ram, 0x985990, 4), (ram, 0x985990, 4), (ram, 0... | inferred |
| 291 | 0x5b38d4 | (unique, 0x7c800, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 292 | 0x5b38e0 | (unique, 0x2400, 1) = int_sless((unique, 0x7c800, 2), (stack, 0xffffffffffffffac, 2)) | (unique, 0x2400, 1) | (unique, 0x7c800, 2), (stack, 0xffffffffffffffac, 2) | inferred |
| 293 | 0x5b38e0 | if ((unique, 0x2400, 1)) goto (ram, 0x5b374c, 1) |  | (ram, 0x5b374c, 1), (unique, 0x2400, 1) | inferred |
| 294 | 0x5b38e8 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 295 | 0x5b38ec | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 296 | 0x5b38ec | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 297 | 0x5b38ec | (ram, 0x985990, 4) = phi((ram, 0x985990, 4), (ram, 0x985990, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4), (ram, 0x985990, 4) | inferred |
| 298 | 0x5b3918 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 299 | 0x5b3918 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 300 | 0x5b3918 | (ram, 0x985990, 4) = copy((ram, 0x985990, 4)) | (ram, 0x985990, 4) | (ram, 0x985990, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined1 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined1 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5b36b4\n0x5b3724"]
    BB1["Block 1\n0x5b38e8\n0x5b38e8"]
    BB2["Block 2\n0x5b3728\n0x5b3748"]
    BB3["Block 3\n0x5b374c\n0x5b375c"]
    BB4["Block 4\n0x5b3760\n0x5b3764"]
    BB5["Block 5\n0x5b3768\n0x5b377c"]
    BB6["Block 6\n0x5b3780\n0x5b3788"]
    BB7["Block 7\n0x5b378c\n0x5b3798"]
    BB8["Block 8\n0x5b379c\n0x5b37b0"]
    BB9["Block 9\n0x5b37b0\n0x5b37b0"]
    BB10["Block 10\n0x5b37b0\n0x5b37cc"]
    BB11["Block 11\n0x5b37d0\n0x5b37e0"]
    BB12["Block 12\n0x5b37e4\n0x5b3804"]
    BB13["Block 13\n0x5b3808\n0x5b381c"]
    BB14["Block 14\n0x5b3820\n0x5b38ac"]
    BB15["Block 15\n0x5b38b0\n0x5b38cc"]
    BB16["Block 16\n0x5b38d0\n0x5b38e0"]
    BB17["Block 17\n0x5b38ec\n0x5b3918"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b36b4 | 0x5b3724 | 0 | 2 |
| 1 | 0x5b38e8 | 0x5b38e8 | 1 | 1 |
| 2 | 0x5b3728 | 0x5b3748 | 1 | 1 |
| 3 | 0x5b374c | 0x5b375c | 2 | 2 |
| 4 | 0x5b3760 | 0x5b3764 | 1 | 2 |
| 5 | 0x5b3768 | 0x5b377c | 1 | 1 |
| 6 | 0x5b3780 | 0x5b3788 | 2 | 2 |
| 7 | 0x5b378c | 0x5b3798 | 1 | 2 |
| 8 | 0x5b379c | 0x5b37b0 | 1 | 2 |
| 9 | 0x5b37b0 | 0x5b37b0 | 1 | 1 |
| 10 | 0x5b37b0 | 0x5b37cc | 2 | 2 |
| 11 | 0x5b37d0 | 0x5b37e0 | 1 | 2 |
| 12 | 0x5b37e4 | 0x5b3804 | 1 | 2 |
| 13 | 0x5b3808 | 0x5b381c | 1 | 1 |
| 14 | 0x5b3820 | 0x5b38ac | 2 | 2 |
| 15 | 0x5b38b0 | 0x5b38cc | 1 | 1 |
| 16 | 0x5b38d0 | 0x5b38e0 | 7 | 2 |
| 17 | 0x5b38ec | 0x5b3918 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5b36b4\n0x5b3727"]
    BB1["Block 1\n0x5b3728\n0x5b374b"]
    BB2["Block 2\n0x5b374c\n0x5b375f"]
    BB3["Block 3\n0x5b3760\n0x5b3767"]
    BB4["Block 4\n0x5b3768\n0x5b377f"]
    BB5["Block 5\n0x5b3780\n0x5b378b"]
    BB6["Block 6\n0x5b378c\n0x5b379b"]
    BB7["Block 7\n0x5b379c\n0x5b37cf"]
    BB8["Block 8\n0x5b37d0\n0x5b37e3"]
    BB9["Block 9\n0x5b37e4\n0x5b3807"]
    BB10["Block 10\n0x5b3808\n0x5b381f"]
    BB11["Block 11\n0x5b3820\n0x5b38af"]
    BB12["Block 12\n0x5b38b0\n0x5b38cf"]
    BB13["Block 13\n0x5b38d0\n0x5b38e3"]
    BB14["Block 14\n0x5b38e4\n0x5b38e7"]
    BB15["Block 15\n0x5b38e8\n0x5b38eb"]
    BB16["Block 16\n0x5b38ec\n0x5b391b"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b36b4 | 0x5b3727 | 29 |
| 1 | 0x5b3728 | 0x5b374b | 9 |
| 2 | 0x5b374c | 0x5b375f | 5 |
| 3 | 0x5b3760 | 0x5b3767 | 2 |
| 4 | 0x5b3768 | 0x5b377f | 6 |
| 5 | 0x5b3780 | 0x5b378b | 3 |
| 6 | 0x5b378c | 0x5b379b | 4 |
| 7 | 0x5b379c | 0x5b37cf | 13 |
| 8 | 0x5b37d0 | 0x5b37e3 | 5 |
| 9 | 0x5b37e4 | 0x5b3807 | 9 |
| 10 | 0x5b3808 | 0x5b381f | 6 |
| 11 | 0x5b3820 | 0x5b38af | 36 |
| 12 | 0x5b38b0 | 0x5b38cf | 8 |
| 13 | 0x5b38d0 | 0x5b38e3 | 5 |
| 14 | 0x5b38e4 | 0x5b38e7 | 1 |
| 15 | 0x5b38e8 | 0x5b38eb | 1 |
| 16 | 0x5b38ec | 0x5b391b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | pCopPed | CPed * |
| parameter | pTargetEntity | CEntity * |
| parameter | vecSource | CVector * |
| parameter | vecTarget | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d380, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x5b035c, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004ca, 8) |
| global_write | addr: (unique, 0x100004da, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookFromLampPostPos["GetLookFromLampPostPos"]
    ProcessArrestCamOne_caller["ProcessArrestCamOne"]
    ProcessArrestCamOne_caller --> GetLookFromLampPostPos
    FindObjectsInRange_callee["FindObjectsInRange"]
    GetLookFromLampPostPos -->|"call"| FindObjectsInRange_callee
    AllocateMatrix_callee["AllocateMatrix"]
    GetLookFromLampPostPos -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    GetLookFromLampPostPos -->|"call"| UpdateMatrix_callee
    bIsLampPost_callee["bIsLampPost"]
    GetLookFromLampPostPos -->|"call"| bIsLampPost_callee
    GetColModel_callee["GetColModel"]
    GetLookFromLampPostPos -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    GetLookFromLampPostPos -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    GetLookFromLampPostPos -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    GetLookFromLampPostPos -->|"call"| operator__callee
    Normalise_callee["Normalise"]
    GetLookFromLampPostPos -->|"call"| Normalise_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    GetLookFromLampPostPos -->|"call"| GetIsLineOfSightClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x5b3718` | No | Yes | FindObjectsInRange |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5b376c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5b3778` | No | Yes | UpdateMatrix |
| `bIsLampPost` | `—` | `0x5b035c` | `0x5b3794` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x5b37e8` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5b380c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5b3818` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x5b3824` | No | Yes | operator* |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b3850` | No | Yes | Normalise |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5b38a8` | No | Yes | GetIsLineOfSightClear |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b90` | — | — | INDIRECTION | No | Yes |
| `0x8cced8` | — | — | DATA | No | Yes |
| `0x5ab604` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

