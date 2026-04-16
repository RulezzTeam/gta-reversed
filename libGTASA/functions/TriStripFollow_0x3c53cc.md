# Function: `TriStripFollow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c53cc` |
| **Signature** | `RwUInt32 TriStripFollow(TriStripListEntry * strip, Edge * nextEdge, TriBinList * binListArray, RpBuildMeshTriangle * triList, RwInt32 currentAttempt)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 201 |
| **Body Range** | `0x3c53cc` .. `0x3c56ef` |

## Function Metadata

**Comment:**

bameshop.cpp:837
DWARF DIE: 1c48d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c53cc
 * Signature: RwUInt32 TriStripFollow(TriStripListEntry * strip, Edge * nextEdge, TriBinList * binListArray, RpBuildMeshTriangle * triList, RwInt32 currentAttempt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TriStripMarkTriUsed @ 0x3c52a8 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: RpBuildMeshTriangle * | RpBuildMeshTriangle
 * TYPE: TriStripListEntry * | TriStripListEntry
 * TYPE: Edge * | Edge
 * TYPE: TriBinList * | TriBinList
 * TYPE: ulong | ulong
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwUInt16 * | RwUInt16
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: TriBinEntry * | TriBinEntry
 */

/* bameshop.cpp:837
   DWARF DIE: 1c48d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 TriStripFollow(TriStripListEntry *strip,Edge *nextEdge,TriBinList *binListArray,
                       RpBuildMeshTriangle *triList,RwInt32 currentAttempt)

{
  RpBuildMeshTriangle *pRVar1;
  RwUInt16 RVar2;
  int iVar3;
  uint uVar4;
  RwUInt16 RVar5;
  RwUInt16 RVar6;
  RwUInt16 RVar7;
  RwUInt16 RVar8;
  RwUInt16 RVar9;
  RwUInt32 RVar10;
  RwUInt16 *pRVar11;
  ulong uVar12;
  Edge *pEVar13;
  Edge *pEVar14;
  uint uVar15;
  RwBool RVar16;
  uint uVar17;
  RwUInt32 RVar18;
  TriBinEntry *tri;
  Edge *pEVar19;
  
                    /* Unresolved local var: RwBool otherIsLast@[???]
                       Unresolved local var: RwBool nextIsLast@[???]
                       Unresolved local var: RwUInt32 addedTris@[???]
                       Unresolved local var: RwBool turnResult@[???]
                       Unresolved local var: Edge * otherEdge@[???]
                       Unresolved local var: Edge * prevEdge@[???] */
  if (nextEdge == (Edge *)0x0) {
    RVar18 = 0;
  }
  else {
    RVar10 = strip->stripLen;
    pEVar19 = (Edge *)0x0;
    RVar18 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt16 v3@[???]
                       Unresolved local var: TriBinEntry * bestTri@[???]
                       Unresolved local var: RwUInt16 v1@[???]
                       Unresolved local var: RwUInt16 v2@[???] */
      RVar8 = strip->strip[((RVar10 | 0xfffffffe) ^ 1) + RVar10];
      RVar9 = strip->strip[(RVar10 | 0xfffffffe) + RVar10];
      tri = nextEdge->tri1;
      if (currentAttempt < 4) {
        if ((tri == (TriBinEntry *)0x0) || (tri->used2 != 0)) {
          tri = nextEdge->tri2;
          if (tri == (TriBinEntry *)0x0) {
            return RVar18;
          }
          iVar3 = tri->used2;
joined_r0x003c546c:
          if (iVar3 != 0) {
            return RVar18;
          }
        }
      }
      else if ((tri == (TriBinEntry *)0x0) || (tri->used != 0)) {
        tri = nextEdge->tri2;
        if (tri == (TriBinEntry *)0x0) {
          return RVar18;
        }
        iVar3 = tri->used;
        goto joined_r0x003c546c;
      }
      TriStripMarkTriUsed(tri,binListArray,currentAttempt);
      uVar4 = strip->stripLen;
      uVar12 = (ulong)uVar4;
      pRVar11 = strip->strip;
                    /* Begin: inline Edge * TriStripGetTriEdge(TriBinEntry * binEntry, RwUInt16 v1,
                       RwUInt16 v2) */
      pEVar13 = tri->edge[0];
      pRVar1 = triList + tri->tri;
      RVar5 = pRVar1->vertIndex[0];
      RVar6 = pRVar1->vertIndex[1];
      RVar7 = pRVar1->vertIndex[2];
      RVar2 = 0;
      if (RVar5 != RVar8 && RVar5 != RVar9) {
        RVar2 = RVar5;
      }
      if (RVar6 != RVar8 && RVar6 != RVar9) {
        RVar2 = RVar6;
      }
      RVar5 = pRVar11[uVar4 - 1];
      if (RVar7 != RVar8 && RVar7 != RVar9) {
        RVar2 = RVar7;
      }
      pEVar14 = pEVar13;
      if (((pEVar13->v1 != RVar5) || (pEVar13->v2 != RVar2)) &&
         ((pEVar13->v1 != RVar2 || (pEVar13->v2 != RVar5)))) {
        pEVar14 = tri->edge[1];
        if (((pEVar14->v1 != RVar5) || (pEVar14->v2 != RVar2)) &&
           ((pEVar14->v1 != RVar2 || (pEVar14->v2 != RVar5)))) {
          pEVar14 = tri->edge[2];
          if (((pEVar14->v1 != RVar5) || (pEVar14->v2 != RVar2)) &&
             ((pEVar14->v1 != RVar2 || (pEVar14->v2 != RVar5)))) {
            pEVar14 = (Edge *)0x0;
          }
        }
      }
      RVar18 = RVar18 + 1;
      if (currentAttempt < 4) {
        if (pEVar14 == (Edge *)0x0) goto LAB_003c55d0;
        uVar15 = 0;
        if (pEVar14->tri1 != (TriBinEntry *)0x0) {
          uVar15 = (uint)(pEVar14->tri1->used2 == 0);
        }
        uVar17 = 0;
        if (pEVar14->tri2 != (TriBinEntry *)0x0) {
          RVar16 = pEVar14->tri2->used2;
LAB_003c55bc:
          uVar17 = (uint)(RVar16 == 0);
        }
LAB_003c55c4:
        if (uVar15 == -uVar17) goto LAB_003c55d0;
      }
      else {
        if (pEVar14 != (Edge *)0x0) {
          uVar15 = 0;
          if (pEVar14->tri1 != (TriBinEntry *)0x0) {
            uVar15 = (uint)(pEVar14->tri1->used == 0);
          }
          uVar17 = 0;
          if (pEVar14->tri2 != (TriBinEntry *)0x0) {
            RVar16 = pEVar14->tri2->used;
            goto LAB_003c55bc;
          }
          goto LAB_003c55c4;
        }
LAB_003c55d0:
        if (((pEVar13 == nextEdge) || (pEVar13 == pEVar14)) &&
           ((pEVar13 = tri->edge[1], pEVar13 == nextEdge || (pEVar13 == pEVar14)))) {
          pEVar13 = tri->edge[2];
          if (pEVar13 != pEVar14 && pEVar13 != nextEdge) {
            pEVar19 = pEVar13;
          }
          if (currentAttempt < 4) goto LAB_003c55fc;
LAB_003c5644:
          if (pEVar19 == (Edge *)0x0) goto LAB_003c56a8;
          uVar15 = 0;
          if (pEVar19->tri1 != (TriBinEntry *)0x0) {
            uVar15 = (uint)(pEVar19->tri1->used == 0);
          }
          uVar17 = 0;
          if (pEVar19->tri2 != (TriBinEntry *)0x0) {
            RVar16 = pEVar19->tri2->used;
            goto LAB_003c5668;
          }
        }
        else {
          pEVar19 = pEVar13;
          if (3 < currentAttempt) goto LAB_003c5644;
LAB_003c55fc:
          if (pEVar19 == (Edge *)0x0) {
LAB_003c56a8:
            pEVar14 = (Edge *)0x0;
            goto LAB_003c56ac;
          }
          uVar15 = 0;
          if (pEVar19->tri1 != (TriBinEntry *)0x0) {
            uVar15 = (uint)(pEVar19->tri1->used2 == 0);
          }
          uVar17 = 0;
          if (pEVar19->tri2 != (TriBinEntry *)0x0) {
            RVar16 = pEVar19->tri2->used2;
LAB_003c5668:
            uVar17 = (uint)(RVar16 == 0);
          }
        }
        pEVar14 = (Edge *)0x0;
        if ((uVar15 != -uVar17) && ((uVar4 & 1) == 0)) {
          pRVar11[uVar12] = pRVar11[uVar4 - 2];
          pRVar11 = strip->strip;
          uVar4 = strip->stripLen + 1;
          uVar12 = (ulong)uVar4;
          strip->stripLen = uVar4;
          pEVar14 = pEVar19;
        }
      }
LAB_003c56ac:
      pRVar11[uVar12] = RVar2;
      RVar10 = strip->stripLen + 1;
      strip->stripLen = RVar10;
      nextEdge = pEVar14;
    } while (pEVar14 != (Edge *)0x0);
  }
  return RVar18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c53fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3c53fc` | **CBRANCH** | `` | `(ram, 0x3c56cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3c5400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3c5400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c5404` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x3c5408` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x3c5408` | **COPY** | `(unique, 0x100003ac, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 7 | `0x3c540c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 8 | `0x3c540c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100003ac, 8), (unique, 0x100003b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3c540c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3c540c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3c540c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3c540c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c5410` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4040, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| 14 | `0x3c5414` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x59b00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 15 | `0x3c5418` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x59b00, 4), (register, 0x4040, 4)` | Integer addition |
| 16 | `0x3c541c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3f800, 4), (register, 0x4040, 4)` | Integer addition |
| 17 | `0x3c5420` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x3c5420` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x3c5420` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3c5424` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x3c5424` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x3c5424` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3c5428` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3c5428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c5430` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4020, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 26 | `0x3c5430` | **CBRANCH** | `` | `(ram, 0x3c5454, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3c5434` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x3c5434` | **CBRANCH** | `` | `(ram, 0x3c5440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3c5438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3c5438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3c543c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x3c543c` | **CBRANCH** | `` | `(ram, 0x3c5470, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3c5440` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x3c5440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c5444` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x3c5444` | **CBRANCH** | `` | `(ram, 0x3c56d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3c5448` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x3c5448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3c5454` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x3c5454` | **CBRANCH** | `` | `(ram, 0x3c5460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3c5458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x3c5458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3c545c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x3c545c` | **CBRANCH** | `` | `(ram, 0x3c5470, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3c5460` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x3c5460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3c5464` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x3c5464` | **CBRANCH** | `` | `(ram, 0x3c56d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3c5468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x3c5468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3c546c` | **INT_NOTEQUAL** | `(unique, 0x100002f3, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x3c546c` | **CBRANCH** | `` | `(ram, 0x3c56d0, 1), (unique, 0x100002f3, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3c546c` | **MULTIEQUAL** | `(unique, 0x100002eb, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3c546c` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3c5470` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x100002eb, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3c547c` | **CALL** | `` | `(ram, 0x3c52a8, 8), (register, 0x40c8, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 57 | `0x3c5480` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 58 | `0x3c5480` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x3c5480` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3c5484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x3c5484` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x3c5484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3c5488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 64 | `0x3c5488` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3c548c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x3c548c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3c5490` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3c5494` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 69 | `0x3c5494` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3c5498` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x3c5498` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3c5498` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3c549c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x3c549c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3c549c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ab, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3c54a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 77 | `0x3c54a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Integer inequality comparison (!=) |
| 78 | `0x3c54a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Integer inequality comparison (!=) |
| 79 | `0x3c54ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000bd, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3c54ac` | **BOOL_AND** | `(unique, 0x100000bd, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 81 | `0x3c54ac` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100003bc, 2), (unique, 0x100003be, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3c54ac` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 83 | `0x3c54ac` | **COPY** | `(unique, 0x100003bc, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 84 | `0x3c54ac` | **COPY** | `(unique, 0x100003be, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 85 | `0x3c54b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Integer inequality comparison (!=) |
| 86 | `0x3c54b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Integer inequality comparison (!=) |
| 87 | `0x3c54b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000c1, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3c54b8` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100003c0, 2), (unique, 0x100003c2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3c54b8` | **BOOL_AND** | `(unique, 0x100000c1, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 90 | `0x3c54b8` | **COPY** | `(unique, 0x100003c0, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 91 | `0x3c54b8` | **COPY** | `(unique, 0x100003c2, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 92 | `0x3c54bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 93 | `0x3c54bc` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3c54c0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x3c54c0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x3c54c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3c54c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Integer inequality comparison (!=) |
| 98 | `0x3c54c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Integer inequality comparison (!=) |
| 99 | `0x3c54cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000c5, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3c54cc` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100003c4, 2), (unique, 0x100003c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3c54cc` | **BOOL_AND** | `(unique, 0x100000c5, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 102 | `0x3c54cc` | **COPY** | `(unique, 0x100003c4, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 103 | `0x3c54cc` | **COPY** | `(unique, 0x100003c6, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 104 | `0x3c54d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Integer inequality comparison (!=) |
| 105 | `0x3c54d4` | **CBRANCH** | `` | `(ram, 0x3c54e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3c54d4` | **COPY** | `(unique, 0x100003c8, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 107 | `0x3c54d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 108 | `0x3c54d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3c54dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x3b200, 2)` | Integer inequality comparison (!=) |
| 110 | `0x3c54e4` | **CBRANCH** | `` | `(ram, 0x3c5564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3c54e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x3b200, 2)` | Integer inequality comparison (!=) |
| 112 | `0x3c54ec` | **CBRANCH** | `` | `(ram, 0x3c5500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3c54f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 114 | `0x3c54f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3c54f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Integer inequality comparison (!=) |
| 116 | `0x3c54fc` | **CBRANCH** | `` | `(ram, 0x3c5564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3c5500` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x3c5500` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3c5500` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d3, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3c5504` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 121 | `0x3c5504` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3c5508` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Integer inequality comparison (!=) |
| 123 | `0x3c550c` | **CBRANCH** | `` | `(ram, 0x3c551c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3c5510` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x3c5510` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3c5514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x3b200, 2)` | Integer inequality comparison (!=) |
| 127 | `0x3c5518` | **CBRANCH** | `` | `(ram, 0x3c5564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3c551c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x3b200, 2)` | Integer inequality comparison (!=) |
| 129 | `0x3c5520` | **CBRANCH** | `` | `(ram, 0x3c5530, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3c5524` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 131 | `0x3c5524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3c5528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Integer inequality comparison (!=) |
| 133 | `0x3c552c` | **CBRANCH** | `` | `(ram, 0x3c5564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3c5530` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x3c5530` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3c5530` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001fb, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3c5534` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 138 | `0x3c5534` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3c5538` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Integer inequality comparison (!=) |
| 140 | `0x3c553c` | **CBRANCH** | `` | `(ram, 0x3c554c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3c5540` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 142 | `0x3c5540` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3c5544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x3b200, 2)` | Integer inequality comparison (!=) |
| 144 | `0x3c5548` | **CBRANCH** | `` | `(ram, 0x3c5564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3c554c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x3b200, 2)` | Integer inequality comparison (!=) |
| 146 | `0x3c5550` | **CBRANCH** | `` | `(ram, 0x3c5560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x3c5554` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 148 | `0x3c5554` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3c5558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | Integer inequality comparison (!=) |
| 150 | `0x3c555c` | **CBRANCH** | `` | `(ram, 0x3c5564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3c5560` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x3c5564` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100003c8, 8), (unique, 0x100003c8, 8), (register, 0x4060, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3c5568` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 154 | `0x3c556c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4020, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 155 | `0x3c556c` | **CBRANCH** | `` | `(ram, 0x3c5598, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3c5570` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 157 | `0x3c5570` | **CBRANCH** | `` | `(ram, 0x3c55d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3c5574` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x3c5574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3c5578` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x3c5578` | **CBRANCH** | `` | `(ram, 0x3c5588, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3c5578` | **COPY** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 163 | `0x3c557c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x3c557c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3c5580` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 166 | `0x3c5584` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x3c5588` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x3c5588` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x100000f3, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3c5588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3c558c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x3c558c` | **CBRANCH** | `` | `(ram, 0x3c55c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3c558c` | **COPY** | `(unique, 0x100000fb, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 173 | `0x3c5590` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x3c5590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3c5594` | **BRANCH** | `` | `(ram, 0x3c55bc, 1)` | Unconditional jump to target address |
| 176 | `0x3c5598` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x3c5598` | **CBRANCH** | `` | `(ram, 0x3c55d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3c559c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x3c559c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3c55a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 181 | `0x3c55a0` | **CBRANCH** | `` | `(ram, 0x3c55b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x3c55a0` | **COPY** | `(unique, 0x100000e3, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x3c55a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x3c55a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3c55a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 186 | `0x3c55ac` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x3c55b0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x3c55b0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x100000e3, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3c55b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3c55b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 191 | `0x3c55b4` | **CBRANCH** | `` | `(ram, 0x3c55c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 192 | `0x3c55b4` | **COPY** | `(unique, 0x100000eb, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 193 | `0x3c55b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x3c55b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3c55bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 196 | `0x3c55bc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3c55bc` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3c55c0` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x3c55c4` | **INT_2COMP** | `(unique, 0x6a800, 4)` | `(register, 0x4070, 4)` | Two's complement negation (unary minus) |
| 200 | `0x3c55c4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3c55c4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x100000fb, 4), (register, 0x4070, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3c55c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x6a800, 4)` | Integer equality comparison (==) |
| 203 | `0x3c55cc` | **CBRANCH** | `` | `(ram, 0x3c5624, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3c55d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x40c0, 8)` | Integer equality comparison (==) |
| 205 | `0x3c55d4` | **CBRANCH** | `` | `(ram, 0x3c55e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3c55d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 207 | `0x3c55dc` | **CBRANCH** | `` | `(ram, 0x3c55f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3c55dc` | **COPY** | `(unique, 0x1000036c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 209 | `0x3c55e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x3c55e0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3c55e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000263, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x3c55e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x40c0, 8)` | Integer equality comparison (==) |
| 213 | `0x3c55e8` | **CBRANCH** | `` | `(ram, 0x3c562c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x3c55ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 215 | `0x3c55f0` | **CBRANCH** | `` | `(ram, 0x3c562c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3c55f0` | **COPY** | `(unique, 0x10000374, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 217 | `0x3c55f4` | **MULTIEQUAL** | `(unique, 0x1000037c, 8)` | `(unique, 0x1000036c, 8), (unique, 0x10000374, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3c55f4` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x1000037c, 8)` | Direct copy/assignment of a value |
| 219 | `0x3c55f8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 220 | `0x3c55f8` | **CBRANCH** | `` | `(ram, 0x3c5644, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 221 | `0x3c55fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 222 | `0x3c55fc` | **CBRANCH** | `` | `(ram, 0x3c56a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 223 | `0x3c55fc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3c5600` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x3c5600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3c5604` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x3c5604` | **CBRANCH** | `` | `(ram, 0x3c5614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 228 | `0x3c5604` | **COPY** | `(unique, 0x10000113, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 229 | `0x3c5608` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x3c5608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3c560c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 232 | `0x3c5610` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x3c5614` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 234 | `0x3c5614` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000113, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3c5614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3c5618` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 237 | `0x3c5618` | **CBRANCH** | `` | `(ram, 0x3c5670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3c5618` | **COPY** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 239 | `0x3c561c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x3c561c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3c5620` | **BRANCH** | `` | `(ram, 0x3c5668, 1)` | Unconditional jump to target address |
| 242 | `0x3c562c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x3c562c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3c562c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000293, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3c5630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 246 | `0x3c5634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 247 | `0x3c5638` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000db, 1)` | Conditional branch based on boolean condition |
| 248 | `0x3c5638` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000035c, 8), (unique, 0x10000364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3c5638` | **BOOL_AND** | `(unique, 0x100000db, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 250 | `0x3c5638` | **COPY** | `(unique, 0x1000035c, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 251 | `0x3c5638` | **COPY** | `(unique, 0x10000364, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 252 | `0x3c5640` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4020, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 253 | `0x3c5640` | **CBRANCH** | `` | `(ram, 0x3c55fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3c5644` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 255 | `0x3c5644` | **CBRANCH** | `` | `(ram, 0x3c56a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3c5644` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3c5648` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x3c5648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3c564c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 260 | `0x3c564c` | **CBRANCH** | `` | `(ram, 0x3c565c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 261 | `0x3c564c` | **COPY** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 262 | `0x3c5650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x3c5650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3c5654` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 265 | `0x3c5658` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 266 | `0x3c565c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x3c565c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000103, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3c565c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3c5660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 270 | `0x3c5660` | **CBRANCH** | `` | `(ram, 0x3c5670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 271 | `0x3c5660` | **COPY** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 272 | `0x3c5664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x3c5664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3c5668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 275 | `0x3c5668` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3c5668` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3c5668` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3c566c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 279 | `0x3c5670` | **INT_2COMP** | `(unique, 0x6a800, 4)` | `(register, 0x4068, 4)` | Two's complement negation (unary minus) |
| 280 | `0x3c5670` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3c5670` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3c5670` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x1000011b, 4), (register, 0x4068, 4), (unique, 0x1000010b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3c5674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x6a800, 4)` | Integer inequality comparison (!=) |
| 284 | `0x3c5678` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 285 | `0x3c567c` | **CBRANCH** | `` | `(ram, 0x3c56ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x3c567c` | **COPY** | `(unique, 0x10000394, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 287 | `0x3c5680` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 288 | `0x3c5680` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 289 | `0x3c5680` | **CBRANCH** | `` | `(ram, 0x3c56ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 290 | `0x3c5684` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 291 | `0x3c5688` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 292 | `0x3c5688` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 293 | `0x3c5688` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x3c568c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 295 | `0x3c568c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x3c5690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x3c5690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3c5694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 299 | `0x3c5694` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3c569c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 301 | `0x3c569c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 302 | `0x3c56a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 303 | `0x3c56a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3c56a4` | **BRANCH** | `` | `(ram, 0x3c56ac, 1)` | Unconditional jump to target address |
| 305 | `0x3c56a4` | **COPY** | `(unique, 0x100003a4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 306 | `0x3c56a8` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 307 | `0x3c56a8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3c56ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 309 | `0x3c56ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3c56ac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3c56ac` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3c56ac` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000394, 8), (unique, 0x10000394, 8), (unique, 0x100003a4...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3c56ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x3c56b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x3c56b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3c56bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 317 | `0x3c56c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 318 | `0x3c56c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3c56c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 320 | `0x3c56c4` | **CBRANCH** | `` | `(ram, 0x3c540c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 321 | `0x3c56c4` | **COPY** | `(unique, 0x100003b4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 322 | `0x3c56cc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 323 | `0x3c56d0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x3c56ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 325 | `0x3c56ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 326 | `0x3c56ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 327 | `0x3c56ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 328 | `0x3c56ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 329 | `0x3c56ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 330 | `0x3c56ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 331 | `0x3c56ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_XOR | Bitwise exclusive OR |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| BOOL_AND | Boolean AND |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 681 | 686 | 5 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 170 | 658 | 488 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 832 | 2019 | 1187 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 830 | 2019 | 1189 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 116 | 2019 | 1903 |
| RVar2 | (unique, 0x3b200, 2) | ? | — | 328 | 1874 | 1546 |
| RVar2 | (unique, 0x3b200, 2) | ? | — | 1873 | 2065 | 192 |
| RVar2 | (unique, 0x3b200, 2) | ? | — | 1872 | 2063 | 191 |
| RVar2 | (unique, 0x100003bc, 2) | ? | — | 1872 | 2061 | 189 |
| RVar2 | (unique, 0x100003be, 2) | ? | — | 1872 | 2062 | 190 |
| RVar2 | (unique, 0x100003c0, 2) | ? | — | 1873 | 2063 | 190 |
| RVar2 | (unique, 0x100003c2, 2) | ? | — | 1873 | 2064 | 191 |
| RVar2 | (unique, 0x100003c4, 2) | ? | — | 1874 | 2065 | 191 |
| RVar2 | (unique, 0x100003c6, 2) | ? | — | 1874 | 2066 | 192 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 1973 | 1977 | 4 |
| RVar8 | (unique, 0x4a900, 2) | ? | — | 80 | 279 | 199 |
| RVar7 | (unique, 0x4a500, 2) | ? | — | 191 | 2066 | 1875 |
| strip | (register, 0x4000, 8) | ? | — | 1960 | 2016 | 56 |
| RVar6 | (unique, 0x4a500, 2) | ? | — | 188 | 2064 | 1876 |
| nextEdge | (unique, 0x100003ac, 8) | ? | — | 1706 | 2059 | 353 |
| nextEdge | (unique, 0x100003b4, 8) | ? | — | 1706 | 2060 | 354 |
| nextEdge | (register, 0x4008, 8) | ? | — | 48 | 2059 | 2011 |
| nextEdge | (register, 0x40c0, 8) | ? | — | 546 | 1967 | 1421 |
| RVar5 | (unique, 0x4a500, 2) | ? | — | 185 | 2062 | 1877 |
| RVar5 | (unique, 0x4a900, 2) | ? | — | 273 | 460 | 187 |
| binListArray | (register, 0x4010, 8) | ? | — | 165 | 165 | 0 |
| triList | (register, 0x4018, 8) | ? | — | 1973 | 1973 | 0 |
| uVar12 | (register, 0x4048, 8) | ? | — | 1494 | 2033 | 539 |
| uVar12 | (register, 0x4048, 8) | ? | — | 171 | 2032 | 1861 |
| uVar12 | (register, 0x4048, 8) | ? | — | 684 | 1494 | 810 |
| currentAttempt | (register, 0x4020, 4) | ? | — | 102 | 787 | 685 |
| pRVar11 | (register, 0x4040, 8) | ? | — | 1479 | 2033 | 554 |
| pRVar11 | (register, 0x4040, 8) | ? | — | 173 | 2032 | 1859 |
| pRVar11 | (register, 0x4040, 8) | ? | — | 676 | 1479 | 803 |
| RVar10 | (unique, 0x22f00, 4) | ? | — | 702 | 1739 | 1037 |
| RVar10 | (unique, 0x48f00, 4) | ? | — | 51 | 1739 | 1688 |
| RVar10 | (register, 0x4040, 4) | ? | — | 58 | 1739 | 1681 |
| RVar9 | (unique, 0x4a900, 2) | ? | — | 86 | 1826 | 1740 |
| RVar16 | (unique, 0x48f00, 4) | ? | — | 513 | 1784 | 1271 |
| RVar16 | (unique, 0x48f00, 4) | ? | — | 816 | 1784 | 968 |
| RVar16 | (unique, 0x48f00, 4) | ? | — | 624 | 1803 | 1179 |
| RVar16 | (unique, 0x48f00, 4) | ? | — | 737 | 1803 | 1066 |
| RVar16 | (register, 0x4068, 4) | ? | — | 632 | 1803 | 1171 |
| RVar16 | (register, 0x4070, 4) | ? | — | 521 | 1784 | 1263 |
| uVar15 | (unique, 0x100000e3, 4) | ? | — | 1943 | 1945 | 2 |
| uVar15 | (unique, 0x100000f3, 4) | ? | — | 1940 | 1942 | 2 |
| uVar15 | (unique, 0x10000103, 4) | ? | — | 1953 | 1955 | 2 |
| uVar15 | (unique, 0x10000113, 4) | ? | — | 1950 | 1952 | 2 |
| uVar15 | (register, 0x4060, 4) | ? | — | 646 | 1816 | 1170 |
| uVar15 | (register, 0x4060, 4) | ? | — | 1816 | 1952 | 136 |
| uVar15 | (register, 0x4060, 4) | ? | — | 1816 | 1829 | 13 |
| uVar15 | (register, 0x4060, 4) | ? | — | 1816 | 1955 | 139 |
| uVar15 | (register, 0x4060, 4) | ? | — | 1951 | 1952 | 1 |
| uVar15 | (register, 0x4060, 4) | ? | — | 1954 | 1955 | 1 |
| uVar15 | (register, 0x4068, 4) | ? | — | 535 | 1794 | 1259 |
| uVar15 | (register, 0x4068, 4) | ? | — | 1794 | 1942 | 148 |
| uVar15 | (register, 0x4068, 4) | ? | — | 1794 | 1828 | 34 |
| uVar15 | (register, 0x4068, 4) | ? | — | 1794 | 1945 | 151 |
| uVar15 | (register, 0x4068, 4) | ? | — | 1941 | 1942 | 1 |
| uVar15 | (register, 0x4068, 4) | ? | — | 1944 | 1945 | 1 |
| pEVar14 | (unique, 0x10000394, 8) | ? | — | 1572 | 2056 | 484 |
| pEVar14 | (unique, 0x100003a4, 8) | ? | — | 1572 | 2058 | 486 |
| pEVar14 | (unique, 0x100003c8, 8) | ? | — | 1571 | 2067 | 496 |
| pEVar14 | (register, 0x4060, 8) | ? | — | 708 | 2060 | 1352 |
| pEVar14 | (register, 0x4060, 8) | ? | — | 711 | 1572 | 861 |
| pEVar14 | (register, 0x4060, 8) | ? | — | 488 | 1998 | 1510 |
| pEVar14 | (register, 0x4060, 8) | ? | — | 361 | 1986 | 1625 |
| pEVar14 | (register, 0x4060, 8) | ? | — | 414 | 1991 | 1577 |
| pEVar14 | (register, 0x4060, 8) | ? | — | 466 | 1571 | 1105 |
| pEVar13 | (unique, 0x1000036c, 8) | ? | — | 1541 | 2051 | 510 |
| pEVar13 | (unique, 0x10000374, 8) | ? | — | 1541 | 2052 | 511 |
| pEVar13 | (unique, 0x1000037c, 8) | ? | — | 1541 | 2053 | 512 |
| pEVar13 | (register, 0x4058, 8) | ? | — | 175 | 2067 | 1892 |
| pEVar13 | (register, 0x4058, 8) | ? | — | 564 | 2052 | 1488 |
| pEVar13 | (register, 0x4058, 8) | ? | — | 740 | 2050 | 1310 |
| pEVar19 | (unique, 0x3b500, 8) | ? | — | 1141 | 1536 | 395 |
| pEVar19 | (unique, 0x1000035c, 8) | ? | — | 1141 | 2049 | 908 |
| pEVar19 | (unique, 0x10000364, 8) | ? | — | 1141 | 2050 | 909 |
| pEVar19 | (register, 0x4058, 8) | ? | — | 1540 | 1711 | 171 |
| pEVar19 | (register, 0x4058, 8) | ? | — | 1539 | 2058 | 519 |
| pEVar19 | (register, 0x4058, 8) | ? | — | 1538 | 1539 | 1 |
| pEVar19 | (register, 0x4058, 8) | ? | — | 1537 | 1540 | 3 |
| pEVar19 | (register, 0x4058, 8) | ? | — | 599 | 2004 | 1405 |
| pEVar19 | (register, 0x4058, 8) | ? | — | 712 | 2010 | 1298 |
| pEVar19 | (register, 0x4058, 8) | ? | — | 1535 | 2053 | 518 |
| pEVar19 | (register, 0x40d0, 8) | ? | — | 1540 | 2049 | 509 |
| pEVar19 | (register, 0x40d0, 8) | ? | — | 53 | 1711 | 1658 |
| tri | (unique, 0x100002eb, 8) | ? | — | 1709 | 2017 | 308 |
| tri | (register, 0x40c8, 8) | ? | — | 165 | 2006 | 1841 |
| tri | (register, 0x40c8, 8) | ? | — | 89 | 1966 | 1877 |
| tri | (register, 0x40c8, 8) | ? | — | 826 | 2017 | 1191 |
| tri | (register, 0x40c8, 8) | ? | — | 112 | 2017 | 1905 |
| RVar18 | (unique, 0x22f00, 4) | ? | — | 480 | 1743 | 1263 |
| RVar18 | (register, 0x40a0, 4) | ? | — | 1447 | 1743 | 296 |
| RVar18 | (register, 0x40a0, 4) | ? | — | 1743 | 1744 | 1 |
| RVar18 | (register, 0x40a0, 4) | ? | — | 480 | 2044 | 1564 |
| RVar18 | (register, 0x40a0, 4) | ? | — | 1741 | 1742 | 1 |
| uVar17 | (unique, 0x100000eb, 4) | ? | — | 1948 | 1949 | 1 |
| uVar17 | (unique, 0x100000fb, 4) | ? | — | 1946 | 1949 | 3 |
| uVar17 | (unique, 0x1000010b, 4) | ? | — | 1958 | 1959 | 1 |
| uVar17 | (unique, 0x1000011b, 4) | ? | — | 1956 | 1959 | 3 |
| uVar17 | (register, 0x4068, 4) | ? | — | 640 | 1959 | 1319 |
| uVar17 | (register, 0x4068, 4) | ? | — | 1957 | 1959 | 2 |
| uVar17 | (register, 0x4070, 4) | ? | — | 529 | 1949 | 1420 |
| uVar17 | (register, 0x4070, 4) | ? | — | 1947 | 1949 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| strip | TriStripListEntry * | 1 |
| nextEdge | Edge * | 4 |
| binListArray | TriBinList * | 1 |
| triList | RpBuildMeshTriangle * | 1 |
| currentAttempt | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x48f00, 4) | 0x3c546c | INT_NOTEQUAL@0x3c546c |
| RVar2 | (unique, 0x3b200, 2) | 0x3c54cc | INT_NOTEQUAL@0x3c54dc, INT_NOTEQUAL@0x3c54e8, INT_NOTEQUAL@0x3c5514, INT_NOTEQUAL@0x3c5... |
| RVar2 | (unique, 0x3b200, 2) | 0x3c54b8 | COPY@0x3c54cc |
| RVar2 | (unique, 0x3b200, 2) | 0x3c54ac | COPY@0x3c54b8 |
| nextEdge | (register, 0x40c0, 8) | 0x3c540c | PTRSUB@0x3c5428, PTRSUB@0x3c5460, PTRSUB@0x3c5440, INT_EQUAL@0x3c55d0, INT_EQUAL@0x3c55... |
| uVar12 | (register, 0x4048, 8) | 0x3c56ac | PTRADD@0x3c56ac |
| pRVar11 | (register, 0x4040, 8) | 0x3c56ac | PTRADD@0x3c56ac |
| RVar10 | (register, 0x4040, 4) | 0x3c540c | INT_OR@0x3c5410, INT_ADD@0x3c5418, INT_ADD@0x3c541c |
| RVar16 | (register, 0x4068, 4) | 0x3c5668 | INT_EQUAL@0x3c5668 |
| RVar16 | (register, 0x4070, 4) | 0x3c55bc | INT_EQUAL@0x3c55bc |
| uVar15 | (register, 0x4060, 4) | 0x3c5670 | INT_NOTEQUAL@0x3c5674 |
| uVar15 | (register, 0x4060, 4) | 0x3c5614 | MULTIEQUAL@0x3c5668, MULTIEQUAL@0x3c5670 |
| uVar15 | (register, 0x4060, 4) | 0x3c5668 | MULTIEQUAL@0x3c5670 |
| uVar15 | (register, 0x4060, 4) | 0x3c565c | MULTIEQUAL@0x3c5668, MULTIEQUAL@0x3c5670 |
| uVar15 | (register, 0x4068, 4) | 0x3c55c4 | INT_EQUAL@0x3c55c8 |
| uVar15 | (register, 0x4068, 4) | 0x3c5588 | MULTIEQUAL@0x3c55bc, MULTIEQUAL@0x3c55c4 |
| uVar15 | (register, 0x4068, 4) | 0x3c55bc | MULTIEQUAL@0x3c55c4 |
| uVar15 | (register, 0x4068, 4) | 0x3c55b0 | MULTIEQUAL@0x3c55bc, MULTIEQUAL@0x3c55c4 |
| pEVar14 | (register, 0x4060, 8) | 0x3c56ac | INT_NOTEQUAL@0x3c56c4, COPY@0x3c56c4 |
| pEVar14 | (register, 0x4060, 8) | 0x3c5564 | INT_NOTEQUAL@0x3c5598, PTRSUB@0x3c559c, PTRSUB@0x3c55b0, INT_EQUAL@0x3c5570, PTRSUB@0x3... |
| pEVar13 | (unique, 0x1000037c, 8) | 0x3c55f4 | COPY@0x3c55f4 |
| pEVar19 | (unique, 0x3b500, 8) | 0x3c5638 | MULTIEQUAL@0x3c5644, MULTIEQUAL@0x3c55fc |
| pEVar19 | (register, 0x4058, 8) | 0x3c56ac | MULTIEQUAL@0x3c540c |
| pEVar19 | (register, 0x4058, 8) | 0x3c5670 | COPY@0x3c56a4, MULTIEQUAL@0x3c56ac, MULTIEQUAL@0x3c56ac, MULTIEQUAL@0x3c56ac |
| pEVar19 | (register, 0x4058, 8) | 0x3c5668 | MULTIEQUAL@0x3c5670 |
| pEVar19 | (register, 0x4058, 8) | 0x3c56a8 | MULTIEQUAL@0x3c56ac |
| pEVar19 | (register, 0x4058, 8) | 0x3c55fc | INT_EQUAL@0x3c55fc, MULTIEQUAL@0x3c56a8, PTRSUB@0x3c5600, PTRSUB@0x3c5614, MULTIEQUAL@0... |
| pEVar19 | (register, 0x4058, 8) | 0x3c5644 | INT_EQUAL@0x3c5644, PTRSUB@0x3c5648, PTRSUB@0x3c565c, MULTIEQUAL@0x3c56a8, MULTIEQUAL@0... |
| pEVar19 | (register, 0x40d0, 8) | 0x3c540c | COPY@0x3c5638, MULTIEQUAL@0x3c56ac |
| tri | (unique, 0x100002eb, 8) | 0x3c546c | MULTIEQUAL@0x3c5470 |
| tri | (register, 0x40c8, 8) | 0x3c5470 | CALL@0x3c547c, PTRSUB@0x3c5480, PTRSUB@0x3c548c, PTRSUB@0x3c5500, PTRSUB@0x3c5530, PTRS... |
| RVar18 | (register, 0x40a0, 4) | 0x3c56d0 | COPY@0x3c56ec |
| RVar18 | (register, 0x40a0, 4) | 0x3c540c | COPY@0x3c56ec, COPY@0x3c56ec, COPY@0x3c56ec, INT_ADD@0x3c5568 |
| uVar17 | (register, 0x4068, 4) | 0x3c5670 | INT_2COMP@0x3c5670 |
| uVar17 | (register, 0x4070, 4) | 0x3c55c4 | INT_2COMP@0x3c55c4 |

### SSA Def-Use Graph

Nodes: 105 | Edges: 332

## Decompiler AST

Nodes: 738 | Edges: 737

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c53cc | — |
| block_1 | BlockNode | B1 | 0x3c56cc | — |
| block_2 | BlockNode | B2 | 0x3c5400 | — |
| block_3 | BlockNode | B3 | 0x3c540c | — |
| block_4 | BlockNode | B4 | 0x3c5454 | — |
| block_5 | BlockNode | B5 | 0x3c5458 | — |
| block_6 | BlockNode | B6 | 0x3c5460 | — |
| block_7 | BlockNode | B7 | 0x3c5468 | — |
| block_8 | BlockNode | B8 | 0x3c56d0 | — |
| block_9 | BlockNode | B9 | 0x3c5434 | — |
| block_10 | BlockNode | B10 | 0x3c5438 | — |
| block_11 | BlockNode | B11 | 0x3c5440 | — |
| block_12 | BlockNode | B12 | 0x3c56d0 | — |
| block_13 | BlockNode | B13 | 0x3c5448 | — |
| block_14 | BlockNode | B14 | 0x3c546c | — |
| block_15 | BlockNode | B15 | 0x3c56d0 | — |
| block_16 | BlockNode | B16 | 0x3c5470 | — |
| block_17 | BlockNode | B17 | 0x3c54ac | — |
| block_18 | BlockNode | B18 | 0x3c54ac | — |
| block_19 | BlockNode | B19 | 0x3c54b8 | — |
| block_20 | BlockNode | B20 | 0x3c54b8 | — |
| block_21 | BlockNode | B21 | 0x3c54cc | — |
| block_22 | BlockNode | B22 | 0x3c54cc | — |
| block_23 | BlockNode | B23 | 0x3c54d8 | — |
| block_24 | BlockNode | B24 | 0x3c54e8 | — |
| block_25 | BlockNode | B25 | 0x3c54f0 | — |
| block_26 | BlockNode | B26 | 0x3c5500 | — |
| block_27 | BlockNode | B27 | 0x3c5510 | — |
| block_28 | BlockNode | B28 | 0x3c551c | — |
| block_29 | BlockNode | B29 | 0x3c5524 | — |
| block_30 | BlockNode | B30 | 0x3c5530 | — |
| block_31 | BlockNode | B31 | 0x3c5540 | — |
| block_32 | BlockNode | B32 | 0x3c554c | — |
| block_33 | BlockNode | B33 | 0x3c5554 | — |
| block_34 | BlockNode | B34 | 0x3c5560 | — |
| block_35 | BlockNode | B35 | 0x3c5564 | — |
| block_36 | BlockNode | B36 | 0x3c5598 | — |
| block_37 | BlockNode | B37 | 0x3c559c | — |
| block_38 | BlockNode | B38 | 0x3c55a4 | — |
| block_39 | BlockNode | B39 | 0x3c55b0 | — |
| block_40 | BlockNode | B40 | 0x3c55b8 | — |
| block_41 | BlockNode | B41 | 0x3c5570 | — |
| block_42 | BlockNode | B42 | 0x3c5574 | — |
| block_43 | BlockNode | B43 | 0x3c557c | — |
| block_44 | BlockNode | B44 | 0x3c5588 | — |
| block_45 | BlockNode | B45 | 0x3c5590 | — |
| block_46 | BlockNode | B46 | 0x3c55bc | — |
| block_47 | BlockNode | B47 | 0x3c55c4 | — |
| block_48 | BlockNode | B48 | 0x3c55d0 | — |
| block_49 | BlockNode | B49 | 0x3c55d8 | — |
| block_50 | BlockNode | B50 | 0x3c55e0 | — |
| block_51 | BlockNode | B51 | 0x3c55ec | — |
| block_52 | BlockNode | B52 | 0x3c55f4 | — |
| block_53 | BlockNode | B53 | 0x3c562c | — |
| block_54 | BlockNode | B54 | 0x3c5638 | — |
| block_55 | BlockNode | B55 | 0x3c5638 | — |
| block_56 | BlockNode | B56 | 0x3c5644 | — |
| block_57 | BlockNode | B57 | 0x3c5648 | — |
| block_58 | BlockNode | B58 | 0x3c5650 | — |
| block_59 | BlockNode | B59 | 0x3c565c | — |
| block_60 | BlockNode | B60 | 0x3c5664 | — |
| block_61 | BlockNode | B61 | 0x3c55fc | — |
| block_62 | BlockNode | B62 | 0x3c56a8 | — |
| block_63 | BlockNode | B63 | 0x3c5600 | — |
| block_64 | BlockNode | B64 | 0x3c5608 | — |
| block_65 | BlockNode | B65 | 0x3c5614 | — |
| block_66 | BlockNode | B66 | 0x3c561c | — |
| block_67 | BlockNode | B67 | 0x3c5668 | — |
| block_68 | BlockNode | B68 | 0x3c5670 | — |
| block_69 | BlockNode | B69 | 0x3c5680 | — |
| block_70 | BlockNode | B70 | 0x3c5684 | — |
| block_71 | BlockNode | B71 | 0x3c56ac | — |
| block_72 | BlockNode | B72 | 0x3c56d0 | — |
| stmt_0 | StmtNode | assignment | 0x3c53fc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3c53fc | 1 |
| expr_3 | ExprNode | None (ram, 0x3c56cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3c5400 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c5400 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c5404 | 4 |
| expr_9 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c5408 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c5408 | 6 |
| expr_13 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3c540c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c540c | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (unique, 0x100003ac, 8), (unique, 0x100003b4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c540c | 9 |
| expr_19 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x4058, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c540c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c540c | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c540c | 12 |
| expr_25 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c5410 | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 4) (register, 0x4040, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c5414 | 14 |
| expr_29 | ExprNode | (unique, 0x3f800, 4) (unique, 0x59b00, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c5418 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (unique, 0x59b00, 4), (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c541c | 16 |
| expr_33 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3f800, 4), (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c5420 | 17 |
| expr_35 | ExprNode | (unique, 0xab00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_36 | StmtNode | load | 0x3c5420 | 18 |
| expr_37 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c5420 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c5424 | 20 |
| expr_41 | ExprNode | (unique, 0xab00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x3c5424 | 21 |
| expr_43 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c5424 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3c5428 | 23 |
| expr_47 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c5428 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c5430 | 25 |
| expr_51 | ExprNode | (unique, 0x2800, 1) (register, 0x4020, 4), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3c5430 | 26 |
| expr_53 | ExprNode | None (ram, 0x3c5454, 1), (unique, 0x2800, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c5434 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3c5434 | 28 |
| expr_57 | ExprNode | None (ram, 0x3c5440, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x3c5438 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c5438 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x34, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c543c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3c543c | 32 |
| expr_65 | ExprNode | None (ram, 0x3c5470, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x3c5440 | 33 |
| expr_67 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c5440 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c5444 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3c5444 | 36 |
| expr_73 | ExprNode | None (ram, 0x3c56d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x3c5448 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c5448 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x34, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c5454 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3c5454 | 40 |
| expr_81 | ExprNode | None (ram, 0x3c5460, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x3c5458 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c5458 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c545c | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3c545c | 44 |
| expr_89 | ExprNode | None (ram, 0x3c5470, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | load | 0x3c5460 | 45 |
| expr_91 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c5460 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c5464 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3c5464 | 48 |
| expr_97 | ExprNode | None (ram, 0x3c56d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x3c5468 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c5468 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c546c | 51 |
| expr_103 | ExprNode | (unique, 0x100002f3, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3c546c | 52 |
| expr_105 | ExprNode | None (ram, 0x3c56d0, 1), (unique, 0x100002f3, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c546c | 53 |
| expr_107 | ExprNode | (unique, 0x100002eb, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c546c | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c5470 | 55 |
| expr_111 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x100002eb, 8), (regist... | — | — |
| stmt_112 | StmtNode | call | 0x3c547c | 56 |
| expr_113 | ExprNode | None (ram, 0x3c52a8, 8), (register, 0x40c8, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_114 | StmtNode | load | 0x3c5480 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c5480 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c5480 | 59 |
| expr_119 | ExprNode | (unique, 0x1000016b, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3c5484 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c5484 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c5484 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3c5488 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c5488 | 64 |
| expr_129 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3c548c | 65 |
| expr_131 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c548c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c5490 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | load | 0x3c5494 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c5494 | 69 |
| expr_139 | ExprNode | (unique, 0x10000193, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3c5498 | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c5498 | 71 |
| expr_143 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c5498 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3c549c | 73 |
| expr_147 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c549c | 74 |
| expr_149 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c549c | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ab, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c54a0 | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c54a4 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c54a8 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x3c54ac | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (unique, 0x100000bd, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c54ac | 80 |
| expr_161 | ExprNode | (unique, 0x100000bd, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c54ac | 81 |
| expr_163 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100003bc, 2), (unique, 0x100003be, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c54ac | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c54ac | 83 |
| expr_167 | ExprNode | (unique, 0x100003bc, 2) (unique, 0x3b200, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c54ac | 84 |
| expr_169 | ExprNode | (unique, 0x100003be, 2) (unique, 0x4a500, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c54b0 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c54b4 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x3c54b8 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (unique, 0x100000c1, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c54b8 | 88 |
| expr_177 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100003c0, 2), (unique, 0x100003c2, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c54b8 | 89 |
| expr_179 | ExprNode | (unique, 0x100000c1, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c54b8 | 90 |
| expr_181 | ExprNode | (unique, 0x100003c0, 2) (unique, 0x3b200, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c54b8 | 91 |
| expr_183 | ExprNode | (unique, 0x100003c2, 2) (unique, 0x4a500, 2) | — | — |
| stmt_184 | StmtNode | load | 0x3c54bc | 92 |
| expr_185 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c54bc | 93 |
| expr_187 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c54c0 | 94 |
| expr_189 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_190 | StmtNode | load | 0x3c54c0 | 95 |
| expr_191 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c54c0 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c54c4 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c54c8 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x3c54cc | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (unique, 0x100000c5, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c54cc | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100003c4, 2), (unique, 0x100003c6, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c54cc | 101 |
| expr_203 | ExprNode | (unique, 0x100000c5, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c54cc | 102 |
| expr_205 | ExprNode | (unique, 0x100003c4, 2) (unique, 0x3b200, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c54cc | 103 |
| expr_207 | ExprNode | (unique, 0x100003c6, 2) (unique, 0x4a500, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c54d0 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_210 | StmtNode | branch | 0x3c54d4 | 105 |
| expr_211 | ExprNode | None (ram, 0x3c54e8, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c54d4 | 106 |
| expr_213 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4058, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3c54d8 | 107 |
| expr_215 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c54d8 | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c54dc | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x3b200, 2) | — | — |
| stmt_220 | StmtNode | branch | 0x3c54e4 | 110 |
| expr_221 | ExprNode | None (ram, 0x3c5564, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c54e8 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x3b200, 2) | — | — |
| stmt_224 | StmtNode | branch | 0x3c54ec | 112 |
| expr_225 | ExprNode | None (ram, 0x3c5500, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | load | 0x3c54f0 | 113 |
| expr_227 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c54f0 | 114 |
| expr_229 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x2, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c54f4 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_232 | StmtNode | branch | 0x3c54fc | 116 |
| expr_233 | ExprNode | None (ram, 0x3c5564, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | load | 0x3c5500 | 117 |
| expr_235 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c5500 | 118 |
| expr_237 | ExprNode | (unique, 0x100001d3, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c5500 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d3, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3c5504 | 120 |
| expr_241 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c5504 | 121 |
| expr_243 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c5508 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x3c550c | 123 |
| expr_247 | ExprNode | None (ram, 0x3c551c, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | load | 0x3c5510 | 124 |
| expr_249 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c5510 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c5514 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x3b200, 2) | — | — |
| stmt_254 | StmtNode | branch | 0x3c5518 | 127 |
| expr_255 | ExprNode | None (ram, 0x3c5564, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c551c | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x3b200, 2) | — | — |
| stmt_258 | StmtNode | branch | 0x3c5520 | 129 |
| expr_259 | ExprNode | None (ram, 0x3c5530, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | load | 0x3c5524 | 130 |
| expr_261 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c5524 | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c5528 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_266 | StmtNode | branch | 0x3c552c | 133 |
| expr_267 | ExprNode | None (ram, 0x3c5564, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | load | 0x3c5530 | 134 |
| expr_269 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c5530 | 135 |
| expr_271 | ExprNode | (unique, 0x100001fb, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c5530 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fb, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x3c5534 | 137 |
| expr_275 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c5534 | 138 |
| expr_277 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c5538 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_280 | StmtNode | branch | 0x3c553c | 140 |
| expr_281 | ExprNode | None (ram, 0x3c554c, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | load | 0x3c5540 | 141 |
| expr_283 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c5540 | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c5544 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x3b200, 2) | — | — |
| stmt_288 | StmtNode | branch | 0x3c5548 | 144 |
| expr_289 | ExprNode | None (ram, 0x3c5564, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c554c | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x3b200, 2) | — | — |
| stmt_292 | StmtNode | branch | 0x3c5550 | 146 |
| expr_293 | ExprNode | None (ram, 0x3c5560, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | load | 0x3c5554 | 147 |
| expr_295 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c5554 | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c5558 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_300 | StmtNode | branch | 0x3c555c | 150 |
| expr_301 | ExprNode | None (ram, 0x3c5564, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c5560 | 151 |
| expr_303 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c5564 | 152 |
| expr_305 | ExprNode | (register, 0x4060, 8) (unique, 0x100003c8, 8), (unique, 0x100003c8, 8), (regi... | — | — |
| stmt_306 | StmtNode | assignment | 0x3c5568 | 153 |
| expr_307 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c556c | 154 |
| expr_309 | ExprNode | (unique, 0x2800, 1) (register, 0x4020, 4), (const, 0x4, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x3c556c | 155 |
| expr_311 | ExprNode | None (ram, 0x3c5598, 1), (unique, 0x2800, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c5570 | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x3c5570 | 157 |
| expr_315 | ExprNode | None (ram, 0x3c55d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | load | 0x3c5574 | 158 |
| expr_317 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c5574 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c5578 | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x3c5578 | 161 |
| expr_323 | ExprNode | None (ram, 0x3c5588, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c5578 | 162 |
| expr_325 | ExprNode | (unique, 0x100000f3, 4) (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | load | 0x3c557c | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c557c | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x34, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c5580 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c5584 | 166 |
| expr_333 | ExprNode | (register, 0x4068, 4) (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | load | 0x3c5588 | 167 |
| expr_335 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c5588 | 168 |
| expr_337 | ExprNode | (register, 0x4068, 4) (unique, 0x100000f3, 4), (register, 0x4068, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c5588 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c558c | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x3c558c | 171 |
| expr_343 | ExprNode | None (ram, 0x3c55c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c558c | 172 |
| expr_345 | ExprNode | (unique, 0x100000fb, 4) (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | load | 0x3c5590 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c5590 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4070, 8), (const, 0x34, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x3c5594 | 175 |
| expr_351 | ExprNode | None (ram, 0x3c55bc, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c5598 | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x3c5598 | 177 |
| expr_355 | ExprNode | None (ram, 0x3c55d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | load | 0x3c559c | 178 |
| expr_357 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c559c | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3c55a0 | 180 |
| expr_361 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x3c55a0 | 181 |
| expr_363 | ExprNode | None (ram, 0x3c55b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3c55a0 | 182 |
| expr_365 | ExprNode | (unique, 0x100000e3, 4) (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | load | 0x3c55a4 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c55a4 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c55a8 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c55ac | 186 |
| expr_373 | ExprNode | (register, 0x4068, 4) (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | load | 0x3c55b0 | 187 |
| expr_375 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c55b0 | 188 |
| expr_377 | ExprNode | (register, 0x4068, 4) (unique, 0x100000e3, 4), (register, 0x4068, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3c55b0 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c55b4 | 190 |
| expr_381 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x3c55b4 | 191 |
| expr_383 | ExprNode | None (ram, 0x3c55c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c55b4 | 192 |
| expr_385 | ExprNode | (unique, 0x100000eb, 4) (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | load | 0x3c55b8 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3c55b8 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4070, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3c55bc | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3c55bc | 196 |
| expr_393 | ExprNode | (register, 0x4070, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c55bc | 197 |
| expr_395 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3c55c0 | 198 |
| expr_397 | ExprNode | (register, 0x4070, 4) (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3c55c4 | 199 |
| expr_399 | ExprNode | (unique, 0x6a800, 4) (register, 0x4070, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3c55c4 | 200 |
| expr_401 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4), (register... | — | — |
| stmt_402 | StmtNode | assignment | 0x3c55c4 | 201 |
| expr_403 | ExprNode | (register, 0x4070, 4) (unique, 0x100000fb, 4), (register, 0x4070, 4), (unique... | — | — |
| stmt_404 | StmtNode | assignment | 0x3c55c8 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (unique, 0x6a800, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x3c55cc | 203 |
| expr_407 | ExprNode | None (ram, 0x3c5624, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3c55d0 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x40c0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x3c55d4 | 205 |
| expr_411 | ExprNode | None (ram, 0x3c55e0, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c55d8 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4060, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x3c55dc | 207 |
| expr_415 | ExprNode | None (ram, 0x3c55f4, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x3c55dc | 208 |
| expr_417 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4058, 8) | — | — |
| stmt_418 | StmtNode | load | 0x3c55e0 | 209 |
| expr_419 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c55e0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000263, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3c55e0 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000263, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3c55e4 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x40c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c53fc | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3c53fc | if ((unique, 0x31600, 1)) goto (ram, 0x3c56cc, 1) |  | (ram, 0x3c56cc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3c5400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3c5400 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3c5404 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x3c5408 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x3c5408 | (unique, 0x100003ac, 8) = copy((register, 0x4008, 8)) | (unique, 0x100003ac, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x3c540c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 8 | 0x3c540c | (register, 0x40c0, 8) = phi((unique, 0x100003ac, 8), (unique, 0x100003b4, 8)) | (register, 0x40c0, 8) | (unique, 0x100003ac, 8), (unique, 0x100003b4, 8) | inferred |
| 9 | 0x3c540c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x4058, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x4058, 8) | inferred |
| 10 | 0x3c540c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x3c540c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 12 | 0x3c540c | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3c5410 | (unique, 0x59b00, 4) = int_or((register, 0x4040, 4), (const, 0xfffffffe, 4)) | (unique, 0x59b00, 4) | (register, 0x4040, 4), (const, 0xfffffffe, 4) | inferred |
| 14 | 0x3c5414 | (unique, 0x3f800, 4) = int_xor((unique, 0x59b00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x59b00, 4), (const, 0x1, 4) | inferred |
| 15 | 0x3c5418 | (unique, 0x23d00, 4) = (unique, 0x59b00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x59b00, 4), (register, 0x4040, 4) | exact |
| 16 | 0x3c541c | (unique, 0x23d00, 4) = (unique, 0x3f800, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x3f800, 4), (register, 0x4040, 4) | exact |
| 17 | 0x3c5420 | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 18 | 0x3c5420 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x3c5420 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 20 | 0x3c5424 | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 21 | 0x3c5424 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x3c5424 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 23 | 0x3c5428 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3c5428 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3c5430 | (unique, 0x2800, 1) = int_sless((register, 0x4020, 4), (const, 0x4, 4)) | (unique, 0x2800, 1) | (register, 0x4020, 4), (const, 0x4, 4) | inferred |
| 26 | 0x3c5430 | if ((unique, 0x2800, 1)) goto (ram, 0x3c5454, 1) |  | (ram, 0x3c5454, 1), (unique, 0x2800, 1) | inferred |
| 27 | 0x3c5434 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3c5434 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5440, 1) |  | (ram, 0x3c5440, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x3c5438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3c5438 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x34, 8) | inferred |
| 31 | 0x3c543c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x3c543c | if ((unique, 0x31500, 1)) goto (ram, 0x3c5470, 1) |  | (ram, 0x3c5470, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x3c5440 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x3c5440 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 35 | 0x3c5444 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3c5444 | if ((unique, 0x31600, 1)) goto (ram, 0x3c56d0, 1) |  | (ram, 0x3c56d0, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x3c5448 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x3c5448 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x34, 8) | inferred |
| 39 | 0x3c5454 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3c5454 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5460, 1) |  | (ram, 0x3c5460, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x3c5458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x3c5458 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x30, 8) | inferred |
| 43 | 0x3c545c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 44 | 0x3c545c | if ((unique, 0x31500, 1)) goto (ram, 0x3c5470, 1) |  | (ram, 0x3c5470, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x3c5460 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x3c5460 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 47 | 0x3c5464 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3c5464 | if ((unique, 0x31600, 1)) goto (ram, 0x3c56d0, 1) |  | (ram, 0x3c56d0, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x3c5468 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x3c5468 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x30, 8) | inferred |
| 51 | 0x3c546c | (unique, 0x100002f3, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x100002f3, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x3c546c | if ((unique, 0x100002f3, 1)) goto (ram, 0x3c56d0, 1) |  | (ram, 0x3c56d0, 1), (unique, 0x100002f3, 1) | inferred |
| 53 | 0x3c546c | (unique, 0x100002eb, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (unique, 0x100002eb, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 54 | 0x3c546c | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 55 | 0x3c5470 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x100002eb, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x100002eb, 8), (register, 0x40c8, 8) | inferred |
| 56 | 0x3c547c | (ram, 0x3c52a8, 8)((register, 0x40c8, 8), (register, 0x4010, 8), (register, 0x4020, 4)) |  | (ram, 0x3c52a8, 8), (register, 0x40c8, 8), (register, 0x4010, 8), (... | inferred |
| 57 | 0x3c5480 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 58 | 0x3c5480 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 59 | 0x3c5480 | (unique, 0x1000016b, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3c5484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x3c5484 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x3c5484 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x3c5488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 64 | 0x3c5488 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3c548c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x3c548c | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 67 | 0x3c5490 | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 68 | 0x3c5494 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 69 | 0x3c5494 | (unique, 0x10000193, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3c5498 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x3c5498 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3c5498 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 73 | 0x3c549c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x3c549c | (unique, 0x100001ab, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3c549c | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ab, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ab, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 76 | 0x3c54a0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 77 | 0x3c54a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 78 | 0x3c54a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 79 | 0x3c54ac | if ((unique, 0x100000bd, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000bd, 1) | inferred |
| 80 | 0x3c54ac | (unique, 0x100000bd, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000bd, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 81 | 0x3c54ac | (unique, 0x3b200, 2) = phi((unique, 0x100003bc, 2), (unique, 0x100003be, 2)) | (unique, 0x3b200, 2) | (unique, 0x100003bc, 2), (unique, 0x100003be, 2) | inferred |
| 82 | 0x3c54ac | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 83 | 0x3c54ac | (unique, 0x100003bc, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100003bc, 2) | (unique, 0x3b200, 2) | inferred |
| 84 | 0x3c54ac | (unique, 0x100003be, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x100003be, 2) | (unique, 0x4a500, 2) | inferred |
| 85 | 0x3c54b0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 86 | 0x3c54b4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 87 | 0x3c54b8 | if ((unique, 0x100000c1, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000c1, 1) | inferred |
| 88 | 0x3c54b8 | (unique, 0x3b200, 2) = phi((unique, 0x100003c0, 2), (unique, 0x100003c2, 2)) | (unique, 0x3b200, 2) | (unique, 0x100003c0, 2), (unique, 0x100003c2, 2) | inferred |
| 89 | 0x3c54b8 | (unique, 0x100000c1, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000c1, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 90 | 0x3c54b8 | (unique, 0x100003c0, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100003c0, 2) | (unique, 0x3b200, 2) | inferred |
| 91 | 0x3c54b8 | (unique, 0x100003c2, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x100003c2, 2) | (unique, 0x4a500, 2) | inferred |
| 92 | 0x3c54bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 93 | 0x3c54bc | (unique, 0x100001bb, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3c54c0 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 95 | 0x3c54c0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x3c54c0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 97 | 0x3c54c4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 98 | 0x3c54c8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 99 | 0x3c54cc | if ((unique, 0x100000c5, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000c5, 1) | inferred |
| 100 | 0x3c54cc | (unique, 0x3b200, 2) = phi((unique, 0x100003c4, 2), (unique, 0x100003c6, 2)) | (unique, 0x3b200, 2) | (unique, 0x100003c4, 2), (unique, 0x100003c6, 2) | inferred |
| 101 | 0x3c54cc | (unique, 0x100000c5, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000c5, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 102 | 0x3c54cc | (unique, 0x100003c4, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100003c4, 2) | (unique, 0x3b200, 2) | inferred |
| 103 | 0x3c54cc | (unique, 0x100003c6, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x100003c6, 2) | (unique, 0x4a500, 2) | inferred |
| 104 | 0x3c54d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 105 | 0x3c54d4 | if ((register, 0x108, 1)) goto (ram, 0x3c54e8, 1) |  | (ram, 0x3c54e8, 1), (register, 0x108, 1) | inferred |
| 106 | 0x3c54d4 | (unique, 0x100003c8, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003c8, 8) | (register, 0x4058, 8) | inferred |
| 107 | 0x3c54d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 108 | 0x3c54d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 109 | 0x3c54dc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x3b200, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x3b200, 2) | inferred |
| 110 | 0x3c54e4 | if ((register, 0x108, 1)) goto (ram, 0x3c5564, 1) |  | (ram, 0x3c5564, 1), (register, 0x108, 1) | inferred |
| 111 | 0x3c54e8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x3b200, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x3b200, 2) | inferred |
| 112 | 0x3c54ec | if ((register, 0x108, 1)) goto (ram, 0x3c5500, 1) |  | (ram, 0x3c5500, 1), (register, 0x108, 1) | inferred |
| 113 | 0x3c54f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 114 | 0x3c54f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 115 | 0x3c54f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 116 | 0x3c54fc | if ((register, 0x108, 1)) goto (ram, 0x3c5564, 1) |  | (ram, 0x3c5564, 1), (register, 0x108, 1) | inferred |
| 117 | 0x3c5500 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x3c5500 | (unique, 0x100001d3, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x100001d3, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 119 | 0x3c5500 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d3, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d3, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 120 | 0x3c5504 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 121 | 0x3c5504 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3c5508 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 123 | 0x3c550c | if ((register, 0x108, 1)) goto (ram, 0x3c551c, 1) |  | (ram, 0x3c551c, 1), (register, 0x108, 1) | inferred |
| 124 | 0x3c5510 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x3c5510 | (unique, 0xbe00, 8) = ptrsub((register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 126 | 0x3c5514 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x3b200, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x3b200, 2) | inferred |
| 127 | 0x3c5518 | if ((register, 0x108, 1)) goto (ram, 0x3c5564, 1) |  | (ram, 0x3c5564, 1), (register, 0x108, 1) | inferred |
| 128 | 0x3c551c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x3b200, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x3b200, 2) | inferred |
| 129 | 0x3c5520 | if ((register, 0x108, 1)) goto (ram, 0x3c5530, 1) |  | (ram, 0x3c5530, 1), (register, 0x108, 1) | inferred |
| 130 | 0x3c5524 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 131 | 0x3c5524 | (unique, 0xbe00, 8) = ptrsub((register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 132 | 0x3c5528 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 133 | 0x3c552c | if ((register, 0x108, 1)) goto (ram, 0x3c5564, 1) |  | (ram, 0x3c5564, 1), (register, 0x108, 1) | inferred |
| 134 | 0x3c5530 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x3c5530 | (unique, 0x100001fb, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x100001fb, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 136 | 0x3c5530 | (unique, 0xc200, 8) = ptradd((unique, 0x100001fb, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fb, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 137 | 0x3c5534 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 138 | 0x3c5534 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3c5538 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 140 | 0x3c553c | if ((register, 0x108, 1)) goto (ram, 0x3c554c, 1) |  | (ram, 0x3c554c, 1), (register, 0x108, 1) | inferred |
| 141 | 0x3c5540 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 142 | 0x3c5540 | (unique, 0xbe00, 8) = ptrsub((register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 143 | 0x3c5544 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x3b200, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x3b200, 2) | inferred |
| 144 | 0x3c5548 | if ((register, 0x108, 1)) goto (ram, 0x3c5564, 1) |  | (ram, 0x3c5564, 1), (register, 0x108, 1) | inferred |
| 145 | 0x3c554c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x3b200, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x3b200, 2) | inferred |
| 146 | 0x3c5550 | if ((register, 0x108, 1)) goto (ram, 0x3c5560, 1) |  | (ram, 0x3c5560, 1), (register, 0x108, 1) | inferred |
| 147 | 0x3c5554 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 148 | 0x3c5554 | (unique, 0xbe00, 8) = ptrsub((register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 149 | 0x3c5558 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 150 | 0x3c555c | if ((register, 0x108, 1)) goto (ram, 0x3c5564, 1) |  | (ram, 0x3c5564, 1), (register, 0x108, 1) | inferred |
| 151 | 0x3c5560 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x3c5564 | (register, 0x4060, 8) = phi((unique, 0x100003c8, 8), (unique, 0x100003c8, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x100003c8, 8), (unique, 0x100003c8, 8), (register, 0x4060... | inferred |
| 153 | 0x3c5568 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 154 | 0x3c556c | (unique, 0x2800, 1) = int_sless((register, 0x4020, 4), (const, 0x4, 4)) | (unique, 0x2800, 1) | (register, 0x4020, 4), (const, 0x4, 4) | inferred |
| 155 | 0x3c556c | if ((unique, 0x2800, 1)) goto (ram, 0x3c5598, 1) |  | (ram, 0x3c5598, 1), (unique, 0x2800, 1) | inferred |
| 156 | 0x3c5570 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 157 | 0x3c5570 | if ((unique, 0x31600, 1)) goto (ram, 0x3c55d0, 1) |  | (ram, 0x3c55d0, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x3c5574 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x3c5574 | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 160 | 0x3c5578 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 161 | 0x3c5578 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5588, 1) |  | (ram, 0x3c5588, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x3c5578 | (unique, 0x100000f3, 4) = copy((const, 0x0, 4)) | (unique, 0x100000f3, 4) | (const, 0x0, 4) | inferred |
| 163 | 0x3c557c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x3c557c | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x34, 8) | inferred |
| 165 | 0x3c5580 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 166 | 0x3c5584 | (register, 0x4068, 4) = int_zext((register, 0x108, 1)) | (register, 0x4068, 4) | (register, 0x108, 1) | inferred |
| 167 | 0x3c5588 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x3c5588 | (register, 0x4068, 4) = phi((unique, 0x100000f3, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (unique, 0x100000f3, 4), (register, 0x4068, 4) | inferred |
| 169 | 0x3c5588 | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 170 | 0x3c558c | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 171 | 0x3c558c | if ((unique, 0x31600, 1)) goto (ram, 0x3c55c4, 1) |  | (ram, 0x3c55c4, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x3c558c | (unique, 0x100000fb, 4) = copy((const, 0x0, 4)) | (unique, 0x100000fb, 4) | (const, 0x0, 4) | inferred |
| 173 | 0x3c5590 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x3c5590 | (unique, 0xc000, 8) = ptrsub((register, 0x4070, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x34, 8) | inferred |
| 175 | 0x3c5594 | branch((ram, 0x3c55bc, 1)) |  | (ram, 0x3c55bc, 1) | inferred |
| 176 | 0x3c5598 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3c5598 | if ((unique, 0x31600, 1)) goto (ram, 0x3c55d0, 1) |  | (ram, 0x3c55d0, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x3c559c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x3c559c | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 180 | 0x3c55a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 181 | 0x3c55a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c55b0, 1) |  | (ram, 0x3c55b0, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x3c55a0 | (unique, 0x100000e3, 4) = copy((const, 0x0, 4)) | (unique, 0x100000e3, 4) | (const, 0x0, 4) | inferred |
| 183 | 0x3c55a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x3c55a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 185 | 0x3c55a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 186 | 0x3c55ac | (register, 0x4068, 4) = int_zext((register, 0x108, 1)) | (register, 0x4068, 4) | (register, 0x108, 1) | inferred |
| 187 | 0x3c55b0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x3c55b0 | (register, 0x4068, 4) = phi((unique, 0x100000e3, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (unique, 0x100000e3, 4), (register, 0x4068, 4) | inferred |
| 189 | 0x3c55b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 190 | 0x3c55b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 191 | 0x3c55b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c55c4, 1) |  | (ram, 0x3c55c4, 1), (unique, 0x31600, 1) | inferred |
| 192 | 0x3c55b4 | (unique, 0x100000eb, 4) = copy((const, 0x0, 4)) | (unique, 0x100000eb, 4) | (const, 0x0, 4) | inferred |
| 193 | 0x3c55b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x3c55b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 195 | 0x3c55bc | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 196 | 0x3c55bc | (register, 0x4070, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4070, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 197 | 0x3c55bc | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 198 | 0x3c55c0 | (register, 0x4070, 4) = int_zext((register, 0x108, 1)) | (register, 0x4070, 4) | (register, 0x108, 1) | inferred |
| 199 | 0x3c55c4 | (unique, 0x6a800, 4) = int_2comp((register, 0x4070, 4)) | (unique, 0x6a800, 4) | (register, 0x4070, 4) | inferred |
| 200 | 0x3c55c4 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 201 | 0x3c55c4 | (register, 0x4070, 4) = phi((unique, 0x100000fb, 4), (register, 0x4070, 4), (unique, 0x100000eb, 4)) | (register, 0x4070, 4) | (unique, 0x100000fb, 4), (register, 0x4070, 4), (unique, 0x100000eb... | inferred |
| 202 | 0x3c55c8 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (unique, 0x6a800, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x6a800, 4) | inferred |
| 203 | 0x3c55cc | if ((register, 0x108, 1)) goto (ram, 0x3c5624, 1) |  | (ram, 0x3c5624, 1), (register, 0x108, 1) | inferred |
| 204 | 0x3c55d0 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x40c0, 8) | inferred |
| 205 | 0x3c55d4 | if ((register, 0x108, 1)) goto (ram, 0x3c55e0, 1) |  | (ram, 0x3c55e0, 1), (register, 0x108, 1) | inferred |
| 206 | 0x3c55d8 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4060, 8) | inferred |
| 207 | 0x3c55dc | if ((register, 0x108, 1)) goto (ram, 0x3c55f4, 1) |  | (ram, 0x3c55f4, 1), (register, 0x108, 1) | inferred |
| 208 | 0x3c55dc | (unique, 0x1000036c, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000036c, 8) | (register, 0x4058, 8) | inferred |
| 209 | 0x3c55e0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x3c55e0 | (unique, 0x10000263, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x10000263, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 211 | 0x3c55e0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000263, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000263, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 212 | 0x3c55e4 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x40c0, 8) | inferred |
| 213 | 0x3c55e8 | if ((register, 0x108, 1)) goto (ram, 0x3c562c, 1) |  | (ram, 0x3c562c, 1), (register, 0x108, 1) | inferred |
| 214 | 0x3c55ec | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4060, 8) | inferred |
| 215 | 0x3c55f0 | if ((register, 0x108, 1)) goto (ram, 0x3c562c, 1) |  | (ram, 0x3c562c, 1), (register, 0x108, 1) | inferred |
| 216 | 0x3c55f0 | (unique, 0x10000374, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000374, 8) | (register, 0x4058, 8) | inferred |
| 217 | 0x3c55f4 | (unique, 0x1000037c, 8) = phi((unique, 0x1000036c, 8), (unique, 0x10000374, 8)) | (unique, 0x1000037c, 8) | (unique, 0x1000036c, 8), (unique, 0x10000374, 8) | inferred |
| 218 | 0x3c55f4 | (register, 0x4058, 8) = copy((unique, 0x1000037c, 8)) | (register, 0x4058, 8) | (unique, 0x1000037c, 8) | inferred |
| 219 | 0x3c55f8 | (unique, 0x2800, 1) = int_sless((const, 0x3, 4), (register, 0x4020, 4)) | (unique, 0x2800, 1) | (const, 0x3, 4), (register, 0x4020, 4) | inferred |
| 220 | 0x3c55f8 | if ((unique, 0x2800, 1)) goto (ram, 0x3c5644, 1) |  | (ram, 0x3c5644, 1), (unique, 0x2800, 1) | inferred |
| 221 | 0x3c55fc | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 222 | 0x3c55fc | if ((unique, 0x31600, 1)) goto (ram, 0x3c56a8, 1) |  | (ram, 0x3c56a8, 1), (unique, 0x31600, 1) | inferred |
| 223 | 0x3c55fc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x3b500, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x3b500, 8) | inferred |
| 224 | 0x3c5600 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x3c5600 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 226 | 0x3c5604 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 227 | 0x3c5604 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5614, 1) |  | (ram, 0x3c5614, 1), (unique, 0x31600, 1) | inferred |
| 228 | 0x3c5604 | (unique, 0x10000113, 4) = copy((const, 0x0, 4)) | (unique, 0x10000113, 4) | (const, 0x0, 4) | inferred |
| 229 | 0x3c5608 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x3c5608 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x34, 8) | inferred |
| 231 | 0x3c560c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 232 | 0x3c5610 | (register, 0x4060, 4) = int_zext((register, 0x108, 1)) | (register, 0x4060, 4) | (register, 0x108, 1) | inferred |
| 233 | 0x3c5614 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 234 | 0x3c5614 | (register, 0x4060, 4) = phi((unique, 0x10000113, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x10000113, 4), (register, 0x4060, 4) | inferred |
| 235 | 0x3c5614 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 236 | 0x3c5618 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 237 | 0x3c5618 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5670, 1) |  | (ram, 0x3c5670, 1), (unique, 0x31600, 1) | inferred |
| 238 | 0x3c5618 | (unique, 0x1000011b, 4) = copy((const, 0x0, 4)) | (unique, 0x1000011b, 4) | (const, 0x0, 4) | inferred |
| 239 | 0x3c561c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x3c561c | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x34, 8) | inferred |
| 241 | 0x3c5620 | branch((ram, 0x3c5668, 1)) |  | (ram, 0x3c5668, 1) | inferred |
| 242 | 0x3c562c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x3c562c | (unique, 0x10000293, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x10000293, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 244 | 0x3c562c | (unique, 0xc200, 8) = ptradd((unique, 0x10000293, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000293, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 245 | 0x3c5630 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4060, 8) | inferred |
| 246 | 0x3c5634 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x40c0, 8) | inferred |
| 247 | 0x3c5638 | if ((unique, 0x100000db, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000db, 1) | inferred |
| 248 | 0x3c5638 | (unique, 0x3b500, 8) = phi((unique, 0x1000035c, 8), (unique, 0x10000364, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000035c, 8), (unique, 0x10000364, 8) | inferred |
| 249 | 0x3c5638 | (unique, 0x100000db, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000db, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 250 | 0x3c5638 | (unique, 0x1000035c, 8) = copy((register, 0x40d0, 8)) | (unique, 0x1000035c, 8) | (register, 0x40d0, 8) | inferred |
| 251 | 0x3c5638 | (unique, 0x10000364, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000364, 8) | (register, 0x4058, 8) | inferred |
| 252 | 0x3c5640 | (unique, 0x2b00, 1) = int_sless((register, 0x4020, 4), (const, 0x4, 4)) | (unique, 0x2b00, 1) | (register, 0x4020, 4), (const, 0x4, 4) | inferred |
| 253 | 0x3c5640 | if ((unique, 0x2b00, 1)) goto (ram, 0x3c55fc, 1) |  | (ram, 0x3c55fc, 1), (unique, 0x2b00, 1) | inferred |
| 254 | 0x3c5644 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 255 | 0x3c5644 | if ((unique, 0x31600, 1)) goto (ram, 0x3c56a8, 1) |  | (ram, 0x3c56a8, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x3c5644 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x3b500, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x3b500, 8) | inferred |
| 257 | 0x3c5648 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x3c5648 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 259 | 0x3c564c | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 260 | 0x3c564c | if ((unique, 0x31600, 1)) goto (ram, 0x3c565c, 1) |  | (ram, 0x3c565c, 1), (unique, 0x31600, 1) | inferred |
| 261 | 0x3c564c | (unique, 0x10000103, 4) = copy((const, 0x0, 4)) | (unique, 0x10000103, 4) | (const, 0x0, 4) | inferred |
| 262 | 0x3c5650 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x3c5650 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 264 | 0x3c5654 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 265 | 0x3c5658 | (register, 0x4060, 4) = int_zext((register, 0x108, 1)) | (register, 0x4060, 4) | (register, 0x108, 1) | inferred |
| 266 | 0x3c565c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x3c565c | (register, 0x4060, 4) = phi((unique, 0x10000103, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x10000103, 4), (register, 0x4060, 4) | inferred |
| 268 | 0x3c565c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 269 | 0x3c5660 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 270 | 0x3c5660 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5670, 1) |  | (ram, 0x3c5670, 1), (unique, 0x31600, 1) | inferred |
| 271 | 0x3c5660 | (unique, 0x1000010b, 4) = copy((const, 0x0, 4)) | (unique, 0x1000010b, 4) | (const, 0x0, 4) | inferred |
| 272 | 0x3c5664 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x3c5664 | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 274 | 0x3c5668 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 275 | 0x3c5668 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 276 | 0x3c5668 | (register, 0x4068, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4068, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 277 | 0x3c5668 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 278 | 0x3c566c | (register, 0x4068, 4) = int_zext((register, 0x108, 1)) | (register, 0x4068, 4) | (register, 0x108, 1) | inferred |
| 279 | 0x3c5670 | (unique, 0x6a800, 4) = int_2comp((register, 0x4068, 4)) | (unique, 0x6a800, 4) | (register, 0x4068, 4) | inferred |
| 280 | 0x3c5670 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 281 | 0x3c5670 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 282 | 0x3c5670 | (register, 0x4068, 4) = phi((unique, 0x1000011b, 4), (register, 0x4068, 4), (unique, 0x1000010b, 4)) | (register, 0x4068, 4) | (unique, 0x1000011b, 4), (register, 0x4068, 4), (unique, 0x1000010b... | inferred |
| 283 | 0x3c5674 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x6a800, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x6a800, 4) | inferred |
| 284 | 0x3c5678 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 285 | 0x3c567c | if ((register, 0x108, 1)) goto (ram, 0x3c56ac, 1) |  | (ram, 0x3c56ac, 1), (register, 0x108, 1) | inferred |
| 286 | 0x3c567c | (unique, 0x10000394, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000394, 8) | (register, 0x4060, 8) | inferred |
| 287 | 0x3c5680 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 288 | 0x3c5680 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 289 | 0x3c5680 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c56ac, 1) |  | (ram, 0x3c56ac, 1), (unique, 0x30c00, 1) | inferred |
| 290 | 0x3c5684 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 291 | 0x3c5688 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 292 | 0x3c5688 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 293 | 0x3c5688 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 294 | 0x3c568c | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 295 | 0x3c568c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 296 | 0x3c5690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x3c5690 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 298 | 0x3c5694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 299 | 0x3c5694 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x3c569c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 301 | 0x3c569c | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 302 | 0x3c56a0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 303 | 0x3c56a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 304 | 0x3c56a4 | branch((ram, 0x3c56ac, 1)) |  | (ram, 0x3c56ac, 1) | inferred |
| 305 | 0x3c56a4 | (unique, 0x100003a4, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003a4, 8) | (register, 0x4058, 8) | inferred |
| 306 | 0x3c56a8 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 307 | 0x3c56a8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 308 | 0x3c56ac | *((unique, 0xe300, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2) | exact |
| 309 | 0x3c56ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 310 | 0x3c56ac | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 311 | 0x3c56ac | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x40d0, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)... | inferred |
| 312 | 0x3c56ac | (register, 0x4060, 8) = phi((unique, 0x10000394, 8), (unique, 0x10000394, 8), (unique, 0x100003a4, 8), (register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x10000394, 8), (unique, 0x10000394, 8), (unique, 0x100003... | inferred |
| 313 | 0x3c56ac | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 314 | 0x3c56b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 315 | 0x3c56b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 316 | 0x3c56bc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 317 | 0x3c56c0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 318 | 0x3c56c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 319 | 0x3c56c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 320 | 0x3c56c4 | if ((unique, 0x31400, 1)) goto (ram, 0x3c540c, 1) |  | (ram, 0x3c540c, 1), (unique, 0x31400, 1) | inferred |
| 321 | 0x3c56c4 | (unique, 0x100003b4, 8) = copy((register, 0x4060, 8)) | (unique, 0x100003b4, 8) | (register, 0x4060, 8) | inferred |
| 322 | 0x3c56cc | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 323 | 0x3c56d0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 324 | 0x3c56ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 325 | 0x3c56ec | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 326 | 0x3c56ec | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 327 | 0x3c56ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 328 | 0x3c56ec | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 329 | 0x3c56ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 330 | 0x3c56ec | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 331 | 0x3c56ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x3c53cc\n0x3c53fc"]
    BB1["Block 1\n0x3c56cc\n0x3c56cc"]
    BB2["Block 2\n0x3c5400\n0x3c5408"]
    BB3["Block 3\n0x3c540c\n0x3c5430"]
    BB4["Block 4\n0x3c5454\n0x3c5454"]
    BB5["Block 5\n0x3c5458\n0x3c545c"]
    BB6["Block 6\n0x3c5460\n0x3c5464"]
    BB7["Block 7\n0x3c5468\n0x3c546c"]
    BB8["Block 8\n0x3c56d0\n0x3c56ec"]
    BB9["Block 9\n0x3c5434\n0x3c5434"]
    BB10["Block 10\n0x3c5438\n0x3c543c"]
    BB11["Block 11\n0x3c5440\n0x3c5444"]
    BB12["Block 12\n0x3c56d0\n0x3c56ec"]
    BB13["Block 13\n0x3c5448\n0x3c544c"]
    BB14["Block 14\n0x3c546c\n0x3c546c"]
    BB15["Block 15\n0x3c56d0\n0x3c56ec"]
    BB16["Block 16\n0x3c5470\n0x3c54ac"]
    BB17["Block 17\n0x3c54ac\n0x3c54ac"]
    BB18["Block 18\n0x3c54ac\n0x3c54b8"]
    BB19["Block 19\n0x3c54b8\n0x3c54b8"]
    BB20["Block 20\n0x3c54b8\n0x3c54cc"]
    BB21["Block 21\n0x3c54cc\n0x3c54cc"]
    BB22["Block 22\n0x3c54cc\n0x3c54d4"]
    BB23["Block 23\n0x3c54d8\n0x3c54e4"]
    BB24["Block 24\n0x3c54e8\n0x3c54ec"]
    BB25["Block 25\n0x3c54f0\n0x3c54fc"]
    BB26["Block 26\n0x3c5500\n0x3c550c"]
    BB27["Block 27\n0x3c5510\n0x3c5518"]
    BB28["Block 28\n0x3c551c\n0x3c5520"]
    BB29["Block 29\n0x3c5524\n0x3c552c"]
    BB30["Block 30\n0x3c5530\n0x3c553c"]
    BB31["Block 31\n0x3c5540\n0x3c5548"]
    BB32["Block 32\n0x3c554c\n0x3c5550"]
    BB33["Block 33\n0x3c5554\n0x3c555c"]
    BB34["Block 34\n0x3c5560\n0x3c5560"]
    BB35["Block 35\n0x3c5564\n0x3c556c"]
    BB36["Block 36\n0x3c5598\n0x3c5598"]
    BB37["Block 37\n0x3c559c\n0x3c55a0"]
    BB38["Block 38\n0x3c55a4\n0x3c55ac"]
    BB39["Block 39\n0x3c55b0\n0x3c55b4"]
    BB40["Block 40\n0x3c55b8\n0x3c55b8"]
    BB41["Block 41\n0x3c5570\n0x3c5570"]
    BB42["Block 42\n0x3c5574\n0x3c5578"]
    BB43["Block 43\n0x3c557c\n0x3c5584"]
    BB44["Block 44\n0x3c5588\n0x3c558c"]
    BB45["Block 45\n0x3c5590\n0x3c5594"]
    BB46["Block 46\n0x3c55bc\n0x3c55c0"]
    BB47["Block 47\n0x3c55c4\n0x3c55cc"]
    BB48["Block 48\n0x3c55d0\n0x3c55d4"]
    BB49["Block 49\n0x3c55d8\n0x3c55dc"]
    BB50["Block 50\n0x3c55e0\n0x3c55e8"]
    BB51["Block 51\n0x3c55ec\n0x3c55f0"]
    BB52["Block 52\n0x3c55f4\n0x3c55f8"]
    BB53["Block 53\n0x3c562c\n0x3c5638"]
    BB54["Block 54\n0x3c5638\n0x3c5638"]
    BB55["Block 55\n0x3c5638\n0x3c5640"]
    BB56["Block 56\n0x3c5644\n0x3c5644"]
    BB57["Block 57\n0x3c5648\n0x3c564c"]
    BB58["Block 58\n0x3c5650\n0x3c5658"]
    BB59["Block 59\n0x3c565c\n0x3c5660"]
    BB60["Block 60\n0x3c5664\n0x3c5664"]
    BB61["Block 61\n0x3c55fc\n0x3c55fc"]
    BB62["Block 62\n0x3c56a8\n0x3c56a8"]
    BB63["Block 63\n0x3c5600\n0x3c5604"]
    BB64["Block 64\n0x3c5608\n0x3c5610"]
    BB65["Block 65\n0x3c5614\n0x3c5618"]
    BB66["Block 66\n0x3c561c\n0x3c5620"]
    BB67["Block 67\n0x3c5668\n0x3c566c"]
    BB68["Block 68\n0x3c5670\n0x3c567c"]
    BB69["Block 69\n0x3c5680\n0x3c5680"]
    BB70["Block 70\n0x3c5684\n0x3c56a4"]
    BB71["Block 71\n0x3c56ac\n0x3c56c4"]
    BB72["Block 72\n0x3c56d0\n0x3c56ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB72
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB72
    BB7 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB72
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB72
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB41
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB46
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB71
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB53
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB61
    BB52 -->|"branch true"| BB56
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB61
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB62
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB68
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB67
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB71
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB71
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c53cc | 0x3c53fc | 0 | 2 |
| 1 | 0x3c56cc | 0x3c56cc | 1 | 1 |
| 2 | 0x3c5400 | 0x3c5408 | 1 | 1 |
| 3 | 0x3c540c | 0x3c5430 | 2 | 2 |
| 4 | 0x3c5454 | 0x3c5454 | 1 | 2 |
| 5 | 0x3c5458 | 0x3c545c | 1 | 2 |
| 6 | 0x3c5460 | 0x3c5464 | 2 | 2 |
| 7 | 0x3c5468 | 0x3c546c | 1 | 1 |
| 8 | 0x3c56d0 | 0x3c56ec | 1 | 0 |
| 9 | 0x3c5434 | 0x3c5434 | 1 | 2 |
| 10 | 0x3c5438 | 0x3c543c | 1 | 2 |
| 11 | 0x3c5440 | 0x3c5444 | 2 | 2 |
| 12 | 0x3c56d0 | 0x3c56ec | 1 | 0 |
| 13 | 0x3c5448 | 0x3c544c | 1 | 1 |
| 14 | 0x3c546c | 0x3c546c | 2 | 2 |
| 15 | 0x3c56d0 | 0x3c56ec | 1 | 0 |
| 16 | 0x3c5470 | 0x3c54ac | 3 | 2 |
| 17 | 0x3c54ac | 0x3c54ac | 1 | 1 |
| 18 | 0x3c54ac | 0x3c54b8 | 2 | 2 |
| 19 | 0x3c54b8 | 0x3c54b8 | 1 | 1 |
| 20 | 0x3c54b8 | 0x3c54cc | 2 | 2 |
| 21 | 0x3c54cc | 0x3c54cc | 1 | 1 |
| 22 | 0x3c54cc | 0x3c54d4 | 2 | 2 |
| 23 | 0x3c54d8 | 0x3c54e4 | 1 | 2 |
| 24 | 0x3c54e8 | 0x3c54ec | 2 | 2 |
| 25 | 0x3c54f0 | 0x3c54fc | 1 | 2 |
| 26 | 0x3c5500 | 0x3c550c | 2 | 2 |
| 27 | 0x3c5510 | 0x3c5518 | 1 | 2 |
| 28 | 0x3c551c | 0x3c5520 | 2 | 2 |
| 29 | 0x3c5524 | 0x3c552c | 1 | 2 |
| 30 | 0x3c5530 | 0x3c553c | 2 | 2 |
| 31 | 0x3c5540 | 0x3c5548 | 1 | 2 |
| 32 | 0x3c554c | 0x3c5550 | 2 | 2 |
| 33 | 0x3c5554 | 0x3c555c | 1 | 2 |
| 34 | 0x3c5560 | 0x3c5560 | 2 | 1 |
| 35 | 0x3c5564 | 0x3c556c | 7 | 2 |
| 36 | 0x3c5598 | 0x3c5598 | 1 | 2 |
| 37 | 0x3c559c | 0x3c55a0 | 1 | 2 |
| 38 | 0x3c55a4 | 0x3c55ac | 1 | 1 |
| 39 | 0x3c55b0 | 0x3c55b4 | 2 | 2 |
| 40 | 0x3c55b8 | 0x3c55b8 | 1 | 1 |
| 41 | 0x3c5570 | 0x3c5570 | 1 | 2 |
| 42 | 0x3c5574 | 0x3c5578 | 1 | 2 |
| 43 | 0x3c557c | 0x3c5584 | 1 | 1 |
| 44 | 0x3c5588 | 0x3c558c | 2 | 2 |
| 45 | 0x3c5590 | 0x3c5594 | 1 | 1 |
| 46 | 0x3c55bc | 0x3c55c0 | 2 | 1 |
| 47 | 0x3c55c4 | 0x3c55cc | 3 | 2 |
| 48 | 0x3c55d0 | 0x3c55d4 | 3 | 2 |
| 49 | 0x3c55d8 | 0x3c55dc | 1 | 2 |
| 50 | 0x3c55e0 | 0x3c55e8 | 2 | 2 |
| 51 | 0x3c55ec | 0x3c55f0 | 1 | 2 |
| 52 | 0x3c55f4 | 0x3c55f8 | 2 | 2 |
| 53 | 0x3c562c | 0x3c5638 | 2 | 2 |
| 54 | 0x3c5638 | 0x3c5638 | 1 | 1 |
| 55 | 0x3c5638 | 0x3c5640 | 2 | 2 |
| 56 | 0x3c5644 | 0x3c5644 | 2 | 2 |
| 57 | 0x3c5648 | 0x3c564c | 1 | 2 |
| 58 | 0x3c5650 | 0x3c5658 | 1 | 1 |
| 59 | 0x3c565c | 0x3c5660 | 2 | 2 |
| 60 | 0x3c5664 | 0x3c5664 | 1 | 1 |
| 61 | 0x3c55fc | 0x3c55fc | 2 | 2 |
| 62 | 0x3c56a8 | 0x3c56a8 | 2 | 1 |
| 63 | 0x3c5600 | 0x3c5604 | 1 | 2 |
| 64 | 0x3c5608 | 0x3c5610 | 1 | 1 |
| 65 | 0x3c5614 | 0x3c5618 | 2 | 2 |
| 66 | 0x3c561c | 0x3c5620 | 1 | 1 |
| 67 | 0x3c5668 | 0x3c566c | 2 | 1 |
| 68 | 0x3c5670 | 0x3c567c | 3 | 2 |
| 69 | 0x3c5680 | 0x3c5680 | 1 | 2 |
| 70 | 0x3c5684 | 0x3c56a4 | 1 | 1 |
| 71 | 0x3c56ac | 0x3c56c4 | 5 | 2 |
| 72 | 0x3c56d0 | 0x3c56ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 64 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x3c53cc\n0x3c53ff"]
    BB1["Block 1\n0x3c5400\n0x3c540b"]
    BB2["Block 2\n0x3c540c\n0x3c5433"]
    BB3["Block 3\n0x3c5434\n0x3c5437"]
    BB4["Block 4\n0x3c5438\n0x3c543f"]
    BB5["Block 5\n0x3c5440\n0x3c5447"]
    BB6["Block 6\n0x3c5448\n0x3c544f"]
    BB7["Block 7\n0x3c5450\n0x3c5453"]
    BB8["Block 8\n0x3c5454\n0x3c5457"]
    BB9["Block 9\n0x3c5458\n0x3c545f"]
    BB10["Block 10\n0x3c5460\n0x3c5467"]
    BB11["Block 11\n0x3c5468\n0x3c546f"]
    BB12["Block 12\n0x3c5470\n0x3c54d7"]
    BB13["Block 13\n0x3c54d8\n0x3c54e7"]
    BB14["Block 14\n0x3c54e8\n0x3c54ef"]
    BB15["Block 15\n0x3c54f0\n0x3c54ff"]
    BB16["Block 16\n0x3c5500\n0x3c550f"]
    BB17["Block 17\n0x3c5510\n0x3c551b"]
    BB18["Block 18\n0x3c551c\n0x3c5523"]
    BB19["Block 19\n0x3c5524\n0x3c552f"]
    BB20["Block 20\n0x3c5530\n0x3c553f"]
    BB21["Block 21\n0x3c5540\n0x3c554b"]
    BB22["Block 22\n0x3c554c\n0x3c5553"]
    BB23["Block 23\n0x3c5554\n0x3c555f"]
    BB24["Block 24\n0x3c5560\n0x3c5563"]
    BB25["Block 25\n0x3c5564\n0x3c556f"]
    BB26["Block 26\n0x3c5570\n0x3c5573"]
    BB27["Block 27\n0x3c5574\n0x3c557b"]
    BB28["Block 28\n0x3c557c\n0x3c5587"]
    BB29["Block 29\n0x3c5588\n0x3c558f"]
    BB30["Block 30\n0x3c5590\n0x3c5597"]
    BB31["Block 31\n0x3c5598\n0x3c559b"]
    BB32["Block 32\n0x3c559c\n0x3c55a3"]
    BB33["Block 33\n0x3c55a4\n0x3c55af"]
    BB34["Block 34\n0x3c55b0\n0x3c55b7"]
    BB35["Block 35\n0x3c55b8\n0x3c55bb"]
    BB36["Block 36\n0x3c55bc\n0x3c55c3"]
    BB37["Block 37\n0x3c55c4\n0x3c55cf"]
    BB38["Block 38\n0x3c55d0\n0x3c55d7"]
    BB39["Block 39\n0x3c55d8\n0x3c55df"]
    BB40["Block 40\n0x3c55e0\n0x3c55eb"]
    BB41["Block 41\n0x3c55ec\n0x3c55f3"]
    BB42["Block 42\n0x3c55f4\n0x3c55fb"]
    BB43["Block 43\n0x3c55fc\n0x3c55ff"]
    BB44["Block 44\n0x3c5600\n0x3c5607"]
    BB45["Block 45\n0x3c5608\n0x3c5613"]
    BB46["Block 46\n0x3c5614\n0x3c561b"]
    BB47["Block 47\n0x3c561c\n0x3c5623"]
    BB48["Block 48\n0x3c5624\n0x3c562b"]
    BB49["Block 49\n0x3c562c\n0x3c5643"]
    BB50["Block 50\n0x3c5644\n0x3c5647"]
    BB51["Block 51\n0x3c5648\n0x3c564f"]
    BB52["Block 52\n0x3c5650\n0x3c565b"]
    BB53["Block 53\n0x3c565c\n0x3c5663"]
    BB54["Block 54\n0x3c5664\n0x3c5667"]
    BB55["Block 55\n0x3c5668\n0x3c566f"]
    BB56["Block 56\n0x3c5670\n0x3c567f"]
    BB57["Block 57\n0x3c5680\n0x3c5683"]
    BB58["Block 58\n0x3c5684\n0x3c56a7"]
    BB59["Block 59\n0x3c56a8\n0x3c56ab"]
    BB60["Block 60\n0x3c56ac\n0x3c56c7"]
    BB61["Block 61\n0x3c56c8\n0x3c56cb"]
    BB62["Block 62\n0x3c56cc\n0x3c56cf"]
    BB63["Block 63\n0x3c56d0\n0x3c56ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB62
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB63
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB63
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB63
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB63
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB38
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB36
    BB31 -->|"CONDITIONAL JUMP"| BB38
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB48
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB49
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB59
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB56
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB55
    BB48 -->|"UNCONDITIONAL JUMP"| BB60
    BB49 -->|"CONDITIONAL JUMP"| BB43
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB59
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB2
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB63
    BB62 -->|"FALL THROUGH"| BB63
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c53cc | 0x3c53ff | 13 |
| 1 | 0x3c5400 | 0x3c540b | 3 |
| 2 | 0x3c540c | 0x3c5433 | 10 |
| 3 | 0x3c5434 | 0x3c5437 | 1 |
| 4 | 0x3c5438 | 0x3c543f | 2 |
| 5 | 0x3c5440 | 0x3c5447 | 2 |
| 6 | 0x3c5448 | 0x3c544f | 2 |
| 7 | 0x3c5450 | 0x3c5453 | 1 |
| 8 | 0x3c5454 | 0x3c5457 | 1 |
| 9 | 0x3c5458 | 0x3c545f | 2 |
| 10 | 0x3c5460 | 0x3c5467 | 2 |
| 11 | 0x3c5468 | 0x3c546f | 2 |
| 12 | 0x3c5470 | 0x3c54d7 | 26 |
| 13 | 0x3c54d8 | 0x3c54e7 | 4 |
| 14 | 0x3c54e8 | 0x3c54ef | 2 |
| 15 | 0x3c54f0 | 0x3c54ff | 4 |
| 16 | 0x3c5500 | 0x3c550f | 4 |
| 17 | 0x3c5510 | 0x3c551b | 3 |
| 18 | 0x3c551c | 0x3c5523 | 2 |
| 19 | 0x3c5524 | 0x3c552f | 3 |
| 20 | 0x3c5530 | 0x3c553f | 4 |
| 21 | 0x3c5540 | 0x3c554b | 3 |
| 22 | 0x3c554c | 0x3c5553 | 2 |
| 23 | 0x3c5554 | 0x3c555f | 3 |
| 24 | 0x3c5560 | 0x3c5563 | 1 |
| 25 | 0x3c5564 | 0x3c556f | 3 |
| 26 | 0x3c5570 | 0x3c5573 | 1 |
| 27 | 0x3c5574 | 0x3c557b | 2 |
| 28 | 0x3c557c | 0x3c5587 | 3 |
| 29 | 0x3c5588 | 0x3c558f | 2 |
| 30 | 0x3c5590 | 0x3c5597 | 2 |
| 31 | 0x3c5598 | 0x3c559b | 1 |
| 32 | 0x3c559c | 0x3c55a3 | 2 |
| 33 | 0x3c55a4 | 0x3c55af | 3 |
| 34 | 0x3c55b0 | 0x3c55b7 | 2 |
| 35 | 0x3c55b8 | 0x3c55bb | 1 |
| 36 | 0x3c55bc | 0x3c55c3 | 2 |
| 37 | 0x3c55c4 | 0x3c55cf | 3 |
| 38 | 0x3c55d0 | 0x3c55d7 | 2 |
| 39 | 0x3c55d8 | 0x3c55df | 2 |
| 40 | 0x3c55e0 | 0x3c55eb | 3 |
| 41 | 0x3c55ec | 0x3c55f3 | 2 |
| 42 | 0x3c55f4 | 0x3c55fb | 2 |
| 43 | 0x3c55fc | 0x3c55ff | 1 |
| 44 | 0x3c5600 | 0x3c5607 | 2 |
| 45 | 0x3c5608 | 0x3c5613 | 3 |
| 46 | 0x3c5614 | 0x3c561b | 2 |
| 47 | 0x3c561c | 0x3c5623 | 2 |
| 48 | 0x3c5624 | 0x3c562b | 2 |
| 49 | 0x3c562c | 0x3c5643 | 6 |
| 50 | 0x3c5644 | 0x3c5647 | 1 |
| 51 | 0x3c5648 | 0x3c564f | 2 |
| 52 | 0x3c5650 | 0x3c565b | 3 |
| 53 | 0x3c565c | 0x3c5663 | 2 |
| 54 | 0x3c5664 | 0x3c5667 | 1 |
| 55 | 0x3c5668 | 0x3c566f | 2 |
| 56 | 0x3c5670 | 0x3c567f | 4 |
| 57 | 0x3c5680 | 0x3c5683 | 1 |
| 58 | 0x3c5684 | 0x3c56a7 | 9 |
| 59 | 0x3c56a8 | 0x3c56ab | 1 |
| 60 | 0x3c56ac | 0x3c56c7 | 7 |
| 61 | 0x3c56c8 | 0x3c56cb | 1 |
| 62 | 0x3c56cc | 0x3c56cf | 1 |
| 63 | 0x3c56d0 | 0x3c56ef | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 13 |
| 3 | 14 |
| 3 | 16 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 22 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 35 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 35 | 46 |
| 35 | 47 |
| 35 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 48 | 52 |
| 50 | 53 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 68 | 69 |
| 69 | 70 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | strip | TriStripListEntry * |
| parameter | nextEdge | Edge * |
| parameter | binListArray | TriBinList * |
| parameter | triList | RpBuildMeshTriangle * |
| parameter | currentAttempt | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c52a8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TriStripFollow["TriStripFollow"]
    BuildMeshGenerateExhaustiveTriStrip_caller["BuildMeshGenerateExhaustiveTriStrip"]
    BuildMeshGenerateExhaustiveTriStrip_caller --> TriStripFollow
    TriStripMeshGenerate_caller["TriStripMeshGenerate"]
    TriStripMeshGenerate_caller --> TriStripFollow
    TriStripMarkTriUsed_callee["TriStripMarkTriUsed"]
    TriStripFollow -->|"call"| TriStripMarkTriUsed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildMeshGenerateExhaustiveTriStrip` | `—` | `0x3c13fc` |
| `TriStripMeshGenerate` | `—` | `0x3c03c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TriStripMarkTriUsed` | `—` | `0x3c52a8` | `0x3c547c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b298` | — | — | INDIRECTION | No | Yes |
| `0x899500` | — | — | DATA | No | Yes |
| `0x3c0d20` | TriStripMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c0df0` | TriStripMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c1950` | BuildMeshGenerateExhaustiveTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c1b20` | BuildMeshGenerateExhaustiveTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c1c14` | BuildMeshGenerateExhaustiveTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | TriStripFollow | — | WRITE | Yes | Yes |
