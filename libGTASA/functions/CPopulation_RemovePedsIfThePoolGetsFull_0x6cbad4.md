# Function: `RemovePedsIfThePoolGetsFull`

> **Qualified Name:** `CPopulation::RemovePedsIfThePoolGetsFull`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cbad4` |
| **Signature** | `void RemovePedsIfThePoolGetsFull(CPopulation * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x6cbad4` .. `0x6cbcff` |

## Function Metadata

**Comment:**

Population.cpp:898
DWARF DIE: e38cdd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cbad4
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void RemovePedsIfThePoolGetsFull(CPopulation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanBeDeleted @ 0x323410 | CPed
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: CPopulation * | CPopulation
 * TYPE: ulong | ulong
 * TYPE: CEntity * | CEntity
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte * | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedPool * | CPedPool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:898
   DWARF DIE: e38cdd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CPopulation::RemovePedsIfThePoolGetsFull(CPopulation *this)

{
  CEntity *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CPedPool *pCVar4;
  Bool8 BVar5;
  int iVar6;
  byte *pbVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  CMatrix *pCVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  CEntity *pEntity;
  StorageType *pauVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  
  pCVar4 = CPools::ms_pPedPool;
  if ((CTimer::m_FrameCounter & 7) != 5) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CPedPool * pool@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetNoOfFreeSpaces(CPool<CPed,_CCopPed> * this) */
  iVar6 = CPools::ms_pPedPool->m_nSize;
                    /* Begin: inline int32 GetNoOfUsedSpaces(CPool<CPed,_CCopPed> * this)
                       Unresolved local var: int32 nNoOfUsedSpaces@[???]
                       Begin: lexical_block_0_1_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (iVar6 < 1) {
    iVar13 = 0;
  }
  else {
    uVar9 = (ulong)iVar6;
    if (iVar6 == 1) {
      uVar11 = 0;
      iVar13 = 0;
    }
    else {
      iVar13 = 0;
      uVar11 = uVar9 & 0xfffffffffffffffe;
      if (uVar11 != 0) {
        iVar14 = 0;
        pbVar7 = CPools::ms_pPedPool->m_aFlags + 1;
        uVar15 = uVar11;
        do {
                    /* Begin: inline bool GetIsFree(CPool<CPed,_CCopPed> * this, int32 index) */
          uVar15 = uVar15 - 2;
          iVar13 = iVar13 + (pbVar7[-1] >> 7 ^ 1);
          iVar14 = iVar14 + (*pbVar7 >> 7 ^ 1);
          pbVar7 = pbVar7 + 2;
        } while (uVar15 != 0);
        iVar13 = iVar14 + iVar13;
        if (uVar11 == uVar9) goto LAB_006cbbb4;
      }
    }
    lVar10 = uVar9 - uVar11;
    pbVar7 = CPools::ms_pPedPool->m_aFlags + uVar11;
    do {
      lVar10 = lVar10 + -1;
      iVar13 = iVar13 + (*pbVar7 >> 7 ^ 1);
      pbVar7 = pbVar7 + 1;
    } while (lVar10 != 0);
  }
LAB_006cbbb4:
  if ((7 < iVar6 - iVar13) || (iVar6 == 0)) {
    return;
  }
  pEntity = (CEntity *)0x0;
  fVar23 = 1e+07;
LAB_006cbbe4:
                    /* Begin: lexical_block_0_2
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: float NearestDist@[???]
                       Unresolved local var: CPed * pNearestPed@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CPed * pPed@[???] */
  lVar8 = (long)iVar6;
  iVar13 = 1 - iVar6;
  lVar10 = (long)iVar6 * 0x9c8;
  do {
    lVar8 = lVar8 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
    if (-1 < (char)pCVar4->m_aFlags[lVar8]) {
      pauVar16 = pCVar4->m_aStorage;
      if (((CPed *)(pauVar16[-1] + lVar10) != (CPed *)0x0) &&
         (BVar5 = CPed::CanBeDeleted((CPed *)(pauVar16[-1] + lVar10)), BVar5 != '\0')) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar1 = (CEntity *)(pauVar16[-1] + lVar10);
        pCVar12 = (pCVar1->super_CPlaceable).m_pMat;
        pCVar2 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
        pCVar3 = &(pCVar1->super_CPlaceable).m_transform;
        if (pCVar12 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar12->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar18 = (pCVar2->m_translate).super_RwV3d.y;
        uVar20 = (pCVar2->m_translate).super_RwV3d.z;
        uVar22 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
        fVar19 = (float)uVar18 - (float)uVar22;
        fVar21 = (float)uVar20 - (float)((ulong)uVar22 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar17 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
        fVar17 = SQRT(fVar19 * fVar19 + fVar17 * fVar17 + fVar21 * fVar21);
        if (fVar17 < fVar23) break;
      }
    }
    iVar13 = iVar13 + 1;
    lVar10 = lVar10 + -0x9c8;
    if (iVar13 == 1) {
      if (pEntity == (CEntity *)0x0) {
        return;
      }
      goto LAB_006cbcac;
    }
  } while( true );
  iVar6 = -iVar13;
  pEntity = pCVar1;
  fVar23 = fVar17;
  if (iVar13 == 0) {
    pEntity = (CEntity *)(pauVar16[-1] + lVar10);
LAB_006cbcac:
    CWorld::Remove(pEntity);
                    /* WARNING: Could not recover jumptable at 0x006cbcdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(pEntity);
    return;
  }
  goto LAB_006cbbe4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cbad4` | **COPY** | `(unique, 0x10000284, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x6cbb00` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x7, 4)` | Bitwise AND |
| 2 | `0x6cbb04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6cbb08` | **CBRANCH** | `` | `(ram, 0x6cbce0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6cbb18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6cbb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6cbb20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 7 | `0x6cbb20` | **CBRANCH** | `` | `(ram, 0x6cbb40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6cbb24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6cbb24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6cbb28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x6cbb2c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6cbb30` | **CBRANCH** | `` | `(ram, 0x6cbb48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6cbb34` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6cbb38` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x6cbb3c` | **BRANCH** | `` | `(ram, 0x6cbb94, 1)` | Unconditional jump to target address |
| 16 | `0x6cbb40` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x6cbb44` | **BRANCH** | `` | `(ram, 0x6cbbb4, 1)` | Unconditional jump to target address |
| 18 | `0x6cbb48` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x6cbb4c` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 20 | `0x6cbb50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6cbb50` | **CBRANCH** | `` | `(ram, 0x6cbb94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6cbb54` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x6cbb58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6cbb5c` | **COPY** | `(unique, 0x100002bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x6cbb5c` | **COPY** | `(unique, 0x100002cc, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 26 | `0x6cbb60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6cbb60` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 28 | `0x6cbb60` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100002bc, 8), (unique, 0x100002c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6cbb60` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100002cc, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6cbb60` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6cbb60` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6cbb64` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6cbb64` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 34 | `0x6cbb68` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x2, 8)` | Integer subtraction |
| 35 | `0x6cbb6c` | **INT_RIGHT** | `(unique, 0x100000ba, 1)` | `(unique, 0x4d400, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x6cbb70` | **INT_RIGHT** | `(unique, 0x100000bb, 1)` | `(unique, 0x49f00, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x6cbb74` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000047, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 38 | `0x6cbb74` | **INT_ZEXT** | `(unique, 0x10000047, 4)` | `(unique, 0x100000ba, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x6cbb78` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x1000004f, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 40 | `0x6cbb78` | **INT_ZEXT** | `(unique, 0x1000004f, 4)` | `(unique, 0x100000bb, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x6cbb7c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x3f800, 4)` | Integer addition |
| 42 | `0x6cbb80` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (unique, 0x3f800, 4)` | Integer addition |
| 43 | `0x6cbb84` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6cbb84` | **CBRANCH** | `` | `(ram, 0x6cbb60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6cbb84` | **COPY** | `(unique, 0x100002c4, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 46 | `0x6cbb88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 47 | `0x6cbb8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 48 | `0x6cbb90` | **CBRANCH** | `` | `(ram, 0x6cbbb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6cbb94` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 50 | `0x6cbb94` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6cbb94` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6cbb98` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6cbb98` | **COPY** | `(unique, 0x100002ac, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 54 | `0x6cbb9c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6cbb9c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 56 | `0x6cbb9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100002ac, 8), (unique, 0x100002b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6cbb9c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6cbb9c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6cbba0` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 60 | `0x6cbba4` | **INT_RIGHT** | `(unique, 0x100000bc, 1)` | `(unique, 0x49f00, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x6cbba8` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 62 | `0x6cbba8` | **INT_ZEXT** | `(unique, 0x10000077, 4)` | `(unique, 0x100000bc, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x6cbbac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x3f800, 4)` | Integer addition |
| 64 | `0x6cbbb0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x6cbbb0` | **CBRANCH** | `` | `(ram, 0x6cbb9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6cbbb0` | **COPY** | `(unique, 0x100002b4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 67 | `0x6cbbb4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | Integer subtraction |
| 68 | `0x6cbbb4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6cbbbc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x7, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 70 | `0x6cbbbc` | **CBRANCH** | `` | `(ram, 0x6cbce0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6cbbc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x6cbbc0` | **CBRANCH** | `` | `(ram, 0x6cbce0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6cbbcc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| 74 | `0x6cbbd4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x6cbbe0` | **COPY** | `(unique, 0x100002d4, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 76 | `0x6cbbe0` | **COPY** | `(unique, 0x100002e4, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 77 | `0x6cbbe4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x6cbbe4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100002d4, 8), (unique, 0x100002dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6cbbe4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6cbbe4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100002e4, 4), (unique, 0x100002e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6cbbe4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6cbbe4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6cbbe4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6cbbe8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4040, 4)` | Integer subtraction |
| 85 | `0x6cbbec` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x100000c9, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 86 | `0x6cbbf0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x6cbbf0` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 88 | `0x6cbbf0` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x100000c1, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 89 | `0x6cbbf0` | **COPY** | `(unique, 0x100002ec, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 90 | `0x6cbbf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6cbbf4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6cbbf4` | **MULTIEQUAL** | `(unique, 0x100000c1, 8)` | `(unique, 0x100002ec, 8), (unique, 0x100002f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6cbbf4` | **MULTIEQUAL** | `(unique, 0x100000c9, 8)` | `(register, 0x4048, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6cbbf4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6cbbf4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6cbbf4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6cbbf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000284, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6cbbf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6cbbf8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 100 | `0x6cbbfc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002fc, 1)` | Signed integer less-than (<) |
| 101 | `0x6cbbfc` | **CBRANCH** | `` | `(ram, 0x6cbc78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6cbbfc` | **CAST** | `(unique, 0x100002fc, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 103 | `0x6cbc00` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 104 | `0x6cbc00` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6cbc04` | **PTRADD** | `(unique, 0x10000170, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6cbc04` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6cbc04` | **PTRADD** | `(unique, 0x100002fd, 8)` | `(unique, 0x10000178, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6cbc04` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 109 | `0x6cbc08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x6cbc08` | **CBRANCH** | `` | `(ram, 0x6cbc78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6cbc0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323410, 8), (unique, 0x24100, 8)` | Direct function call |
| 112 | `0x6cbc0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6cbc0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6cbc0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6cbc14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x6cbc14` | **CBRANCH** | `` | `(ram, 0x6cbc78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6cbc1c` | **PTRADD** | `(unique, 0x10000188, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6cbc1c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6cbc1c` | **PTRADD** | `(unique, 0x10000305, 8)` | `(unique, 0x10000190, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6cbc1c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 121 | `0x6cbc20` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x6cbc20` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6cbc20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6cbc24` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6cbc24` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6cbc24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000117, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6cbc28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x6cbc2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6cbc30` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6cbc30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6cbc34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6cbc34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000029c, 8), (unique, 0x100002a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6cbc34` | **COPY** | `(unique, 0x1000029c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 134 | `0x6cbc34` | **COPY** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000030d, 8)` | Direct copy/assignment of a value |
| 135 | `0x6cbc34` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 136 | `0x6cbc38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6cbc3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x6cbc40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6cbc40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000028c, 8), (unique, 0x10000294, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6cbc40` | **COPY** | `(unique, 0x1000028c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 141 | `0x6cbc40` | **COPY** | `(unique, 0x10000294, 8)` | `(unique, 0x10000315, 8)` | Direct copy/assignment of a value |
| 142 | `0x6cbc40` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x6cbc44` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6cbc44` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6cbc44` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6cbc44` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6cbc44` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6cbc44` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6cbc44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 150 | `0x6cbc44` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 151 | `0x6cbc48` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 152 | `0x6cbc48` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6cbc48` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6cbc48` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6cbc48` | **CAST** | `(unique, 0x1000031d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 156 | `0x6cbc4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 157 | `0x6cbc4c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6cbc4c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6cbc4c` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6cbc50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000229, 8)` | Load value from memory address |
| 161 | `0x6cbc50` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6cbc50` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6cbc50` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6cbc54` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000325, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 165 | `0x6cbc54` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000331, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 166 | `0x6cbc54` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x6cbc54` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000027c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x6cbc54` | **INT_RIGHT** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000329, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x6cbc54` | **CAST** | `(unique, 0x10000325, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 170 | `0x6cbc54` | **CAST** | `(unique, 0x10000329, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 171 | `0x6cbc54` | **CAST** | `(unique, 0x10000331, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 172 | `0x6cbc58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 173 | `0x6cbc58` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 174 | `0x6cbc5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 175 | `0x6cbc60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 176 | `0x6cbc60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x6cbc68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 178 | `0x6cbc6c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 179 | `0x6cbc70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 180 | `0x6cbc74` | **CBRANCH** | `` | `(ram, 0x6cbc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6cbc78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 182 | `0x6cbc78` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6cbc78` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6cbc78` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6cbc80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 186 | `0x6cbc88` | **CBRANCH** | `` | `(ram, 0x6cbbf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x6cbc88` | **COPY** | `(unique, 0x100002f4, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 188 | `0x6cbc90` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x40c8, 4)` | Two's complement negation (unary minus) |
| 189 | `0x6cbc9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 190 | `0x6cbc9c` | **CBRANCH** | `` | `(ram, 0x6cbbe4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6cbc9c` | **COPY** | `(unique, 0x100002dc, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 192 | `0x6cbc9c` | **COPY** | `(unique, 0x100002e8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 193 | `0x6cbca0` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x6cbca0` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6cbca0` | **PTRADD** | `(unique, 0x10000335, 8)` | `(unique, 0x100001f0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x6cbca0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000335, 8)` | Type cast without changing bit representation |
| 197 | `0x6cbca4` | **BRANCH** | `` | `(ram, 0x6cbcac, 1)` | Unconditional jump to target address |
| 198 | `0x6cbca8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 199 | `0x6cbca8` | **CBRANCH** | `` | `(ram, 0x6cbce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x6cbcac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6cbcac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6cbcac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6cbcac` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6cbcb0` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4098, 8)` | Direct function call |
| 205 | `0x6cbcb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6cbcb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6cbcb0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6cbcb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 209 | `0x6cbcb4` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6cbcb4` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6cbcc4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x6cbcc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x6cbcdc` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 214 | `0x6cbcdc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 215 | `0x6cbcdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6cbcdc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 217 | `0x6cbcdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6cbcdc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 219 | `0x6cbcdc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6cbcdc` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 221 | `0x6cbcfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 222 | `0x6cbcfc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 223 | `0x6cbcfc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 224 | `0x6cbcfc` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 225 | `0x6cbcfc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 226 | `0x6cbcfc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 227 | `0x6cbcfc` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 228 | `0x6cbcfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 229 | `0x6cbcfc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 230 | `0x6cbcfc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 231 | `0x6cbcfc` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 232 | `0x6cbcfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_2COMP | Two's complement negation (unary minus) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar21 | (register, 0x5024, 4) | ? | — | 290 | 295 | 5 |
| uVar22 | (register, 0x5060, 8) | ? | — | 273 | 1596 | 1323 |
| fVar23 | (unique, 0x100002e4, 4) | ? | — | 1324 | 1585 | 261 |
| fVar23 | (unique, 0x100002e8, 4) | ? | — | 1324 | 1586 | 262 |
| fVar23 | (register, 0x5100, 4) | ? | — | 1324 | 1337 | 13 |
| fVar17 | (register, 0x5000, 4) | ? | — | 299 | 304 | 5 |
| fVar17 | (register, 0x5000, 4) | ? | — | 316 | 1586 | 1270 |
| uVar18 | (register, 0x5020, 4) | ? | — | 1570 | 1595 | 25 |
| fVar19 | (register, 0x5020, 4) | ? | — | 289 | 294 | 5 |
| uVar20 | (register, 0x5024, 4) | ? | — | 1571 | 1597 | 26 |
| iVar14 | (unique, 0x23d00, 4) | ? | — | 512 | 1304 | 792 |
| iVar14 | (register, 0x4068, 4) | ? | — | 512 | 1304 | 792 |
| iVar14 | (register, 0x4068, 4) | ? | — | 1303 | 1304 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar15 | (unique, 0x100002cc, 8) | ? | — | 1011 | 1582 | 571 |
| uVar15 | (register, 0x4078, 8) | ? | — | 493 | 1011 | 518 |
| uVar15 | (register, 0x4078, 8) | ? | — | 493 | 1011 | 518 |
| pEntity | (unique, 0x24100, 8) | ? | — | 1042 | 1598 | 556 |
| pEntity | (unique, 0x100002d4, 8) | ? | — | 1043 | 1583 | 540 |
| pEntity | (unique, 0x100002dc, 8) | ? | — | 1043 | 1584 | 541 |
| pEntity | (register, 0x4098, 8) | ? | — | 361 | 1516 | 1155 |
| pEntity | (register, 0x4098, 8) | ? | — | 357 | 1043 | 686 |
| pauVar16 | (register, 0x40e0, 8) | ? | — | 184 | 1533 | 1349 |
| lVar10 | (unique, 0x100000c1, 8) | ? | — | 169 | 1535 | 1366 |
| lVar10 | (unique, 0x100002ec, 8) | ? | — | 1347 | 1587 | 240 |
| lVar10 | (unique, 0x100002f4, 8) | ? | — | 1347 | 1588 | 241 |
| lVar10 | (register, 0x4050, 8) | ? | — | 116 | 940 | 824 |
| lVar10 | (register, 0x4050, 8) | ? | — | 104 | 940 | 836 |
| lVar10 | (register, 0x4050, 8) | ? | — | 116 | 940 | 824 |
| uVar11 | (register, 0x4058, 8) | ? | — | 104 | 954 | 850 |
| uVar11 | (register, 0x4058, 8) | ? | — | 100 | 954 | 854 |
| uVar11 | (register, 0x4058, 8) | ? | — | 473 | 1582 | 1109 |
| pCVar12 | (register, 0x4058, 8) | ? | — | 210 | 1511 | 1301 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 338 | 1329 | 991 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 530 | 1297 | 767 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 124 | 1297 | 1173 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 505 | 1301 | 796 |
| iVar13 | (unique, 0x79a00, 4) | ? | — | 163 | 1329 | 1166 |
| iVar13 | (register, 0x4060, 4) | ? | — | 505 | 1301 | 796 |
| iVar13 | (register, 0x4060, 4) | ? | — | 130 | 1297 | 1167 |
| iVar13 | (register, 0x4060, 4) | ? | — | 124 | 1295 | 1171 |
| iVar13 | (register, 0x4060, 4) | ? | — | 1294 | 1295 | 1 |
| iVar13 | (register, 0x4060, 4) | ? | — | 1293 | 1294 | 1 |
| iVar13 | (register, 0x4060, 4) | ? | — | 1294 | 1301 | 7 |
| iVar13 | (register, 0x4060, 4) | ? | — | 1297 | 1298 | 1 |
| iVar13 | (register, 0x40c8, 4) | ? | — | 338 | 1329 | 991 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 71 | 1289 | 1218 |
| iVar6 | (unique, 0x56900, 4) | ? | — | 455 | 1289 | 834 |
| iVar6 | (register, 0x4040, 4) | ? | — | 162 | 1289 | 1127 |
| pbVar7 | (unique, 0x100002ac, 8) | ? | — | 930 | 1578 | 648 |
| pbVar7 | (unique, 0x100002b4, 8) | ? | — | 930 | 1579 | 649 |
| pbVar7 | (unique, 0x100002bc, 8) | ? | — | 1000 | 1580 | 580 |
| pbVar7 | (unique, 0x100002c4, 8) | ? | — | 1000 | 1581 | 581 |
| pbVar7 | (register, 0x4048, 8) | ? | — | 113 | 930 | 817 |
| pbVar7 | (register, 0x4070, 8) | ? | — | 486 | 1000 | 514 |
| lVar8 | (unique, 0x100000c9, 8) | ? | — | 165 | 1348 | 1183 |
| lVar8 | (register, 0x4048, 8) | ? | — | 162 | 1348 | 1186 |
| lVar8 | (register, 0x40d8, 8) | ? | — | 165 | 1348 | 1183 |
| uVar9 | (register, 0x4050, 8) | ? | — | 97 | 522 | 425 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 724 | 1566 | 842 |
| pCVar2 | (unique, 0x1000029c, 8) | ? | — | 724 | 1576 | 852 |
| pCVar2 | (unique, 0x100002a4, 8) | ? | — | 724 | 1577 | 853 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 720 | 1515 | 795 |
| pCVar3 | (unique, 0x1000028c, 8) | ? | — | 720 | 1574 | 854 |
| pCVar3 | (unique, 0x10000294, 8) | ? | — | 720 | 1575 | 855 |
| pCVar4 | (unique, 0x10000284, 8) | ? | — | 1502 | 1573 | 71 |
| BVar5 | (register, 0x4000, 1) | ? | — | 195 | 198 | 3 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 1504 | 1591 | 87 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPopulation * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar23 | (register, 0x5100, 4) | 0x6cbbe4 | FLOAT_LESS@0x6cbc70 |
| iVar14 | (register, 0x4068, 4) | 0x6cbb60 | INT_ADD@0x6cbb80 |
| uVar15 | (register, 0x4078, 8) | 0x6cbb60 | INT_SUB@0x6cbb68 |
| pEntity | (register, 0x4098, 8) | 0x6cbcac | CALL@0x6cbcb0, PTRSUB@0x6cbcb4, CALLIND@0x6cbcdc |
| pEntity | (register, 0x4098, 8) | 0x6cbbe4 | INT_EQUAL@0x6cbca8, MULTIEQUAL@0x6cbcac |
| lVar10 | (unique, 0x100000c1, 8) | 0x6cbbf4 | INT_ADD@0x6cbbf0, PTRADD@0x6cbc04, PTRADD@0x6cbc1c, PTRADD@0x6cbca0 |
| lVar10 | (register, 0x4050, 8) | 0x6cbb9c | INT_ADD@0x6cbba0 |
| uVar11 | (register, 0x4058, 8) | 0x6cbb94 | INT_SUB@0x6cbb94, PTRADD@0x6cbb98 |
| iVar13 | (register, 0x4060, 4) | 0x6cbb60 | INT_ADD@0x6cbb7c |
| iVar13 | (register, 0x4060, 4) | 0x6cbbb4 | INT_SUB@0x6cbbb4 |
| iVar13 | (register, 0x4060, 4) | 0x6cbb9c | INT_ADD@0x6cbbac |
| iVar13 | (register, 0x4060, 4) | 0x6cbb94 | MULTIEQUAL@0x6cbb9c |
| iVar13 | (register, 0x40c8, 4) | 0x6cbbf4 | INT_2COMP@0x6cbc90, INT_EQUAL@0x6cbc9c, INT_ADD@0x6cbc78 |
| iVar6 | (register, 0x4040, 4) | 0x6cbbe4 | INT_SEXT@0x6cbbe4, INT_SUB@0x6cbbe8, INT_SEXT@0x6cbbf0 |
| pbVar7 | (register, 0x4048, 8) | 0x6cbb9c | PTRADD@0x6cbb9c, LOAD@0x6cbb9c |
| pbVar7 | (register, 0x4070, 8) | 0x6cbb60 | PTRADD@0x6cbb60, PTRADD@0x6cbb64, LOAD@0x6cbb64 |
| lVar8 | (unique, 0x100000c9, 8) | 0x6cbbf4 | INT_ADD@0x6cbbec |
| pCVar2 | (unique, 0x3b500, 8) | 0x6cbc34 | PTRSUB@0x6cbc44, PTRSUB@0x6cbc44, PTRSUB@0x6cbc4c |
| pCVar3 | (unique, 0x3b500, 8) | 0x6cbc40 | PTRSUB@0x6cbc48, PTRSUB@0x6cbc50 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 182

## Decompiler AST

Nodes: 498 | Edges: 497

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cbad4 | — |
| block_1 | BlockNode | B1 | 0x6cbce0 | — |
| block_2 | BlockNode | B2 | 0x6cbb0c | — |
| block_3 | BlockNode | B3 | 0x6cbb40 | — |
| block_4 | BlockNode | B4 | 0x6cbb24 | — |
| block_5 | BlockNode | B5 | 0x6cbb48 | — |
| block_6 | BlockNode | B6 | 0x6cbb54 | — |
| block_7 | BlockNode | B7 | 0x6cbb60 | — |
| block_8 | BlockNode | B8 | 0x6cbb88 | — |
| block_9 | BlockNode | B9 | 0x6cbb34 | — |
| block_10 | BlockNode | B10 | 0x6cbb94 | — |
| block_11 | BlockNode | B11 | 0x6cbb9c | — |
| block_12 | BlockNode | B12 | 0x6cbbb4 | — |
| block_13 | BlockNode | B13 | 0x6cbbc0 | — |
| block_14 | BlockNode | B14 | 0x6cbbc4 | — |
| block_15 | BlockNode | B15 | 0x6cbbe4 | — |
| block_16 | BlockNode | B16 | 0x6cbbf4 | — |
| block_17 | BlockNode | B17 | 0x6cbc00 | — |
| block_18 | BlockNode | B18 | 0x6cbc0c | — |
| block_19 | BlockNode | B19 | 0x6cbc18 | — |
| block_20 | BlockNode | B20 | 0x6cbc34 | — |
| block_21 | BlockNode | B21 | 0x6cbc34 | — |
| block_22 | BlockNode | B22 | 0x6cbc40 | — |
| block_23 | BlockNode | B23 | 0x6cbc40 | — |
| block_24 | BlockNode | B24 | 0x6cbc90 | — |
| block_25 | BlockNode | B25 | 0x6cbca0 | — |
| block_26 | BlockNode | B26 | 0x6cbc78 | — |
| block_27 | BlockNode | B27 | 0x6cbc8c | — |
| block_28 | BlockNode | B28 | 0x6cbcac | — |
| block_29 | BlockNode | B29 | 0x6cbce0 | — |
| block_30 | BlockNode | B30 | 0x6cbce0 | — |
| stmt_0 | StmtNode | assignment | 0x6cbad4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000284, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cbb00 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc590, 4), (const, 0x7, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cbb04 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6cbb08 | 3 |
| expr_7 | ExprNode | None (ram, 0x6cbce0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6cbb18 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cbb18 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cbb20 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6cbb20 | 7 |
| expr_15 | ExprNode | None (ram, 0x6cbb40, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6cbb24 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cbb24 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cbb28 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cbb2c | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6cbb30 | 12 |
| expr_25 | ExprNode | None (ram, 0x6cbb48, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cbb34 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cbb38 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6cbb3c | 15 |
| expr_31 | ExprNode | None (ram, 0x6cbb94, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cbb40 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6cbb44 | 17 |
| expr_35 | ExprNode | None (ram, 0x6cbbb4, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cbb48 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cbb4c | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cbb50 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6cbb50 | 21 |
| expr_43 | ExprNode | None (ram, 0x6cbb94, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cbb54 | 22 |
| expr_45 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cbb58 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cbb5c | 24 |
| expr_49 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cbb5c | 25 |
| expr_51 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4058, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cbb60 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_54 | StmtNode | load | 0x6cbb60 | 27 |
| expr_55 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cbb60 | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (unique, 0x100002bc, 8), (unique, 0x100002c4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cbb60 | 29 |
| expr_59 | ExprNode | (register, 0x4078, 8) (unique, 0x100002cc, 8), (register, 0x4078, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cbb60 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cbb60 | 31 |
| expr_63 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x23d00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cbb64 | 32 |
| expr_65 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6cbb64 | 33 |
| expr_67 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cbb68 | 34 |
| expr_69 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cbb6c | 35 |
| expr_71 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x4d400, 1), (const, 0x7, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cbb70 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bb, 1) (unique, 0x49f00, 1), (const, 0x7, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cbb74 | 37 |
| expr_75 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000047, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cbb74 | 38 |
| expr_77 | ExprNode | (unique, 0x10000047, 4) (unique, 0x100000ba, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cbb78 | 39 |
| expr_79 | ExprNode | (unique, 0x3f800, 4) (unique, 0x1000004f, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cbb78 | 40 |
| expr_81 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x100000bb, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cbb7c | 41 |
| expr_83 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (unique, 0x3f800, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cbb80 | 42 |
| expr_85 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (unique, 0x3f800, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cbb84 | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6cbb84 | 44 |
| expr_89 | ExprNode | None (ram, 0x6cbb60, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cbb84 | 45 |
| expr_91 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4070, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cbb88 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cbb8c | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6cbb90 | 48 |
| expr_97 | ExprNode | None (ram, 0x6cbbb4, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cbb94 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cbb94 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x6cbb94 | 51 |
| expr_103 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (unique, ... | — | — |
| stmt_104 | StmtNode | assignment | 0x6cbb98 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_106 | StmtNode | assignment | 0x6cbb98 | 53 |
| expr_107 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x24100, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cbb9c | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6cbb9c | 55 |
| expr_111 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cbb9c | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x100002ac, 8), (unique, 0x100002b4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cbb9c | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cbb9c | 58 |
| expr_117 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cbba0 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cbba4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000bc, 1) (unique, 0x49f00, 1), (const, 0x7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cbba8 | 61 |
| expr_123 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000077, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6cbba8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000077, 4) (unique, 0x100000bc, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cbbac | 63 |
| expr_127 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (unique, 0x3f800, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cbbb0 | 64 |
| expr_129 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6cbbb0 | 65 |
| expr_131 | ExprNode | None (ram, 0x6cbb9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cbbb0 | 66 |
| expr_133 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cbbb4 | 67 |
| expr_135 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4060, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cbbb4 | 68 |
| expr_137 | ExprNode | (register, 0x4060, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, ... | — | — |
| stmt_138 | StmtNode | assignment | 0x6cbbbc | 69 |
| expr_139 | ExprNode | (unique, 0x2800, 1) (const, 0x7, 4), (unique, 0x79a00, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6cbbbc | 70 |
| expr_141 | ExprNode | None (ram, 0x6cbce0, 1), (unique, 0x2800, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cbbc0 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6cbbc0 | 72 |
| expr_145 | ExprNode | None (ram, 0x6cbce0, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cbbcc | 73 |
| expr_147 | ExprNode | (register, 0x5100, 4) (const, 0x4b189680, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cbbd4 | 74 |
| expr_149 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cbbe0 | 75 |
| expr_151 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4098, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6cbbe0 | 76 |
| expr_153 | ExprNode | (unique, 0x100002e4, 4) (register, 0x5100, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cbbe4 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cbbe4 | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (unique, 0x100002d4, 8), (unique, 0x100002dc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cbbe4 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cbbe4 | 80 |
| expr_161 | ExprNode | (register, 0x5100, 4) (unique, 0x100002e4, 4), (unique, 0x100002e8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cbbe4 | 81 |
| expr_163 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cbbe4 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cbbe4 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cbbe8 | 84 |
| expr_169 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cbbec | 85 |
| expr_171 | ExprNode | (register, 0x40d8, 8) (unique, 0x100000c9, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cbbf0 | 86 |
| expr_173 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cbbf0 | 87 |
| expr_175 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x9c8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6cbbf0 | 88 |
| expr_177 | ExprNode | (register, 0x40d0, 8) (unique, 0x100000c1, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cbbf0 | 89 |
| expr_179 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x6df00, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6cbbf4 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cbbf4 | 91 |
| expr_183 | ExprNode | (register, 0x40c8, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cbbf4 | 92 |
| expr_185 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100002ec, 8), (unique, 0x100002f4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cbbf4 | 93 |
| expr_187 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4048, 8), (register, 0x40d8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cbbf4 | 94 |
| expr_189 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6cbbf4 | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6cbbf4 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6cbbf4 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000284, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6cbbf8 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1... | — | — |
| stmt_198 | StmtNode | load | 0x6cbbf8 | 99 |
| expr_199 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6cbbfc | 100 |
| expr_201 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100002fc, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x6cbbfc | 101 |
| expr_203 | ExprNode | None (ram, 0x6cbc78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6cbbfc | 102 |
| expr_205 | ExprNode | (unique, 0x100002fc, 1) (unique, 0x4b700, 1) | — | — |
| stmt_206 | StmtNode | load | 0x6cbc00 | 103 |
| expr_207 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6cbc00 | 104 |
| expr_209 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6cbc04 | 105 |
| expr_211 | ExprNode | (unique, 0x10000170, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_212 | StmtNode | assignment | 0x6cbc04 | 106 |
| expr_213 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6cbc04 | 107 |
| expr_215 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x10000178, 8), (unique, 0x100000c1, 8), (co... | — | — |
| stmt_216 | StmtNode | assignment | 0x6cbc04 | 108 |
| expr_217 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002fd, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6cbc08 | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x6cbc08 | 110 |
| expr_221 | ExprNode | None (ram, 0x6cbc78, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | call | 0x6cbc0c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (ram, 0x323410, 8), (unique, 0x24100, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6cbc0c | 112 |
| expr_225 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6cbc0c | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6cbc0c | 114 |
| expr_229 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6cbc14 | 115 |
| expr_231 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x6cbc14 | 116 |
| expr_233 | ExprNode | None (ram, 0x6cbc78, 1), (unique, 0x31500, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6cbc1c | 117 |
| expr_235 | ExprNode | (unique, 0x10000188, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_236 | StmtNode | assignment | 0x6cbc1c | 118 |
| expr_237 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6cbc1c | 119 |
| expr_239 | ExprNode | (unique, 0x10000305, 8) (unique, 0x10000190, 8), (unique, 0x100000c1, 8), (co... | — | — |
| stmt_240 | StmtNode | assignment | 0x6cbc1c | 120 |
| expr_241 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000305, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6cbc20 | 121 |
| expr_243 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6cbc20 | 122 |
| expr_245 | ExprNode | (unique, 0x10000107, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6cbc20 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6cbc24 | 124 |
| expr_249 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6cbc24 | 125 |
| expr_251 | ExprNode | (unique, 0x10000117, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6cbc24 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000117, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6cbc28 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6cbc2c | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6cbc30 | 129 |
| expr_259 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6cbc30 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x6cbc34 | 131 |
| expr_263 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6cbc34 | 132 |
| expr_265 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6cbc34 | 133 |
| expr_267 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6cbc34 | 134 |
| expr_269 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000030d, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6cbc34 | 135 |
| expr_271 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6cbc38 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6cbc3c | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x6cbc40 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6cbc40 | 139 |
| expr_279 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000028c, 8), (unique, 0x10000294, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6cbc40 | 140 |
| expr_281 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6cbc40 | 141 |
| expr_283 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000315, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6cbc40 | 142 |
| expr_285 | ExprNode | (unique, 0x10000315, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6cbc44 | 143 |
| expr_287 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6cbc44 | 144 |
| expr_289 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6cbc44 | 145 |
| expr_291 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6cbc44 | 146 |
| expr_293 | ExprNode | (unique, 0x10000264, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6cbc44 | 147 |
| expr_295 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6cbc44 | 148 |
| expr_297 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6cbc44 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_300 | StmtNode | load | 0x6cbc44 | 150 |
| expr_301 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6cbc48 | 151 |
| expr_303 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000031d, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6cbc48 | 152 |
| expr_305 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6cbc48 | 153 |
| expr_307 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6cbc48 | 154 |
| expr_309 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001c8, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6cbc48 | 155 |
| expr_311 | ExprNode | (unique, 0x1000031d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6cbc4c | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6cbc4c | 157 |
| expr_315 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6cbc4c | 158 |
| expr_317 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6cbc4c | 159 |
| expr_319 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x6cbc50 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000229, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6cbc50 | 161 |
| expr_323 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6cbc50 | 162 |
| expr_325 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6cbc50 | 163 |
| expr_327 | ExprNode | (unique, 0x10000229, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6cbc54 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (unique, 0x10000325, 4), (register, 0x5060, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6cbc54 | 165 |
| expr_331 | ExprNode | (register, 0x5024, 4) (unique, 0x10000331, 4), (register, 0x5064, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6cbc54 | 166 |
| expr_333 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6cbc54 | 167 |
| expr_335 | ExprNode | (register, 0x5064, 4) (unique, 0x1000027c, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6cbc54 | 168 |
| expr_337 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000329, 8), (const, 0x20, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6cbc54 | 169 |
| expr_339 | ExprNode | (unique, 0x10000325, 4) (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6cbc54 | 170 |
| expr_341 | ExprNode | (unique, 0x10000329, 8) (register, 0x5060, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6cbc54 | 171 |
| expr_343 | ExprNode | (unique, 0x10000331, 4) (register, 0x5024, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6cbc58 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6cbc58 | 173 |
| expr_347 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6cbc5c | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6cbc60 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6cbc60 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6cbc68 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6cbc6c | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6cbc70 | 179 |
| expr_359 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x6cbc74 | 180 |
| expr_361 | ExprNode | None (ram, 0x6cbc90, 1), (register, 0x100, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6cbc78 | 181 |
| expr_363 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6cbc78 | 182 |
| expr_365 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_366 | StmtNode | assignment | 0x6cbc78 | 183 |
| expr_367 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_368 | StmtNode | assignment | 0x6cbc78 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_370 | StmtNode | assignment | 0x6cbc80 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x6cbc88 | 186 |
| expr_373 | ExprNode | None (ram, 0x6cbbf4, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x6cbc88 | 187 |
| expr_375 | ExprNode | (unique, 0x100002f4, 8) (register, 0x40d0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6cbc90 | 188 |
| expr_377 | ExprNode | (unique, 0x56900, 4) (register, 0x40c8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6cbc9c | 189 |
| expr_379 | ExprNode | (unique, 0x31300, 1) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x6cbc9c | 190 |
| expr_381 | ExprNode | None (ram, 0x6cbbe4, 1), (unique, 0x31300, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x6cbc9c | 191 |
| expr_383 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x24100, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6cbc9c | 192 |
| expr_385 | ExprNode | (unique, 0x100002e8, 4) (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6cbca0 | 193 |
| expr_387 | ExprNode | (unique, 0x100001e8, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_388 | StmtNode | assignment | 0x6cbca0 | 194 |
| expr_389 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6cbca0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100001f0, 8), (unique, 0x100000c1, 8), (co... | — | — |
| stmt_392 | StmtNode | assignment | 0x6cbca0 | 196 |
| expr_393 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000335, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x6cbca4 | 197 |
| expr_395 | ExprNode | None (ram, 0x6cbcac, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6cbca8 | 198 |
| expr_397 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x6cbca8 | 199 |
| expr_399 | ExprNode | None (ram, 0x6cbce0, 1), (unique, 0x31600, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x6cbcac | 200 |
| expr_401 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x24100, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6cbcac | 201 |
| expr_403 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6cbcac | 202 |
| expr_405 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6cbcac | 203 |
| expr_407 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_408 | StmtNode | call | 0x6cbcb0 | 204 |
| expr_409 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4098, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6cbcb0 | 205 |
| expr_411 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x169, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6cbcb0 | 206 |
| expr_413 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x169, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6cbcb0 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x169, 4) | — | — |
| stmt_416 | StmtNode | load | 0x6cbcb4 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6cbcb4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000167, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6cbcb4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | load | 0x6cbcc4 | 211 |
| expr_423 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6cbcc4 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | call | 0x6cbcdc | 213 |
| expr_427 | ExprNode | None (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_428 | StmtNode | return | 0x6cbcdc | 214 |
| expr_429 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6cbcdc | 215 |
| expr_431 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x19a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6cbcdc | 216 |
| expr_433 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6cbcdc | 217 |
| expr_435 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x19a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6cbcdc | 218 |
| expr_437 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6cbcdc | 219 |
| expr_439 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x19a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6cbcdc | 220 |
| expr_441 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_442 | StmtNode | return | 0x6cbcfc | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6cbcfc | 222 |
| expr_445 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6cbcfc | 223 |
| expr_447 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6cbcfc | 224 |
| expr_449 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6cbcfc | 225 |
| expr_451 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6cbcfc | 226 |
| expr_453 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6cbcfc | 227 |
| expr_455 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_456 | StmtNode | return | 0x6cbcfc | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6cbcfc | 229 |
| expr_459 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6cbcfc | 230 |
| expr_461 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6cbcfc | 231 |
| expr_463 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_464 | StmtNode | return | 0x6cbcfc | 232 |
| expr_465 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cbad4 | (unique, 0x10000284, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x10000284, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x6cbb00 | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x7, 4) | inferred |
| 2 | 0x6cbb04 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x5, 4) | inferred |
| 3 | 0x6cbb08 | if ((register, 0x108, 1)) goto (ram, 0x6cbce0, 1) |  | (ram, 0x6cbce0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6cbb18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6cbb18 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6cbb20 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x6cbb20 | if ((unique, 0x2400, 1)) goto (ram, 0x6cbb40, 1) |  | (ram, 0x6cbb40, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x6cbb24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6cbb24 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6cbb28 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 11 | 0x6cbb2c | (register, 0x4050, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x6cbb30 | if ((register, 0x108, 1)) goto (ram, 0x6cbb48, 1) |  | (ram, 0x6cbb48, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6cbb34 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x6cbb38 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x6cbb3c | branch((ram, 0x6cbb94, 1)) |  | (ram, 0x6cbb94, 1) | inferred |
| 16 | 0x6cbb40 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x6cbb44 | branch((ram, 0x6cbbb4, 1)) |  | (ram, 0x6cbbb4, 1) | inferred |
| 18 | 0x6cbb48 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x6cbb4c | (register, 0x4058, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 20 | 0x6cbb50 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6cbb50 | if ((unique, 0x31600, 1)) goto (ram, 0x6cbb94, 1) |  | (ram, 0x6cbb94, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6cbb54 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x6cbb58 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 24 | 0x6cbb5c | (unique, 0x100002bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002bc, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6cbb5c | (unique, 0x100002cc, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002cc, 8) | (register, 0x4058, 8) | inferred |
| 26 | 0x6cbb60 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 27 | 0x6cbb60 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 28 | 0x6cbb60 | (register, 0x4070, 8) = phi((unique, 0x100002bc, 8), (unique, 0x100002c4, 8)) | (register, 0x4070, 8) | (unique, 0x100002bc, 8), (unique, 0x100002c4, 8) | inferred |
| 29 | 0x6cbb60 | (register, 0x4078, 8) = phi((unique, 0x100002cc, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x100002cc, 8), (register, 0x4078, 8) | inferred |
| 30 | 0x6cbb60 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 31 | 0x6cbb60 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x23d00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x23d00, 4) | inferred |
| 32 | 0x6cbb64 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 33 | 0x6cbb64 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 34 | 0x6cbb68 | (register, 0x4078, 8) = (register, 0x4078, 8) - (const, 0x2, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x2, 8) | exact |
| 35 | 0x6cbb6c | (unique, 0x100000ba, 1) = int_right((unique, 0x4d400, 1), (const, 0x7, 4)) | (unique, 0x100000ba, 1) | (unique, 0x4d400, 1), (const, 0x7, 4) | inferred |
| 36 | 0x6cbb70 | (unique, 0x100000bb, 1) = int_right((unique, 0x49f00, 1), (const, 0x7, 4)) | (unique, 0x100000bb, 1) | (unique, 0x49f00, 1), (const, 0x7, 4) | inferred |
| 37 | 0x6cbb74 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000047, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000047, 4), (const, 0x1, 4) | inferred |
| 38 | 0x6cbb74 | (unique, 0x10000047, 4) = int_zext((unique, 0x100000ba, 1)) | (unique, 0x10000047, 4) | (unique, 0x100000ba, 1) | inferred |
| 39 | 0x6cbb78 | (unique, 0x3f800, 4) = int_xor((unique, 0x1000004f, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x1000004f, 4), (const, 0x1, 4) | inferred |
| 40 | 0x6cbb78 | (unique, 0x1000004f, 4) = int_zext((unique, 0x100000bb, 1)) | (unique, 0x1000004f, 4) | (unique, 0x100000bb, 1) | inferred |
| 41 | 0x6cbb7c | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x3f800, 4) | exact |
| 42 | 0x6cbb80 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (unique, 0x3f800, 4) | exact |
| 43 | 0x6cbb84 | (unique, 0x31400, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6cbb84 | if ((unique, 0x31400, 1)) goto (ram, 0x6cbb60, 1) |  | (ram, 0x6cbb60, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x6cbb84 | (unique, 0x100002c4, 8) = copy((register, 0x4070, 8)) | (unique, 0x100002c4, 8) | (register, 0x4070, 8) | inferred |
| 46 | 0x6cbb88 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4050, 8) | inferred |
| 47 | 0x6cbb8c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 48 | 0x6cbb90 | if ((register, 0x108, 1)) goto (ram, 0x6cbbb4, 1) |  | (ram, 0x6cbbb4, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6cbb94 | (register, 0x4050, 8) = (register, 0x4050, 8) - (register, 0x4058, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | exact |
| 50 | 0x6cbb94 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 51 | 0x6cbb94 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 52 | 0x6cbb98 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 53 | 0x6cbb98 | (unique, 0x100002ac, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002ac, 8) | (unique, 0x24100, 8) | inferred |
| 54 | 0x6cbb9c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 55 | 0x6cbb9c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 56 | 0x6cbb9c | (register, 0x4048, 8) = phi((unique, 0x100002ac, 8), (unique, 0x100002b4, 8)) | (register, 0x4048, 8) | (unique, 0x100002ac, 8), (unique, 0x100002b4, 8) | inferred |
| 57 | 0x6cbb9c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 58 | 0x6cbb9c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 59 | 0x6cbba0 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 60 | 0x6cbba4 | (unique, 0x100000bc, 1) = int_right((unique, 0x49f00, 1), (const, 0x7, 4)) | (unique, 0x100000bc, 1) | (unique, 0x49f00, 1), (const, 0x7, 4) | inferred |
| 61 | 0x6cbba8 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000077, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000077, 4), (const, 0x1, 4) | inferred |
| 62 | 0x6cbba8 | (unique, 0x10000077, 4) = int_zext((unique, 0x100000bc, 1)) | (unique, 0x10000077, 4) | (unique, 0x100000bc, 1) | inferred |
| 63 | 0x6cbbac | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x3f800, 4) | exact |
| 64 | 0x6cbbb0 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6cbbb0 | if ((unique, 0x31400, 1)) goto (ram, 0x6cbb9c, 1) |  | (ram, 0x6cbb9c, 1), (unique, 0x31400, 1) | inferred |
| 66 | 0x6cbbb0 | (unique, 0x100002b4, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002b4, 8) | (register, 0x4048, 8) | inferred |
| 67 | 0x6cbbb4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4060, 4) | exact |
| 68 | 0x6cbbb4 | (register, 0x4060, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4060, 4) | inferred |
| 69 | 0x6cbbbc | (unique, 0x2800, 1) = int_sless((const, 0x7, 4), (unique, 0x79a00, 4)) | (unique, 0x2800, 1) | (const, 0x7, 4), (unique, 0x79a00, 4) | inferred |
| 70 | 0x6cbbbc | if ((unique, 0x2800, 1)) goto (ram, 0x6cbce0, 1) |  | (ram, 0x6cbce0, 1), (unique, 0x2800, 1) | inferred |
| 71 | 0x6cbbc0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x6cbbc0 | if ((unique, 0x31500, 1)) goto (ram, 0x6cbce0, 1) |  | (ram, 0x6cbce0, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x6cbbcc | (register, 0x5100, 4) = copy((const, 0x4b189680, 4)) | (register, 0x5100, 4) | (const, 0x4b189680, 4) | inferred |
| 74 | 0x6cbbd4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x6cbbe0 | (unique, 0x100002d4, 8) = copy((register, 0x4098, 8)) | (unique, 0x100002d4, 8) | (register, 0x4098, 8) | inferred |
| 76 | 0x6cbbe0 | (unique, 0x100002e4, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002e4, 4) | (register, 0x5100, 4) | inferred |
| 77 | 0x6cbbe4 | (register, 0x4048, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4048, 8) | (register, 0x4040, 4) | inferred |
| 78 | 0x6cbbe4 | (register, 0x4098, 8) = phi((unique, 0x100002d4, 8), (unique, 0x100002dc, 8)) | (register, 0x4098, 8) | (unique, 0x100002d4, 8), (unique, 0x100002dc, 8) | inferred |
| 79 | 0x6cbbe4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 80 | 0x6cbbe4 | (register, 0x5100, 4) = phi((unique, 0x100002e4, 4), (unique, 0x100002e8, 4)) | (register, 0x5100, 4) | (unique, 0x100002e4, 4), (unique, 0x100002e8, 4) | inferred |
| 81 | 0x6cbbe4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 82 | 0x6cbbe4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 83 | 0x6cbbe4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 84 | 0x6cbbe8 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4040, 4) | exact |
| 85 | 0x6cbbec | (register, 0x40d8, 8) = (unique, 0x100000c9, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d8, 8) | (unique, 0x100000c9, 8), (const, 0xffffffffffffffff, 8) | exact |
| 86 | 0x6cbbf0 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 87 | 0x6cbbf0 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x9c8, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x9c8, 8) | inferred |
| 88 | 0x6cbbf0 | (register, 0x40d0, 8) = (unique, 0x100000c1, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40d0, 8) | (unique, 0x100000c1, 8), (const, 0xfffffffffffff638, 8) | exact |
| 89 | 0x6cbbf0 | (unique, 0x100002ec, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x100002ec, 8) | (unique, 0x6df00, 8) | inferred |
| 90 | 0x6cbbf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6cbbf4 | (register, 0x40c8, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 92 | 0x6cbbf4 | (unique, 0x100000c1, 8) = phi((unique, 0x100002ec, 8), (unique, 0x100002f4, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100002ec, 8), (unique, 0x100002f4, 8) | inferred |
| 93 | 0x6cbbf4 | (unique, 0x100000c9, 8) = phi((register, 0x4048, 8), (register, 0x40d8, 8)) | (unique, 0x100000c9, 8) | (register, 0x4048, 8), (register, 0x40d8, 8) | inferred |
| 94 | 0x6cbbf4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 95 | 0x6cbbf4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 96 | 0x6cbbf4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 97 | 0x6cbbf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000284, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6cbbf8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 99 | 0x6cbbf8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 100 | 0x6cbbfc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002fc, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002fc, 1) | inferred |
| 101 | 0x6cbbfc | if ((unique, 0x30c00, 1)) goto (ram, 0x6cbc78, 1) |  | (ram, 0x6cbc78, 1), (unique, 0x30c00, 1) | inferred |
| 102 | 0x6cbbfc | (unique, 0x100002fc, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002fc, 1) | (unique, 0x4b700, 1) | inferred |
| 103 | 0x6cbc00 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 104 | 0x6cbc00 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6cbc04 | (unique, 0x10000170, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000170, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 106 | 0x6cbc04 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6cbc04 | (unique, 0x100002fd, 8) = ptradd((unique, 0x10000178, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0x100002fd, 8) | (unique, 0x10000178, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 108 | 0x6cbc04 | (unique, 0x24100, 8) = cast((unique, 0x100002fd, 8)) | (unique, 0x24100, 8) | (unique, 0x100002fd, 8) | inferred |
| 109 | 0x6cbc08 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6cbc08 | if ((unique, 0x31600, 1)) goto (ram, 0x6cbc78, 1) |  | (ram, 0x6cbc78, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x6cbc0c | (register, 0x4000, 1) = (ram, 0x323410, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x323410, 8), (unique, 0x24100, 8) | inferred |
| 112 | 0x6cbc0c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc3, 4) | inferred |
| 113 | 0x6cbc0c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc3, 4) | inferred |
| 114 | 0x6cbc0c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc3, 4) | inferred |
| 115 | 0x6cbc14 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 116 | 0x6cbc14 | if ((unique, 0x31500, 1)) goto (ram, 0x6cbc78, 1) |  | (ram, 0x6cbc78, 1), (unique, 0x31500, 1) | inferred |
| 117 | 0x6cbc1c | (unique, 0x10000188, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000188, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 118 | 0x6cbc1c | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6cbc1c | (unique, 0x10000305, 8) = ptradd((unique, 0x10000190, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0x10000305, 8) | (unique, 0x10000190, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 120 | 0x6cbc1c | (unique, 0x24100, 8) = cast((unique, 0x10000305, 8)) | (unique, 0x24100, 8) | (unique, 0x10000305, 8) | inferred |
| 121 | 0x6cbc20 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x6cbc20 | (unique, 0x10000107, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6cbc20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x18, 8) | inferred |
| 124 | 0x6cbc24 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 125 | 0x6cbc24 | (unique, 0x10000117, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6cbc24 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000117, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6cbc28 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6cbc2c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 129 | 0x6cbc30 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6cbc30 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 131 | 0x6cbc34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 132 | 0x6cbc34 | (unique, 0x3b500, 8) = phi((unique, 0x1000029c, 8), (unique, 0x100002a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | inferred |
| 133 | 0x6cbc34 | (unique, 0x1000029c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000029c, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x6cbc34 | (unique, 0x100002a4, 8) = copy((unique, 0x1000030d, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000030d, 8) | inferred |
| 135 | 0x6cbc34 | (unique, 0x1000030d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030d, 8) | (unique, 0x23700, 8) | inferred |
| 136 | 0x6cbc38 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 137 | 0x6cbc3c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6cbc40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 139 | 0x6cbc40 | (unique, 0x3b500, 8) = phi((unique, 0x1000028c, 8), (unique, 0x10000294, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000028c, 8), (unique, 0x10000294, 8) | inferred |
| 140 | 0x6cbc40 | (unique, 0x1000028c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000028c, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x6cbc40 | (unique, 0x10000294, 8) = copy((unique, 0x10000315, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000315, 8) | inferred |
| 142 | 0x6cbc40 | (unique, 0x10000315, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000315, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x6cbc44 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6cbc44 | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6cbc44 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x4, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x4, 8) | inferred |
| 146 | 0x6cbc44 | (unique, 0x10000264, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6cbc44 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6cbc44 | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 149 | 0x6cbc44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 150 | 0x6cbc44 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 151 | 0x6cbc48 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 152 | 0x6cbc48 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6cbc48 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6cbc48 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001c8, 8), (const, 0x4, 8) | inferred |
| 155 | 0x6cbc48 | (unique, 0x1000031d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000031d, 8) | (unique, 0xcb00, 8) | inferred |
| 156 | 0x6cbc4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 157 | 0x6cbc4c | (unique, 0x100001d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6cbc4c | (unique, 0x10000221, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6cbc4c | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6cbc50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000229, 8) | exact |
| 161 | 0x6cbc50 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6cbc50 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6cbc50 | (unique, 0x10000229, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6cbc54 | (register, 0x5020, 4) = float_sub((unique, 0x10000325, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x10000325, 4), (register, 0x5060, 4) | inferred |
| 165 | 0x6cbc54 | (register, 0x5024, 4) = float_sub((unique, 0x10000331, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x10000331, 4), (register, 0x5064, 4) | inferred |
| 166 | 0x6cbc54 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 167 | 0x6cbc54 | (register, 0x5064, 4) = subpiece((unique, 0x1000027c, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000027c, 8), (const, 0x0, 4) | inferred |
| 168 | 0x6cbc54 | (unique, 0x1000027c, 8) = int_right((unique, 0x10000329, 8), (const, 0x20, 4)) | (unique, 0x1000027c, 8) | (unique, 0x10000329, 8), (const, 0x20, 4) | inferred |
| 169 | 0x6cbc54 | (unique, 0x10000325, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000325, 4) | (register, 0x5020, 4) | inferred |
| 170 | 0x6cbc54 | (unique, 0x10000329, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000329, 8) | (register, 0x5060, 8) | inferred |
| 171 | 0x6cbc54 | (unique, 0x10000331, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000331, 4) | (register, 0x5024, 4) | inferred |
| 172 | 0x6cbc58 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x6cbc58 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 174 | 0x6cbc5c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 175 | 0x6cbc60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x6cbc60 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x6cbc68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 178 | 0x6cbc6c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 179 | 0x6cbc70 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 180 | 0x6cbc74 | if ((register, 0x100, 1)) goto (ram, 0x6cbc90, 1) |  | (ram, 0x6cbc90, 1), (register, 0x100, 1) | inferred |
| 181 | 0x6cbc78 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 182 | 0x6cbc78 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 183 | 0x6cbc78 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 184 | 0x6cbc78 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 185 | 0x6cbc80 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 186 | 0x6cbc88 | if ((register, 0x108, 1)) goto (ram, 0x6cbbf4, 1) |  | (ram, 0x6cbbf4, 1), (register, 0x108, 1) | inferred |
| 187 | 0x6cbc88 | (unique, 0x100002f4, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100002f4, 8) | (register, 0x40d0, 8) | inferred |
| 188 | 0x6cbc90 | (unique, 0x56900, 4) = int_2comp((register, 0x40c8, 4)) | (unique, 0x56900, 4) | (register, 0x40c8, 4) | inferred |
| 189 | 0x6cbc9c | (unique, 0x31300, 1) = int_equal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 190 | 0x6cbc9c | if ((unique, 0x31300, 1)) goto (ram, 0x6cbbe4, 1) |  | (ram, 0x6cbbe4, 1), (unique, 0x31300, 1) | inferred |
| 191 | 0x6cbc9c | (unique, 0x100002dc, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002dc, 8) | (unique, 0x24100, 8) | inferred |
| 192 | 0x6cbc9c | (unique, 0x100002e8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002e8, 4) | (register, 0x5000, 4) | inferred |
| 193 | 0x6cbca0 | (unique, 0x100001e8, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100001e8, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 194 | 0x6cbca0 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6cbca0 | (unique, 0x10000335, 8) = ptradd((unique, 0x100001f0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0x10000335, 8) | (unique, 0x100001f0, 8), (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 196 | 0x6cbca0 | (unique, 0x24100, 8) = cast((unique, 0x10000335, 8)) | (unique, 0x24100, 8) | (unique, 0x10000335, 8) | inferred |
| 197 | 0x6cbca4 | branch((ram, 0x6cbcac, 1)) |  | (ram, 0x6cbcac, 1) | inferred |
| 198 | 0x6cbca8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6cbca8 | if ((unique, 0x31600, 1)) goto (ram, 0x6cbce0, 1) |  | (ram, 0x6cbce0, 1), (unique, 0x31600, 1) | inferred |
| 200 | 0x6cbcac | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x24100, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x24100, 8) | inferred |
| 201 | 0x6cbcac | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 202 | 0x6cbcac | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 203 | 0x6cbcac | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 204 | 0x6cbcb0 | (ram, 0x32e6a0, 8)((register, 0x4098, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4098, 8) | inferred |
| 205 | 0x6cbcb0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x169, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x169, 4) | inferred |
| 206 | 0x6cbcb0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x169, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x169, 4) | inferred |
| 207 | 0x6cbcb0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x169, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x169, 4) | inferred |
| 208 | 0x6cbcb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 209 | 0x6cbcb4 | (unique, 0x10000167, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 210 | 0x6cbcb4 | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 211 | 0x6cbcc4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x6cbcc4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 213 | 0x6cbcdc | (register, 0x4008, 8)((register, 0x4098, 8)) |  | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 214 | 0x6cbcdc | return  |  | (const, 0x1, 4) | inferred |
| 215 | 0x6cbcdc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19a, 4) | inferred |
| 216 | 0x6cbcdc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 217 | 0x6cbcdc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x19a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x19a, 4) | inferred |
| 218 | 0x6cbcdc | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 219 | 0x6cbcdc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x19a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x19a, 4) | inferred |
| 220 | 0x6cbcdc | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 221 | 0x6cbcfc | return  |  | (const, 0x0, 8) | inferred |
| 222 | 0x6cbcfc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 223 | 0x6cbcfc | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 224 | 0x6cbcfc | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 225 | 0x6cbcfc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 226 | 0x6cbcfc | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 227 | 0x6cbcfc | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 228 | 0x6cbcfc | return  |  | (const, 0x0, 8) | inferred |
| 229 | 0x6cbcfc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 230 | 0x6cbcfc | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 231 | 0x6cbcfc | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 232 | 0x6cbcfc | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x6cbad4\n0x6cbb08"]
    BB1["Block 1\n0x6cbce0\n0x6cbcfc"]
    BB2["Block 2\n0x6cbb0c\n0x6cbb20"]
    BB3["Block 3\n0x6cbb40\n0x6cbb44"]
    BB4["Block 4\n0x6cbb24\n0x6cbb30"]
    BB5["Block 5\n0x6cbb48\n0x6cbb50"]
    BB6["Block 6\n0x6cbb54\n0x6cbb5c"]
    BB7["Block 7\n0x6cbb60\n0x6cbb84"]
    BB8["Block 8\n0x6cbb88\n0x6cbb90"]
    BB9["Block 9\n0x6cbb34\n0x6cbb3c"]
    BB10["Block 10\n0x6cbb94\n0x6cbb98"]
    BB11["Block 11\n0x6cbb9c\n0x6cbbb0"]
    BB12["Block 12\n0x6cbbb4\n0x6cbbbc"]
    BB13["Block 13\n0x6cbbc0\n0x6cbbc0"]
    BB14["Block 14\n0x6cbbc4\n0x6cbbe0"]
    BB15["Block 15\n0x6cbbe4\n0x6cbbf0"]
    BB16["Block 16\n0x6cbbf4\n0x6cbbfc"]
    BB17["Block 17\n0x6cbc00\n0x6cbc08"]
    BB18["Block 18\n0x6cbc0c\n0x6cbc14"]
    BB19["Block 19\n0x6cbc18\n0x6cbc34"]
    BB20["Block 20\n0x6cbc34\n0x6cbc34"]
    BB21["Block 21\n0x6cbc34\n0x6cbc40"]
    BB22["Block 22\n0x6cbc40\n0x6cbc40"]
    BB23["Block 23\n0x6cbc40\n0x6cbc74"]
    BB24["Block 24\n0x6cbc90\n0x6cbc9c"]
    BB25["Block 25\n0x6cbca0\n0x6cbca4"]
    BB26["Block 26\n0x6cbc78\n0x6cbc88"]
    BB27["Block 27\n0x6cbc8c\n0x6cbca8"]
    BB28["Block 28\n0x6cbcac\n0x6cbcdc"]
    BB29["Block 29\n0x6cbce0\n0x6cbcfc"]
    BB30["Block 30\n0x6cbce0\n0x6cbcfc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB30
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB30
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB30
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB15
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB16
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cbad4 | 0x6cbb08 | 0 | 2 |
| 1 | 0x6cbce0 | 0x6cbcfc | 1 | 0 |
| 2 | 0x6cbb0c | 0x6cbb20 | 1 | 2 |
| 3 | 0x6cbb40 | 0x6cbb44 | 1 | 1 |
| 4 | 0x6cbb24 | 0x6cbb30 | 1 | 2 |
| 5 | 0x6cbb48 | 0x6cbb50 | 1 | 2 |
| 6 | 0x6cbb54 | 0x6cbb5c | 1 | 1 |
| 7 | 0x6cbb60 | 0x6cbb84 | 2 | 2 |
| 8 | 0x6cbb88 | 0x6cbb90 | 1 | 2 |
| 9 | 0x6cbb34 | 0x6cbb3c | 1 | 1 |
| 10 | 0x6cbb94 | 0x6cbb98 | 3 | 1 |
| 11 | 0x6cbb9c | 0x6cbbb0 | 2 | 2 |
| 12 | 0x6cbbb4 | 0x6cbbbc | 3 | 2 |
| 13 | 0x6cbbc0 | 0x6cbbc0 | 1 | 2 |
| 14 | 0x6cbbc4 | 0x6cbbe0 | 1 | 1 |
| 15 | 0x6cbbe4 | 0x6cbbf0 | 2 | 1 |
| 16 | 0x6cbbf4 | 0x6cbbfc | 2 | 2 |
| 17 | 0x6cbc00 | 0x6cbc08 | 1 | 2 |
| 18 | 0x6cbc0c | 0x6cbc14 | 1 | 2 |
| 19 | 0x6cbc18 | 0x6cbc34 | 1 | 2 |
| 20 | 0x6cbc34 | 0x6cbc34 | 1 | 1 |
| 21 | 0x6cbc34 | 0x6cbc40 | 2 | 2 |
| 22 | 0x6cbc40 | 0x6cbc40 | 1 | 1 |
| 23 | 0x6cbc40 | 0x6cbc74 | 2 | 2 |
| 24 | 0x6cbc90 | 0x6cbc9c | 1 | 2 |
| 25 | 0x6cbca0 | 0x6cbca4 | 1 | 1 |
| 26 | 0x6cbc78 | 0x6cbc88 | 4 | 2 |
| 27 | 0x6cbc8c | 0x6cbca8 | 1 | 2 |
| 28 | 0x6cbcac | 0x6cbcdc | 2 | 0 |
| 29 | 0x6cbce0 | 0x6cbcfc | 1 | 0 |
| 30 | 0x6cbce0 | 0x6cbcfc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6cbad4\n0x6cbb0b"]
    BB1["Block 1\n0x6cbb0c\n0x6cbb23"]
    BB2["Block 2\n0x6cbb24\n0x6cbb33"]
    BB3["Block 3\n0x6cbb34\n0x6cbb3f"]
    BB4["Block 4\n0x6cbb40\n0x6cbb47"]
    BB5["Block 5\n0x6cbb48\n0x6cbb53"]
    BB6["Block 6\n0x6cbb54\n0x6cbb5f"]
    BB7["Block 7\n0x6cbb60\n0x6cbb87"]
    BB8["Block 8\n0x6cbb88\n0x6cbb93"]
    BB9["Block 9\n0x6cbb94\n0x6cbb9b"]
    BB10["Block 10\n0x6cbb9c\n0x6cbbb3"]
    BB11["Block 11\n0x6cbbb4\n0x6cbbbf"]
    BB12["Block 12\n0x6cbbc0\n0x6cbbc3"]
    BB13["Block 13\n0x6cbbc4\n0x6cbbe3"]
    BB14["Block 14\n0x6cbbe4\n0x6cbbf3"]
    BB15["Block 15\n0x6cbbf4\n0x6cbbff"]
    BB16["Block 16\n0x6cbc00\n0x6cbc0b"]
    BB17["Block 17\n0x6cbc0c\n0x6cbc17"]
    BB18["Block 18\n0x6cbc18\n0x6cbc77"]
    BB19["Block 19\n0x6cbc78\n0x6cbc8b"]
    BB20["Block 20\n0x6cbc8c\n0x6cbc8f"]
    BB21["Block 21\n0x6cbc90\n0x6cbc9f"]
    BB22["Block 22\n0x6cbca0\n0x6cbca7"]
    BB23["Block 23\n0x6cbca8\n0x6cbcab"]
    BB24["Block 24\n0x6cbcac\n0x6cbcdf"]
    BB25["Block 25\n0x6cbce0\n0x6cbcff"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB14
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cbad4 | 0x6cbb0b | 14 |
| 1 | 0x6cbb0c | 0x6cbb23 | 6 |
| 2 | 0x6cbb24 | 0x6cbb33 | 4 |
| 3 | 0x6cbb34 | 0x6cbb3f | 3 |
| 4 | 0x6cbb40 | 0x6cbb47 | 2 |
| 5 | 0x6cbb48 | 0x6cbb53 | 3 |
| 6 | 0x6cbb54 | 0x6cbb5f | 3 |
| 7 | 0x6cbb60 | 0x6cbb87 | 10 |
| 8 | 0x6cbb88 | 0x6cbb93 | 3 |
| 9 | 0x6cbb94 | 0x6cbb9b | 2 |
| 10 | 0x6cbb9c | 0x6cbbb3 | 6 |
| 11 | 0x6cbbb4 | 0x6cbbbf | 3 |
| 12 | 0x6cbbc0 | 0x6cbbc3 | 1 |
| 13 | 0x6cbbc4 | 0x6cbbe3 | 8 |
| 14 | 0x6cbbe4 | 0x6cbbf3 | 4 |
| 15 | 0x6cbbf4 | 0x6cbbff | 3 |
| 16 | 0x6cbc00 | 0x6cbc0b | 3 |
| 17 | 0x6cbc0c | 0x6cbc17 | 3 |
| 18 | 0x6cbc18 | 0x6cbc77 | 24 |
| 19 | 0x6cbc78 | 0x6cbc8b | 5 |
| 20 | 0x6cbc8c | 0x6cbc8f | 1 |
| 21 | 0x6cbc90 | 0x6cbc9f | 4 |
| 22 | 0x6cbca0 | 0x6cbca7 | 2 |
| 23 | 0x6cbca8 | 0x6cbcab | 1 |
| 24 | 0x6cbcac | 0x6cbcdf | 13 |
| 25 | 0x6cbce0 | 0x6cbcff | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 4 | 10 |
| 10 | 11 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 23 | 24 |
| 24 | 25 |
| 26 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPopulation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323410, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePedsIfThePoolGetsFull["RemovePedsIfThePoolGetsFull"]
    Update_caller["Update"]
    Update_caller --> RemovePedsIfThePoolGetsFull
    CanBeDeleted_callee["CanBeDeleted"]
    RemovePedsIfThePoolGetsFull -->|"call"| CanBeDeleted_callee
    Remove_callee["Remove"]
    RemovePedsIfThePoolGetsFull -->|"call"| Remove_callee
    None_callee[""]
    RemovePedsIfThePoolGetsFull --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPopulation` | `0x6cb5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanBeDeleted` | `CPed` | `0x323410` | `0x6cbc0c` | No | Yes | CanBeDeleted |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6cbcb0` | No | Yes | Remove |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6cbcdc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e370` | — | — | INDIRECTION | No | Yes |
| `0x8e8540` | — | — | DATA | No | Yes |
| `0x6cb630` | CPopulation::Update | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPopulation::RemovePedsIfThePoolGetsFull | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

