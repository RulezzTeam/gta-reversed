# Function: `_ProcessEntryCollisionDataSections_RemoveLocTris`

> **Qualified Name:** `CPlantMgr::_ProcessEntryCollisionDataSections_RemoveLocTris`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49029c` |
| **Signature** | `void _ProcessEntryCollisionDataSections_RemoveLocTris(CPlantColEntEntry * pEntry, CVector * camPos, int32 iTriProcessSkipMask, int32 colStartIndex, int32 colEndIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x49029c` .. `0x4904bf` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:986
DWARF DIE: 46b028
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49029c
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: void _ProcessEntryCollisionDataSections_RemoveLocTris(CPlantColEntEntry * pEntry, CVector * camPos, int32 iTriProcessSkipMask, int32 colStartIndex, int32 colEndIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessTriangleAdded @ 0x31e560 | ProcObjectMan_c
 * CALLEE: Release @ 0x490888 | CPlantLocTri
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CPlantLocTri * | CPlantLocTri
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: long | long
 */

/* PC_PlantsMgr.cpp:986
   DWARF DIE: 46b028
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlantMgr::_ProcessEntryCollisionDataSections_RemoveLocTris
               (CPlantColEntEntry *pEntry,CVector *camPos,int32 iTriProcessSkipMask,
               int32 colStartIndex,int32 colEndIndex)

{
  bool bVar1;
  bool8 bVar2;
  CPlantLocTri *pCVar3;
  long lVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  
                    /* Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CColModel * pColModel@[???] */
  CEntity::GetColModel(pEntry->m_pEntity);
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (colStartIndex <= colEndIndex) {
    lVar4 = (long)colStartIndex;
    do {
      pCVar3 = pEntry->m_LocTriArray[lVar4];
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CPlantLocTri * pLocTri@[???] */
      if (((pCVar3 != (CPlantLocTri *)0x0) && ((pCVar3->field_0x48 & 6) == 2)) &&
         (bVar2 = ProcObjectMan_c::ProcessTriangleAdded(&g_procObjMan,pCVar3), bVar2 != '\0')) {
        pCVar3->field_0x48 = pCVar3->field_0x48 | 4;
      }
      if (((iTriProcessSkipMask == -0x5050506) || (((uint)lVar4 & 7) == iTriProcessSkipMask)) &&
         (pCVar3 = pEntry->m_LocTriArray[lVar4], pCVar3 != (CPlantLocTri *)0x0)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CPlantLocTri * pLocTri@[???]
                       Unresolved local var: float colDistSqr7@[???]
                       Unresolved local var: float colDistSqr6@[???]
                       Unresolved local var: float colDistSqr5@[???]
                       Unresolved local var: float colDistSqr1@[???]
                       Unresolved local var: float colDistSqr2@[???]
                       Unresolved local var: float colDistSqr3@[???]
                       Unresolved local var: float colDistSqr4@[???]
                       Unresolved local var: CVector colDistV1@[???]
                       Unresolved local var: CVector colDistV2@[???]
                       Unresolved local var: CVector colDistV3@[???]
                       Unresolved local var: CVector colDistV4@[???]
                       Unresolved local var: CVector colDistMV12@[???]
                       Unresolved local var: CVector colDistMV23@[???]
                       Unresolved local var: CVector colDistMV31@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar5 = (camPos->super_RwV3d).x;
        uVar6 = (camPos->super_RwV3d).y;
        uVar7 = (camPos->super_RwV3d).z;
        uVar10 = (pCVar3->m_V1).super_RwV3d.y;
        uVar12 = (pCVar3->m_V1).super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar17 = (pCVar3->m_V3).super_RwV3d.y;
        uVar19 = (pCVar3->m_V3).super_RwV3d.z;
        fVar15 = fVar5 - (pCVar3->m_V1).super_RwV3d.x;
        fVar13 = (float)uVar6 - (float)uVar10;
        fVar14 = (float)uVar7 - (float)uVar12;
        fVar8 = (float)uVar6 - (float)uVar17;
        fVar9 = (float)uVar7 - (float)uVar19;
        fVar11 = fVar5 - (pCVar3->m_V3).super_RwV3d.x;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar18 = (fVar13 + fVar8) * 0.5;
        fVar20 = (fVar14 + fVar9) * 0.5;
        fVar16 = (fVar15 + fVar11) * 0.5;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (10000.0 <= fVar18 * fVar18 + fVar16 * fVar16 + fVar20 * fVar20) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          uVar21 = (pCVar3->m_V2).super_RwV3d.y;
          uVar23 = (pCVar3->m_V2).super_RwV3d.z;
          fVar20 = fVar5 - (pCVar3->m_V2).super_RwV3d.x;
          fVar16 = (float)uVar6 - (float)uVar21;
          fVar18 = (float)uVar7 - (float)uVar23;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          fVar24 = (fVar16 + fVar8) * 0.5;
          fVar25 = (fVar18 + fVar9) * 0.5;
          fVar22 = (fVar20 + fVar11) * 0.5;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          if (((10000.0 <= fVar24 * fVar24 + fVar22 * fVar22 + fVar25 * fVar25) &&
              (fVar24 = (fVar13 + fVar16) * 0.5, fVar25 = (fVar14 + fVar18) * 0.5,
              fVar22 = (fVar15 + fVar20) * 0.5,
              10000.0 <= fVar24 * fVar24 + fVar22 * fVar22 + fVar25 * fVar25)) &&
             ((10000.0 <= fVar13 * fVar13 + fVar15 * fVar15 + fVar14 * fVar14 &&
              (((10000.0 <= fVar16 * fVar16 + fVar20 * fVar20 + fVar18 * fVar18 &&
                (10000.0 <= fVar8 * fVar8 + fVar11 * fVar11 + fVar9 * fVar9)) &&
               (fVar8 = (float)uVar6 - (pCVar3->m_Center).super_RwV3d.y,
               fVar5 = fVar5 - (pCVar3->m_Center).super_RwV3d.x,
               fVar9 = (float)uVar7 - (pCVar3->m_Center).super_RwV3d.z,
               10000.0 <= fVar8 * fVar8 + fVar5 * fVar5 + fVar9 * fVar9)))))) {
            CPlantLocTri::Release(pCVar3);
            pEntry->m_LocTriArray[lVar4] = (CPlantLocTri *)0x0;
          }
        }
      }
      bVar1 = lVar4 < colEndIndex;
      lVar4 = lVar4 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4902c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 1 | `0x4902c0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4902d4` | **CALL** | `` | `(ram, 0x324040, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x4902dc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x4018, 4), (register, 0x4020, 4)` | Signed integer less-than-or-equal (<=) |
| 4 | `0x4902dc` | **CBRANCH** | `` | `(ram, 0x4904a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4902e0` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4902f8` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x490304` | **COPY** | `(unique, 0x100002c2, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 8 | `0x490308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x490308` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100002c2, 8), (unique, 0x100002ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x490308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49030c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x49030c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x490310` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x490310` | **CBRANCH** | `` | `(ram, 0x490344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x490314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x490314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x490318` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 18 | `0x49031c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 19 | `0x490320` | **CBRANCH** | `` | `(ram, 0x490344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x49032c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e560, 8), (unique, 0x1000006a, 8), (register, 0x40b8, 8)` | Direct function call |
| 21 | `0x49032c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x490334` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x490334` | **CBRANCH** | `` | `(ram, 0x490344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x490338` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x490338` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49033c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 27 | `0x490340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 28 | `0x490340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x490344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xfafafafa, 4)` | Integer equality comparison (==) |
| 30 | `0x490348` | **CBRANCH** | `` | `(ram, 0x490358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x49034c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0x7, 4)` | Bitwise AND |
| 32 | `0x49034c` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x490350` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 34 | `0x490354` | **CBRANCH** | `` | `(ram, 0x490494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x490358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x490358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x49035c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x49035c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x490360` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x490360` | **CBRANCH** | `` | `(ram, 0x490494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x490364` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 42 | `0x490364` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x490364` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x490368` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 45 | `0x490368` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x490368` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x490368` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x49036c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49036c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x49036c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x49036c` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49036c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 53 | `0x49036c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 54 | `0x490370` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x490370` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x490370` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x490370` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x490370` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x490370` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x490370` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 61 | `0x490370` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 62 | `0x490374` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x490374` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x490374` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x490374` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x490374` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x490374` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x490374` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000272, 8)` | Load value from memory address |
| 69 | `0x490374` | **LOAD** | `(register, 0x50e4, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8)` | Load value from memory address |
| 70 | `0x490378` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 71 | `0x490378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x490378` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x490378` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x49037c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 75 | `0x490380` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x100002d2, 4), (unique, 0x100002d6, 4)` | Floating-point subtraction |
| 76 | `0x490380` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(unique, 0x100002da, 4), (unique, 0x100002de, 4)` | Floating-point subtraction |
| 77 | `0x490380` | **CAST** | `(unique, 0x100002d2, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 78 | `0x490380` | **CAST** | `(unique, 0x100002d6, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 79 | `0x490380` | **CAST** | `(unique, 0x100002da, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 80 | `0x490380` | **CAST** | `(unique, 0x100002de, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 81 | `0x490384` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100002e2, 4), (unique, 0x100002e6, 4)` | Floating-point subtraction |
| 82 | `0x490384` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100002ea, 4), (unique, 0x100002ee, 4)` | Floating-point subtraction |
| 83 | `0x490384` | **CAST** | `(unique, 0x100002e2, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 84 | `0x490384` | **CAST** | `(unique, 0x100002e6, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 85 | `0x490384` | **CAST** | `(unique, 0x100002ea, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 86 | `0x490384` | **CAST** | `(unique, 0x100002ee, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 87 | `0x490388` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 88 | `0x49038c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 89 | `0x49038c` | **FLOAT_ADD** | `(register, 0x50e4, 4)` | `(register, 0x5084, 4), (register, 0x5044, 4)` | Floating-point addition |
| 90 | `0x490390` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 91 | `0x490394` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 92 | `0x490394` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 93 | `0x490398` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 94 | `0x49039c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 95 | `0x49039c` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 96 | `0x4903a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 97 | `0x4903a0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x4903a8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e4, 4)` | Floating-point addition |
| 99 | `0x4903ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 100 | `0x4903b0` | **CBRANCH** | `` | `(ram, 0x490494, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4903b4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 102 | `0x4903b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4903b4` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4903b4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4903b8` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4903b8` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4903b8` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4903b8` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4903b8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4903b8` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4903b8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8)` | Load value from memory address |
| 112 | `0x4903b8` | **LOAD** | `(register, 0x5204, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 113 | `0x4903bc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 114 | `0x4903c0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x100002f2, 4), (unique, 0x100002f6, 4)` | Floating-point subtraction |
| 115 | `0x4903c0` | **FLOAT_SUB** | `(register, 0x50c4, 4)` | `(unique, 0x100002fa, 4), (unique, 0x100002fe, 4)` | Floating-point subtraction |
| 116 | `0x4903c0` | **CAST** | `(unique, 0x100002f2, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 117 | `0x4903c0` | **CAST** | `(unique, 0x100002f6, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 118 | `0x4903c0` | **CAST** | `(unique, 0x100002fa, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 119 | `0x4903c0` | **CAST** | `(unique, 0x100002fe, 4)` | `(register, 0x5204, 4)` | Type cast without changing bit representation |
| 120 | `0x4903c4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 121 | `0x4903c4` | **FLOAT_ADD** | `(register, 0x5224, 4)` | `(register, 0x50c4, 4), (register, 0x5044, 4)` | Floating-point addition |
| 122 | `0x4903c8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 123 | `0x4903cc` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 124 | `0x4903cc` | **FLOAT_MULT** | `(register, 0x5224, 4)` | `(register, 0x5224, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 125 | `0x4903d0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 126 | `0x4903d4` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 127 | `0x4903d4` | **FLOAT_MULT** | `(register, 0x5224, 4)` | `(register, 0x5224, 4), (register, 0x5224, 4)` | Floating-point multiplication |
| 128 | `0x4903d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 129 | `0x4903d8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x4903e0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5224, 4)` | Floating-point addition |
| 131 | `0x4903e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 132 | `0x4903e8` | **CBRANCH** | `` | `(ram, 0x490494, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4903ec` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 134 | `0x4903ec` | **FLOAT_ADD** | `(register, 0x5224, 4)` | `(register, 0x5084, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 135 | `0x4903f0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 136 | `0x4903f4` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 137 | `0x4903f4` | **FLOAT_MULT** | `(register, 0x5224, 4)` | `(register, 0x5224, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 138 | `0x4903f8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 139 | `0x4903fc` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 140 | `0x4903fc` | **FLOAT_MULT** | `(register, 0x5224, 4)` | `(register, 0x5224, 4), (register, 0x5224, 4)` | Floating-point multiplication |
| 141 | `0x490400` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 142 | `0x490400` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x490408` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5224, 4)` | Floating-point addition |
| 144 | `0x49040c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 145 | `0x490410` | **CBRANCH** | `` | `(ram, 0x490494, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 146 | `0x490414` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 147 | `0x490418` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 148 | `0x490418` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x490420` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 150 | `0x490420` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 151 | `0x490424` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 152 | `0x490428` | **CBRANCH** | `` | `(ram, 0x490494, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 153 | `0x49042c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 154 | `0x490430` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 155 | `0x490430` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x490438` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x50c4, 4), (register, 0x50c4, 4)` | Floating-point multiplication |
| 157 | `0x490438` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 158 | `0x49043c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 159 | `0x490440` | **CBRANCH** | `` | `(ram, 0x490494, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 160 | `0x490444` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 161 | `0x490448` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 162 | `0x490448` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 163 | `0x490450` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 164 | `0x490450` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 165 | `0x490454` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 166 | `0x490458` | **CBRANCH** | `` | `(ram, 0x490494, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 167 | `0x49045c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 168 | `0x49045c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 169 | `0x49045c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x49045c` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x49045c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x49045c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x49045c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x49045c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x490460` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x490460` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x490460` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x490460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x490468` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000302, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 180 | `0x490468` | **CAST** | `(unique, 0x10000302, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 181 | `0x49046c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 182 | `0x490470` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 183 | `0x490474` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000306, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 184 | `0x490474` | **CAST** | `(unique, 0x10000306, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 185 | `0x490478` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 186 | `0x490478` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x49047c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 188 | `0x49047c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x490480` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 190 | `0x490484` | **CBRANCH** | `` | `(ram, 0x490494, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 191 | `0x490488` | **CALL** | `` | `(ram, 0x490888, 8), (register, 0x4000, 8)` | Direct function call |
| 192 | `0x49048c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x49048c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x490490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 195 | `0x490490` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x490498` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 197 | `0x49049c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c0, 8), (register, 0x40c8, 8)` | Signed integer less-than (<) |
| 198 | `0x49049c` | **CBRANCH** | `` | `(ram, 0x490308, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 199 | `0x49049c` | **COPY** | `(unique, 0x100002ca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 200 | `0x4904bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar21 | (register, 0x5200, 4) | ? | — | 1790 | 1803 | 13 |
| fVar20 | (register, 0x50e0, 4) | ? | — | 279 | 428 | 149 |
| fVar20 | (register, 0x50e4, 4) | ? | — | 228 | 238 | 10 |
| uVar23 | (register, 0x5204, 4) | ? | — | 1791 | 1805 | 14 |
| fVar22 | (register, 0x5200, 4) | ? | — | 304 | 314 | 10 |
| fVar22 | (register, 0x5200, 4) | ? | — | 355 | 365 | 10 |
| fVar25 | (register, 0x5224, 4) | ? | — | 300 | 310 | 10 |
| fVar25 | (register, 0x5224, 4) | ? | — | 351 | 361 | 10 |
| fVar24 | (register, 0x5220, 4) | ? | — | 299 | 309 | 10 |
| fVar24 | (register, 0x5220, 4) | ? | — | 350 | 360 | 10 |
| pEntry | (register, 0x4000, 8) | ? | — | 1706 | 1734 | 28 |
| iTriProcessSkipMask | (register, 0x4010, 4) | ? | — | 136 | 148 | 12 |
| camPos | (register, 0x4008, 8) | ? | — | 1714 | 1760 | 46 |
| colEndIndex | (register, 0x4020, 4) | ? | — | 63 | 65 | 2 |
| colStartIndex | (register, 0x4018, 4) | ? | — | 63 | 77 | 14 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 575 | 576 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 161 | 1786 | 1625 |
| pCVar3 | (register, 0x40b8, 8) | ? | — | 96 | 1711 | 1615 |
| bVar2 | (register, 0x4000, 1) | ? | — | 119 | 122 | 3 |
| fVar13 | (register, 0x5080, 4) | ? | — | 202 | 391 | 189 |
| uVar12 | (register, 0x5064, 4) | ? | — | 1773 | 1797 | 24 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 197 | 396 | 199 |
| fVar14 | (register, 0x5084, 4) | ? | — | 203 | 403 | 200 |
| uVar17 | (register, 0x50e0, 4) | ? | — | 1781 | 1799 | 18 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 232 | 242 | 10 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 284 | 423 | 139 |
| uVar19 | (register, 0x50e4, 4) | ? | — | 1782 | 1801 | 19 |
| fVar18 | (register, 0x50c4, 4) | ? | — | 285 | 435 | 150 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 227 | 237 | 10 |
| fVar5 | (register, 0x5000, 4) | ? | — | 515 | 530 | 15 |
| fVar5 | (register, 0x5000, 4) | ? | — | 165 | 515 | 350 |
| lVar4 | (unique, 0x100002c2, 8) | ? | — | 912 | 1792 | 880 |
| lVar4 | (unique, 0x100002ca, 8) | ? | — | 912 | 1793 | 881 |
| lVar4 | (register, 0x40c0, 8) | ? | — | 571 | 1735 | 1164 |
| uVar7 | (register, 0x5024, 4) | ? | — | 1764 | 1807 | 43 |
| uVar6 | (register, 0x5020, 4) | ? | — | 1763 | 1806 | 43 |
| fVar9 | (register, 0x5040, 4) | ? | — | 525 | 532 | 7 |
| fVar9 | (register, 0x5044, 4) | ? | — | 208 | 467 | 259 |
| fVar8 | (register, 0x5020, 4) | ? | — | 510 | 520 | 10 |
| fVar8 | (register, 0x5040, 4) | ? | — | 207 | 455 | 248 |
| fVar11 | (register, 0x5060, 4) | ? | — | 212 | 460 | 248 |
| uVar10 | (register, 0x5060, 4) | ? | — | 1772 | 1795 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntry | CPlantColEntEntry * | 1 |
| iTriProcessSkipMask | typedef int32 sdword | 1 |
| camPos | CVector * | 1 |
| colEndIndex | typedef int32 sdword | 1 |
| colStartIndex | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40c0, 8) | 0x490308 | PTRADD@0x49030c, SUBPIECE@0x49034c, PTRADD@0x49035c, PTRADD@0x490490, INT_ADD@0x490498,... |

### SSA Def-Use Graph

Nodes: 42 | Edges: 157

## Decompiler AST

Nodes: 422 | Edges: 421

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49029c | — |
| block_1 | BlockNode | B1 | 0x4902e0 | — |
| block_2 | BlockNode | B2 | 0x490308 | — |
| block_3 | BlockNode | B3 | 0x490314 | — |
| block_4 | BlockNode | B4 | 0x490324 | — |
| block_5 | BlockNode | B5 | 0x490338 | — |
| block_6 | BlockNode | B6 | 0x490344 | — |
| block_7 | BlockNode | B7 | 0x49034c | — |
| block_8 | BlockNode | B8 | 0x490358 | — |
| block_9 | BlockNode | B9 | 0x490364 | — |
| block_10 | BlockNode | B10 | 0x4903b4 | — |
| block_11 | BlockNode | B11 | 0x4903ec | — |
| block_12 | BlockNode | B12 | 0x490414 | — |
| block_13 | BlockNode | B13 | 0x49042c | — |
| block_14 | BlockNode | B14 | 0x490444 | — |
| block_15 | BlockNode | B15 | 0x49045c | — |
| block_16 | BlockNode | B16 | 0x490488 | — |
| block_17 | BlockNode | B17 | 0x490494 | — |
| block_18 | BlockNode | B18 | 0x4904a0 | — |
| stmt_0 | StmtNode | load | 0x4902c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4902c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x4902d4 | 2 |
| expr_5 | ExprNode | None (ram, 0x324040, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4902dc | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (register, 0x4018, 4), (register, 0x4020, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4902dc | 4 |
| expr_9 | ExprNode | None (ram, 0x4904a0, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4902e0 | 5 |
| expr_11 | ExprNode | (register, 0x40c8, 8) (register, 0x4020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4902f8 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (register, 0x4018, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x490304 | 7 |
| expr_15 | ExprNode | (unique, 0x100002c2, 8) (register, 0x40c0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x490308 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x490308 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (unique, 0x100002c2, 8), (unique, 0x100002ca, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x490308 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x49030c | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49030c | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8... | — | — |
| stmt_26 | StmtNode | assignment | 0x490310 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x490310 | 14 |
| expr_29 | ExprNode | None (ram, 0x490344, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x490314 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x490314 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x490318 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x49031c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x490320 | 19 |
| expr_39 | ExprNode | None (ram, 0x490344, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | call | 0x49032c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x31e560, 8), (unique, 0x1000006a, 8), (register,... | — | — |
| stmt_42 | StmtNode | assignment | 0x49032c | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xd36618, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x490334 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x490334 | 23 |
| expr_47 | ExprNode | None (ram, 0x490344, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x490338 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x490338 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x48, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49033c | 26 |
| expr_53 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_54 | StmtNode | store | 0x490340 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x490340 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x48, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x490344 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xfafafafa, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x490348 | 30 |
| expr_61 | ExprNode | None (ram, 0x490358, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x49034c | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0x7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49034c | 32 |
| expr_65 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x490350 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x490354 | 34 |
| expr_69 | ExprNode | None (ram, 0x490494, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x490358 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x490358 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x49035c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49035c | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8... | — | — |
| stmt_78 | StmtNode | assignment | 0x490360 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x490360 | 40 |
| expr_81 | ExprNode | None (ram, 0x490494, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x490364 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x490364 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x490364 | 43 |
| expr_87 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x490368 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x490368 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x490368 | 46 |
| expr_93 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x490368 | 47 |
| expr_95 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49036c | 48 |
| expr_97 | ExprNode | (unique, 0x10000212, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49036c | 49 |
| expr_99 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49036c | 50 |
| expr_101 | ExprNode | (unique, 0x10000222, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49036c | 51 |
| expr_103 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x49036c | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_106 | StmtNode | load | 0x49036c | 53 |
| expr_107 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x490370 | 54 |
| expr_109 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x490370 | 55 |
| expr_111 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x490370 | 56 |
| expr_113 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x490370 | 57 |
| expr_115 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x490370 | 58 |
| expr_117 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x490370 | 59 |
| expr_119 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x490370 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_122 | StmtNode | load | 0x490370 | 61 |
| expr_123 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x490374 | 62 |
| expr_125 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x490374 | 63 |
| expr_127 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x490374 | 64 |
| expr_129 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x490374 | 65 |
| expr_131 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x490374 | 66 |
| expr_133 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x490374 | 67 |
| expr_135 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x490374 | 68 |
| expr_137 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000272, 8) | — | — |
| stmt_138 | StmtNode | load | 0x490374 | 69 |
| expr_139 | ExprNode | (register, 0x50e4, 4) (const, 0x1b1, 4), (unique, 0x1000028a, 8) | — | — |
| stmt_140 | StmtNode | load | 0x490378 | 70 |
| expr_141 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x490378 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x490378 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x490378 | 73 |
| expr_147 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x49037c | 74 |
| expr_149 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x490380 | 75 |
| expr_151 | ExprNode | (register, 0x5080, 4) (unique, 0x100002d2, 4), (unique, 0x100002d6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x490380 | 76 |
| expr_153 | ExprNode | (register, 0x5084, 4) (unique, 0x100002da, 4), (unique, 0x100002de, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x490380 | 77 |
| expr_155 | ExprNode | (unique, 0x100002d2, 4) (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x490380 | 78 |
| expr_157 | ExprNode | (unique, 0x100002d6, 4) (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x490380 | 79 |
| expr_159 | ExprNode | (unique, 0x100002da, 4) (register, 0x5024, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x490380 | 80 |
| expr_161 | ExprNode | (unique, 0x100002de, 4) (register, 0x5064, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x490384 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (unique, 0x100002e2, 4), (unique, 0x100002e6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x490384 | 82 |
| expr_165 | ExprNode | (register, 0x5044, 4) (unique, 0x100002ea, 4), (unique, 0x100002ee, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x490384 | 83 |
| expr_167 | ExprNode | (unique, 0x100002e2, 4) (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x490384 | 84 |
| expr_169 | ExprNode | (unique, 0x100002e6, 4) (register, 0x50e0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x490384 | 85 |
| expr_171 | ExprNode | (unique, 0x100002ea, 4) (register, 0x5024, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x490384 | 86 |
| expr_173 | ExprNode | (unique, 0x100002ee, 4) (register, 0x50e4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x490388 | 87 |
| expr_175 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49038c | 88 |
| expr_177 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49038c | 89 |
| expr_179 | ExprNode | (register, 0x50e4, 4) (register, 0x5084, 4), (register, 0x5044, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x490390 | 90 |
| expr_181 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x490394 | 91 |
| expr_183 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x490394 | 92 |
| expr_185 | ExprNode | (register, 0x50e4, 4) (register, 0x50e4, 4), (const, 0x3f000000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x490398 | 93 |
| expr_187 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49039c | 94 |
| expr_189 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49039c | 95 |
| expr_191 | ExprNode | (register, 0x50e4, 4) (register, 0x50e4, 4), (register, 0x50e4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4903a0 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4903a0 | 97 |
| expr_195 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4903a8 | 98 |
| expr_197 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4903ac | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (const, 0x461c4000, 4), (register, 0x50c0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x4903b0 | 100 |
| expr_201 | ExprNode | None (ram, 0x490494, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | load | 0x4903b4 | 101 |
| expr_203 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4903b4 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4903b4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000010a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4903b4 | 104 |
| expr_209 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4903b8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4903b8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4903b8 | 107 |
| expr_215 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4903b8 | 108 |
| expr_217 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4903b8 | 109 |
| expr_219 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4903b8 | 110 |
| expr_221 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x4903b8 | 111 |
| expr_223 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100002a2, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4903b8 | 112 |
| expr_225 | ExprNode | (register, 0x5204, 4) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4903bc | 113 |
| expr_227 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4903c0 | 114 |
| expr_229 | ExprNode | (register, 0x50c0, 4) (unique, 0x100002f2, 4), (unique, 0x100002f6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4903c0 | 115 |
| expr_231 | ExprNode | (register, 0x50c4, 4) (unique, 0x100002fa, 4), (unique, 0x100002fe, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4903c0 | 116 |
| expr_233 | ExprNode | (unique, 0x100002f2, 4) (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4903c0 | 117 |
| expr_235 | ExprNode | (unique, 0x100002f6, 4) (register, 0x5200, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4903c0 | 118 |
| expr_237 | ExprNode | (unique, 0x100002fa, 4) (register, 0x5024, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4903c0 | 119 |
| expr_239 | ExprNode | (unique, 0x100002fe, 4) (register, 0x5204, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4903c4 | 120 |
| expr_241 | ExprNode | (register, 0x5220, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4903c4 | 121 |
| expr_243 | ExprNode | (register, 0x5224, 4) (register, 0x50c4, 4), (register, 0x5044, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4903c8 | 122 |
| expr_245 | ExprNode | (register, 0x5200, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4903cc | 123 |
| expr_247 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (const, 0x3f000000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4903cc | 124 |
| expr_249 | ExprNode | (register, 0x5224, 4) (register, 0x5224, 4), (const, 0x3f000000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4903d0 | 125 |
| expr_251 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x3f000000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4903d4 | 126 |
| expr_253 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4903d4 | 127 |
| expr_255 | ExprNode | (register, 0x5224, 4) (register, 0x5224, 4), (register, 0x5224, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4903d8 | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4903d8 | 129 |
| expr_259 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4903e0 | 130 |
| expr_261 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5224, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4903e4 | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (const, 0x461c4000, 4), (register, 0x5200, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x4903e8 | 132 |
| expr_265 | ExprNode | None (ram, 0x490494, 1), (register, 0x100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4903ec | 133 |
| expr_267 | ExprNode | (register, 0x5220, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4903ec | 134 |
| expr_269 | ExprNode | (register, 0x5224, 4) (register, 0x5084, 4), (register, 0x50c4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4903f0 | 135 |
| expr_271 | ExprNode | (register, 0x5200, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4903f4 | 136 |
| expr_273 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (const, 0x3f000000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4903f4 | 137 |
| expr_275 | ExprNode | (register, 0x5224, 4) (register, 0x5224, 4), (const, 0x3f000000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4903f8 | 138 |
| expr_277 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x3f000000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4903fc | 139 |
| expr_279 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4903fc | 140 |
| expr_281 | ExprNode | (register, 0x5224, 4) (register, 0x5224, 4), (register, 0x5224, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x490400 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x490400 | 142 |
| expr_285 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x490408 | 143 |
| expr_287 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5224, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x49040c | 144 |
| expr_289 | ExprNode | (register, 0x100, 1) (const, 0x461c4000, 4), (register, 0x5200, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x490410 | 145 |
| expr_291 | ExprNode | None (ram, 0x490494, 1), (register, 0x100, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x490414 | 146 |
| expr_293 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x490418 | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x490418 | 148 |
| expr_297 | ExprNode | (register, 0x50a0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x490420 | 149 |
| expr_299 | ExprNode | (unique, 0x17d600, 4) (register, 0x5084, 4), (register, 0x5084, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x490420 | 150 |
| expr_301 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x17d600, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x490424 | 151 |
| expr_303 | ExprNode | (register, 0x100, 1) (const, 0x461c4000, 4), (register, 0x50a0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x490428 | 152 |
| expr_305 | ExprNode | None (ram, 0x490494, 1), (register, 0x100, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x49042c | 153 |
| expr_307 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x490430 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x490430 | 155 |
| expr_311 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x490438 | 156 |
| expr_313 | ExprNode | (unique, 0x17d600, 4) (register, 0x50c4, 4), (register, 0x50c4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x490438 | 157 |
| expr_315 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x17d600, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49043c | 158 |
| expr_317 | ExprNode | (register, 0x100, 1) (const, 0x461c4000, 4), (register, 0x5080, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x490440 | 159 |
| expr_319 | ExprNode | None (ram, 0x490494, 1), (register, 0x100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x490444 | 160 |
| expr_321 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x490448 | 161 |
| expr_323 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x490448 | 162 |
| expr_325 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x490450 | 163 |
| expr_327 | ExprNode | (unique, 0x17d600, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x490450 | 164 |
| expr_329 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x17d600, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x490454 | 165 |
| expr_331 | ExprNode | (register, 0x100, 1) (const, 0x461c4000, 4), (register, 0x5060, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x490458 | 166 |
| expr_333 | ExprNode | None (ram, 0x490494, 1), (register, 0x100, 1) | — | — |
| stmt_334 | StmtNode | load | 0x49045c | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_336 | StmtNode | load | 0x49045c | 168 |
| expr_337 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x49045c | 169 |
| expr_339 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x49045c | 170 |
| expr_341 | ExprNode | (unique, 0x1000012a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x49045c | 171 |
| expr_343 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x49045c | 172 |
| expr_345 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x49045c | 173 |
| expr_347 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x49045c | 174 |
| expr_349 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c2, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | load | 0x490460 | 175 |
| expr_351 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x490460 | 176 |
| expr_353 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x490460 | 177 |
| expr_355 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x490460 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d2, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x490468 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (unique, 0x10000302, 4), (register, 0x5060, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x490468 | 180 |
| expr_361 | ExprNode | (unique, 0x10000302, 4) (register, 0x5020, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x49046c | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x490470 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x490474 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (unique, 0x10000306, 4), (register, 0x5080, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x490474 | 184 |
| expr_369 | ExprNode | (unique, 0x10000306, 4) (register, 0x5024, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x490478 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x490478 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x49047c | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x49047c | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x490480 | 189 |
| expr_379 | ExprNode | (register, 0x100, 1) (const, 0x461c4000, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x490484 | 190 |
| expr_381 | ExprNode | None (ram, 0x490494, 1), (register, 0x100, 1) | — | — |
| stmt_382 | StmtNode | call | 0x490488 | 191 |
| expr_383 | ExprNode | None (ram, 0x490888, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | load | 0x49048c | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x49048c | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | store | 0x490490 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x490490 | 195 |
| expr_391 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8... | — | — |
| stmt_392 | StmtNode | assignment | 0x490498 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x49049c | 197 |
| expr_395 | ExprNode | (unique, 0x2400, 1) (register, 0x40c0, 8), (register, 0x40c8, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x49049c | 198 |
| expr_397 | ExprNode | None (ram, 0x490308, 1), (unique, 0x2400, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x49049c | 199 |
| expr_399 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | return | 0x4904bc | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4902c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 1 | 0x4902c0 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4902d4 | (ram, 0x324040, 8)((register, 0x4000, 8)) |  | (ram, 0x324040, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x4902dc | (unique, 0x2800, 1) = int_slessequal((register, 0x4018, 4), (register, 0x4020, 4)) | (unique, 0x2800, 1) | (register, 0x4018, 4), (register, 0x4020, 4) | inferred |
| 4 | 0x4902dc | if ((unique, 0x2800, 1)) goto (ram, 0x4904a0, 1) |  | (ram, 0x4904a0, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x4902e0 | (register, 0x40c8, 8) = int_sext((register, 0x4020, 4)) | (register, 0x40c8, 8) | (register, 0x4020, 4) | inferred |
| 6 | 0x4902f8 | (register, 0x40c0, 8) = int_sext((register, 0x4018, 4)) | (register, 0x40c0, 8) | (register, 0x4018, 4) | inferred |
| 7 | 0x490304 | (unique, 0x100002c2, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100002c2, 8) | (register, 0x40c0, 8) | inferred |
| 8 | 0x490308 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x490308 | (register, 0x40c0, 8) = phi((unique, 0x100002c2, 8), (unique, 0x100002ca, 8)) | (register, 0x40c0, 8) | (unique, 0x100002c2, 8), (unique, 0x100002ca, 8) | inferred |
| 10 | 0x490308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x49030c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x49030c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 13 | 0x490310 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x490310 | if ((unique, 0x31600, 1)) goto (ram, 0x490344, 1) |  | (ram, 0x490344, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x490314 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x490314 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x48, 8) | inferred |
| 17 | 0x490318 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 18 | 0x49031c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 19 | 0x490320 | if ((register, 0x108, 1)) goto (ram, 0x490344, 1) |  | (ram, 0x490344, 1), (register, 0x108, 1) | inferred |
| 20 | 0x49032c | (register, 0x4000, 1) = (ram, 0x31e560, 8)((unique, 0x1000006a, 8), (register, 0x40b8, 8)) | (register, 0x4000, 1) | (ram, 0x31e560, 8), (unique, 0x1000006a, 8), (register, 0x40b8, 8) | inferred |
| 21 | 0x49032c | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 22 | 0x490334 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 23 | 0x490334 | if ((unique, 0x31500, 1)) goto (ram, 0x490344, 1) |  | (ram, 0x490344, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x490338 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x490338 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x48, 8) | inferred |
| 26 | 0x49033c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 27 | 0x490340 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 28 | 0x490340 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x48, 8) | inferred |
| 29 | 0x490344 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xfafafafa, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xfafafafa, 4) | inferred |
| 30 | 0x490348 | if ((register, 0x108, 1)) goto (ram, 0x490358, 1) |  | (ram, 0x490358, 1), (register, 0x108, 1) | inferred |
| 31 | 0x49034c | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0x7, 4) | inferred |
| 32 | 0x49034c | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 33 | 0x490350 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (register, 0x4010, 4) | inferred |
| 34 | 0x490354 | if ((register, 0x108, 1)) goto (ram, 0x490494, 1) |  | (ram, 0x490494, 1), (register, 0x108, 1) | inferred |
| 35 | 0x490358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x490358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x49035c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x49035c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x490360 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x490360 | if ((unique, 0x31600, 1)) goto (ram, 0x490494, 1) |  | (ram, 0x490494, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x490364 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 42 | 0x490364 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x490364 | (unique, 0x10000162, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 44 | 0x490368 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 45 | 0x490368 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x490368 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 47 | 0x490368 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 48 | 0x49036c | (unique, 0x10000212, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x49036c | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x4, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x4, 8) | inferred |
| 50 | 0x49036c | (unique, 0x10000222, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x49036c | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x8, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x8, 8) | inferred |
| 52 | 0x49036c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 53 | 0x49036c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 54 | 0x490370 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x490370 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 56 | 0x490370 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x4, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x4, 8) | inferred |
| 57 | 0x490370 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x490370 | (unique, 0x10000252, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 59 | 0x490370 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x8, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0x8, 8) | inferred |
| 60 | 0x490370 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 61 | 0x490370 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 62 | 0x490374 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x490374 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 64 | 0x490374 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x4, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x4, 8) | inferred |
| 65 | 0x490374 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x490374 | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 67 | 0x490374 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x8, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x8, 8) | inferred |
| 68 | 0x490374 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000272, 8) | exact |
| 69 | 0x490374 | (register, 0x50e4, 4) = *((const, 0x1b1, 4)) | (register, 0x50e4, 4) | (const, 0x1b1, 4), (unique, 0x1000028a, 8) | exact |
| 70 | 0x490378 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 71 | 0x490378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 72 | 0x490378 | (unique, 0x100000fa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x490378 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 74 | 0x49037c | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x490380 | (register, 0x5080, 4) = float_sub((unique, 0x100002d2, 4), (unique, 0x100002d6, 4)) | (register, 0x5080, 4) | (unique, 0x100002d2, 4), (unique, 0x100002d6, 4) | inferred |
| 76 | 0x490380 | (register, 0x5084, 4) = float_sub((unique, 0x100002da, 4), (unique, 0x100002de, 4)) | (register, 0x5084, 4) | (unique, 0x100002da, 4), (unique, 0x100002de, 4) | inferred |
| 77 | 0x490380 | (unique, 0x100002d2, 4) = cast((register, 0x5020, 4)) | (unique, 0x100002d2, 4) | (register, 0x5020, 4) | inferred |
| 78 | 0x490380 | (unique, 0x100002d6, 4) = cast((register, 0x5060, 4)) | (unique, 0x100002d6, 4) | (register, 0x5060, 4) | inferred |
| 79 | 0x490380 | (unique, 0x100002da, 4) = cast((register, 0x5024, 4)) | (unique, 0x100002da, 4) | (register, 0x5024, 4) | inferred |
| 80 | 0x490380 | (unique, 0x100002de, 4) = cast((register, 0x5064, 4)) | (unique, 0x100002de, 4) | (register, 0x5064, 4) | inferred |
| 81 | 0x490384 | (register, 0x5040, 4) = float_sub((unique, 0x100002e2, 4), (unique, 0x100002e6, 4)) | (register, 0x5040, 4) | (unique, 0x100002e2, 4), (unique, 0x100002e6, 4) | inferred |
| 82 | 0x490384 | (register, 0x5044, 4) = float_sub((unique, 0x100002ea, 4), (unique, 0x100002ee, 4)) | (register, 0x5044, 4) | (unique, 0x100002ea, 4), (unique, 0x100002ee, 4) | inferred |
| 83 | 0x490384 | (unique, 0x100002e2, 4) = cast((register, 0x5020, 4)) | (unique, 0x100002e2, 4) | (register, 0x5020, 4) | inferred |
| 84 | 0x490384 | (unique, 0x100002e6, 4) = cast((register, 0x50e0, 4)) | (unique, 0x100002e6, 4) | (register, 0x50e0, 4) | inferred |
| 85 | 0x490384 | (unique, 0x100002ea, 4) = cast((register, 0x5024, 4)) | (unique, 0x100002ea, 4) | (register, 0x5024, 4) | inferred |
| 86 | 0x490384 | (unique, 0x100002ee, 4) = cast((register, 0x50e4, 4)) | (unique, 0x100002ee, 4) | (register, 0x50e4, 4) | inferred |
| 87 | 0x490388 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 88 | 0x49038c | (register, 0x50e0, 4) = float_add((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x49038c | (register, 0x50e4, 4) = float_add((register, 0x5084, 4), (register, 0x5044, 4)) | (register, 0x50e4, 4) | (register, 0x5084, 4), (register, 0x5044, 4) | inferred |
| 90 | 0x490390 | (register, 0x50c0, 4) = float_add((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 91 | 0x490394 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f000000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x3f000000, 4) | inferred |
| 92 | 0x490394 | (register, 0x50e4, 4) = float_mult((register, 0x50e4, 4), (const, 0x3f000000, 4)) | (register, 0x50e4, 4) | (register, 0x50e4, 4), (const, 0x3f000000, 4) | inferred |
| 93 | 0x490398 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 94 | 0x49039c | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 95 | 0x49039c | (register, 0x50e4, 4) = float_mult((register, 0x50e4, 4), (register, 0x50e4, 4)) | (register, 0x50e4, 4) | (register, 0x50e4, 4), (register, 0x50e4, 4) | inferred |
| 96 | 0x4903a0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 97 | 0x4903a0 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x4903a8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x50e4, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e4, 4) | inferred |
| 99 | 0x4903ac | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x50c0, 4) | inferred |
| 100 | 0x4903b0 | if ((register, 0x100, 1)) goto (ram, 0x490494, 1) |  | (ram, 0x490494, 1), (register, 0x100, 1) | inferred |
| 101 | 0x4903b4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 102 | 0x4903b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 103 | 0x4903b4 | (unique, 0x1000010a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4903b4 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4903b8 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 106 | 0x4903b8 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4903b8 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x4, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x4, 8) | inferred |
| 108 | 0x4903b8 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 109 | 0x4903b8 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4903b8 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x8, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x8, 8) | inferred |
| 111 | 0x4903b8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100002a2, 8) | exact |
| 112 | 0x4903b8 | (register, 0x5204, 4) = *((const, 0x1b1, 4)) | (register, 0x5204, 4) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 113 | 0x4903bc | (register, 0x50e0, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 114 | 0x4903c0 | (register, 0x50c0, 4) = float_sub((unique, 0x100002f2, 4), (unique, 0x100002f6, 4)) | (register, 0x50c0, 4) | (unique, 0x100002f2, 4), (unique, 0x100002f6, 4) | inferred |
| 115 | 0x4903c0 | (register, 0x50c4, 4) = float_sub((unique, 0x100002fa, 4), (unique, 0x100002fe, 4)) | (register, 0x50c4, 4) | (unique, 0x100002fa, 4), (unique, 0x100002fe, 4) | inferred |
| 116 | 0x4903c0 | (unique, 0x100002f2, 4) = cast((register, 0x5020, 4)) | (unique, 0x100002f2, 4) | (register, 0x5020, 4) | inferred |
| 117 | 0x4903c0 | (unique, 0x100002f6, 4) = cast((register, 0x5200, 4)) | (unique, 0x100002f6, 4) | (register, 0x5200, 4) | inferred |
| 118 | 0x4903c0 | (unique, 0x100002fa, 4) = cast((register, 0x5024, 4)) | (unique, 0x100002fa, 4) | (register, 0x5024, 4) | inferred |
| 119 | 0x4903c0 | (unique, 0x100002fe, 4) = cast((register, 0x5204, 4)) | (unique, 0x100002fe, 4) | (register, 0x5204, 4) | inferred |
| 120 | 0x4903c4 | (register, 0x5220, 4) = float_add((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 121 | 0x4903c4 | (register, 0x5224, 4) = float_add((register, 0x50c4, 4), (register, 0x5044, 4)) | (register, 0x5224, 4) | (register, 0x50c4, 4), (register, 0x5044, 4) | inferred |
| 122 | 0x4903c8 | (register, 0x5200, 4) = float_add((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 123 | 0x4903cc | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (const, 0x3f000000, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (const, 0x3f000000, 4) | inferred |
| 124 | 0x4903cc | (register, 0x5224, 4) = float_mult((register, 0x5224, 4), (const, 0x3f000000, 4)) | (register, 0x5224, 4) | (register, 0x5224, 4), (const, 0x3f000000, 4) | inferred |
| 125 | 0x4903d0 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0x3f000000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3f000000, 4) | inferred |
| 126 | 0x4903d4 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 127 | 0x4903d4 | (register, 0x5224, 4) = float_mult((register, 0x5224, 4), (register, 0x5224, 4)) | (register, 0x5224, 4) | (register, 0x5224, 4), (register, 0x5224, 4) | inferred |
| 128 | 0x4903d8 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 129 | 0x4903d8 | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 130 | 0x4903e0 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (register, 0x5224, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5224, 4) | inferred |
| 131 | 0x4903e4 | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x5200, 4) | inferred |
| 132 | 0x4903e8 | if ((register, 0x100, 1)) goto (ram, 0x490494, 1) |  | (ram, 0x490494, 1), (register, 0x100, 1) | inferred |
| 133 | 0x4903ec | (register, 0x5220, 4) = float_add((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 134 | 0x4903ec | (register, 0x5224, 4) = float_add((register, 0x5084, 4), (register, 0x50c4, 4)) | (register, 0x5224, 4) | (register, 0x5084, 4), (register, 0x50c4, 4) | inferred |
| 135 | 0x4903f0 | (register, 0x5200, 4) = float_add((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 136 | 0x4903f4 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (const, 0x3f000000, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (const, 0x3f000000, 4) | inferred |
| 137 | 0x4903f4 | (register, 0x5224, 4) = float_mult((register, 0x5224, 4), (const, 0x3f000000, 4)) | (register, 0x5224, 4) | (register, 0x5224, 4), (const, 0x3f000000, 4) | inferred |
| 138 | 0x4903f8 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0x3f000000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3f000000, 4) | inferred |
| 139 | 0x4903fc | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 140 | 0x4903fc | (register, 0x5224, 4) = float_mult((register, 0x5224, 4), (register, 0x5224, 4)) | (register, 0x5224, 4) | (register, 0x5224, 4), (register, 0x5224, 4) | inferred |
| 141 | 0x490400 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 142 | 0x490400 | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x490408 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (register, 0x5224, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5224, 4) | inferred |
| 144 | 0x49040c | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x5200, 4) | inferred |
| 145 | 0x490410 | if ((register, 0x100, 1)) goto (ram, 0x490494, 1) |  | (ram, 0x490494, 1), (register, 0x100, 1) | inferred |
| 146 | 0x490414 | (register, 0x5200, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 147 | 0x490418 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 148 | 0x490418 | (register, 0x50a0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x490420 | (unique, 0x17d600, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (unique, 0x17d600, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 150 | 0x490420 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x17d600, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x17d600, 4) | inferred |
| 151 | 0x490424 | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x50a0, 4) | inferred |
| 152 | 0x490428 | if ((register, 0x100, 1)) goto (ram, 0x490494, 1) |  | (ram, 0x490494, 1), (register, 0x100, 1) | inferred |
| 153 | 0x49042c | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 154 | 0x490430 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 155 | 0x490430 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x490438 | (unique, 0x17d600, 4) = float_mult((register, 0x50c4, 4), (register, 0x50c4, 4)) | (unique, 0x17d600, 4) | (register, 0x50c4, 4), (register, 0x50c4, 4) | inferred |
| 157 | 0x490438 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x17d600, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x17d600, 4) | inferred |
| 158 | 0x49043c | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x5080, 4) | inferred |
| 159 | 0x490440 | if ((register, 0x100, 1)) goto (ram, 0x490494, 1) |  | (ram, 0x490494, 1), (register, 0x100, 1) | inferred |
| 160 | 0x490444 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 161 | 0x490448 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 162 | 0x490448 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 163 | 0x490450 | (unique, 0x17d600, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (unique, 0x17d600, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 164 | 0x490450 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x17d600, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x17d600, 4) | inferred |
| 165 | 0x490454 | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x5060, 4) | inferred |
| 166 | 0x490458 | if ((register, 0x100, 1)) goto (ram, 0x490494, 1) |  | (ram, 0x490494, 1), (register, 0x100, 1) | inferred |
| 167 | 0x49045c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 168 | 0x49045c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 169 | 0x49045c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 170 | 0x49045c | (unique, 0x1000012a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 171 | 0x49045c | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 172 | 0x49045c | (unique, 0x100001ba, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 173 | 0x49045c | (unique, 0x100001c2, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 174 | 0x49045c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c2, 8), (const, 0x4, 8) | inferred |
| 175 | 0x490460 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x490460 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 177 | 0x490460 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 178 | 0x490460 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d2, 8), (const, 0x8, 8) | inferred |
| 179 | 0x490468 | (register, 0x5020, 4) = float_sub((unique, 0x10000302, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x10000302, 4), (register, 0x5060, 4) | inferred |
| 180 | 0x490468 | (unique, 0x10000302, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000302, 4) | (register, 0x5020, 4) | inferred |
| 181 | 0x49046c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 182 | 0x490470 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x490474 | (register, 0x5040, 4) = float_sub((unique, 0x10000306, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x10000306, 4), (register, 0x5080, 4) | inferred |
| 184 | 0x490474 | (unique, 0x10000306, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000306, 4) | (register, 0x5024, 4) | inferred |
| 185 | 0x490478 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x490478 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x49047c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 188 | 0x49047c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x490480 | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x490484 | if ((register, 0x100, 1)) goto (ram, 0x490494, 1) |  | (ram, 0x490494, 1), (register, 0x100, 1) | inferred |
| 191 | 0x490488 | (ram, 0x490888, 8)((register, 0x4000, 8)) |  | (ram, 0x490888, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x49048c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x49048c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 194 | 0x490490 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 195 | 0x490490 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 196 | 0x490498 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 197 | 0x49049c | (unique, 0x2400, 1) = int_sless((register, 0x40c0, 8), (register, 0x40c8, 8)) | (unique, 0x2400, 1) | (register, 0x40c0, 8), (register, 0x40c8, 8) | inferred |
| 198 | 0x49049c | if ((unique, 0x2400, 1)) goto (ram, 0x490308, 1) |  | (ram, 0x490308, 1), (unique, 0x2400, 1) | inferred |
| 199 | 0x49049c | (unique, 0x100002ca, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ca, 8) | (unique, 0x23700, 8) | inferred |
| 200 | 0x4904bc | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 19 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x49029c\n0x4902dc"]
    BB1["Block 1\n0x4902e0\n0x490304"]
    BB2["Block 2\n0x490308\n0x490310"]
    BB3["Block 3\n0x490314\n0x490320"]
    BB4["Block 4\n0x490324\n0x490334"]
    BB5["Block 5\n0x490338\n0x490340"]
    BB6["Block 6\n0x490344\n0x490348"]
    BB7["Block 7\n0x49034c\n0x490354"]
    BB8["Block 8\n0x490358\n0x490360"]
    BB9["Block 9\n0x490364\n0x4903b0"]
    BB10["Block 10\n0x4903b4\n0x4903e8"]
    BB11["Block 11\n0x4903ec\n0x490410"]
    BB12["Block 12\n0x490414\n0x490428"]
    BB13["Block 13\n0x49042c\n0x490440"]
    BB14["Block 14\n0x490444\n0x490458"]
    BB15["Block 15\n0x49045c\n0x490484"]
    BB16["Block 16\n0x490488\n0x490490"]
    BB17["Block 17\n0x490494\n0x49049c"]
    BB18["Block 18\n0x4904a0\n0x4904bc"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49029c | 0x4902dc | 0 | 2 |
| 1 | 0x4902e0 | 0x490304 | 1 | 1 |
| 2 | 0x490308 | 0x490310 | 2 | 2 |
| 3 | 0x490314 | 0x490320 | 1 | 2 |
| 4 | 0x490324 | 0x490334 | 1 | 2 |
| 5 | 0x490338 | 0x490340 | 1 | 1 |
| 6 | 0x490344 | 0x490348 | 4 | 2 |
| 7 | 0x49034c | 0x490354 | 1 | 2 |
| 8 | 0x490358 | 0x490360 | 2 | 2 |
| 9 | 0x490364 | 0x4903b0 | 1 | 2 |
| 10 | 0x4903b4 | 0x4903e8 | 1 | 2 |
| 11 | 0x4903ec | 0x490410 | 1 | 2 |
| 12 | 0x490414 | 0x490428 | 1 | 2 |
| 13 | 0x49042c | 0x490440 | 1 | 2 |
| 14 | 0x490444 | 0x490458 | 1 | 2 |
| 15 | 0x49045c | 0x490484 | 1 | 2 |
| 16 | 0x490488 | 0x490490 | 1 | 1 |
| 17 | 0x490494 | 0x49049c | 10 | 2 |
| 18 | 0x4904a0 | 0x4904bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x49029c\n0x4902df"]
    BB1["Block 1\n0x4902e0\n0x490307"]
    BB2["Block 2\n0x490308\n0x490313"]
    BB3["Block 3\n0x490314\n0x490323"]
    BB4["Block 4\n0x490324\n0x490337"]
    BB5["Block 5\n0x490338\n0x490343"]
    BB6["Block 6\n0x490344\n0x49034b"]
    BB7["Block 7\n0x49034c\n0x490357"]
    BB8["Block 8\n0x490358\n0x490363"]
    BB9["Block 9\n0x490364\n0x4903b3"]
    BB10["Block 10\n0x4903b4\n0x4903eb"]
    BB11["Block 11\n0x4903ec\n0x490413"]
    BB12["Block 12\n0x490414\n0x49042b"]
    BB13["Block 13\n0x49042c\n0x490443"]
    BB14["Block 14\n0x490444\n0x49045b"]
    BB15["Block 15\n0x49045c\n0x490487"]
    BB16["Block 16\n0x490488\n0x490493"]
    BB17["Block 17\n0x490494\n0x49049f"]
    BB18["Block 18\n0x4904a0\n0x4904bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49029c | 0x4902df | 17 |
| 1 | 0x4902e0 | 0x490307 | 10 |
| 2 | 0x490308 | 0x490313 | 3 |
| 3 | 0x490314 | 0x490323 | 4 |
| 4 | 0x490324 | 0x490337 | 5 |
| 5 | 0x490338 | 0x490343 | 3 |
| 6 | 0x490344 | 0x49034b | 2 |
| 7 | 0x49034c | 0x490357 | 3 |
| 8 | 0x490358 | 0x490363 | 3 |
| 9 | 0x490364 | 0x4903b3 | 20 |
| 10 | 0x4903b4 | 0x4903eb | 14 |
| 11 | 0x4903ec | 0x490413 | 10 |
| 12 | 0x490414 | 0x49042b | 6 |
| 13 | 0x49042c | 0x490443 | 6 |
| 14 | 0x490444 | 0x49045b | 6 |
| 15 | 0x49045c | 0x490487 | 11 |
| 16 | 0x490488 | 0x490493 | 3 |
| 17 | 0x490494 | 0x49049f | 3 |
| 18 | 0x4904a0 | 0x4904bf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 6 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntry | CPlantColEntEntry * |
| parameter | iTriProcessSkipMask | typedef int32 sdword |
| parameter | camPos | CVector * |
| parameter | colEndIndex | typedef int32 sdword |
| parameter | colStartIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x31e560, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x490888, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ProcessEntryCollisionDataSections_RemoveLocTris["_ProcessEntryCollisionDataSections_RemoveLocTris"]
    _ProcessEntryCollisionDataSections_caller["_ProcessEntryCollisionDataSections"]
    _ProcessEntryCollisionDataSections_caller --> _ProcessEntryCollisionDataSections_RemoveLocTris
    GetColModel_callee["GetColModel"]
    _ProcessEntryCollisionDataSections_RemoveLocTris -->|"call"| GetColModel_callee
    ProcessTriangleAdded_callee["ProcessTriangleAdded"]
    _ProcessEntryCollisionDataSections_RemoveLocTris -->|"call"| ProcessTriangleAdded_callee
    Release_callee["Release"]
    _ProcessEntryCollisionDataSections_RemoveLocTris -->|"call"| Release_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_ProcessEntryCollisionDataSections` | `CPlantMgr` | `0x4900e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x4902d4` | No | Yes | GetColModel |
| `ProcessTriangleAdded` | `ProcObjectMan_c` | `0x31e560` | `0x49032c` | No | Yes | ProcessTriangleAdded |
| `Release` | `CPlantLocTri` | `0x490888` | `0x490488` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870840` | — | — | INDIRECTION | No | Yes |
| `0x8af7c0` | — | — | DATA | No | Yes |
| `0x490150` | CPlantMgr::_ProcessEntryCollisionDataSections | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPlantMgr::_ProcessEntryCollisionDataSections_RemoveLocTris | CPlantMgr | WRITE | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

