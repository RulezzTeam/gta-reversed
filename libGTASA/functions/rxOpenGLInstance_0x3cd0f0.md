# Function: `_rxOpenGLInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cd0f0` |
| **Signature** | `RwResEntry * _rxOpenGLInstance(void * object, void * owner, RwResEntry * * resEntryPtr, RpMeshHeader * meshHeader, RwBool instanceDLandVA, RxOpenGLAllInOneInstanceCallBack instanceCB)` |
| **Return Type** | `RwResEntry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 240 |
| **Body Range** | `0x3cd0f0` .. `0x3cd4af` |

## Function Metadata

**Comment:**

openglpipe.cpp:143
DWARF DIE: 1e86d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cd0f0
 * Signature: RwResEntry * _rxOpenGLInstance(void * object, void * owner, RwResEntry * * resEntryPtr, RpMeshHeader * meshHeader, RwBool instanceDLandVA, RxOpenGLAllInOneInstanceCallBack instanceCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwResourcesAllocateResEntry @ 0x325830 | (global)
 * CALLEE: ? @ (const, 0x111, 4) | (global)
 * CALLEE: ? @ (const, 0x10e, 4) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4028, 8) | (global)
 * CALLEE: RwResourcesFreeResEntry @ 0x31a6e0 | (global)
 * TYPE: uint | uint
 * TYPE: RwUInt16 * | RwUInt16
 * TYPE: RwResEntry * | RwResEntry
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: ushort * | ushort
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: void * | void
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_R | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool
 * TYPE: short | short
 */

/* openglpipe.cpp:143
   DWARF DIE: 1e86d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwResEntry *
_rxOpenGLInstance(void *object,void *owner,RwResEntry **resEntryPtr,RpMeshHeader *meshHeader,
                 RwBool instanceDLandVA,RxOpenGLAllInOneInstanceCallBack instanceCB)

{
  RwUInt16 *pRVar1;
  uint uVar2;
  RwUInt32 RVar3;
  GLenum GVar4;
  RwBool RVar5;
  RwResEntry *entry;
  RwUInt16 *pRVar6;
  uint uVar7;
  RpMaterial *pRVar8;
  uint uVar9;
  RwUInt16 *pRVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  RwUInt16 *pRVar16;
  ushort *puVar17;
  RwUInt32 *pRVar18;
  RxOpenGLMeshInstanceData *pRVar19;
  RwUInt16 RVar20;
  long lVar21;
  RwUInt32 RVar22;
  RpMeshHeader *pRVar23;
  short sVar24;
  undefined8 uVar25;
  uint uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwResEntry * resEntry@[???]
                       Unresolved local var: RxOpenGLResEntryHeader * resEntryHeader@[???]
                       Unresolved local var: RwUInt32 unindexedFirstVertex@[???]
                       Unresolved local var: RpMesh * currentMesh@[???]
                       Unresolved local var: RxOpenGLMeshInstanceData * instanceData@[???]
                       Unresolved local var: RwUInt16 numMeshes@[???] */
  entry = RwResourcesAllocateResEntry
                    (owner,resEntryPtr,(uint)meshHeader->numMeshes * 0x58 | 4,
                     openglResEntryDestructor);
  if (entry != (RwResEntry *)0x0) {
    *(RwUInt16 *)&entry[1].link.next = meshHeader->serialNum;
    *(RwUInt16 *)((long)&entry[1].link.next + 2) = meshHeader->numMeshes;
    RVar20 = meshHeader->numMeshes;
    if (RVar20 != 0) {
      lVar21 = 0;
      RVar22 = 0;
      pRVar23 = meshHeader + 1;
      pRVar19 = (RxOpenGLMeshInstanceData *)((long)&entry[1].link.next + 4);
      do {
        GVar4 = _rwOpenGLPrimConvTbl
                [*(byte *)((long)RwEngineInstance +
                          (ulong)(byte)meshHeader->flags + (long)meshModule.globalsOffset + 0x10)];
        pRVar19->emuArrayRef = 0;
        pRVar19->primType = GVar4;
        pRVar18 = &pRVar19->minVertexIdx;
        *pRVar18 = 0;
        pRVar19->numVertices = 0;
        pRVar19->vertexDataSize = 0;
        pRVar19->vertexDesc = 0;
        pRVar19->vertexStride = 0;
        pRVar19->indexBufferRef = 0;
        pRVar19->vertexBufferRef = 0;
        pRVar19->indexData = (RwUInt16 *)0x0;
        pRVar19->indexOffset = 0;
        pRVar19->numIndices = 0;
        pRVar8 = (RpMaterial *)pRVar23->indexBuffer;
        pRVar19->vertexAlpha = 0;
        pRVar19->material = pRVar8;
        if ((meshHeader->flags & 0x100) == 0) {
          uVar7 = pRVar23->totalIndicesInMesh;
          pRVar19->numIndices = uVar7;
          puVar17 = *(ushort **)pRVar23;
          if (puVar17 == (ushort *)0x0) {
            pRVar19->indexData = (RwUInt16 *)0x0;
            pRVar19->indexBufferRef = meshHeader->indexBuffer;
            RVar3 = pRVar23->totalIndicesInMesh;
            pRVar19->numVertices = 0;
            pRVar19->numIndices = RVar3;
            pRVar19->indexOffset = pRVar23[1].flags;
          }
          else {
            uVar9 = pRVar23->totalIndicesInMesh;
                    /* Begin: inline void _rxOpenGLMeshGetNumVerticesAndMinIndex(RxVertexIndex *
                       indices, RwUInt32 numIndices, RwUInt32 * numVertices, RwUInt32 * minIndex) */
            pRVar19->numVertices = 0;
            pRVar19->minVertexIdx = 0;
            if (uVar9 != 0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwUInt32 minVertIdx@[???]
                       Unresolved local var: RwUInt32 maxVertIdx@[???] */
              uVar15 = (ulong)(uVar9 - 1) + 1;
              if (uVar15 < 4) {
LAB_003cd30c:
                uVar26 = 0;
                uVar13 = 0xffffffff;
                goto LAB_003cd318;
              }
              uVar2 = uVar9 & 3;
              lVar14 = uVar15 - uVar2;
              if (lVar14 == 0) goto LAB_003cd30c;
              puVar11 = puVar17 + lVar14;
              uVar9 = uVar9 - (int)lVar14;
              puVar17 = puVar17 + 2;
              uVar28 = 0xffffffffffffffff;
              uVar25 = 0;
              uVar27 = 0;
              uVar29 = 0xffffffffffffffff;
              do {
                lVar14 = lVar14 + -4;
                uVar28 = NEON_umin(uVar28,(ulong)CONCAT24(puVar17[-1],(uint)puVar17[-2]),4);
                uVar29 = NEON_umin(uVar29,(ulong)CONCAT24(puVar17[1],(uint)*puVar17),4);
                uVar25 = NEON_umax(uVar25,(ulong)CONCAT24(puVar17[-1],(uint)puVar17[-2]),4);
                uVar27 = NEON_umax(uVar27,(ulong)CONCAT24(puVar17[1],(uint)*puVar17),4);
                puVar17 = puVar17 + 4;
              } while (lVar14 != 0);
              uVar28 = NEON_umin(uVar28,uVar29,4);
              uVar25 = NEON_umax(uVar25,uVar27,4);
              uVar12 = (uint)((ulong)uVar28 >> 0x20);
              uVar26 = (uint)((ulong)uVar25 >> 0x20);
              uVar13 = (uint)uVar28;
              if (uVar12 <= (uint)uVar28) {
                uVar13 = uVar12;
              }
              puVar17 = puVar11;
              uVar12 = (uint)uVar25;
              if ((uint)uVar25 <= uVar26) {
                uVar12 = uVar26;
              }
              while (uVar26 = uVar12, uVar2 != 0) {
LAB_003cd318:
                puVar11 = puVar17 + 1;
                uVar9 = uVar9 - 1;
                uVar12 = (uint)*puVar17;
                uVar2 = uVar12;
                if (uVar13 <= *puVar17) {
                  uVar2 = uVar13;
                }
                puVar17 = puVar11;
                uVar13 = uVar2;
                uVar2 = uVar9;
                if (uVar12 <= uVar26) {
                  uVar12 = uVar26;
                }
              }
              pRVar19->numVertices = (1 - uVar13) + uVar26;
              pRVar19->minVertexIdx = uVar13;
            }
            pRVar6 = (RwUInt16 *)(**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar7 << 1);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwUInt32 numIndices@[???]
                       Unresolved local var: RwUInt16 * dstIndex@[???]
                       Unresolved local var: RxVertexIndex * srcIndex@[???] */
            uVar7 = pRVar19->numIndices;
            pRVar19->indexData = pRVar6;
            if (uVar7 != 0) {
              pRVar10 = *(RwUInt16 **)pRVar23;
              uVar15 = (ulong)(uVar7 - 1);
              if (7 < uVar15 + 1) {
                uVar9 = uVar7 & 7;
                lVar14 = (uVar15 + 1) - (ulong)uVar9;
                if (lVar14 != 0) {
                  if ((pRVar10 + uVar15 + 1 <= pRVar6 || pRVar6 + uVar15 + 1 <= pRVar10) &&
                     ((RwUInt16 *)((long)entry + lVar21 * 0x58 + 0x55) <= pRVar6 ||
                      pRVar6 + uVar15 + 1 <= pRVar18)) {
                    uVar7 = uVar7 - (int)lVar14;
                    pRVar16 = pRVar10 + 4;
                    sVar24 = (short)*pRVar18;
                    pRVar1 = pRVar6 + lVar14;
                    pRVar10 = pRVar10 + lVar14;
                    pRVar6 = pRVar6 + 4;
                    do {
                      uVar25 = *(undefined8 *)(pRVar16 + -4);
                      uVar27 = *(undefined8 *)pRVar16;
                      pRVar16 = pRVar16 + 8;
                      lVar14 = lVar14 + -8;
                      *(ulong *)(pRVar6 + -4) =
                           CONCAT26((short)((ulong)uVar25 >> 0x30) - sVar24,
                                    CONCAT24((short)((ulong)uVar25 >> 0x20) - sVar24,
                                             CONCAT22((short)((ulong)uVar25 >> 0x10) - sVar24,
                                                      (short)uVar25 - sVar24)));
                      *(ulong *)pRVar6 =
                           CONCAT26((short)((ulong)uVar27 >> 0x30) - sVar24,
                                    CONCAT24((short)((ulong)uVar27 >> 0x20) - sVar24,
                                             CONCAT22((short)((ulong)uVar27 >> 0x10) - sVar24,
                                                      (short)uVar27 - sVar24)));
                      pRVar6 = pRVar6 + 8;
                    } while (lVar14 != 0);
                    pRVar6 = pRVar1;
                    if (uVar9 == 0) goto joined_r0x003cd2dc;
                  }
                }
              }
              do {
                uVar7 = uVar7 - 1;
                *pRVar6 = *pRVar10 - (short)*pRVar18;
                pRVar6 = pRVar6 + 1;
                pRVar10 = pRVar10 + 1;
              } while (uVar7 != 0);
            }
          }
        }
        else {
          pRVar19->numIndices = 0;
          pRVar19->indexData = (RwUInt16 *)0x0;
          RVar3 = pRVar23->totalIndicesInMesh;
          pRVar19->minVertexIdx = RVar22;
          pRVar19->numVertices = RVar3;
          RVar22 = RVar3 + RVar22;
        }
joined_r0x003cd2dc:
        if ((instanceCB != (RxOpenGLAllInOneInstanceCallBack)0x0) &&
           (RVar5 = (*instanceCB)(object,pRVar19,instanceDLandVA,0), RVar5 == 0)) {
          RwResourcesFreeResEntry(entry);
          return (RwResEntry *)0x0;
        }
        RVar20 = RVar20 - 1;
        pRVar23 = (RpMeshHeader *)&pRVar23[1].totalIndicesInMesh;
        pRVar19 = pRVar19 + 1;
        lVar21 = lVar21 + 1;
      } while (RVar20 != 0);
    }
  }
  return entry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cd114` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3cd114` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3cd124` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0x58, 4)` | Integer multiplication |
| 3 | `0x3cd124` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x3cd128` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Bitwise OR |
| 5 | `0x3cd144` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325830, 8), (register, 0x4008, 8), (register, 0x4010, 8), (un...` | Direct function call |
| 6 | `0x3cd144` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3cd144` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3cd144` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0x3cd4b0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3cd148` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3cd148` | **CBRANCH** | `` | `(ram, 0x3cd490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3cd14c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x3cd14c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3cd154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000633, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 14 | `0x3cd154` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3cd154` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3cd154` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3cd154` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3cd154` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3cd154` | **CAST** | `(unique, 0x10000633, 8)` | `(unique, 0x100003dd, 8)` | Type cast without changing bit representation |
| 20 | `0x3cd158` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x3cd158` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3cd15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 23 | `0x3cd15c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3cd15c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3cd15c` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3cd15c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3cd15c` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3cd15c` | **INT_ADD** | `(unique, 0x10000643, 8)` | `(unique, 0x1000063b, 8), (const, 0x2, 8)` | Integer addition |
| 29 | `0x3cd15c` | **CAST** | `(unique, 0x1000063b, 8)` | `(unique, 0x100003e5, 8)` | Type cast without changing bit representation |
| 30 | `0x3cd15c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000643, 8)` | Type cast without changing bit representation |
| 31 | `0x3cd160` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x3cd160` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3cd164` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 34 | `0x3cd164` | **CBRANCH** | `` | `(ram, 0x3cd490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3cd168` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x3cd16c` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x3cd170` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3cd174` | **PTRADD** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3cd174` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3cd174` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3cd174` | **INT_ADD** | `(unique, 0x10000653, 8)` | `(unique, 0x1000064b, 8), (const, 0x4, 8)` | Integer addition |
| 42 | `0x3cd174` | **CAST** | `(unique, 0x1000064b, 8)` | `(unique, 0x100003f5, 8)` | Type cast without changing bit representation |
| 43 | `0x3cd174` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000653, 8)` | Type cast without changing bit representation |
| 44 | `0x3cd180` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3cd180` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3cd180` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3cd180` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x100004e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3cd180` | **MULTIEQUAL** | `(register, 0x40c8, 2)` | `(unique, 0x4a500, 2), (unique, 0x78c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3cd180` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3cd180` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3cd19c` | **LOAD** | `(unique, 0x100004f7, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 52 | `0x3cd19c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x3cd19c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3cd19c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100004f7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x3cd1a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x3cd1a8` | **INT_ADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 57 | `0x3cd1b0` | **INT_ADD** | `(unique, 0x10000663, 8)` | `(unique, 0x1000065b, 8), (unique, 0x100001af, 8)` | Integer addition |
| 58 | `0x3cd1b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x3cd1b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x3cd1b0` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x10, 8)` | Integer addition |
| 61 | `0x3cd1b0` | **CAST** | `(unique, 0x1000065b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 62 | `0x3cd1b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000663, 8)` | Type cast without changing bit representation |
| 63 | `0x3cd1b8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x3cd1b8` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0x99b320, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3cd1b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3cd1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x3cd1bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3cd1bc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3cd1bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3cd1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040d, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 71 | `0x3cd1c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3cd1c0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3cd1c0` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3cd1c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x3cd1c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3cd1c4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3cd1c4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3cd1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fb, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x3cd1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x3cd1c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3cd1c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3cd1c8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3cd1c8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3cd1c8` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3cd1c8` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3cd1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000503, 8), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x3cd1c8` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3cd1c8` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3cd1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x3cd1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 8)` | Store value to memory address |
| 91 | `0x3cd1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x3cd1cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3cd1cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3cd1cc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3cd1cc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3cd1cc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3cd1cc` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x40c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3cd1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x3cd1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x3cd1d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3cd1d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3cd1d0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3cd1d0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3cd1d0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x40c0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3cd1d0` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3cd1d0` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x40c0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3cd1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000523, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x3cd1d4` | **LOAD** | `(unique, 0x1000066b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x3cd1d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3cd1d4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000066b, 8)` | Type cast without changing bit representation |
| 111 | `0x3cd1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 112 | `0x3cd1d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3cd1d8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3cd1d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3cd1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 116 | `0x3cd1dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3cd1dc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3cd1dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3cd1e0` | **LOAD** | `(unique, 0x1000052b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 120 | `0x3cd1e0` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3cd1e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fc, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x3cd1e4` | **CBRANCH** | `` | `(ram, 0x3cd2c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3cd1e4` | **INT_AND** | `(unique, 0x100000fc, 1)` | `(unique, 0x1000052b, 4), (const, 0x100, 4)` | Bitwise AND |
| 124 | `0x3cd1e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x3cd1e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x3cd1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3cd1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 128 | `0x3cd1ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3cd1ec` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3cd1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3cd1f0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000673, 8)` | Load value from memory address |
| 132 | `0x3cd1f0` | **CAST** | `(unique, 0x10000673, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 133 | `0x3cd1f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 134 | `0x3cd1f4` | **CBRANCH** | `` | `(ram, 0x3cd2e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3cd1f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x3cd1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3cd1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x3cd1fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3cd1fc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3cd1fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3cd200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 142 | `0x3cd200` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3cd200` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3cd200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3cd204` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 146 | `0x3cd204` | **CBRANCH** | `` | `(ram, 0x3cd348, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x3cd208` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 148 | `0x3cd208` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x3cd20c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 150 | `0x3cd210` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 151 | `0x3cd214` | **CBRANCH** | `` | `(ram, 0x3cd30c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3cd218` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 153 | `0x3cd218` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 154 | `0x3cd21c` | **INT_SUB** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 155 | `0x3cd220` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 156 | `0x3cd220` | **CBRANCH** | `` | `(ram, 0x3cd30c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3cd224` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3cd228` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | Integer subtraction |
| 159 | `0x3cd228` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x3cd22c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3cd230` | **COPY** | `(register, 0x5040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 162 | `0x3cd234` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 163 | `0x3cd238` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 164 | `0x3cd23c` | **COPY** | `(register, 0x5060, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 165 | `0x3cd240` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 166 | `0x3cd240` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3cd240` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3cd240` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3cd240` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3cd240` | **MULTIEQUAL** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3cd240` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3cd240` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3cd244` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 174 | `0x3cd248` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 175 | `0x3cd248` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3cd24c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 177 | `0x3cd24c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3cd250` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 179 | `0x3cd254` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 180 | `0x3cd260` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 181 | `0x3cd264` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0x111, 4), (register, 0x5040, 8), (unique, 0x1000003c, 8), (c...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 182 | `0x3cd264` | **INT_ZEXT** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000084, 6)` | Zero-extend integer to a larger bit-width |
| 183 | `0x3cd264` | **PIECE** | `(unique, 0x10000084, 6)` | `(unique, 0x4d600, 2), (register, 0x4070, 4)` | Concatenate two values into a larger one |
| 184 | `0x3cd268` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0x111, 4), (register, 0x5060, 8), (unique, 0x1000004c, 8), (c...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 185 | `0x3cd268` | **INT_ZEXT** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000008a, 6)` | Zero-extend integer to a larger bit-width |
| 186 | `0x3cd268` | **PIECE** | `(unique, 0x1000008a, 6)` | `(unique, 0x4a500, 2), (register, 0x4078, 4)` | Concatenate two values into a larger one |
| 187 | `0x3cd26c` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0x10e, 4), (register, 0x5000, 8), (unique, 0x10000044, 8), (c...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 188 | `0x3cd26c` | **INT_ZEXT** | `(unique, 0x10000044, 8)` | `(unique, 0x10000090, 6)` | Zero-extend integer to a larger bit-width |
| 189 | `0x3cd26c` | **PIECE** | `(unique, 0x10000090, 6)` | `(unique, 0x4d600, 2), (register, 0x4070, 4)` | Concatenate two values into a larger one |
| 190 | `0x3cd270` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0x10e, 4), (register, 0x5020, 8), (unique, 0x10000054, 8), (c...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 191 | `0x3cd270` | **INT_ZEXT** | `(unique, 0x10000054, 8)` | `(unique, 0x10000096, 6)` | Zero-extend integer to a larger bit-width |
| 192 | `0x3cd270` | **PIECE** | `(unique, 0x10000096, 6)` | `(unique, 0x4a500, 2), (register, 0x4078, 4)` | Concatenate two values into a larger one |
| 193 | `0x3cd274` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3cd278` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x3cd278` | **CBRANCH** | `` | `(ram, 0x3cd240, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3cd27c` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0x111, 4), (register, 0x5040, 8), (register, 0x5060, 8), (con...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 197 | `0x3cd280` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0x10e, 4), (register, 0x5000, 8), (register, 0x5020, 8), (con...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 198 | `0x3cd284` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000052f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x3cd284` | **INT_RIGHT** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000067b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x3cd284` | **CAST** | `(unique, 0x1000067b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 201 | `0x3cd288` | **INT_LESSEQUAL** | `(unique, 0xf3300, 1)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 202 | `0x3cd288` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x3cd28c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000537, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x3cd28c` | **INT_RIGHT** | `(unique, 0x10000537, 8)` | `(unique, 0x10000683, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 205 | `0x3cd28c` | **CAST** | `(unique, 0x10000683, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 206 | `0x3cd29c` | **INT_LESSEQUAL** | `(unique, 0xf3300, 1)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Unsigned integer less-than-or-equal (<=) |
| 207 | `0x3cd29c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x3cd2a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0xf3300, 1)` | Conditional branch based on boolean condition |
| 209 | `0x3cd2a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000056f, 4), (unique, 0x10000573, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3cd2a4` | **COPY** | `(unique, 0x1000056f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 211 | `0x3cd2a4` | **COPY** | `(unique, 0x10000573, 4)` | `(register, 0x5044, 4)` | Direct copy/assignment of a value |
| 212 | `0x3cd2b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0xf3300, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3cd2b8` | **COPY** | `(unique, 0x100005df, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 214 | `0x3cd2b8` | **COPY** | `(unique, 0x100005ff, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 215 | `0x3cd2b8` | **COPY** | `(unique, 0x10000603, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 216 | `0x3cd2b8` | **COPY** | `(unique, 0x10000613, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 217 | `0x3cd2b8` | **COPY** | `(unique, 0x10000617, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 218 | `0x3cd2b8` | **COPY** | `(unique, 0x10000623, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 219 | `0x3cd2b8` | **COPY** | `(unique, 0x10000627, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 220 | `0x3cd2bc` | **INT_NOTEQUAL** | `(unique, 0x100003d0, 1)` | `(unique, 0x100003d9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 221 | `0x3cd2bc` | **CBRANCH** | `` | `(ram, 0x3cd318, 1), (unique, 0x100003d0, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3cd2bc` | **MULTIEQUAL** | `(unique, 0x100003c4, 8)` | `(unique, 0x100005df, 8), (unique, 0x100005df, 8), (unique, 0x100005ef...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3cd2bc` | **MULTIEQUAL** | `(unique, 0x100003cc, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x78c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3cd2bc` | **MULTIEQUAL** | `(unique, 0x1000060f, 4)` | `(unique, 0x100005ff, 4), (unique, 0x10000603, 4), (unique, 0x10000607...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3cd2bc` | **MULTIEQUAL** | `(unique, 0x100003d5, 4)` | `(unique, 0x10000613, 4), (unique, 0x10000617, 4), (unique, 0x1000061b...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3cd2bc` | **MULTIEQUAL** | `(unique, 0x100003d9, 4)` | `(unique, 0x10000623, 4), (unique, 0x10000627, 4), (unique, 0x1000062b...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3cd2bc` | **COPY** | `(unique, 0x100003d1, 4)` | `(unique, 0x1000060f, 4)` | Direct copy/assignment of a value |
| 228 | `0x3cd2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 229 | `0x3cd2c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3cd2c4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3cd2c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3cd2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 233 | `0x3cd2c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3cd2c8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3cd2c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3cd2cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x3cd2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3cd2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d8, 4)` | Store value to memory address |
| 239 | `0x3cd2d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3cd2d0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3cd2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3cd2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 243 | `0x3cd2d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3cd2d4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3cd2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3cd2d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40d8, 4)` | Integer addition |
| 247 | `0x3cd2dc` | **INT_NOTEQUAL** | `(unique, 0x100004ea, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 248 | `0x3cd2dc` | **CBRANCH** | `` | `(ram, 0x3cd44c, 1), (unique, 0x100004ea, 1)` | Conditional branch based on boolean condition |
| 249 | `0x3cd2dc` | **MULTIEQUAL** | `(unique, 0x100004e6, 4)` | `(unique, 0x23d00, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3cd2dc` | **MULTIEQUAL** | `(unique, 0x100004eb, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3cd2dc` | **MULTIEQUAL** | `(unique, 0x100004f3, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3cd2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 253 | `0x3cd2e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3cd2e4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3cd2e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3cd2e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x3cd2e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3cd2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 259 | `0x3cd2ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3cd2ec` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3cd2ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x3cd2f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x3cd2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3cd2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 265 | `0x3cd2f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3cd2f4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3cd2f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3cd2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 269 | `0x3cd2f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3cd2f8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3cd2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3cd2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002df, 8)` | Load value from memory address |
| 273 | `0x3cd2fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x3cd2fc` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3cd300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 276 | `0x3cd300` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3cd300` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3cd300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3cd30c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 280 | `0x3cd310` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 281 | `0x3cd318` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 282 | `0x3cd318` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100003c4, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3cd318` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100003cc, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3cd318` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x100003d5, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3cd318` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x100003d1, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3cd318` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3cd31c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 288 | `0x3cd320` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 289 | `0x3cd324` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 290 | `0x3cd324` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3cd324` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000577, 4), (unique, 0x1000057b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3cd324` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 293 | `0x3cd324` | **COPY** | `(unique, 0x10000577, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 294 | `0x3cd324` | **COPY** | `(unique, 0x1000057b, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 295 | `0x3cd328` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4058, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 296 | `0x3cd32c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 297 | `0x3cd32c` | **COPY** | `(unique, 0x100005ef, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 298 | `0x3cd32c` | **COPY** | `(unique, 0x10000607, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 299 | `0x3cd32c` | **COPY** | `(unique, 0x1000060b, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 300 | `0x3cd32c` | **COPY** | `(unique, 0x1000061b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 301 | `0x3cd32c` | **COPY** | `(unique, 0x1000062b, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 302 | `0x3cd338` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (unique, 0x100003d5, 4)` | Integer subtraction |
| 303 | `0x3cd33c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x100003d1, 4)` | Integer addition |
| 304 | `0x3cd340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 305 | `0x3cd340` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3cd340` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3cd340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3cd344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d5, 4)` | Store value to memory address |
| 309 | `0x3cd344` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3cd344` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3cd344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x3cd348` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3cd348` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3cd350` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Left bit shift |
| 315 | `0x3cd358` | **INT_ADD** | `(unique, 0x10000693, 8)` | `(unique, 0x1000068b, 8), (const, 0x248, 8)` | Integer addition |
| 316 | `0x3cd358` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x3cd358` | **CAST** | `(unique, 0x1000068b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 318 | `0x3cd358` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000693, 8)` | Type cast without changing bit representation |
| 319 | `0x3cd35c` | **CALLIND** | `(unique, 0x1000069b, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 320 | `0x3cd35c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3cd35c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3cd35c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000069b, 8)` | Type cast without changing bit representation |
| 323 | `0x3cd360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x3cd360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3cd364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 326 | `0x3cd364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3cd364` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3cd364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3cd368` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 330 | `0x3cd368` | **CBRANCH** | `` | `(ram, 0x3cd448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 331 | `0x3cd36c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8)` | Load value from memory address |
| 332 | `0x3cd36c` | **CAST** | `(unique, 0x100006a3, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 333 | `0x3cd370` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 334 | `0x3cd370` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 335 | `0x3cd374` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 336 | `0x3cd378` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 337 | `0x3cd37c` | **CBRANCH** | `` | `(ram, 0x3cd430, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 338 | `0x3cd37c` | **COPY** | `(unique, 0x1000057f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 339 | `0x3cd37c` | **COPY** | `(unique, 0x100005af, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 340 | `0x3cd380` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 341 | `0x3cd380` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 342 | `0x3cd384` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 343 | `0x3cd388` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 344 | `0x3cd388` | **CBRANCH** | `` | `(ram, 0x3cd430, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 345 | `0x3cd388` | **COPY** | `(unique, 0x10000587, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 346 | `0x3cd388` | **COPY** | `(unique, 0x100005b7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 347 | `0x3cd398` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40d0, 8), (const, 0x58, 8)` | Integer multiplication |
| 348 | `0x3cd3a4` | **INT_ADD** | `(unique, 0x1000032f, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 349 | `0x3cd3a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (unique, 0x1000032f, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x3cd3a8` | **INT_ADD** | `(unique, 0x1000033f, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 351 | `0x3cd3a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x1000033f, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x3cd3ac` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 353 | `0x3cd3b0` | **INT_ADD** | `(unique, 0x100006b3, 8)` | `(unique, 0x100006ab, 8), (unique, 0x10000317, 8)` | Integer addition |
| 354 | `0x3cd3b0` | **INT_ADD** | `(unique, 0x10000317, 8)` | `(unique, 0x51700, 8), (const, 0x55, 8)` | Integer addition |
| 355 | `0x3cd3b0` | **CAST** | `(unique, 0x100006ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 356 | `0x3cd3b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006b3, 8)` | Type cast without changing bit representation |
| 357 | `0x3cd3bc` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 358 | `0x3cd3c0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 359 | `0x3cd3d0` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | Unsigned integer less-than-or-equal (<=) |
| 360 | `0x3cd3d4` | **CBRANCH** | `` | `(ram, 0x3cd430, 1), (unique, 0x1000011c, 1)` | Conditional branch based on boolean condition |
| 361 | `0x3cd3d4` | **BOOL_OR** | `(unique, 0x1000011c, 1)` | `(register, 0x105, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 362 | `0x3cd3d4` | **COPY** | `(unique, 0x1000058f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 363 | `0x3cd3d4` | **COPY** | `(unique, 0x100005bf, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 364 | `0x3cd3dc` | **CBRANCH** | `` | `(ram, 0x3cd430, 1), (unique, 0x1000011f, 1)` | Conditional branch based on boolean condition |
| 365 | `0x3cd3dc` | **BOOL_OR** | `(unique, 0x1000011f, 1)` | `(register, 0x105, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 366 | `0x3cd3dc` | **COPY** | `(unique, 0x10000597, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 367 | `0x3cd3dc` | **COPY** | `(unique, 0x100005c7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 368 | `0x3cd3e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 369 | `0x3cd3e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 370 | `0x3cd3e8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x3cd3ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x3cd3f4` | **SUBPIECE** | `(register, 0x5000, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x3cd3f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x3cd3fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x3cd404` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x3cd408` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100006bb, 8)` | Load value from memory address |
| 377 | `0x3cd408` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c3, 8)` | Load value from memory address |
| 378 | `0x3cd408` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3cd408` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3cd408` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3cd408` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3cd408` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3cd408` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x3cd408` | **CAST** | `(unique, 0x100006bb, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 385 | `0x3cd408` | **CAST** | `(unique, 0x100006c3, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 386 | `0x3cd40c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x3cd410` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 388 | `0x3cd414` | **INT_SUB** | `(register, 0x5020, 2)` | `(register, 0x5020, 2), (register, 0x5000, 2)` | Integer subtraction |
| 389 | `0x3cd414` | **INT_SUB** | `(register, 0x5022, 2)` | `(register, 0x5022, 2), (register, 0x5000, 2)` | Integer subtraction |
| 390 | `0x3cd414` | **INT_SUB** | `(register, 0x5024, 2)` | `(register, 0x5024, 2), (register, 0x5000, 2)` | Integer subtraction |
| 391 | `0x3cd414` | **INT_SUB** | `(register, 0x5026, 2)` | `(register, 0x5026, 2), (register, 0x5000, 2)` | Integer subtraction |
| 392 | `0x3cd414` | **SUBPIECE** | `(register, 0x5020, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 393 | `0x3cd414` | **SUBPIECE** | `(register, 0x5022, 2)` | `(unique, 0x1000053f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 394 | `0x3cd414` | **SUBPIECE** | `(register, 0x5024, 2)` | `(unique, 0x10000547, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x3cd414` | **PIECE** | `(register, 0x5020, 4)` | `(register, 0x5022, 2), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 396 | `0x3cd414` | **SUBPIECE** | `(register, 0x5026, 2)` | `(unique, 0x1000054f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 397 | `0x3cd414` | **PIECE** | `(register, 0x5020, 6)` | `(register, 0x5024, 2), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 398 | `0x3cd414` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5026, 2), (register, 0x5020, 6)` | Concatenate two values into a larger one |
| 399 | `0x3cd414` | **INT_RIGHT** | `(unique, 0x1000053f, 8)` | `(unique, 0x100006cb, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 400 | `0x3cd414` | **INT_RIGHT** | `(unique, 0x10000547, 8)` | `(unique, 0x100006d3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 401 | `0x3cd414` | **INT_RIGHT** | `(unique, 0x1000054f, 8)` | `(unique, 0x100006db, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 402 | `0x3cd414` | **CAST** | `(unique, 0x100006cb, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 403 | `0x3cd414` | **CAST** | `(unique, 0x100006d3, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 404 | `0x3cd414` | **CAST** | `(unique, 0x100006db, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 405 | `0x3cd418` | **INT_SUB** | `(register, 0x5040, 2)` | `(register, 0x5040, 2), (register, 0x5000, 2)` | Integer subtraction |
| 406 | `0x3cd418` | **INT_SUB** | `(register, 0x5042, 2)` | `(register, 0x5042, 2), (register, 0x5000, 2)` | Integer subtraction |
| 407 | `0x3cd418` | **INT_SUB** | `(register, 0x5044, 2)` | `(register, 0x5044, 2), (register, 0x5000, 2)` | Integer subtraction |
| 408 | `0x3cd418` | **INT_SUB** | `(register, 0x5046, 2)` | `(register, 0x5046, 2), (register, 0x5000, 2)` | Integer subtraction |
| 409 | `0x3cd418` | **SUBPIECE** | `(register, 0x5040, 2)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x3cd418` | **SUBPIECE** | `(register, 0x5042, 2)` | `(unique, 0x10000557, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 411 | `0x3cd418` | **SUBPIECE** | `(register, 0x5044, 2)` | `(unique, 0x1000055f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 412 | `0x3cd418` | **PIECE** | `(register, 0x5040, 4)` | `(register, 0x5042, 2), (register, 0x5040, 2)` | Concatenate two values into a larger one |
| 413 | `0x3cd418` | **SUBPIECE** | `(register, 0x5046, 2)` | `(unique, 0x10000567, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x3cd418` | **PIECE** | `(register, 0x5040, 6)` | `(register, 0x5044, 2), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 415 | `0x3cd418` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5046, 2), (register, 0x5040, 6)` | Concatenate two values into a larger one |
| 416 | `0x3cd418` | **INT_RIGHT** | `(unique, 0x10000557, 8)` | `(unique, 0x100006e3, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 417 | `0x3cd418` | **INT_RIGHT** | `(unique, 0x1000055f, 8)` | `(unique, 0x100006eb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 418 | `0x3cd418` | **INT_RIGHT** | `(unique, 0x10000567, 8)` | `(unique, 0x100006f3, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 419 | `0x3cd418` | **CAST** | `(unique, 0x100006e3, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 420 | `0x3cd418` | **CAST** | `(unique, 0x100006eb, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 421 | `0x3cd418` | **CAST** | `(unique, 0x100006f3, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 422 | `0x3cd41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fb, 8), (register, 0x5020, 8)` | Store value to memory address |
| 423 | `0x3cd41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000703, 8), (register, 0x5040, 8)` | Store value to memory address |
| 424 | `0x3cd41c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3cd41c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3cd41c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3cd41c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3cd41c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x3cd41c` | **CAST** | `(unique, 0x100006fb, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 430 | `0x3cd41c` | **CAST** | `(unique, 0x10000703, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 431 | `0x3cd420` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x3cd424` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 433 | `0x3cd424` | **CBRANCH** | `` | `(ram, 0x3cd408, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 434 | `0x3cd42c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 435 | `0x3cd42c` | **CBRANCH** | `` | `(ram, 0x3cd448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 436 | `0x3cd42c` | **COPY** | `(unique, 0x1000059f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 437 | `0x3cd42c` | **COPY** | `(unique, 0x100005cf, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 438 | `0x3cd430` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 439 | `0x3cd430` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000057f, 8), (unique, 0x10000587, 8), (unique, 0x1000058f...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x3cd430` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100005af, 8), (unique, 0x100005b7, 8), (unique, 0x100005bf...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x3cd430` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x3cd430` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3cd430` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3cd430` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x3cd434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 446 | `0x3cd438` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 447 | `0x3cd43c` | **INT_SUB** | `(unique, 0x74b00, 2)` | `(unique, 0x4a700, 2), (unique, 0x1000010d, 2)` | Integer subtraction |
| 448 | `0x3cd440` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 449 | `0x3cd440` | **SUBPIECE** | `(unique, 0x1000010d, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 450 | `0x3cd440` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3cd440` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3cd440` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x3cd444` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 454 | `0x3cd444` | **CBRANCH** | `` | `(ram, 0x3cd430, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 455 | `0x3cd444` | **COPY** | `(unique, 0x100005a7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 456 | `0x3cd444` | **COPY** | `(unique, 0x100005d7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 457 | `0x3cd45c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4028, 8), (register, 0x4000, 8), (register, 0x40c0, 8), ...` | Indirect (virtual/computed) function call |
| 458 | `0x3cd45c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100004eb, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3cd45c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(unique, 0x100004f3, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3cd460` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 461 | `0x3cd460` | **CBRANCH** | `` | `(ram, 0x3cd484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 462 | `0x3cd464` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(register, 0x40c8, 2), (const, 0x1, 2)` | Integer subtraction |
| 463 | `0x3cd464` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100004eb, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3cd464` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(unique, 0x100004f3, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x3cd468` | **PTRADD** | `(unique, 0x1000039f, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x3cd468` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x1000039f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x3cd468` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000070b, 8)` | Type cast without changing bit representation |
| 468 | `0x3cd46c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x3cd474` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 470 | `0x3cd478` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 471 | `0x3cd478` | **CBRANCH** | `` | `(ram, 0x3cd180, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 472 | `0x3cd488` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 473 | `0x3cd488` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3cd488` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3cd490` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x3cd490` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3cd490` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 478 | `0x3cd4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 479 | `0x3cd4ac` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 480 | `0x3cd4ac` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |
| 481 | `0x3cd4ac` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 482 | `0x3cd4ac` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |
| 483 | `0x3cd4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LEFT | Left bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 196 | 199 | 3 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 415 | 2477 | 2062 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 659 | 2477 | 1818 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 554 | 2477 | 1923 |
| uVar7 | (register, 0x4040, 4) | ? | — | 659 | 2477 | 1818 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 1662 | 2651 | 989 |
| pRVar6 | (unique, 0x23700, 8) | ? | — | 1662 | 2655 | 993 |
| pRVar6 | (unique, 0x1000057f, 8) | ? | — | 1445 | 2736 | 1291 |
| pRVar6 | (unique, 0x10000587, 8) | ? | — | 1445 | 2737 | 1292 |
| pRVar6 | (unique, 0x1000058f, 8) | ? | — | 1445 | 2738 | 1293 |
| pRVar6 | (unique, 0x10000597, 8) | ? | — | 1445 | 2739 | 1294 |
| pRVar6 | (unique, 0x1000059f, 8) | ? | — | 1445 | 2740 | 1295 |
| pRVar6 | (unique, 0x100005a7, 8) | ? | — | 1445 | 2741 | 1296 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 666 | 2657 | 1991 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 418 | 2778 | 2360 |
| pRVar6 | (register, 0x4070, 8) | ? | — | 1662 | 2791 | 1129 |
| entry | (register, 0x4000, 8) | ? | — | 68 | 2780 | 2712 |
| RVar5 | (register, 0x4000, 4) | ? | — | 678 | 679 | 1 |
| GVar4 | (unique, 0x49a00, 4) | ? | — | 163 | 169 | 6 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 832 | 841 | 9 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 810 | 816 | 6 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 236 | 2762 | 2526 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 1164 | 2759 | 1595 |
| uVar2 | (unique, 0x100003d9, 4) | ? | — | 386 | 2669 | 2283 |
| uVar2 | (unique, 0x10000577, 4) | ? | — | 1164 | 2734 | 1570 |
| uVar2 | (unique, 0x1000057b, 4) | ? | — | 1164 | 2735 | 1571 |
| uVar2 | (unique, 0x10000623, 4) | ? | — | 2669 | 2761 | 92 |
| uVar2 | (unique, 0x10000627, 4) | ? | — | 2669 | 2762 | 93 |
| uVar2 | (unique, 0x1000062b, 4) | ? | — | 2669 | 2763 | 94 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 2649 | 2740 | 91 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 220 | 238 | 18 |
| uVar15 | (register, 0x4060, 8) | ? | — | 424 | 2646 | 2222 |
| lVar14 | (register, 0x4058, 8) | ? | — | 621 | 1580 | 959 |
| lVar14 | (register, 0x4058, 8) | ? | — | 446 | 2650 | 2204 |
| lVar14 | (register, 0x4058, 8) | ? | — | 621 | 1580 | 959 |
| lVar14 | (register, 0x4060, 8) | ? | — | 302 | 1614 | 1312 |
| lVar14 | (register, 0x4060, 8) | ? | — | 238 | 2616 | 2378 |
| lVar14 | (register, 0x4060, 8) | ? | — | 302 | 1614 | 1312 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 1162 | 2758 | 1596 |
| uVar13 | (unique, 0x100003d5, 4) | ? | — | 390 | 2668 | 2278 |
| uVar13 | (unique, 0x1000056f, 4) | ? | — | 1162 | 2732 | 1570 |
| uVar13 | (unique, 0x10000573, 4) | ? | — | 1162 | 2733 | 1571 |
| uVar13 | (unique, 0x10000613, 4) | ? | — | 2668 | 2757 | 89 |
| uVar13 | (unique, 0x10000617, 4) | ? | — | 2668 | 2758 | 90 |
| uVar13 | (unique, 0x1000061b, 4) | ? | — | 2668 | 2759 | 91 |
| uVar13 | (register, 0x4060, 4) | ? | — | 777 | 2735 | 1958 |
| uVar13 | (register, 0x4060, 4) | ? | — | 2274 | 2277 | 3 |
| uVar12 | (unique, 0x100005ff, 4) | ? | — | 2667 | 2752 | 85 |
| uVar12 | (unique, 0x10000603, 4) | ? | — | 2667 | 2753 | 86 |
| uVar12 | (unique, 0x10000607, 4) | ? | — | 2667 | 2754 | 87 |
| uVar12 | (unique, 0x1000060b, 4) | ? | — | 2667 | 2755 | 88 |
| uVar12 | (unique, 0x1000060f, 4) | ? | — | 2667 | 2756 | 89 |
| uVar12 | (register, 0x4058, 4) | ? | — | 782 | 2754 | 1972 |
| uVar12 | (register, 0x5044, 4) | ? | — | 325 | 2733 | 2408 |
| puVar11 | (unique, 0x24100, 8) | ? | — | 2616 | 2748 | 132 |
| puVar11 | (register, 0x4050, 8) | ? | — | 2636 | 2750 | 114 |
| pRVar10 | (unique, 0x24100, 8) | ? | — | 2650 | 2746 | 96 |
| pRVar10 | (unique, 0x100005af, 8) | ? | — | 1541 | 2742 | 1201 |
| pRVar10 | (unique, 0x100005b7, 8) | ? | — | 1541 | 2743 | 1202 |
| pRVar10 | (unique, 0x100005bf, 8) | ? | — | 1541 | 2744 | 1203 |
| pRVar10 | (unique, 0x100005c7, 8) | ? | — | 1541 | 2745 | 1204 |
| pRVar10 | (unique, 0x100005cf, 8) | ? | — | 1541 | 2746 | 1205 |
| pRVar10 | (unique, 0x100005d7, 8) | ? | — | 1541 | 2747 | 1206 |
| pRVar10 | (register, 0x4048, 8) | ? | — | 654 | 2656 | 2002 |
| pRVar10 | (register, 0x4048, 8) | ? | — | 422 | 2745 | 2323 |
| uVar9 | (unique, 0x24300, 4) | ? | — | 444 | 650 | 206 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 205 | 2247 | 2042 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 765 | 2763 | 1998 |
| uVar9 | (unique, 0x79a00, 4) | ? | — | 249 | 2665 | 2416 |
| uVar9 | (unique, 0x100003cc, 4) | ? | — | 2247 | 2665 | 418 |
| uVar9 | (register, 0x4048, 4) | ? | — | 765 | 2247 | 1482 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 186 | 2772 | 2586 |
| pRVar23 | (unique, 0x23700, 8) | ? | — | 1749 | 2590 | 841 |
| pRVar23 | (unique, 0x23700, 8) | ? | — | 1749 | 2792 | 1043 |
| pRVar23 | (register, 0x40e0, 8) | ? | — | 1749 | 2779 | 1030 |
| RVar22 | (unique, 0x23d00, 4) | ? | — | 841 | 2704 | 1863 |
| RVar22 | (unique, 0x100004e6, 4) | ? | — | 2240 | 2704 | 464 |
| RVar22 | (register, 0x40d8, 4) | ? | — | 835 | 2704 | 1869 |
| RVar22 | (register, 0x40d8, 4) | ? | — | 2239 | 2240 | 1 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 702 | 1741 | 1039 |
| lVar21 | (register, 0x40d0, 8) | ? | — | 453 | 1741 | 1288 |
| lVar21 | (register, 0x40d0, 8) | ? | — | 89 | 1741 | 1652 |
| RVar20 | (unique, 0x4a500, 2) | ? | — | 85 | 2466 | 2381 |
| RVar20 | (unique, 0x78c00, 2) | ? | — | 706 | 2467 | 1761 |
| RVar20 | (register, 0x40c8, 2) | ? | — | 2466 | 2467 | 1 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 1734 | 2769 | 1035 |
| pRVar19 | (unique, 0x23700, 8) | ? | — | 1734 | 2702 | 968 |
| pRVar19 | (register, 0x40c0, 8) | ? | — | 678 | 2722 | 2044 |
| pRVar18 | (register, 0x40b8, 8) | ? | — | 173 | 2677 | 2504 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 1641 | 2617 | 976 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 1641 | 2621 | 980 |
| puVar17 | (unique, 0x100003c4, 8) | ? | — | 1558 | 2664 | 1106 |
| puVar17 | (unique, 0x100005df, 8) | ? | — | 2664 | 2748 | 84 |
| puVar17 | (unique, 0x100005ef, 8) | ? | — | 2664 | 2750 | 86 |
| puVar17 | (register, 0x4050, 8) | ? | — | 763 | 2636 | 1873 |
| puVar17 | (register, 0x4068, 8) | ? | — | 278 | 2621 | 2343 |
| puVar17 | (register, 0x4070, 8) | ? | — | 201 | 2617 | 2416 |
| object | (register, 0x4000, 8) | ? | — | 678 | 678 | 0 |
| pRVar16 | (unique, 0x23700, 8) | ? | — | 1636 | 2648 | 1012 |
| pRVar16 | (unique, 0x23700, 8) | ? | — | 1636 | 2653 | 1017 |
| pRVar16 | (register, 0x4068, 8) | ? | — | 1636 | 2783 | 1147 |
| owner | (register, 0x4008, 8) | ? | — | 68 | 68 | 0 |
| resEntryPtr | (register, 0x4010, 8) | ? | — | 68 | 68 | 0 |
| meshHeader | (register, 0x4018, 8) | ? | — | 2581 | 2628 | 47 |
| uVar29 | (register, 0x5060, 8) | ? | — | 304 | 2066 | 1762 |
| uVar29 | (register, 0x5060, 8) | ? | — | 270 | 2066 | 1796 |
| uVar29 | (register, 0x5060, 8) | ? | — | 304 | 2066 | 1762 |
| instanceDLandVA | (register, 0x4020, 4) | ? | — | 678 | 678 | 0 |
| uVar28 | (register, 0x5040, 8) | ? | — | 303 | 2006 | 1703 |
| uVar28 | (register, 0x5040, 8) | ? | — | 258 | 2006 | 1748 |
| uVar28 | (register, 0x5040, 8) | ? | — | 303 | 2006 | 1703 |
| uVar28 | (register, 0x5040, 8) | ? | — | 316 | 2774 | 2458 |
| instanceCB | (register, 0x4028, 8) | ? | — | 678 | 845 | 167 |
| uVar27 | (register, 0x5020, 8) | ? | — | 306 | 1923 | 1617 |
| uVar27 | (register, 0x5020, 8) | ? | — | 266 | 1923 | 1657 |
| uVar27 | (register, 0x5020, 8) | ? | — | 306 | 1923 | 1617 |
| uVar27 | (register, 0x5040, 8) | ? | — | 610 | 2789 | 2179 |
| uVar26 | (unique, 0x100003d1, 4) | ? | — | 395 | 2756 | 2361 |
| uVar26 | (register, 0x4068, 4) | ? | — | 782 | 2755 | 1973 |
| uVar26 | (register, 0x4068, 4) | ? | — | 2286 | 2289 | 3 |
| uVar26 | (register, 0x5004, 4) | ? | — | 347 | 2753 | 2406 |
| uVar25 | (register, 0x5000, 8) | ? | — | 305 | 1836 | 1531 |
| uVar25 | (register, 0x5000, 8) | ? | — | 262 | 1836 | 1574 |
| uVar25 | (register, 0x5000, 8) | ? | — | 305 | 1836 | 1531 |
| uVar25 | (register, 0x5000, 8) | ? | — | 317 | 2775 | 2458 |
| uVar25 | (register, 0x5020, 8) | ? | — | 605 | 2786 | 2181 |
| sVar24 | (register, 0x5000, 2) | ? | — | 622 | 1795 | 1173 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| owner | void * | 1 |
| resEntryPtr | RwResEntry * * | 1 |
| meshHeader | RpMeshHeader * | 1 |
| instanceDLandVA | typedef RwBool RwInt32 | 1 |
| instanceCB | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar6 | RwUInt16 * | (register, 0x4000, 8) |
| pRVar6 | RwUInt16 * | (register, 0x4000, 8) |
| entry | RwResEntry * | (register, 0x4000, 8) |
| object | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4040, 4) | 0x3cd430 | INT_SUB@0x3cd438 |
| pRVar6 | (register, 0x4000, 8) | 0x3cd430 | PTRADD@0x3cd440, STORE@0x3cd440 |
| pRVar6 | (register, 0x4070, 8) | 0x3cd408 | PTRADD@0x3cd41c, CAST@0x3cd41c, PTRADD@0x3cd420 |
| uVar2 | (unique, 0x3b200, 4) | 0x3cd324 | COPY@0x3cd32c |
| uVar2 | (unique, 0x100003d9, 4) | 0x3cd2bc | INT_NOTEQUAL@0x3cd2bc |
| lVar14 | (register, 0x4058, 8) | 0x3cd408 | INT_ADD@0x3cd410 |
| lVar14 | (register, 0x4060, 8) | 0x3cd240 | INT_ADD@0x3cd260 |
| uVar13 | (unique, 0x3b200, 4) | 0x3cd2a4 | COPY@0x3cd2b8, COPY@0x3cd2b8 |
| uVar13 | (unique, 0x100003d5, 4) | 0x3cd2bc | MULTIEQUAL@0x3cd318, INT_SUB@0x3cd338, STORE@0x3cd344 |
| uVar13 | (register, 0x4060, 4) | 0x3cd318 | INT_LESSEQUAL@0x3cd324, COPY@0x3cd324 |
| uVar12 | (unique, 0x1000060f, 4) | 0x3cd2bc | COPY@0x3cd2bc |
| pRVar10 | (register, 0x4048, 8) | 0x3cd430 | PTRADD@0x3cd430, LOAD@0x3cd430 |
| uVar9 | (unique, 0x100003cc, 4) | 0x3cd2bc | MULTIEQUAL@0x3cd318 |
| uVar9 | (register, 0x4048, 4) | 0x3cd318 | INT_SUB@0x3cd31c |
| pRVar23 | (register, 0x40e0, 8) | 0x3cd180 | PTRSUB@0x3cd1d4, PTRSUB@0x3cd2cc, PTRSUB@0x3cd1e8, CAST@0x3cd1f0, PTRSUB@0x3cd2f0, PTRA... |
| RVar22 | (unique, 0x100004e6, 4) | 0x3cd2dc | MULTIEQUAL@0x3cd180 |
| RVar22 | (register, 0x40d8, 4) | 0x3cd180 | STORE@0x3cd2d0, INT_ADD@0x3cd2d8, MULTIEQUAL@0x3cd2dc, MULTIEQUAL@0x3cd2dc, MULTIEQUAL@... |
| lVar21 | (register, 0x40d0, 8) | 0x3cd180 | INT_MULT@0x3cd398, INT_ADD@0x3cd474 |
| RVar20 | (register, 0x40c8, 2) | 0x3cd180 | INT_SUB@0x3cd464 |
| pRVar19 | (register, 0x40c0, 8) | 0x3cd180 | PTRSUB@0x3cd1bc, PTRSUB@0x3cd1c0, PTRSUB@0x3cd1c4, PTRSUB@0x3cd1c8, PTRSUB@0x3cd1c8, PT... |
| puVar17 | (unique, 0x100003c4, 8) | 0x3cd2bc | MULTIEQUAL@0x3cd318 |
| puVar17 | (register, 0x4050, 8) | 0x3cd318 | PTRADD@0x3cd318, LOAD@0x3cd318 |
| puVar17 | (register, 0x4068, 8) | 0x3cd240 | PTRADD@0x3cd240, LOAD@0x3cd244, PTRADD@0x3cd248, PTRADD@0x3cd24c, PTRADD@0x3cd274 |
| pRVar16 | (register, 0x4068, 8) | 0x3cd408 | PTRADD@0x3cd408, CAST@0x3cd408, PTRADD@0x3cd40c |
| uVar29 | (register, 0x5060, 8) | 0x3cd240 | CALLOTHER@0x3cd268 |
| uVar28 | (register, 0x5040, 8) | 0x3cd240 | CALLOTHER@0x3cd264 |
| uVar27 | (register, 0x5020, 8) | 0x3cd240 | CALLOTHER@0x3cd270 |
| uVar26 | (register, 0x4068, 4) | 0x3cd318 | INT_LESSEQUAL@0x3cd328, COPY@0x3cd32c |
| uVar25 | (register, 0x5000, 8) | 0x3cd240 | CALLOTHER@0x3cd26c |

### SSA Def-Use Graph

Nodes: 127 | Edges: 407

## Decompiler AST

Nodes: 1006 | Edges: 1005

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cd0f0 | — |
| block_1 | BlockNode | B1 | 0x3cd14c | — |
| block_2 | BlockNode | B2 | 0x3cd168 | — |
| block_3 | BlockNode | B3 | 0x3cd180 | — |
| block_4 | BlockNode | B4 | 0x3cd2c4 | — |
| block_5 | BlockNode | B5 | 0x3cd1e8 | — |
| block_6 | BlockNode | B6 | 0x3cd2e4 | — |
| block_7 | BlockNode | B7 | 0x3cd1f8 | — |
| block_8 | BlockNode | B8 | 0x3cd208 | — |
| block_9 | BlockNode | B9 | 0x3cd218 | — |
| block_10 | BlockNode | B10 | 0x3cd30c | — |
| block_11 | BlockNode | B11 | 0x3cd224 | — |
| block_12 | BlockNode | B12 | 0x3cd240 | — |
| block_13 | BlockNode | B13 | 0x3cd27c | — |
| block_14 | BlockNode | B14 | 0x3cd2a4 | — |
| block_15 | BlockNode | B15 | 0x3cd2a4 | — |
| block_16 | BlockNode | B16 | 0x3cd2b8 | — |
| block_17 | BlockNode | B17 | 0x3cd2bc | — |
| block_18 | BlockNode | B18 | 0x3cd318 | — |
| block_19 | BlockNode | B19 | 0x3cd324 | — |
| block_20 | BlockNode | B20 | 0x3cd324 | — |
| block_21 | BlockNode | B21 | 0x3cd32c | — |
| block_22 | BlockNode | B22 | 0x3cd334 | — |
| block_23 | BlockNode | B23 | 0x3cd348 | — |
| block_24 | BlockNode | B24 | 0x3cd36c | — |
| block_25 | BlockNode | B25 | 0x3cd380 | — |
| block_26 | BlockNode | B26 | 0x3cd38c | — |
| block_27 | BlockNode | B27 | 0x3cd3d8 | — |
| block_28 | BlockNode | B28 | 0x3cd3e0 | — |
| block_29 | BlockNode | B29 | 0x3cd408 | — |
| block_30 | BlockNode | B30 | 0x3cd428 | — |
| block_31 | BlockNode | B31 | 0x3cd430 | — |
| block_32 | BlockNode | B32 | 0x3cd2dc | — |
| block_33 | BlockNode | B33 | 0x3cd44c | — |
| block_34 | BlockNode | B34 | 0x3cd484 | — |
| block_35 | BlockNode | B35 | 0x3cd464 | — |
| block_36 | BlockNode | B36 | 0x3cd490 | — |
| stmt_0 | StmtNode | load | 0x3cd114 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cd114 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cd124 | 2 |
| expr_5 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (const, 0x58, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cd124 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cd128 | 4 |
| expr_9 | ExprNode | (unique, 0x59b00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | call | 0x3cd144 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x325830, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x3cd144 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cd144 | 7 |
| expr_15 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x44, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cd144 | 8 |
| expr_17 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0x3cd4b0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cd148 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3cd148 | 10 |
| expr_21 | ExprNode | None (ram, 0x3cd490, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3cd14c | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cd14c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x6, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3cd154 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000633, 8), (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cd154 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cd154 | 15 |
| expr_31 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x4d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cd154 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cd154 | 17 |
| expr_35 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cd154 | 18 |
| expr_37 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cd154 | 19 |
| expr_39 | ExprNode | (unique, 0x10000633, 8) (unique, 0x100003dd, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3cd158 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cd158 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3cd15c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cd15c | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cd15c | 24 |
| expr_49 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cd15c | 25 |
| expr_51 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cd15c | 26 |
| expr_53 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cd15c | 27 |
| expr_55 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cd15c | 28 |
| expr_57 | ExprNode | (unique, 0x10000643, 8) (unique, 0x1000063b, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cd15c | 29 |
| expr_59 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x100003e5, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cd15c | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000643, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3cd160 | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cd160 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cd164 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x3cd164 | 34 |
| expr_69 | ExprNode | None (ram, 0x3cd490, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cd168 | 35 |
| expr_71 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cd16c | 36 |
| expr_73 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cd170 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cd174 | 38 |
| expr_77 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cd174 | 39 |
| expr_79 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cd174 | 40 |
| expr_81 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cd174 | 41 |
| expr_83 | ExprNode | (unique, 0x10000653, 8) (unique, 0x1000064b, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cd174 | 42 |
| expr_85 | ExprNode | (unique, 0x1000064b, 8) (unique, 0x100003f5, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cd174 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000653, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cd180 | 44 |
| expr_89 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cd180 | 45 |
| expr_91 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cd180 | 46 |
| expr_93 | ExprNode | (register, 0x40e0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cd180 | 47 |
| expr_95 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x100004e6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cd180 | 48 |
| expr_97 | ExprNode | (register, 0x40c8, 2) (unique, 0x4a500, 2), (unique, 0x78c00, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cd180 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cd180 | 50 |
| expr_101 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_102 | StmtNode | load | 0x3cd19c | 51 |
| expr_103 | ExprNode | (unique, 0x100004f7, 4) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cd19c | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cd19c | 53 |
| expr_107 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cd19c | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100004f7, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cd1a0 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cd1a8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cd1b0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000663, 8) (unique, 0x1000065b, 8), (unique, 0x100001af, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3cd1b0 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cd1b0 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cd1b0 | 60 |
| expr_121 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cd1b0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000065b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cd1b0 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000663, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3cd1b8 | 63 |
| expr_127 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cd1b8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0x99b320, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cd1b8 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | store | 0x3cd1bc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3cd1bc | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cd1bc | 68 |
| expr_137 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xa7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3cd1bc | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | store | 0x3cd1c0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040d, 8), (unique, 0x49a00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3cd1c0 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cd1c0 | 72 |
| expr_145 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xa9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cd1c0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000040d, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | store | 0x3cd1c4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3cd1c4 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3cd1c4 | 76 |
| expr_153 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xad, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3cd1c4 | 77 |
| expr_155 | ExprNode | (register, 0x40b8, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | store | 0x3cd1c8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fb, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x3cd1c8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050b, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3cd1c8 | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3cd1c8 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cd1c8 | 82 |
| expr_165 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x35a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3cd1c8 | 83 |
| expr_167 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x35b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3cd1c8 | 84 |
| expr_169 | ExprNode | (unique, 0x100004fb, 8) (register, 0x40c0, 8), (const, 0xc, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3cd1c8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000503, 8) (register, 0x40c0, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3cd1c8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000503, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cd1c8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000050b, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cd1c8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000513, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x3cd1c8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | store | 0x3cd1cc | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3cd1cc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3cd1cc | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3cd1cc | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cd1cc | 94 |
| expr_189 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x35d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cd1cc | 95 |
| expr_191 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x35e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3cd1cc | 96 |
| expr_193 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0x28, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cd1cc | 97 |
| expr_195 | ExprNode | (unique, 0x1000002c, 8) (register, 0x40c0, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3cd1d0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3cd1d0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051b, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cd1d0 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x360, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cd1d0 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x361, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cd1d0 | 102 |
| expr_205 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x360, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cd1d0 | 103 |
| expr_207 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x361, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cd1d0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000034, 8) (register, 0x40c0, 8), (const, 0x40, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3cd1d0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000051b, 8) (register, 0x40c0, 8), (const, 0x38, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3cd1d0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000523, 8) (register, 0x40c0, 8), (const, 0x3c, 8) | — | — |
| stmt_214 | StmtNode | store | 0x3cd1d0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000523, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | load | 0x3cd1d4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000066b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cd1d4 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x40e0, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cd1d4 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x1000066b, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3cd1d8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cd1d8 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cd1d8 | 113 |
| expr_227 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xb8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3cd1d8 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x50, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3cd1dc | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3cd1dc | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xba, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cd1dc | 117 |
| expr_235 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xba, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cd1dc | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x48, 8) | — | — |
| stmt_238 | StmtNode | load | 0x3cd1e0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000052b, 4) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cd1e0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000217, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3cd1e4 | 121 |
| expr_243 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000fc, 1), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x3cd1e4 | 122 |
| expr_245 | ExprNode | None (ram, 0x3cd2c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cd1e4 | 123 |
| expr_247 | ExprNode | (unique, 0x100000fc, 1) (unique, 0x1000052b, 4), (const, 0x100, 4) | — | — |
| stmt_248 | StmtNode | load | 0x3cd1e8 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cd1e8 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3cd1e8 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x40e0, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | store | 0x3cd1ec | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3cd1ec | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cd1ec | 129 |
| expr_259 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xc7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3cd1ec | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x3c, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3cd1f0 | 131 |
| expr_263 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x10000673, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3cd1f0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000673, 8) (register, 0x40e0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cd1f4 | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x3cd1f4 | 134 |
| expr_269 | ExprNode | None (ram, 0x3cd2e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | load | 0x3cd1f8 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cd1f8 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x40e0, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | store | 0x3cd1fc | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3cd1fc | 138 |
| expr_277 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3cd1fc | 139 |
| expr_279 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xd1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cd1fc | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0xc, 8) | — | — |
| stmt_282 | StmtNode | store | 0x3cd200 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3cd200 | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3cd200 | 143 |
| expr_287 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xd4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cd200 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3cd204 | 145 |
| expr_291 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x3cd204 | 146 |
| expr_293 | ExprNode | None (ram, 0x3cd348, 1), (unique, 0x31500, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3cd208 | 147 |
| expr_295 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3cd208 | 148 |
| expr_297 | ExprNode | (register, 0x4050, 8) (unique, 0x78c00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3cd20c | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3cd210 | 150 |
| expr_301 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x3cd214 | 151 |
| expr_303 | ExprNode | None (ram, 0x3cd30c, 1), (register, 0x105, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3cd218 | 152 |
| expr_305 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cd218 | 153 |
| expr_307 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3cd21c | 154 |
| expr_309 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3cd220 | 155 |
| expr_311 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x3cd220 | 156 |
| expr_313 | ExprNode | None (ram, 0x3cd30c, 1), (unique, 0x31600, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3cd224 | 157 |
| expr_315 | ExprNode | (unique, 0x24100, 8) (register, 0x4070, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_316 | StmtNode | assignment | 0x3cd228 | 158 |
| expr_317 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4060, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3cd228 | 159 |
| expr_319 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3cd22c | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3cd230 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cd234 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3cd238 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 8) (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3cd23c | 164 |
| expr_329 | ExprNode | (register, 0x5060, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_330 | StmtNode | load | 0x3cd240 | 165 |
| expr_331 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3cd240 | 166 |
| expr_333 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3cd240 | 167 |
| expr_335 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3cd240 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3cd240 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3cd240 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 8), (register, 0x5040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3cd240 | 171 |
| expr_343 | ExprNode | (register, 0x5060, 8) (register, 0x5060, 8), (register, 0x5060, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3cd240 | 172 |
| expr_345 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_346 | StmtNode | load | 0x3cd244 | 173 |
| expr_347 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_348 | StmtNode | load | 0x3cd248 | 174 |
| expr_349 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3cd248 | 175 |
| expr_351 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_352 | StmtNode | load | 0x3cd24c | 176 |
| expr_353 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3cd24c | 177 |
| expr_355 | ExprNode | (unique, 0xbe00, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3cd250 | 178 |
| expr_357 | ExprNode | (register, 0x4070, 4) (unique, 0x4d600, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x3cd254 | 179 |
| expr_359 | ExprNode | (register, 0x4078, 4) (unique, 0x4a500, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x3cd260 | 180 |
| expr_361 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_362 | StmtNode | call | 0x3cd264 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 8) (const, 0x111, 4), (register, 0x5040, 8), (unique, 0x10... | — | — |
| stmt_364 | StmtNode | assignment | 0x3cd264 | 182 |
| expr_365 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000084, 6) | — | — |
| stmt_366 | StmtNode | assignment | 0x3cd264 | 183 |
| expr_367 | ExprNode | (unique, 0x10000084, 6) (unique, 0x4d600, 2), (register, 0x4070, 4) | — | — |
| stmt_368 | StmtNode | call | 0x3cd268 | 184 |
| expr_369 | ExprNode | (register, 0x5060, 8) (const, 0x111, 4), (register, 0x5060, 8), (unique, 0x10... | — | — |
| stmt_370 | StmtNode | assignment | 0x3cd268 | 185 |
| expr_371 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000008a, 6) | — | — |
| stmt_372 | StmtNode | assignment | 0x3cd268 | 186 |
| expr_373 | ExprNode | (unique, 0x1000008a, 6) (unique, 0x4a500, 2), (register, 0x4078, 4) | — | — |
| stmt_374 | StmtNode | call | 0x3cd26c | 187 |
| expr_375 | ExprNode | (register, 0x5000, 8) (const, 0x10e, 4), (register, 0x5000, 8), (unique, 0x10... | — | — |
| stmt_376 | StmtNode | assignment | 0x3cd26c | 188 |
| expr_377 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000090, 6) | — | — |
| stmt_378 | StmtNode | assignment | 0x3cd26c | 189 |
| expr_379 | ExprNode | (unique, 0x10000090, 6) (unique, 0x4d600, 2), (register, 0x4070, 4) | — | — |
| stmt_380 | StmtNode | call | 0x3cd270 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 8) (const, 0x10e, 4), (register, 0x5020, 8), (unique, 0x10... | — | — |
| stmt_382 | StmtNode | assignment | 0x3cd270 | 191 |
| expr_383 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000096, 6) | — | — |
| stmt_384 | StmtNode | assignment | 0x3cd270 | 192 |
| expr_385 | ExprNode | (unique, 0x10000096, 6) (unique, 0x4a500, 2), (register, 0x4078, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3cd274 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3cd278 | 194 |
| expr_389 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x3cd278 | 195 |
| expr_391 | ExprNode | None (ram, 0x3cd240, 1), (unique, 0x31400, 1) | — | — |
| stmt_392 | StmtNode | call | 0x3cd27c | 196 |
| expr_393 | ExprNode | (register, 0x5040, 8) (const, 0x111, 4), (register, 0x5040, 8), (register, 0x... | — | — |
| stmt_394 | StmtNode | call | 0x3cd280 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 8) (const, 0x10e, 4), (register, 0x5000, 8), (register, 0x... | — | — |
| stmt_396 | StmtNode | assignment | 0x3cd284 | 198 |
| expr_397 | ExprNode | (register, 0x5044, 4) (unique, 0x1000052f, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3cd284 | 199 |
| expr_399 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x1000067b, 8), (const, 0x20, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3cd284 | 200 |
| expr_401 | ExprNode | (unique, 0x1000067b, 8) (register, 0x5040, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3cd288 | 201 |
| expr_403 | ExprNode | (unique, 0xf3300, 1) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3cd288 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3cd28c | 203 |
| expr_407 | ExprNode | (register, 0x5004, 4) (unique, 0x10000537, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3cd28c | 204 |
| expr_409 | ExprNode | (unique, 0x10000537, 8) (unique, 0x10000683, 8), (const, 0x20, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3cd28c | 205 |
| expr_411 | ExprNode | (unique, 0x10000683, 8) (register, 0x5000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3cd29c | 206 |
| expr_413 | ExprNode | (unique, 0xf3300, 1) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3cd29c | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x3cd2a4 | 208 |
| expr_417 | ExprNode | None (const, 0x2, 1), (unique, 0xf3300, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x3cd2a4 | 209 |
| expr_419 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000056f, 4), (unique, 0x10000573, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3cd2a4 | 210 |
| expr_421 | ExprNode | (unique, 0x1000056f, 4) (register, 0x5040, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3cd2a4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000573, 4) (register, 0x5044, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x3cd2b8 | 212 |
| expr_425 | ExprNode | None (const, 0x2, 1), (unique, 0xf3300, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3cd2b8 | 213 |
| expr_427 | ExprNode | (unique, 0x100005df, 8) (unique, 0x24100, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3cd2b8 | 214 |
| expr_429 | ExprNode | (unique, 0x100005ff, 4) (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3cd2b8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000603, 4) (register, 0x5004, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3cd2b8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000613, 4) (unique, 0x3b200, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3cd2b8 | 217 |
| expr_435 | ExprNode | (unique, 0x10000617, 4) (unique, 0x3b200, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3cd2b8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000623, 4) (unique, 0x24300, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3cd2b8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000627, 4) (unique, 0x24300, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3cd2bc | 220 |
| expr_441 | ExprNode | (unique, 0x100003d0, 1) (unique, 0x100003d9, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x3cd2bc | 221 |
| expr_443 | ExprNode | None (ram, 0x3cd318, 1), (unique, 0x100003d0, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x3cd2bc | 222 |
| expr_445 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100005df, 8), (unique, 0x100005df, 8), (un... | — | — |
| stmt_446 | StmtNode | assignment | 0x3cd2bc | 223 |
| expr_447 | ExprNode | (unique, 0x100003cc, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, ... | — | — |
| stmt_448 | StmtNode | assignment | 0x3cd2bc | 224 |
| expr_449 | ExprNode | (unique, 0x1000060f, 4) (unique, 0x100005ff, 4), (unique, 0x10000603, 4), (un... | — | — |
| stmt_450 | StmtNode | assignment | 0x3cd2bc | 225 |
| expr_451 | ExprNode | (unique, 0x100003d5, 4) (unique, 0x10000613, 4), (unique, 0x10000617, 4), (un... | — | — |
| stmt_452 | StmtNode | assignment | 0x3cd2bc | 226 |
| expr_453 | ExprNode | (unique, 0x100003d9, 4) (unique, 0x10000623, 4), (unique, 0x10000627, 4), (un... | — | — |
| stmt_454 | StmtNode | assignment | 0x3cd2bc | 227 |
| expr_455 | ExprNode | (unique, 0x100003d1, 4) (unique, 0x1000060f, 4) | — | — |
| stmt_456 | StmtNode | store | 0x3cd2c4 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3cd2c4 | 229 |
| expr_459 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33b, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3cd2c4 | 230 |
| expr_461 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x33b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cd114 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3cd114 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 2 | 0x3cd124 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0x58, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0x58, 4) | inferred |
| 3 | 0x3cd124 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 4 | 0x3cd128 | (unique, 0x59b00, 4) = int_or((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 5 | 0x3cd144 | (register, 0x4000, 8) = (ram, 0x325830, 8)((register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x59b00, 4), (unique, 0x10000127, 8)) | (register, 0x4000, 8) | (ram, 0x325830, 8), (register, 0x4008, 8), (register, 0x4010, 8), (... | inferred |
| 6 | 0x3cd144 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 7 | 0x3cd144 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x44, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x44, 4) | inferred |
| 8 | 0x3cd144 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0x3cd4b0, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0x3cd4b0, 8) | inferred |
| 9 | 0x3cd148 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3cd148 | if ((unique, 0x31600, 1)) goto (ram, 0x3cd490, 1) |  | (ram, 0x3cd490, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3cd14c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x3cd14c | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x6, 8) | inferred |
| 13 | 0x3cd154 | *((unique, 0x10000633, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000633, 8), (unique, 0x4a500, 2) | exact |
| 14 | 0x3cd154 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 15 | 0x3cd154 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x4d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x4d, 4) | inferred |
| 16 | 0x3cd154 | (register, 0x4040, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 17 | 0x3cd154 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3cd154 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3cd154 | (unique, 0x10000633, 8) = cast((unique, 0x100003dd, 8)) | (unique, 0x10000633, 8) | (unique, 0x100003dd, 8) | inferred |
| 20 | 0x3cd158 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x3cd158 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 22 | 0x3cd15c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 23 | 0x3cd15c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x53, 4) | inferred |
| 24 | 0x3cd15c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x53, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x53, 4) | inferred |
| 25 | 0x3cd15c | (unique, 0x1000015f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 26 | 0x3cd15c | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3cd15c | (unique, 0x100003e5, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3cd15c | (unique, 0x10000643, 8) = (unique, 0x1000063b, 8) + (const, 0x2, 8) | (unique, 0x10000643, 8) | (unique, 0x1000063b, 8), (const, 0x2, 8) | exact |
| 29 | 0x3cd15c | (unique, 0x1000063b, 8) = cast((unique, 0x100003e5, 8)) | (unique, 0x1000063b, 8) | (unique, 0x100003e5, 8) | inferred |
| 30 | 0x3cd15c | (unique, 0xbe00, 8) = cast((unique, 0x10000643, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000643, 8) | inferred |
| 31 | 0x3cd160 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x3cd160 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 33 | 0x3cd164 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 34 | 0x3cd164 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd490, 1) |  | (ram, 0x3cd490, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x3cd168 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x3cd16c | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x3cd170 | (unique, 0x23700, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x3cd174 | (unique, 0x10000187, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 39 | 0x3cd174 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3cd174 | (unique, 0x100003f5, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3cd174 | (unique, 0x10000653, 8) = (unique, 0x1000064b, 8) + (const, 0x4, 8) | (unique, 0x10000653, 8) | (unique, 0x1000064b, 8), (const, 0x4, 8) | exact |
| 42 | 0x3cd174 | (unique, 0x1000064b, 8) = cast((unique, 0x100003f5, 8)) | (unique, 0x1000064b, 8) | (unique, 0x100003f5, 8) | inferred |
| 43 | 0x3cd174 | (unique, 0x23700, 8) = cast((unique, 0x10000653, 8)) | (unique, 0x23700, 8) | (unique, 0x10000653, 8) | inferred |
| 44 | 0x3cd180 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x3cd180 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x3cd180 | (register, 0x40e0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x3cd180 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x100004e6, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x100004e6, 4) | inferred |
| 48 | 0x3cd180 | (register, 0x40c8, 2) = phi((unique, 0x4a500, 2), (unique, 0x78c00, 2)) | (register, 0x40c8, 2) | (unique, 0x4a500, 2), (unique, 0x78c00, 2) | inferred |
| 49 | 0x3cd180 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 50 | 0x3cd180 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 51 | 0x3cd19c | (unique, 0x100004f7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004f7, 4) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 52 | 0x3cd19c | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 53 | 0x3cd19c | (unique, 0x1000019f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3cd19c | (unique, 0x4a100, 1) = subpiece((unique, 0x100004f7, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100004f7, 4), (const, 0x0, 4) | inferred |
| 55 | 0x3cd1a0 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 56 | 0x3cd1a8 | (unique, 0x100001a7, 8) = (register, 0x4050, 8) + (register, 0x4048, 8) | (unique, 0x100001a7, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | exact |
| 57 | 0x3cd1b0 | (unique, 0x10000663, 8) = (unique, 0x1000065b, 8) + (unique, 0x100001af, 8) | (unique, 0x10000663, 8) | (unique, 0x1000065b, 8), (unique, 0x100001af, 8) | exact |
| 58 | 0x3cd1b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x3cd1b0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x3cd1b0 | (unique, 0x100001af, 8) = (unique, 0x100001a7, 8) + (const, 0x10, 8) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x10, 8) | exact |
| 61 | 0x3cd1b0 | (unique, 0x1000065b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000065b, 8) | (ram, 0x99a358, 8) | inferred |
| 62 | 0x3cd1b0 | (unique, 0xbc00, 8) = cast((unique, 0x10000663, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000663, 8) | inferred |
| 63 | 0x3cd1b8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x3cd1b8 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0x99b320, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0x99b320, 8) | inferred |
| 65 | 0x3cd1b8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 66 | 0x3cd1bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 67 | 0x3cd1bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa7, 4) | inferred |
| 68 | 0x3cd1bc | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xa7, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xa7, 4) | inferred |
| 69 | 0x3cd1bc | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x18, 8) | inferred |
| 70 | 0x3cd1c0 | *((unique, 0x1000040d, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040d, 8), (unique, 0x49a00, 4) | exact |
| 71 | 0x3cd1c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa9, 4) | inferred |
| 72 | 0x3cd1c0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xa9, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xa9, 4) | inferred |
| 73 | 0x3cd1c0 | (unique, 0x1000040d, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3cd1c4 | *((register, 0x40b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 4) | exact |
| 75 | 0x3cd1c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 76 | 0x3cd1c4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xad, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xad, 4) | inferred |
| 77 | 0x3cd1c4 | (register, 0x40b8, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (register, 0x40b8, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 78 | 0x3cd1c8 | *((unique, 0x100004fb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004fb, 8), (const, 0x0, 4) | exact |
| 79 | 0x3cd1c8 | *((unique, 0x1000050b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050b, 8), (const, 0x0, 4) | exact |
| 80 | 0x3cd1c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35a, 4) | inferred |
| 81 | 0x3cd1c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35b, 4) | inferred |
| 82 | 0x3cd1c8 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x35a, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x35a, 4) | inferred |
| 83 | 0x3cd1c8 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x35b, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x35b, 4) | inferred |
| 84 | 0x3cd1c8 | (unique, 0x100004fb, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0x100004fb, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 85 | 0x3cd1c8 | (unique, 0x10000503, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0x10000503, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 86 | 0x3cd1c8 | *((unique, 0x10000503, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000503, 8), (const, 0x0, 4) | exact |
| 87 | 0x3cd1c8 | (unique, 0x1000050b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x1000050b, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 88 | 0x3cd1c8 | (unique, 0x10000513, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0x10000513, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 89 | 0x3cd1c8 | *((unique, 0x10000513, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0x0, 4) | exact |
| 90 | 0x3cd1cc | *((unique, 0x1000002c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 8) | exact |
| 91 | 0x3cd1cc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 92 | 0x3cd1cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35d, 4) | inferred |
| 93 | 0x3cd1cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35e, 4) | inferred |
| 94 | 0x3cd1cc | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x35d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x35d, 4) | inferred |
| 95 | 0x3cd1cc | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x35e, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x35e, 4) | inferred |
| 96 | 0x3cd1cc | (unique, 0xcb00, 8) = ptrsub((register, 0x40c0, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0x28, 8) | inferred |
| 97 | 0x3cd1cc | (unique, 0x1000002c, 8) = ptrsub((register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x1000002c, 8) | (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 98 | 0x3cd1d0 | *((unique, 0x10000034, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8) | exact |
| 99 | 0x3cd1d0 | *((unique, 0x1000051b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051b, 8), (const, 0x0, 4) | exact |
| 100 | 0x3cd1d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x360, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x360, 4) | inferred |
| 101 | 0x3cd1d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x361, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x361, 4) | inferred |
| 102 | 0x3cd1d0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x360, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x360, 4) | inferred |
| 103 | 0x3cd1d0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x361, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x361, 4) | inferred |
| 104 | 0x3cd1d0 | (unique, 0x10000034, 8) = ptrsub((register, 0x40c0, 8), (const, 0x40, 8)) | (unique, 0x10000034, 8) | (register, 0x40c0, 8), (const, 0x40, 8) | inferred |
| 105 | 0x3cd1d0 | (unique, 0x1000051b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x1000051b, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 106 | 0x3cd1d0 | (unique, 0x10000523, 8) = ptrsub((register, 0x40c0, 8), (const, 0x3c, 8)) | (unique, 0x10000523, 8) | (register, 0x40c0, 8), (const, 0x3c, 8) | inferred |
| 107 | 0x3cd1d0 | *((unique, 0x10000523, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000523, 8), (const, 0x0, 4) | exact |
| 108 | 0x3cd1d4 | (unique, 0x1000066b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000066b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x3cd1d4 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x10, 8) | inferred |
| 110 | 0x3cd1d4 | (register, 0x4040, 8) = cast((unique, 0x1000066b, 8)) | (register, 0x4040, 8) | (unique, 0x1000066b, 8) | inferred |
| 111 | 0x3cd1d8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 112 | 0x3cd1d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb8, 4) | inferred |
| 113 | 0x3cd1d8 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xb8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xb8, 4) | inferred |
| 114 | 0x3cd1d8 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x50, 8) | inferred |
| 115 | 0x3cd1dc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 116 | 0x3cd1dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xba, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xba, 4) | inferred |
| 117 | 0x3cd1dc | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xba, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xba, 4) | inferred |
| 118 | 0x3cd1dc | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x48, 8) | inferred |
| 119 | 0x3cd1e0 | (unique, 0x1000052b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000052b, 4) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 120 | 0x3cd1e0 | (unique, 0x10000217, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 121 | 0x3cd1e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000fc, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000fc, 1), (const, 0x0, 4) | inferred |
| 122 | 0x3cd1e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cd2c4, 1) |  | (ram, 0x3cd2c4, 1), (unique, 0x30c00, 1) | inferred |
| 123 | 0x3cd1e4 | (unique, 0x100000fc, 1) = int_and((unique, 0x1000052b, 4), (const, 0x100, 4)) | (unique, 0x100000fc, 1) | (unique, 0x1000052b, 4), (const, 0x100, 4) | inferred |
| 124 | 0x3cd1e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x3cd1e8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 126 | 0x3cd1e8 | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 127 | 0x3cd1ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 128 | 0x3cd1ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc7, 4) | inferred |
| 129 | 0x3cd1ec | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xc7, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xc7, 4) | inferred |
| 130 | 0x3cd1ec | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x3c, 8) | inferred |
| 131 | 0x3cd1f0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000673, 8) | exact |
| 132 | 0x3cd1f0 | (unique, 0x10000673, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000673, 8) | (register, 0x40e0, 8) | inferred |
| 133 | 0x3cd1f4 | (unique, 0x31600, 1) = int_equal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 134 | 0x3cd1f4 | if ((unique, 0x31600, 1)) goto (ram, 0x3cd2e4, 1) |  | (ram, 0x3cd2e4, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x3cd1f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x3cd1f8 | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 137 | 0x3cd1fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 138 | 0x3cd1fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd1, 4) | inferred |
| 139 | 0x3cd1fc | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xd1, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xd1, 4) | inferred |
| 140 | 0x3cd1fc | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 141 | 0x3cd200 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 142 | 0x3cd200 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4, 4) | inferred |
| 143 | 0x3cd200 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xd4, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xd4, 4) | inferred |
| 144 | 0x3cd200 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 145 | 0x3cd204 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 146 | 0x3cd204 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd348, 1) |  | (ram, 0x3cd348, 1), (unique, 0x31500, 1) | inferred |
| 147 | 0x3cd208 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 148 | 0x3cd208 | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 149 | 0x3cd20c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 150 | 0x3cd210 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 151 | 0x3cd214 | if ((register, 0x105, 1)) goto (ram, 0x3cd30c, 1) |  | (ram, 0x3cd30c, 1), (register, 0x105, 1) | inferred |
| 152 | 0x3cd218 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 153 | 0x3cd218 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 154 | 0x3cd21c | (register, 0x4060, 8) = (unique, 0x23700, 8) - (register, 0x4058, 8) | (register, 0x4060, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | exact |
| 155 | 0x3cd220 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 156 | 0x3cd220 | if ((unique, 0x31600, 1)) goto (ram, 0x3cd30c, 1) |  | (ram, 0x3cd30c, 1), (unique, 0x31600, 1) | inferred |
| 157 | 0x3cd224 | (unique, 0x24100, 8) = ptradd((register, 0x4070, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4070, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 158 | 0x3cd228 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4060, 4) | exact |
| 159 | 0x3cd228 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 160 | 0x3cd22c | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 161 | 0x3cd230 | (register, 0x5040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x5040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 162 | 0x3cd234 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 163 | 0x3cd238 | (register, 0x5020, 8) = copy((const, 0x0, 8)) | (register, 0x5020, 8) | (const, 0x0, 8) | inferred |
| 164 | 0x3cd23c | (register, 0x5060, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x5060, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 165 | 0x3cd240 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 166 | 0x3cd240 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 167 | 0x3cd240 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 168 | 0x3cd240 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 169 | 0x3cd240 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 170 | 0x3cd240 | (register, 0x5040, 8) = phi((register, 0x5040, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x5040, 8) | inferred |
| 171 | 0x3cd240 | (register, 0x5060, 8) = phi((register, 0x5060, 8), (register, 0x5060, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (register, 0x5060, 8) | inferred |
| 172 | 0x3cd240 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 173 | 0x3cd244 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 174 | 0x3cd248 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 175 | 0x3cd248 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 176 | 0x3cd24c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 177 | 0x3cd24c | (unique, 0xbe00, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 178 | 0x3cd250 | (register, 0x4070, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4070, 4) | (unique, 0x4d600, 2) | inferred |
| 179 | 0x3cd254 | (register, 0x4078, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4078, 4) | (unique, 0x4a500, 2) | inferred |
| 180 | 0x3cd260 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 181 | 0x3cd264 | (register, 0x5040, 8) = (const, 0x111, 4)((register, 0x5040, 8), (unique, 0x1000003c, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0x111, 4), (register, 0x5040, 8), (unique, 0x1000003c, 8), ... | inferred |
| 182 | 0x3cd264 | (unique, 0x1000003c, 8) = int_zext((unique, 0x10000084, 6)) | (unique, 0x1000003c, 8) | (unique, 0x10000084, 6) | inferred |
| 183 | 0x3cd264 | (unique, 0x10000084, 6) = piece((unique, 0x4d600, 2), (register, 0x4070, 4)) | (unique, 0x10000084, 6) | (unique, 0x4d600, 2), (register, 0x4070, 4) | inferred |
| 184 | 0x3cd268 | (register, 0x5060, 8) = (const, 0x111, 4)((register, 0x5060, 8), (unique, 0x1000004c, 8), (const, 0x4, 1)) | (register, 0x5060, 8) | (const, 0x111, 4), (register, 0x5060, 8), (unique, 0x1000004c, 8), ... | inferred |
| 185 | 0x3cd268 | (unique, 0x1000004c, 8) = int_zext((unique, 0x1000008a, 6)) | (unique, 0x1000004c, 8) | (unique, 0x1000008a, 6) | inferred |
| 186 | 0x3cd268 | (unique, 0x1000008a, 6) = piece((unique, 0x4a500, 2), (register, 0x4078, 4)) | (unique, 0x1000008a, 6) | (unique, 0x4a500, 2), (register, 0x4078, 4) | inferred |
| 187 | 0x3cd26c | (register, 0x5000, 8) = (const, 0x10e, 4)((register, 0x5000, 8), (unique, 0x10000044, 8), (const, 0x4, 1)) | (register, 0x5000, 8) | (const, 0x10e, 4), (register, 0x5000, 8), (unique, 0x10000044, 8), ... | inferred |
| 188 | 0x3cd26c | (unique, 0x10000044, 8) = int_zext((unique, 0x10000090, 6)) | (unique, 0x10000044, 8) | (unique, 0x10000090, 6) | inferred |
| 189 | 0x3cd26c | (unique, 0x10000090, 6) = piece((unique, 0x4d600, 2), (register, 0x4070, 4)) | (unique, 0x10000090, 6) | (unique, 0x4d600, 2), (register, 0x4070, 4) | inferred |
| 190 | 0x3cd270 | (register, 0x5020, 8) = (const, 0x10e, 4)((register, 0x5020, 8), (unique, 0x10000054, 8), (const, 0x4, 1)) | (register, 0x5020, 8) | (const, 0x10e, 4), (register, 0x5020, 8), (unique, 0x10000054, 8), ... | inferred |
| 191 | 0x3cd270 | (unique, 0x10000054, 8) = int_zext((unique, 0x10000096, 6)) | (unique, 0x10000054, 8) | (unique, 0x10000096, 6) | inferred |
| 192 | 0x3cd270 | (unique, 0x10000096, 6) = piece((unique, 0x4a500, 2), (register, 0x4078, 4)) | (unique, 0x10000096, 6) | (unique, 0x4a500, 2), (register, 0x4078, 4) | inferred |
| 193 | 0x3cd274 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 194 | 0x3cd278 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3cd278 | if ((unique, 0x31400, 1)) goto (ram, 0x3cd240, 1) |  | (ram, 0x3cd240, 1), (unique, 0x31400, 1) | inferred |
| 196 | 0x3cd27c | (register, 0x5040, 8) = (const, 0x111, 4)((register, 0x5040, 8), (register, 0x5060, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0x111, 4), (register, 0x5040, 8), (register, 0x5060, 8), (c... | inferred |
| 197 | 0x3cd280 | (register, 0x5000, 8) = (const, 0x10e, 4)((register, 0x5000, 8), (register, 0x5020, 8), (const, 0x4, 1)) | (register, 0x5000, 8) | (const, 0x10e, 4), (register, 0x5000, 8), (register, 0x5020, 8), (c... | inferred |
| 198 | 0x3cd284 | (register, 0x5044, 4) = subpiece((unique, 0x1000052f, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000052f, 8), (const, 0x0, 4) | inferred |
| 199 | 0x3cd284 | (unique, 0x1000052f, 8) = int_right((unique, 0x1000067b, 8), (const, 0x20, 4)) | (unique, 0x1000052f, 8) | (unique, 0x1000067b, 8), (const, 0x20, 4) | inferred |
| 200 | 0x3cd284 | (unique, 0x1000067b, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000067b, 8) | (register, 0x5040, 8) | inferred |
| 201 | 0x3cd288 | (unique, 0xf3300, 1) = int_lessequal((register, 0x5044, 4), (register, 0x5040, 4)) | (unique, 0xf3300, 1) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 202 | 0x3cd288 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 203 | 0x3cd28c | (register, 0x5004, 4) = subpiece((unique, 0x10000537, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000537, 8), (const, 0x0, 4) | inferred |
| 204 | 0x3cd28c | (unique, 0x10000537, 8) = int_right((unique, 0x10000683, 8), (const, 0x20, 4)) | (unique, 0x10000537, 8) | (unique, 0x10000683, 8), (const, 0x20, 4) | inferred |
| 205 | 0x3cd28c | (unique, 0x10000683, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000683, 8) | (register, 0x5000, 8) | inferred |
| 206 | 0x3cd29c | (unique, 0xf3300, 1) = int_lessequal((register, 0x5000, 4), (register, 0x5004, 4)) | (unique, 0xf3300, 1) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 207 | 0x3cd29c | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 208 | 0x3cd2a4 | if ((unique, 0xf3300, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0xf3300, 1) | inferred |
| 209 | 0x3cd2a4 | (unique, 0x3b200, 4) = phi((unique, 0x1000056f, 4), (unique, 0x10000573, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000056f, 4), (unique, 0x10000573, 4) | inferred |
| 210 | 0x3cd2a4 | (unique, 0x1000056f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000056f, 4) | (register, 0x5040, 4) | inferred |
| 211 | 0x3cd2a4 | (unique, 0x10000573, 4) = copy((register, 0x5044, 4)) | (unique, 0x10000573, 4) | (register, 0x5044, 4) | inferred |
| 212 | 0x3cd2b8 | if ((unique, 0xf3300, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0xf3300, 1) | inferred |
| 213 | 0x3cd2b8 | (unique, 0x100005df, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100005df, 8) | (unique, 0x24100, 8) | inferred |
| 214 | 0x3cd2b8 | (unique, 0x100005ff, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005ff, 4) | (register, 0x5000, 4) | inferred |
| 215 | 0x3cd2b8 | (unique, 0x10000603, 4) = copy((register, 0x5004, 4)) | (unique, 0x10000603, 4) | (register, 0x5004, 4) | inferred |
| 216 | 0x3cd2b8 | (unique, 0x10000613, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000613, 4) | (unique, 0x3b200, 4) | inferred |
| 217 | 0x3cd2b8 | (unique, 0x10000617, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000617, 4) | (unique, 0x3b200, 4) | inferred |
| 218 | 0x3cd2b8 | (unique, 0x10000623, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000623, 4) | (unique, 0x24300, 4) | inferred |
| 219 | 0x3cd2b8 | (unique, 0x10000627, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000627, 4) | (unique, 0x24300, 4) | inferred |
| 220 | 0x3cd2bc | (unique, 0x100003d0, 1) = int_notequal((unique, 0x100003d9, 4), (const, 0x0, 4)) | (unique, 0x100003d0, 1) | (unique, 0x100003d9, 4), (const, 0x0, 4) | inferred |
| 221 | 0x3cd2bc | if ((unique, 0x100003d0, 1)) goto (ram, 0x3cd318, 1) |  | (ram, 0x3cd318, 1), (unique, 0x100003d0, 1) | inferred |
| 222 | 0x3cd2bc | (unique, 0x100003c4, 8) = phi((unique, 0x100005df, 8), (unique, 0x100005df, 8), (unique, 0x100005ef, 8), (unique, 0x100005ef, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100005df, 8), (unique, 0x100005df, 8), (unique, 0x100005... | inferred |
| 223 | 0x3cd2bc | (unique, 0x100003cc, 4) = phi((unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (unique, 0x100003cc, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x78c00, 4), (... | inferred |
| 224 | 0x3cd2bc | (unique, 0x1000060f, 4) = phi((unique, 0x100005ff, 4), (unique, 0x10000603, 4), (unique, 0x10000607, 4), (unique, 0x1000060b, 4)) | (unique, 0x1000060f, 4) | (unique, 0x100005ff, 4), (unique, 0x10000603, 4), (unique, 0x100006... | inferred |
| 225 | 0x3cd2bc | (unique, 0x100003d5, 4) = phi((unique, 0x10000613, 4), (unique, 0x10000617, 4), (unique, 0x1000061b, 4), (unique, 0x1000061b, 4)) | (unique, 0x100003d5, 4) | (unique, 0x10000613, 4), (unique, 0x10000617, 4), (unique, 0x100006... | inferred |
| 226 | 0x3cd2bc | (unique, 0x100003d9, 4) = phi((unique, 0x10000623, 4), (unique, 0x10000627, 4), (unique, 0x1000062b, 4), (unique, 0x1000062b, 4)) | (unique, 0x100003d9, 4) | (unique, 0x10000623, 4), (unique, 0x10000627, 4), (unique, 0x100006... | inferred |
| 227 | 0x3cd2bc | (unique, 0x100003d1, 4) = copy((unique, 0x1000060f, 4)) | (unique, 0x100003d1, 4) | (unique, 0x1000060f, 4) | inferred |
| 228 | 0x3cd2c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 229 | 0x3cd2c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33b, 4) | inferred |
| 230 | 0x3cd2c4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x33b, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x33b, 4) | inferred |
| 231 | 0x3cd2c4 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x3c, 8) | inferred |
| 232 | 0x3cd2c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 233 | 0x3cd2c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33e, 4) | inferred |
| 234 | 0x3cd2c8 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x33e, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x33e, 4) | inferred |
| 235 | 0x3cd2c8 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x40, 8) | inferred |
| 236 | 0x3cd2cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x3cd2cc | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 238 | 0x3cd2d0 | *((unique, 0xc000, 8)) = (register, 0x40d8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d8, 4) | exact |
| 239 | 0x3cd2d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x343, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x343, 4) | inferred |
| 240 | 0x3cd2d0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x343, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x343, 4) | inferred |
| 241 | 0x3cd2d0 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 242 | 0x3cd2d4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 243 | 0x3cd2d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x345, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x345, 4) | inferred |
| 244 | 0x3cd2d4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x345, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x345, 4) | inferred |
| 245 | 0x3cd2d4 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 246 | 0x3cd2d8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40d8, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40d8, 4) | exact |
| 247 | 0x3cd2dc | (unique, 0x100004ea, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 248 | 0x3cd2dc | if ((unique, 0x100004ea, 1)) goto (ram, 0x3cd44c, 1) |  | (ram, 0x3cd44c, 1), (unique, 0x100004ea, 1) | inferred |
| 249 | 0x3cd2dc | (unique, 0x100004e6, 4) = phi((unique, 0x23d00, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)) | (unique, 0x100004e6, 4) | (unique, 0x23d00, 4), (register, 0x40d8, 4), (register, 0x40d8, 4),... | inferred |
| 250 | 0x3cd2dc | (unique, 0x100004eb, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100004eb, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 251 | 0x3cd2dc | (unique, 0x100004f3, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (unique, 0x100004f3, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0... | inferred |
| 252 | 0x3cd2e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 253 | 0x3cd2e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x324, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x324, 4) | inferred |
| 254 | 0x3cd2e4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x324, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x324, 4) | inferred |
| 255 | 0x3cd2e4 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x40, 8) | inferred |
| 256 | 0x3cd2e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x3cd2e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 258 | 0x3cd2ec | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 259 | 0x3cd2ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x328, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x328, 4) | inferred |
| 260 | 0x3cd2ec | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x328, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x328, 4) | inferred |
| 261 | 0x3cd2ec | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 262 | 0x3cd2f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x3cd2f0 | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x8, 8) | inferred |
| 264 | 0x3cd2f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 265 | 0x3cd2f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32e, 4) | inferred |
| 266 | 0x3cd2f4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x32e, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x32e, 4) | inferred |
| 267 | 0x3cd2f4 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 268 | 0x3cd2f8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 269 | 0x3cd2f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x330, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x330, 4) | inferred |
| 270 | 0x3cd2f8 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x330, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x330, 4) | inferred |
| 271 | 0x3cd2f8 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x3c, 8) | inferred |
| 272 | 0x3cd2fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002df, 8) | exact |
| 273 | 0x3cd2fc | (unique, 0xc000, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 274 | 0x3cd2fc | (unique, 0x100002df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x3cd300 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 276 | 0x3cd300 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x335, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x335, 4) | inferred |
| 277 | 0x3cd300 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x335, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x335, 4) | inferred |
| 278 | 0x3cd300 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 279 | 0x3cd30c | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 280 | 0x3cd310 | (register, 0x4060, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4060, 4) | (const, 0xffffffff, 4) | inferred |
| 281 | 0x3cd318 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 282 | 0x3cd318 | (register, 0x4050, 8) = phi((unique, 0x100003c4, 8), (register, 0x4070, 8)) | (register, 0x4050, 8) | (unique, 0x100003c4, 8), (register, 0x4070, 8) | inferred |
| 283 | 0x3cd318 | (register, 0x4048, 4) = phi((unique, 0x100003cc, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x100003cc, 4), (unique, 0x48f00, 4) | inferred |
| 284 | 0x3cd318 | (register, 0x4060, 4) = phi((unique, 0x100003d5, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x100003d5, 4), (register, 0x4060, 4) | inferred |
| 285 | 0x3cd318 | (register, 0x4068, 4) = phi((unique, 0x100003d1, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (unique, 0x100003d1, 4), (register, 0x4068, 4) | inferred |
| 286 | 0x3cd318 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 287 | 0x3cd31c | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 288 | 0x3cd320 | (register, 0x4058, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4058, 4) | (unique, 0x4a700, 2) | inferred |
| 289 | 0x3cd324 | (unique, 0x3600, 1) = int_lessequal((register, 0x4060, 4), (register, 0x4058, 4)) | (unique, 0x3600, 1) | (register, 0x4060, 4), (register, 0x4058, 4) | inferred |
| 290 | 0x3cd324 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 291 | 0x3cd324 | (unique, 0x3b200, 4) = phi((unique, 0x10000577, 4), (unique, 0x1000057b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000577, 4), (unique, 0x1000057b, 4) | inferred |
| 292 | 0x3cd324 | (register, 0x4058, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4058, 4) | (unique, 0x4a700, 2) | inferred |
| 293 | 0x3cd324 | (unique, 0x10000577, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000577, 4) | (register, 0x4058, 4) | inferred |
| 294 | 0x3cd324 | (unique, 0x1000057b, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000057b, 4) | (register, 0x4060, 4) | inferred |
| 295 | 0x3cd328 | (register, 0x105, 1) = int_lessequal((register, 0x4058, 4), (register, 0x4068, 4)) | (register, 0x105, 1) | (register, 0x4058, 4), (register, 0x4068, 4) | inferred |
| 296 | 0x3cd32c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 297 | 0x3cd32c | (unique, 0x100005ef, 8) = copy((register, 0x4050, 8)) | (unique, 0x100005ef, 8) | (register, 0x4050, 8) | inferred |
| 298 | 0x3cd32c | (unique, 0x10000607, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000607, 4) | (register, 0x4058, 4) | inferred |
| 299 | 0x3cd32c | (unique, 0x1000060b, 4) = copy((register, 0x4068, 4)) | (unique, 0x1000060b, 4) | (register, 0x4068, 4) | inferred |
| 300 | 0x3cd32c | (unique, 0x1000061b, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000061b, 4) | (unique, 0x3b200, 4) | inferred |
| 301 | 0x3cd32c | (unique, 0x1000062b, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000062b, 4) | (unique, 0x78c00, 4) | inferred |
| 302 | 0x3cd338 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (unique, 0x100003d5, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (unique, 0x100003d5, 4) | exact |
| 303 | 0x3cd33c | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x100003d1, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x100003d1, 4) | exact |
| 304 | 0x3cd340 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 305 | 0x3cd340 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x190, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x190, 4) | inferred |
| 306 | 0x3cd340 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x190, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x190, 4) | inferred |
| 307 | 0x3cd340 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 308 | 0x3cd344 | *((unique, 0xc000, 8)) = (unique, 0x100003d5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003d5, 4) | exact |
| 309 | 0x3cd344 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x192, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x192, 4) | inferred |
| 310 | 0x3cd344 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x192, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x192, 4) | inferred |
| 311 | 0x3cd344 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 312 | 0x3cd348 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 313 | 0x3cd348 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 314 | 0x3cd350 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 315 | 0x3cd358 | (unique, 0x10000693, 8) = (unique, 0x1000068b, 8) + (const, 0x248, 8) | (unique, 0x10000693, 8) | (unique, 0x1000068b, 8), (const, 0x248, 8) | exact |
| 316 | 0x3cd358 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x3cd358 | (unique, 0x1000068b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000068b, 8) | (ram, 0x99a358, 8) | inferred |
| 318 | 0x3cd358 | (unique, 0xc200, 8) = cast((unique, 0x10000693, 8)) | (unique, 0xc200, 8) | (unique, 0x10000693, 8) | inferred |
| 319 | 0x3cd35c | (unique, 0x1000069b, 8) = (register, 0x4048, 8)((register, 0x4000, 8)) | (unique, 0x1000069b, 8) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 320 | 0x3cd35c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19d, 4) | inferred |
| 321 | 0x3cd35c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x19d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x19d, 4) | inferred |
| 322 | 0x3cd35c | (register, 0x4000, 8) = cast((unique, 0x1000069b, 8)) | (register, 0x4000, 8) | (unique, 0x1000069b, 8) | inferred |
| 323 | 0x3cd360 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x3cd360 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x3c, 8) | inferred |
| 325 | 0x3cd364 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 326 | 0x3cd364 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a2, 4) | inferred |
| 327 | 0x3cd364 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1a2, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1a2, 4) | inferred |
| 328 | 0x3cd364 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x40, 8) | inferred |
| 329 | 0x3cd368 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 330 | 0x3cd368 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd448, 1) |  | (ram, 0x3cd448, 1), (unique, 0x31500, 1) | inferred |
| 331 | 0x3cd36c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100006a3, 8) | exact |
| 332 | 0x3cd36c | (unique, 0x100006a3, 8) = cast((register, 0x40e0, 8)) | (unique, 0x100006a3, 8) | (register, 0x40e0, 8) | inferred |
| 333 | 0x3cd370 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 334 | 0x3cd370 | (register, 0x4060, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4060, 8) | (unique, 0x78c00, 4) | inferred |
| 335 | 0x3cd374 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 336 | 0x3cd378 | (register, 0x105, 1) = int_less((const, 0x7, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x7, 8), (unique, 0x23700, 8) | inferred |
| 337 | 0x3cd37c | if ((register, 0x105, 1)) goto (ram, 0x3cd430, 1) |  | (ram, 0x3cd430, 1), (register, 0x105, 1) | inferred |
| 338 | 0x3cd37c | (unique, 0x1000057f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000057f, 8) | (register, 0x4000, 8) | inferred |
| 339 | 0x3cd37c | (unique, 0x100005af, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005af, 8) | (register, 0x4048, 8) | inferred |
| 340 | 0x3cd380 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 341 | 0x3cd380 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 342 | 0x3cd384 | (register, 0x4058, 8) = (unique, 0x23700, 8) - (register, 0x4050, 8) | (register, 0x4058, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 343 | 0x3cd388 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 344 | 0x3cd388 | if ((unique, 0x31600, 1)) goto (ram, 0x3cd430, 1) |  | (ram, 0x3cd430, 1), (unique, 0x31600, 1) | inferred |
| 345 | 0x3cd388 | (unique, 0x10000587, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000587, 8) | (register, 0x4000, 8) | inferred |
| 346 | 0x3cd388 | (unique, 0x100005b7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005b7, 8) | (register, 0x4048, 8) | inferred |
| 347 | 0x3cd398 | (unique, 0x51700, 8) = int_mult((register, 0x40d0, 8), (const, 0x58, 8)) | (unique, 0x51700, 8) | (register, 0x40d0, 8), (const, 0x58, 8) | inferred |
| 348 | 0x3cd3a4 | (unique, 0x1000032f, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x1000032f, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 349 | 0x3cd3a4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000032f, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (unique, 0x1000032f, 8), (const, 0x2, 8) | inferred |
| 350 | 0x3cd3a8 | (unique, 0x1000033f, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x1000033f, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 351 | 0x3cd3a8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000033f, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (unique, 0x1000033f, 8), (const, 0x2, 8) | inferred |
| 352 | 0x3cd3ac | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 353 | 0x3cd3b0 | (unique, 0x100006b3, 8) = (unique, 0x100006ab, 8) + (unique, 0x10000317, 8) | (unique, 0x100006b3, 8) | (unique, 0x100006ab, 8), (unique, 0x10000317, 8) | exact |
| 354 | 0x3cd3b0 | (unique, 0x10000317, 8) = (unique, 0x51700, 8) + (const, 0x55, 8) | (unique, 0x10000317, 8) | (unique, 0x51700, 8), (const, 0x55, 8) | exact |
| 355 | 0x3cd3b0 | (unique, 0x100006ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006ab, 8) | (register, 0x4000, 8) | inferred |
| 356 | 0x3cd3b0 | (unique, 0x23700, 8) = cast((unique, 0x100006b3, 8)) | (unique, 0x23700, 8) | (unique, 0x100006b3, 8) | inferred |
| 357 | 0x3cd3bc | (unique, 0x4f00, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 358 | 0x3cd3c0 | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 359 | 0x3cd3d0 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x40b8, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 360 | 0x3cd3d4 | if ((unique, 0x1000011c, 1)) goto (ram, 0x3cd430, 1) |  | (ram, 0x3cd430, 1), (unique, 0x1000011c, 1) | inferred |
| 361 | 0x3cd3d4 | (unique, 0x1000011c, 1) = bool_or((register, 0x105, 1), (unique, 0x4f00, 1)) | (unique, 0x1000011c, 1) | (register, 0x105, 1), (unique, 0x4f00, 1) | inferred |
| 362 | 0x3cd3d4 | (unique, 0x1000058f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000058f, 8) | (register, 0x4000, 8) | inferred |
| 363 | 0x3cd3d4 | (unique, 0x100005bf, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005bf, 8) | (register, 0x4048, 8) | inferred |
| 364 | 0x3cd3dc | if ((unique, 0x1000011f, 1)) goto (ram, 0x3cd430, 1) |  | (ram, 0x3cd430, 1), (unique, 0x1000011f, 1) | inferred |
| 365 | 0x3cd3dc | (unique, 0x1000011f, 1) = bool_or((register, 0x105, 1), (unique, 0x4f00, 1)) | (unique, 0x1000011f, 1) | (register, 0x105, 1), (unique, 0x4f00, 1) | inferred |
| 366 | 0x3cd3dc | (unique, 0x10000597, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000597, 8) | (register, 0x4000, 8) | inferred |
| 367 | 0x3cd3dc | (unique, 0x100005c7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005c7, 8) | (register, 0x4048, 8) | inferred |
| 368 | 0x3cd3e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 369 | 0x3cd3e8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | exact |
| 370 | 0x3cd3e8 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 371 | 0x3cd3ec | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 372 | 0x3cd3f4 | (register, 0x5000, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x5000, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 373 | 0x3cd3f8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 374 | 0x3cd3fc | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 375 | 0x3cd404 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 376 | 0x3cd408 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100006bb, 8) | exact |
| 377 | 0x3cd408 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100006c3, 8) | exact |
| 378 | 0x3cd408 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 379 | 0x3cd408 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 380 | 0x3cd408 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 381 | 0x3cd408 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 382 | 0x3cd408 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 383 | 0x3cd408 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 384 | 0x3cd408 | (unique, 0x100006bb, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100006bb, 8) | (unique, 0xef00, 8) | inferred |
| 385 | 0x3cd408 | (unique, 0x100006c3, 8) = cast((register, 0x4068, 8)) | (unique, 0x100006c3, 8) | (register, 0x4068, 8) | inferred |
| 386 | 0x3cd40c | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 387 | 0x3cd410 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 388 | 0x3cd414 | (register, 0x5020, 2) = (register, 0x5020, 2) - (register, 0x5000, 2) | (register, 0x5020, 2) | (register, 0x5020, 2), (register, 0x5000, 2) | exact |
| 389 | 0x3cd414 | (register, 0x5022, 2) = (register, 0x5022, 2) - (register, 0x5000, 2) | (register, 0x5022, 2) | (register, 0x5022, 2), (register, 0x5000, 2) | exact |
| 390 | 0x3cd414 | (register, 0x5024, 2) = (register, 0x5024, 2) - (register, 0x5000, 2) | (register, 0x5024, 2) | (register, 0x5024, 2), (register, 0x5000, 2) | exact |
| 391 | 0x3cd414 | (register, 0x5026, 2) = (register, 0x5026, 2) - (register, 0x5000, 2) | (register, 0x5026, 2) | (register, 0x5026, 2), (register, 0x5000, 2) | exact |
| 392 | 0x3cd414 | (register, 0x5020, 2) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 2) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 393 | 0x3cd414 | (register, 0x5022, 2) = subpiece((unique, 0x1000053f, 8), (const, 0x0, 4)) | (register, 0x5022, 2) | (unique, 0x1000053f, 8), (const, 0x0, 4) | inferred |
| 394 | 0x3cd414 | (register, 0x5024, 2) = subpiece((unique, 0x10000547, 8), (const, 0x0, 4)) | (register, 0x5024, 2) | (unique, 0x10000547, 8), (const, 0x0, 4) | inferred |
| 395 | 0x3cd414 | (register, 0x5020, 4) = piece((register, 0x5022, 2), (register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5022, 2), (register, 0x5020, 2) | inferred |
| 396 | 0x3cd414 | (register, 0x5026, 2) = subpiece((unique, 0x1000054f, 8), (const, 0x0, 4)) | (register, 0x5026, 2) | (unique, 0x1000054f, 8), (const, 0x0, 4) | inferred |
| 397 | 0x3cd414 | (register, 0x5020, 6) = piece((register, 0x5024, 2), (register, 0x5020, 4)) | (register, 0x5020, 6) | (register, 0x5024, 2), (register, 0x5020, 4) | inferred |
| 398 | 0x3cd414 | (register, 0x5020, 8) = piece((register, 0x5026, 2), (register, 0x5020, 6)) | (register, 0x5020, 8) | (register, 0x5026, 2), (register, 0x5020, 6) | inferred |
| 399 | 0x3cd414 | (unique, 0x1000053f, 8) = int_right((unique, 0x100006cb, 8), (const, 0x10, 4)) | (unique, 0x1000053f, 8) | (unique, 0x100006cb, 8), (const, 0x10, 4) | inferred |
| 400 | 0x3cd414 | (unique, 0x10000547, 8) = int_right((unique, 0x100006d3, 8), (const, 0x20, 4)) | (unique, 0x10000547, 8) | (unique, 0x100006d3, 8), (const, 0x20, 4) | inferred |
| 401 | 0x3cd414 | (unique, 0x1000054f, 8) = int_right((unique, 0x100006db, 8), (const, 0x30, 4)) | (unique, 0x1000054f, 8) | (unique, 0x100006db, 8), (const, 0x30, 4) | inferred |
| 402 | 0x3cd414 | (unique, 0x100006cb, 8) = cast((register, 0x5020, 8)) | (unique, 0x100006cb, 8) | (register, 0x5020, 8) | inferred |
| 403 | 0x3cd414 | (unique, 0x100006d3, 8) = cast((register, 0x5020, 8)) | (unique, 0x100006d3, 8) | (register, 0x5020, 8) | inferred |
| 404 | 0x3cd414 | (unique, 0x100006db, 8) = cast((register, 0x5020, 8)) | (unique, 0x100006db, 8) | (register, 0x5020, 8) | inferred |
| 405 | 0x3cd418 | (register, 0x5040, 2) = (register, 0x5040, 2) - (register, 0x5000, 2) | (register, 0x5040, 2) | (register, 0x5040, 2), (register, 0x5000, 2) | exact |
| 406 | 0x3cd418 | (register, 0x5042, 2) = (register, 0x5042, 2) - (register, 0x5000, 2) | (register, 0x5042, 2) | (register, 0x5042, 2), (register, 0x5000, 2) | exact |
| 407 | 0x3cd418 | (register, 0x5044, 2) = (register, 0x5044, 2) - (register, 0x5000, 2) | (register, 0x5044, 2) | (register, 0x5044, 2), (register, 0x5000, 2) | exact |
| 408 | 0x3cd418 | (register, 0x5046, 2) = (register, 0x5046, 2) - (register, 0x5000, 2) | (register, 0x5046, 2) | (register, 0x5046, 2), (register, 0x5000, 2) | exact |
| 409 | 0x3cd418 | (register, 0x5040, 2) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 2) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 410 | 0x3cd418 | (register, 0x5042, 2) = subpiece((unique, 0x10000557, 8), (const, 0x0, 4)) | (register, 0x5042, 2) | (unique, 0x10000557, 8), (const, 0x0, 4) | inferred |
| 411 | 0x3cd418 | (register, 0x5044, 2) = subpiece((unique, 0x1000055f, 8), (const, 0x0, 4)) | (register, 0x5044, 2) | (unique, 0x1000055f, 8), (const, 0x0, 4) | inferred |
| 412 | 0x3cd418 | (register, 0x5040, 4) = piece((register, 0x5042, 2), (register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5042, 2), (register, 0x5040, 2) | inferred |
| 413 | 0x3cd418 | (register, 0x5046, 2) = subpiece((unique, 0x10000567, 8), (const, 0x0, 4)) | (register, 0x5046, 2) | (unique, 0x10000567, 8), (const, 0x0, 4) | inferred |
| 414 | 0x3cd418 | (register, 0x5040, 6) = piece((register, 0x5044, 2), (register, 0x5040, 4)) | (register, 0x5040, 6) | (register, 0x5044, 2), (register, 0x5040, 4) | inferred |
| 415 | 0x3cd418 | (register, 0x5040, 8) = piece((register, 0x5046, 2), (register, 0x5040, 6)) | (register, 0x5040, 8) | (register, 0x5046, 2), (register, 0x5040, 6) | inferred |
| 416 | 0x3cd418 | (unique, 0x10000557, 8) = int_right((unique, 0x100006e3, 8), (const, 0x10, 4)) | (unique, 0x10000557, 8) | (unique, 0x100006e3, 8), (const, 0x10, 4) | inferred |
| 417 | 0x3cd418 | (unique, 0x1000055f, 8) = int_right((unique, 0x100006eb, 8), (const, 0x20, 4)) | (unique, 0x1000055f, 8) | (unique, 0x100006eb, 8), (const, 0x20, 4) | inferred |
| 418 | 0x3cd418 | (unique, 0x10000567, 8) = int_right((unique, 0x100006f3, 8), (const, 0x30, 4)) | (unique, 0x10000567, 8) | (unique, 0x100006f3, 8), (const, 0x30, 4) | inferred |
| 419 | 0x3cd418 | (unique, 0x100006e3, 8) = cast((register, 0x5040, 8)) | (unique, 0x100006e3, 8) | (register, 0x5040, 8) | inferred |
| 420 | 0x3cd418 | (unique, 0x100006eb, 8) = cast((register, 0x5040, 8)) | (unique, 0x100006eb, 8) | (register, 0x5040, 8) | inferred |
| 421 | 0x3cd418 | (unique, 0x100006f3, 8) = cast((register, 0x5040, 8)) | (unique, 0x100006f3, 8) | (register, 0x5040, 8) | inferred |
| 422 | 0x3cd41c | *((unique, 0x100006fb, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100006fb, 8), (register, 0x5020, 8) | exact |
| 423 | 0x3cd41c | *((unique, 0x10000703, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000703, 8), (register, 0x5040, 8) | exact |
| 424 | 0x3cd41c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27d, 4) | inferred |
| 425 | 0x3cd41c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27f, 4) | inferred |
| 426 | 0x3cd41c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x27d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x27d, 4) | inferred |
| 427 | 0x3cd41c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x27f, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x27f, 4) | inferred |
| 428 | 0x3cd41c | (unique, 0xef00, 8) = ptradd((register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 429 | 0x3cd41c | (unique, 0x100006fb, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100006fb, 8) | (unique, 0xef00, 8) | inferred |
| 430 | 0x3cd41c | (unique, 0x10000703, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000703, 8) | (register, 0x4070, 8) | inferred |
| 431 | 0x3cd420 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 432 | 0x3cd424 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 433 | 0x3cd424 | if ((unique, 0x31400, 1)) goto (ram, 0x3cd408, 1) |  | (ram, 0x3cd408, 1), (unique, 0x31400, 1) | inferred |
| 434 | 0x3cd42c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 435 | 0x3cd42c | if ((unique, 0x31500, 1)) goto (ram, 0x3cd448, 1) |  | (ram, 0x3cd448, 1), (unique, 0x31500, 1) | inferred |
| 436 | 0x3cd42c | (unique, 0x1000059f, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000059f, 8) | (unique, 0x24100, 8) | inferred |
| 437 | 0x3cd42c | (unique, 0x100005cf, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100005cf, 8) | (unique, 0x24100, 8) | inferred |
| 438 | 0x3cd430 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 439 | 0x3cd430 | (register, 0x4000, 8) = phi((unique, 0x1000057f, 8), (unique, 0x10000587, 8), (unique, 0x1000058f, 8), (unique, 0x10000597, 8), (unique, 0x1000059f, 8), (unique, 0x100005a7, 8)) | (register, 0x4000, 8) | (unique, 0x1000057f, 8), (unique, 0x10000587, 8), (unique, 0x100005... | inferred |
| 440 | 0x3cd430 | (register, 0x4048, 8) = phi((unique, 0x100005af, 8), (unique, 0x100005b7, 8), (unique, 0x100005bf, 8), (unique, 0x100005c7, 8), (unique, 0x100005cf, 8), (unique, 0x100005d7, 8)) | (register, 0x4048, 8) | (unique, 0x100005af, 8), (unique, 0x100005b7, 8), (unique, 0x100005... | inferred |
| 441 | 0x3cd430 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (... | inferred |
| 442 | 0x3cd430 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 443 | 0x3cd430 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0... | inferred |
| 444 | 0x3cd430 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 445 | 0x3cd434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 446 | 0x3cd438 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 447 | 0x3cd43c | (unique, 0x74b00, 2) = (unique, 0x4a700, 2) - (unique, 0x1000010d, 2) | (unique, 0x74b00, 2) | (unique, 0x4a700, 2), (unique, 0x1000010d, 2) | exact |
| 448 | 0x3cd440 | *((register, 0x4000, 8)) = (unique, 0x74b00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74b00, 2) | exact |
| 449 | 0x3cd440 | (unique, 0x1000010d, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x1000010d, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 450 | 0x3cd440 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29a, 4) | inferred |
| 451 | 0x3cd440 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x29a, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x29a, 4) | inferred |
| 452 | 0x3cd440 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 453 | 0x3cd444 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 454 | 0x3cd444 | if ((unique, 0x31300, 1)) goto (ram, 0x3cd430, 1) |  | (ram, 0x3cd430, 1), (unique, 0x31300, 1) | inferred |
| 455 | 0x3cd444 | (unique, 0x100005a7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100005a7, 8) | (register, 0x4000, 8) | inferred |
| 456 | 0x3cd444 | (unique, 0x100005d7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100005d7, 8) | (register, 0x4048, 8) | inferred |
| 457 | 0x3cd45c | (register, 0x4000, 4) = (register, 0x4028, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4028, 8), (register, 0x4000, 8), (register, 0x40c0, 8)... | inferred |
| 458 | 0x3cd45c | (ram, 0x99a358, 8) = indirect((unique, 0x100004eb, 8), (const, 0x2a6, 4)) | (ram, 0x99a358, 8) | (unique, 0x100004eb, 8), (const, 0x2a6, 4) | inferred |
| 459 | 0x3cd45c | (ram, 0x99b1a8, 4) = indirect((unique, 0x100004f3, 4), (const, 0x2a6, 4)) | (ram, 0x99b1a8, 4) | (unique, 0x100004f3, 4), (const, 0x2a6, 4) | inferred |
| 460 | 0x3cd460 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 461 | 0x3cd460 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd484, 1) |  | (ram, 0x3cd484, 1), (unique, 0x31500, 1) | inferred |
| 462 | 0x3cd464 | (unique, 0x78c00, 2) = (register, 0x40c8, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (register, 0x40c8, 2), (const, 0x1, 2) | exact |
| 463 | 0x3cd464 | (ram, 0x99a358, 8) = phi((unique, 0x100004eb, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100004eb, 8), (ram, 0x99a358, 8) | inferred |
| 464 | 0x3cd464 | (ram, 0x99b1a8, 4) = phi((unique, 0x100004f3, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (unique, 0x100004f3, 4), (ram, 0x99b1a8, 4) | inferred |
| 465 | 0x3cd468 | (unique, 0x1000039f, 8) = ptradd((register, 0x40e0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000039f, 8) | (register, 0x40e0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 466 | 0x3cd468 | (unique, 0x1000070b, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x8, 8)) | (unique, 0x1000070b, 8) | (unique, 0x1000039f, 8), (const, 0x8, 8) | inferred |
| 467 | 0x3cd468 | (unique, 0x23700, 8) = cast((unique, 0x1000070b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000070b, 8) | inferred |
| 468 | 0x3cd46c | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 469 | 0x3cd474 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 470 | 0x3cd478 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x78c00, 2), (const, 0x0, 2) | inferred |
| 471 | 0x3cd478 | if ((unique, 0x31300, 1)) goto (ram, 0x3cd180, 1) |  | (ram, 0x3cd180, 1), (unique, 0x31300, 1) | inferred |
| 472 | 0x3cd488 | (ram, 0x31a6e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x4000, 8) | inferred |
| 473 | 0x3cd488 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f7, 4) | inferred |
| 474 | 0x3cd488 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x2f7, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x2f7, 4) | inferred |
| 475 | 0x3cd490 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 476 | 0x3cd490 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 477 | 0x3cd490 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 478 | 0x3cd4ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 479 | 0x3cd4ac | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 480 | 0x3cd4ac | (ram, 0x99b1a8, 4) = copy((ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4) | inferred |
| 481 | 0x3cd4ac | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 482 | 0x3cd4ac | (ram, 0x99b1a8, 4) = copy((ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4) | inferred |
| 483 | 0x3cd4ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd0f0\n0x3cd148"]
    BB1["Block 1\n0x3cd14c\n0x3cd164"]
    BB2["Block 2\n0x3cd168\n0x3cd17c"]
    BB3["Block 3\n0x3cd180\n0x3cd1e4"]
    BB4["Block 4\n0x3cd2c4\n0x3cd2dc"]
    BB5["Block 5\n0x3cd1e8\n0x3cd1f4"]
    BB6["Block 6\n0x3cd2e4\n0x3cd304"]
    BB7["Block 7\n0x3cd1f8\n0x3cd204"]
    BB8["Block 8\n0x3cd208\n0x3cd214"]
    BB9["Block 9\n0x3cd218\n0x3cd220"]
    BB10["Block 10\n0x3cd30c\n0x3cd314"]
    BB11["Block 11\n0x3cd224\n0x3cd23c"]
    BB12["Block 12\n0x3cd240\n0x3cd278"]
    BB13["Block 13\n0x3cd27c\n0x3cd2a4"]
    BB14["Block 14\n0x3cd2a4\n0x3cd2a4"]
    BB15["Block 15\n0x3cd2a4\n0x3cd2b8"]
    BB16["Block 16\n0x3cd2b8\n0x3cd2b8"]
    BB17["Block 17\n0x3cd2bc\n0x3cd2bc"]
    BB18["Block 18\n0x3cd318\n0x3cd324"]
    BB19["Block 19\n0x3cd324\n0x3cd324"]
    BB20["Block 20\n0x3cd324\n0x3cd32c"]
    BB21["Block 21\n0x3cd32c\n0x3cd32c"]
    BB22["Block 22\n0x3cd334\n0x3cd344"]
    BB23["Block 23\n0x3cd348\n0x3cd368"]
    BB24["Block 24\n0x3cd36c\n0x3cd37c"]
    BB25["Block 25\n0x3cd380\n0x3cd388"]
    BB26["Block 26\n0x3cd38c\n0x3cd3d4"]
    BB27["Block 27\n0x3cd3d8\n0x3cd3dc"]
    BB28["Block 28\n0x3cd3e0\n0x3cd404"]
    BB29["Block 29\n0x3cd408\n0x3cd424"]
    BB30["Block 30\n0x3cd428\n0x3cd42c"]
    BB31["Block 31\n0x3cd430\n0x3cd444"]
    BB32["Block 32\n0x3cd2dc\n0x3cd2dc"]
    BB33["Block 33\n0x3cd44c\n0x3cd460"]
    BB34["Block 34\n0x3cd484\n0x3cd4ac"]
    BB35["Block 35\n0x3cd464\n0x3cd478"]
    BB36["Block 36\n0x3cd490\n0x3cd4ac"]
    BB0 -->|"branch false"| BB36
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB36
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB32
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB32
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB17
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB17
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cd0f0 | 0x3cd148 | 0 | 2 |
| 1 | 0x3cd14c | 0x3cd164 | 1 | 2 |
| 2 | 0x3cd168 | 0x3cd17c | 1 | 1 |
| 3 | 0x3cd180 | 0x3cd1e4 | 2 | 2 |
| 4 | 0x3cd2c4 | 0x3cd2dc | 1 | 1 |
| 5 | 0x3cd1e8 | 0x3cd1f4 | 1 | 2 |
| 6 | 0x3cd2e4 | 0x3cd304 | 1 | 1 |
| 7 | 0x3cd1f8 | 0x3cd204 | 1 | 2 |
| 8 | 0x3cd208 | 0x3cd214 | 1 | 2 |
| 9 | 0x3cd218 | 0x3cd220 | 1 | 2 |
| 10 | 0x3cd30c | 0x3cd314 | 2 | 1 |
| 11 | 0x3cd224 | 0x3cd23c | 1 | 1 |
| 12 | 0x3cd240 | 0x3cd278 | 2 | 2 |
| 13 | 0x3cd27c | 0x3cd2a4 | 1 | 2 |
| 14 | 0x3cd2a4 | 0x3cd2a4 | 1 | 1 |
| 15 | 0x3cd2a4 | 0x3cd2b8 | 2 | 2 |
| 16 | 0x3cd2b8 | 0x3cd2b8 | 1 | 1 |
| 17 | 0x3cd2bc | 0x3cd2bc | 4 | 2 |
| 18 | 0x3cd318 | 0x3cd324 | 2 | 2 |
| 19 | 0x3cd324 | 0x3cd324 | 1 | 1 |
| 20 | 0x3cd324 | 0x3cd32c | 2 | 2 |
| 21 | 0x3cd32c | 0x3cd32c | 1 | 1 |
| 22 | 0x3cd334 | 0x3cd344 | 1 | 1 |
| 23 | 0x3cd348 | 0x3cd368 | 2 | 2 |
| 24 | 0x3cd36c | 0x3cd37c | 1 | 2 |
| 25 | 0x3cd380 | 0x3cd388 | 1 | 2 |
| 26 | 0x3cd38c | 0x3cd3d4 | 1 | 2 |
| 27 | 0x3cd3d8 | 0x3cd3dc | 1 | 2 |
| 28 | 0x3cd3e0 | 0x3cd404 | 1 | 1 |
| 29 | 0x3cd408 | 0x3cd424 | 2 | 2 |
| 30 | 0x3cd428 | 0x3cd42c | 1 | 2 |
| 31 | 0x3cd430 | 0x3cd444 | 6 | 2 |
| 32 | 0x3cd2dc | 0x3cd2dc | 5 | 2 |
| 33 | 0x3cd44c | 0x3cd460 | 1 | 2 |
| 34 | 0x3cd484 | 0x3cd4ac | 1 | 0 |
| 35 | 0x3cd464 | 0x3cd478 | 2 | 2 |
| 36 | 0x3cd490 | 0x3cd4ac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd0f0\n0x3cd14b"]
    BB1["Block 1\n0x3cd14c\n0x3cd167"]
    BB2["Block 2\n0x3cd168\n0x3cd17f"]
    BB3["Block 3\n0x3cd180\n0x3cd1e7"]
    BB4["Block 4\n0x3cd1e8\n0x3cd1f7"]
    BB5["Block 5\n0x3cd1f8\n0x3cd207"]
    BB6["Block 6\n0x3cd208\n0x3cd217"]
    BB7["Block 7\n0x3cd218\n0x3cd223"]
    BB8["Block 8\n0x3cd224\n0x3cd23f"]
    BB9["Block 9\n0x3cd240\n0x3cd27b"]
    BB10["Block 10\n0x3cd27c\n0x3cd2bf"]
    BB11["Block 11\n0x3cd2c0\n0x3cd2c3"]
    BB12["Block 12\n0x3cd2c4\n0x3cd2df"]
    BB13["Block 13\n0x3cd2e0\n0x3cd2e3"]
    BB14["Block 14\n0x3cd2e4\n0x3cd307"]
    BB15["Block 15\n0x3cd308\n0x3cd30b"]
    BB16["Block 16\n0x3cd30c\n0x3cd317"]
    BB17["Block 17\n0x3cd318\n0x3cd333"]
    BB18["Block 18\n0x3cd334\n0x3cd347"]
    BB19["Block 19\n0x3cd348\n0x3cd36b"]
    BB20["Block 20\n0x3cd36c\n0x3cd37f"]
    BB21["Block 21\n0x3cd380\n0x3cd38b"]
    BB22["Block 22\n0x3cd38c\n0x3cd3d7"]
    BB23["Block 23\n0x3cd3d8\n0x3cd3df"]
    BB24["Block 24\n0x3cd3e0\n0x3cd407"]
    BB25["Block 25\n0x3cd408\n0x3cd427"]
    BB26["Block 26\n0x3cd428\n0x3cd42f"]
    BB27["Block 27\n0x3cd430\n0x3cd447"]
    BB28["Block 28\n0x3cd448\n0x3cd44b"]
    BB29["Block 29\n0x3cd44c\n0x3cd463"]
    BB30["Block 30\n0x3cd464\n0x3cd47b"]
    BB31["Block 31\n0x3cd47c\n0x3cd483"]
    BB32["Block 32\n0x3cd484\n0x3cd48f"]
    BB33["Block 33\n0x3cd490\n0x3cd4af"]
    BB0 -->|"CONDITIONAL JUMP"| BB33
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB33
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB30
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB30
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB3
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cd0f0 | 0x3cd14b | 23 |
| 1 | 0x3cd14c | 0x3cd167 | 7 |
| 2 | 0x3cd168 | 0x3cd17f | 6 |
| 3 | 0x3cd180 | 0x3cd1e7 | 26 |
| 4 | 0x3cd1e8 | 0x3cd1f7 | 4 |
| 5 | 0x3cd1f8 | 0x3cd207 | 4 |
| 6 | 0x3cd208 | 0x3cd217 | 4 |
| 7 | 0x3cd218 | 0x3cd223 | 3 |
| 8 | 0x3cd224 | 0x3cd23f | 7 |
| 9 | 0x3cd240 | 0x3cd27b | 15 |
| 10 | 0x3cd27c | 0x3cd2bf | 17 |
| 11 | 0x3cd2c0 | 0x3cd2c3 | 1 |
| 12 | 0x3cd2c4 | 0x3cd2df | 7 |
| 13 | 0x3cd2e0 | 0x3cd2e3 | 1 |
| 14 | 0x3cd2e4 | 0x3cd307 | 9 |
| 15 | 0x3cd308 | 0x3cd30b | 1 |
| 16 | 0x3cd30c | 0x3cd317 | 3 |
| 17 | 0x3cd318 | 0x3cd333 | 7 |
| 18 | 0x3cd334 | 0x3cd347 | 5 |
| 19 | 0x3cd348 | 0x3cd36b | 9 |
| 20 | 0x3cd36c | 0x3cd37f | 5 |
| 21 | 0x3cd380 | 0x3cd38b | 3 |
| 22 | 0x3cd38c | 0x3cd3d7 | 19 |
| 23 | 0x3cd3d8 | 0x3cd3df | 2 |
| 24 | 0x3cd3e0 | 0x3cd407 | 10 |
| 25 | 0x3cd408 | 0x3cd427 | 8 |
| 26 | 0x3cd428 | 0x3cd42f | 2 |
| 27 | 0x3cd430 | 0x3cd447 | 6 |
| 28 | 0x3cd448 | 0x3cd44b | 1 |
| 29 | 0x3cd44c | 0x3cd463 | 6 |
| 30 | 0x3cd464 | 0x3cd47b | 6 |
| 31 | 0x3cd47c | 0x3cd483 | 2 |
| 32 | 0x3cd484 | 0x3cd48f | 3 |
| 33 | 0x3cd490 | 0x3cd4af | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 15 | 16 |
| 20 | 21 |
| 17 | 22 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 24 | 31 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | owner | void * |
| parameter | resEntryPtr | RwResEntry * * |
| parameter | meshHeader | RpMeshHeader * |
| parameter | instanceDLandVA | typedef RwBool RwInt32 |
| parameter | instanceCB | typedef RxOpenGLAllInOneInstanceCallB... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325830, 8) |
| global_write | addr: (unique, 0x10000633, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000040d, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0x100004fb, 8) |
| global_write | addr: (unique, 0x1000050b, 8) |
| global_write | addr: (unique, 0x10000503, 8) |
| global_write | addr: (unique, 0x10000513, 8) |
| global_write | addr: (unique, 0x1000002c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| global_write | addr: (unique, 0x1000051b, 8) |
| global_write | addr: (unique, 0x10000523, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x111, 4) |
| call_arg | callee: (const, 0x111, 4) |
| call_arg | callee: (const, 0x10e, 4) |
| call_arg | callee: (const, 0x10e, 4) |
| call_arg | callee: (const, 0x111, 4) |
| call_arg | callee: (const, 0x10e, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    _rxOpenGLInstance["_rxOpenGLInstance"]
    _rxOpenGLInstance_caller["_rxOpenGLInstance"]
    _rxOpenGLInstance_caller --> _rxOpenGLInstance
    RwResourcesAllocateResEntry_callee["RwResourcesAllocateResEntry"]
    _rxOpenGLInstance -->|"call"| RwResourcesAllocateResEntry_callee
    None_callee[""]
    _rxOpenGLInstance -->|"call"| None_callee
    None_callee[""]
    _rxOpenGLInstance -->|"call"| None_callee
    None_callee[""]
    _rxOpenGLInstance -->|"call"| None_callee
    None_callee[""]
    _rxOpenGLInstance -->|"call"| None_callee
    None_callee[""]
    _rxOpenGLInstance -->|"call"| None_callee
    None_callee[""]
    _rxOpenGLInstance -->|"call"| None_callee
    None_callee[""]
    _rxOpenGLInstance --->|"indirect"| None_callee
    None_callee[""]
    _rxOpenGLInstance --->|"indirect"| None_callee
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    _rxOpenGLInstance -->|"call"| RwResourcesFreeResEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxOpenGLInstance` | `—` | `0x3243d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwResourcesAllocateResEntry` | `—` | `0x325830` | `0x3cd144` | No | Yes | RwResourcesAllocateResEntry |
| `(const, 0x111, 4)` | `—` | `(const, 0x111, 4)` | `0x3cd264` | No | No |  |
| `(const, 0x111, 4)` | `—` | `(const, 0x111, 4)` | `0x3cd268` | No | No |  |
| `(const, 0x10e, 4)` | `—` | `(const, 0x10e, 4)` | `0x3cd26c` | No | No |  |
| `(const, 0x10e, 4)` | `—` | `(const, 0x10e, 4)` | `0x3cd270` | No | No |  |
| `(const, 0x111, 4)` | `—` | `(const, 0x111, 4)` | `0x3cd27c` | No | No |  |
| `(const, 0x10e, 4)` | `—` | `(const, 0x10e, 4)` | `0x3cd280` | No | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3cd35c` | Yes | No |  |
| `(register, 0x4028, 8)` | `—` | `(register, 0x4028, 8)` | `0x3cd45c` | Yes | No |  |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` | `0x3cd488` | No | Yes | RwResourcesFreeResEntry |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943298` | — | — | DATA | No | Yes |
| `0x3243dc` | _rxOpenGLInstance | — | COMPUTED_CALL | Yes | Yes |
| `0x86b790` | — | — | INDIRECTION | No | Yes |
| `0x89a8c8` | — | — | DATA | No | Yes |
