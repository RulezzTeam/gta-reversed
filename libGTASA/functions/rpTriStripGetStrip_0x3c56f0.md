# Function: `_rpTriStripGetStrip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c56f0` |
| **Signature** | `void _rpTriStripGetStrip(RwLLLink * link, RpTriStripPolygon * * polygon1, RpTriStripPolygon * * polygon2, RpTriStripPolygon * * polygon3, RxVertexIndex * index1, RxVertexIndex * index2, RxVertexIndex * index3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 160 |
| **Body Range** | `0x3c56f0` .. `0x3c596f` |

## Function Metadata

**Comment:**

bameshop.cpp:3055
DWARF DIE: 1c4b10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c56f0
 * Signature: void _rpTriStripGetStrip(RwLLLink * link, RpTriStripPolygon * * polygon1, RpTriStripPolygon * * polygon2, RpTriStripPolygon * * polygon3, RxVertexIndex * index1, RxVertexIndex * index2, RxVertexIndex * index3)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpTriStripPolygon * | RpTriStripPolygon
 * TYPE: typedef RxVertexIndex RwUInt16 | typedef RxVertexIndex RwUInt16
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: RpTriStripEdge * | RpTriStripEdge
 * TYPE: RxVertexIndex * | RxVertexIndex
 */

/* bameshop.cpp:3055
   DWARF DIE: 1c4b10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rpTriStripGetStrip(RwLLLink *link,RpTriStripPolygon **polygon1,RpTriStripPolygon **polygon2,
                        RpTriStripPolygon **polygon3,RxVertexIndex *index1,RxVertexIndex *index2,
                        RxVertexIndex *index3)

{
  RwLLLink *pRVar1;
  RpTriStripPolygon **ppRVar2;
  RxVertexIndex RVar3;
  RpTriStripPolygon *pRVar4;
  ulong uVar5;
  RpTriStripPolygon *pRVar6;
  RwLLLink *pRVar7;
  long lVar8;
  RpTriStripEdge *pRVar9;
  RwLLLink *pRVar10;
  uint uVar11;
  RpTriStripPolygon *pRVar12;
  uint uVar13;
  ulong uVar14;
  
  *polygon1 = (RpTriStripPolygon *)link;
                    /* Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
  if (*(uint *)&link[3].next != 0) {
    uVar5 = 0;
    do {
      pRVar7 = (&link[3].prev)[uVar5];
      if (*(int *)((long)&pRVar7[3].next + 4) != 0) {
        pRVar10 = pRVar7[2].next;
        if ((pRVar10 != (RwLLLink *)0x0) && (pRVar7[2].prev != (RwLLLink *)0x0)) {
          pRVar1 = (RwLLLink *)&pRVar7[2].prev;
          if (pRVar10 != link) {
            pRVar1 = pRVar7 + 2;
          }
          pRVar6 = (RpTriStripPolygon *)pRVar1->next;
          *polygon2 = pRVar6;
          pRVar4 = *polygon1;
          if (pRVar6 == (RpTriStripPolygon *)0x0) goto LAB_003c5738;
                    /* Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
          if (pRVar6->numEdges == 0) goto LAB_003c57bc;
          lVar8 = 7;
          goto LAB_003c5784;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)&link[3].next);
  }
  *polygon2 = (RpTriStripPolygon *)0x0;
  pRVar4 = *polygon1;
LAB_003c5738:
  *index1 = pRVar4->vertIndex[0];
  *index2 = (*polygon1)->vertIndex[1];
  *index3 = (*polygon1)->vertIndex[2];
  *polygon3 = (RpTriStripPolygon *)0x0;
  return;
LAB_003c5784:
  pRVar9 = pRVar6->edges[lVar8 + -7];
  if (pRVar9->strip == 0) goto LAB_003c57ac;
  pRVar12 = pRVar9->poly1;
  if ((pRVar12 == pRVar4) || (pRVar9->poly2 == pRVar4)) goto LAB_003c57ac;
  ppRVar2 = &pRVar9->poly2;
  if (pRVar12 != pRVar6) {
    ppRVar2 = &pRVar9->poly1;
  }
  pRVar12 = *ppRVar2;
  *polygon3 = pRVar12;
  pRVar4 = *polygon1;
  pRVar6 = *polygon2;
  if (pRVar12 == (RpTriStripPolygon *)0x0) goto LAB_003c57c8;
                    /* Begin: inline RxVertexIndex _rpTriStripPolygonSharedVertex3(RpTriStripPolygon
                       * polygon1, RpTriStripPolygon * polygon2, RpTriStripPolygon * polygon3)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RwUInt32 k@[???] */
  if (pRVar4->numEdges != 0) {
    uVar5 = 0;
    do {
      if (pRVar6->numEdges != 0) {
        uVar14 = 0;
        do {
          if ((pRVar4->vertIndex[uVar5] == pRVar6->vertIndex[uVar14]) && (pRVar12->numEdges != 0)) {
            uVar11 = 0;
            do {
              if (pRVar4->vertIndex[uVar5] == pRVar12->vertIndex[uVar11]) goto LAB_003c58a8;
              uVar11 = uVar11 + 1;
            } while (uVar11 < pRVar12->numEdges);
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < pRVar6->numEdges);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < pRVar4->numEdges);
    goto LAB_003c58a8;
  }
  goto LAB_003c58a4;
LAB_003c57ac:
  uVar5 = lVar8 - 6;
  lVar8 = lVar8 + 1;
  if (pRVar6->numEdges <= uVar5) goto LAB_003c57bc;
  goto LAB_003c5784;
LAB_003c57bc:
  *polygon3 = (RpTriStripPolygon *)0x0;
  pRVar4 = *polygon1;
  pRVar6 = *polygon2;
LAB_003c57c8:
                    /* Begin: inline RxVertexIndex _rpTriStripPolygonSharedVertex2(RpTriStripPolygon
                       * polygon1, RpTriStripPolygon * polygon2)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 j@[???] */
  if (pRVar4->numEdges == 0) {
LAB_003c58a4:
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      if (pRVar6->numEdges != 0) {
        uVar11 = 0;
        do {
          if (pRVar4->vertIndex[uVar5] == pRVar6->vertIndex[uVar11]) goto LAB_003c58a8;
          uVar11 = uVar11 + 1;
        } while (uVar11 < pRVar6->numEdges);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < pRVar4->numEdges);
  }
LAB_003c58a8:
  RVar3 = pRVar4->vertIndex[uVar5 & 0xffffffff];
  *index3 = RVar3;
  pRVar4 = *polygon1;
                    /* Begin: inline RxVertexIndex
                       _rpTriStripPolygonOtherSharedVertex2(RpTriStripPolygon * polygon1,
                       RpTriStripPolygon * polygon2, RxVertexIndex index)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 j@[???] */
  if (pRVar4->numEdges == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      if ((pRVar4->vertIndex[uVar5] != RVar3) && (uVar11 = (*polygon2)->numEdges, uVar11 != 0)) {
        uVar13 = 0;
        do {
          if (pRVar4->vertIndex[uVar5] == (*polygon2)->vertIndex[uVar13]) goto LAB_003c5914;
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar11);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < pRVar4->numEdges);
  }
LAB_003c5914:
  RVar3 = pRVar4->vertIndex[uVar5 & 0xffffffff];
  *index2 = RVar3;
  pRVar4 = *polygon1;
                    /* Begin: inline RxVertexIndex _rpTriStripPolygonOtherVertex(RpTriStripPolygon *
                       polygon, RxVertexIndex index1, RxVertexIndex index2)
                       Unresolved local var: RwUInt32 i@[???] */
  if (pRVar4->numEdges == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    do {
      if ((pRVar4->vertIndex[uVar11] != RVar3) && (pRVar4->vertIndex[uVar11] != *index3)) break;
      uVar11 = uVar11 + 1;
    } while (uVar11 < pRVar4->numEdges);
  }
  *index1 = pRVar4->vertIndex[uVar11];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c56f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100003c3, 8)` | Store value to memory address |
| 1 | `0x3c56f0` | **CAST** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x3c56f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8)` | Load value from memory address |
| 3 | `0x3c56f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x3c56f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3c56f4` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c56f4` | **CAST** | `(unique, 0x100003cb, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 7 | `0x3c56f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3c56f8` | **CBRANCH** | `` | `(ram, 0x3c5730, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3c56fc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3c5704` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3c5704` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3c5704` | **PTRADD** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3c5704` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c5704` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007b, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3c5708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 16 | `0x3c5708` | **PTRADD** | `(unique, 0x1000034b, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3c5708` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c5708` | **INT_ADD** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x4, 8)` | Integer addition |
| 19 | `0x3c5708` | **CAST** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000353, 8)` | Type cast without changing bit representation |
| 20 | `0x3c5708` | **CAST** | `(unique, 0x10000093, 8)` | `(unique, 0x100003db, 8)` | Type cast without changing bit representation |
| 21 | `0x3c570c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x3c570c` | **CBRANCH** | `` | `(ram, 0x3c5724, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3c5714` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 24 | `0x3c5714` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c5714` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3c5718` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x3c5718` | **CBRANCH** | `` | `(ram, 0x3c5724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3c571c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 29 | `0x3c571c` | **PTRADD** | `(unique, 0x10000373, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3c571c` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x10000373, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3c5720` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x3c5720` | **CBRANCH** | `` | `(ram, 0x3c5760, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3c5724` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x3c5728` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 35 | `0x3c572c` | **CBRANCH** | `` | `(ram, 0x3c5704, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3c5730` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x3c5734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 38 | `0x3c5738` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x3c5738` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3c5738` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3c573c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 42 | `0x3c5740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 43 | `0x3c5744` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x3c5744` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3c5744` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3c5748` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 47 | `0x3c574c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 48 | `0x3c5750` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x3c5750` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3c5750` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3c5754` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 52 | `0x3c5758` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x3c575c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x3c5760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 55 | `0x3c5764` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3c5764` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003b3, 8), (unique, 0x100003bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3c5764` | **COPY** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003e3, 8)` | Direct copy/assignment of a value |
| 58 | `0x3c5764` | **COPY** | `(unique, 0x100003bb, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 59 | `0x3c5764` | **CAST** | `(unique, 0x100003e3, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 60 | `0x3c5768` | **LOAD** | `(unique, 0x100003eb, 8)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 61 | `0x3c5768` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3c5768` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100003eb, 8)` | Type cast without changing bit representation |
| 63 | `0x3c576c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4048, 8)` | Store value to memory address |
| 64 | `0x3c5770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 65 | `0x3c5774` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x3c5774` | **CBRANCH** | `` | `(ram, 0x3c5738, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3c5778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x3c5778` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x3c5778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3c577c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x3c577c` | **CBRANCH** | `` | `(ram, 0x3c57bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3c5780` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 73 | `0x3c5784` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 74 | `0x3c5784` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3c5784` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3c5784` | **INT_ADD** | `(unique, 0x100002e3, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 77 | `0x3c5784` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011b, 8), (unique, 0x100002e3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3c5788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x3c5788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3c578c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x3c578c` | **CBRANCH** | `` | `(ram, 0x3c57ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3c5794` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 83 | `0x3c5794` | **PTRSUB** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3c5798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 85 | `0x3c579c` | **CBRANCH** | `` | `(ram, 0x3c57ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3c57a0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 87 | `0x3c57a0` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3c57a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 89 | `0x3c57a8` | **CBRANCH** | `` | `(ram, 0x3c5814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3c57ac` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4058, 8), (const, 0x6, 8)` | Integer subtraction |
| 91 | `0x3c57b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 92 | `0x3c57b4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Unsigned integer less-than-or-equal (<=) |
| 93 | `0x3c57b8` | **CBRANCH** | `` | `(ram, 0x3c5784, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3c57bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x3c57c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 96 | `0x3c57c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 97 | `0x3c57c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x3c57c8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x3c57c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3c57c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3c57c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3c57cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x3c57cc` | **CBRANCH** | `` | `(ram, 0x3c58a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3c57d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x3c57d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3c57d4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x3c57d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x3c57d8` | **CBRANCH** | `` | `(ram, 0x3c5804, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3c57d8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3c57e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 111 | `0x3c57e0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3c57e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000014b, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3c57e4` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x3c57e8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x3c57e8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3c57ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 117 | `0x3c57ec` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3c57ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016b, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3c57f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 120 | `0x3c57f4` | **CBRANCH** | `` | `(ram, 0x3c58a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3c57f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 122 | `0x3c57fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 123 | `0x3c5800` | **CBRANCH** | `` | `(ram, 0x3c57e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3c5804` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 125 | `0x3c5808` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 126 | `0x3c580c` | **CBRANCH** | `` | `(ram, 0x3c57d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3c5814` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 128 | `0x3c5818` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3c5818` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003a3, 8), (unique, 0x100003ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3c5818` | **COPY** | `(unique, 0x100003a3, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 131 | `0x3c5818` | **COPY** | `(unique, 0x100003ab, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 132 | `0x3c581c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 133 | `0x3c5820` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4058, 8)` | Store value to memory address |
| 134 | `0x3c5824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 135 | `0x3c5828` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 136 | `0x3c582c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 137 | `0x3c582c` | **CBRANCH** | `` | `(ram, 0x3c57c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3c5830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x3c5830` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 140 | `0x3c5830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3c5834` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x3c5834` | **CBRANCH** | `` | `(ram, 0x3c58a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x3c5838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x3c5838` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 145 | `0x3c5838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3c583c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 147 | `0x3c5840` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x3c5840` | **CBRANCH** | `` | `(ram, 0x3c5894, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3c5840` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3c5848` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 151 | `0x3c5848` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3c5848` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000019b, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3c584c` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 154 | `0x3c5850` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3c5854` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 156 | `0x3c5854` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3c5854` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001bb, 8), (register, 0x4078, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3c5858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 159 | `0x3c585c` | **CBRANCH** | `` | `(ram, 0x3c5888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x3c5860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x3c5860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3c5864` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x3c5864` | **CBRANCH** | `` | `(ram, 0x3c5888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3c5868` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x3c586c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x3c586c` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3c5870` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 168 | `0x3c5870` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3c5870` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e3, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3c5874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 171 | `0x3c5878` | **CBRANCH** | `` | `(ram, 0x3c58a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3c587c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer addition |
| 173 | `0x3c5880` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 174 | `0x3c5884` | **CBRANCH** | `` | `(ram, 0x3c586c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 175 | `0x3c5888` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 176 | `0x3c588c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | Unsigned integer less-than (<) |
| 177 | `0x3c5890` | **CBRANCH** | `` | `(ram, 0x3c5850, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3c5894` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 179 | `0x3c5898` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 180 | `0x3c589c` | **CBRANCH** | `` | `(ram, 0x3c5840, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3c58a4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 182 | `0x3c58a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3c58a8` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4050, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 184 | `0x3c58a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3c58a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3c58ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 187 | `0x3c58ac` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3c58ac` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000203, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3c58b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 190 | `0x3c58b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 191 | `0x3c58b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x3c58b8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 193 | `0x3c58b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3c58bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x3c58bc` | **CBRANCH** | `` | `(ram, 0x3c5910, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3c58c0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 197 | `0x3c58c4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 198 | `0x3c58c8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3c58cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 200 | `0x3c58cc` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3c58cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022b, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3c58d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 203 | `0x3c58d4` | **CBRANCH** | `` | `(ram, 0x3c5900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3c58d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x3c58d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3c58dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 207 | `0x3c58dc` | **CBRANCH** | `` | `(ram, 0x3c5900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3c58e0` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 209 | `0x3c58e4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4078, 4)` | Zero-extend integer to a larger bit-width |
| 210 | `0x3c58e4` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3c58e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 212 | `0x3c58e8` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4060, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3c58e8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000253, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x3c58ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 215 | `0x3c58f0` | **CBRANCH** | `` | `(ram, 0x3c5914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3c58f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 217 | `0x3c58f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 218 | `0x3c58fc` | **CBRANCH** | `` | `(ram, 0x3c58e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 219 | `0x3c5900` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 220 | `0x3c5904` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 221 | `0x3c5908` | **CBRANCH** | `` | `(ram, 0x3c58c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3c5910` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 223 | `0x3c5914` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4058, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 224 | `0x3c5914` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3c5918` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 226 | `0x3c5918` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3c5918` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000273, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3c591c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 229 | `0x3c5920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 230 | `0x3c5924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x3c5924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3c5928` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 233 | `0x3c5928` | **CBRANCH** | `` | `(ram, 0x3c595c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 234 | `0x3c592c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 235 | `0x3c5930` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 236 | `0x3c5934` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x3c5934` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3c5938` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 239 | `0x3c5938` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3c5938` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000029b, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3c593c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 242 | `0x3c5940` | **CBRANCH** | `` | `(ram, 0x3c594c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3c5944` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 244 | `0x3c5948` | **CBRANCH** | `` | `(ram, 0x3c5960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x3c594c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 246 | `0x3c5950` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 247 | `0x3c5954` | **CBRANCH** | `` | `(ram, 0x3c5934, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 248 | `0x3c595c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 249 | `0x3c5960` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 250 | `0x3c5960` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3c5964` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 252 | `0x3c5964` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3c5964` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002bb, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x3c5968` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 255 | `0x3c596c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (register, 0x4040, 8) | ? | — | 1188 | 1479 | 291 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 56 | 1188 | 1132 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 102 | 1188 | 1086 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 1187 | 1518 | 331 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 1186 | 1187 | 1 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 1185 | 1495 | 310 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 172 | 1185 | 1013 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 494 | 1505 | 1011 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 276 | 1532 | 1256 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 390 | 1541 | 1151 |
| RVar3 | (unique, 0x4a500, 2) | ? | — | 270 | 300 | 30 |
| RVar3 | (unique, 0x4a500, 2) | ? | — | 384 | 418 | 34 |
| ppRVar2 | (unique, 0x3b500, 8) | ? | — | 490 | 942 | 452 |
| ppRVar2 | (unique, 0x100003a3, 8) | ? | — | 942 | 1570 | 628 |
| ppRVar2 | (unique, 0x100003ab, 8) | ? | — | 942 | 1571 | 629 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 946 | 1566 | 620 |
| pRVar1 | (unique, 0x100003b3, 8) | ? | — | 946 | 1572 | 626 |
| pRVar1 | (unique, 0x100003bb, 8) | ? | — | 946 | 1573 | 627 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 153 | 1233 | 1080 |
| lVar8 | (register, 0x4058, 8) | ? | — | 149 | 1546 | 1397 |
| lVar8 | (register, 0x4058, 8) | ? | — | 112 | 1233 | 1121 |
| pRVar7 | (register, 0x4058, 8) | ? | — | 19 | 1564 | 1545 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 100 | 1579 | 1479 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 1197 | 1499 | 302 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 174 | 1197 | 1023 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 496 | 1509 | 1013 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 37 | 1202 | 1165 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 613 | 1215 | 602 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 243 | 1218 | 975 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 357 | 1231 | 874 |
| uVar5 | (register, 0x4048, 8) | ? | — | 37 | 1543 | 1506 |
| uVar5 | (register, 0x4048, 8) | ? | — | 7 | 1202 | 1195 |
| uVar5 | (register, 0x4050, 8) | ? | — | 259 | 1215 | 956 |
| uVar5 | (register, 0x4050, 8) | ? | — | 243 | 1548 | 1305 |
| uVar5 | (register, 0x4050, 8) | ? | — | 475 | 1215 | 740 |
| uVar5 | (register, 0x4050, 8) | ? | — | 613 | 1550 | 937 |
| uVar5 | (register, 0x4050, 8) | ? | — | 507 | 1214 | 707 |
| uVar5 | (register, 0x4050, 8) | ? | — | 183 | 1218 | 1035 |
| uVar5 | (register, 0x4058, 8) | ? | — | 373 | 1231 | 858 |
| uVar5 | (register, 0x4058, 8) | ? | — | 357 | 1554 | 1197 |
| uVar5 | (register, 0x4058, 8) | ? | — | 284 | 1230 | 946 |
| uVar5 | (register, 0x4058, 8) | ? | — | 474 | 1231 | 757 |
| uVar5 | (register, 0x4060, 8) | ? | — | 149 | 157 | 8 |
| pRVar12 | (register, 0x4058, 8) | ? | — | 490 | 1514 | 1024 |
| pRVar12 | (register, 0x4070, 8) | ? | — | 125 | 480 | 355 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 225 | 1411 | 1186 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 577 | 1418 | 841 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 438 | 1430 | 992 |
| uVar11 | (unique, 0x48f00, 4) | ? | — | 307 | 343 | 36 |
| uVar11 | (register, 0x4050, 4) | ? | — | 454 | 1430 | 976 |
| uVar11 | (register, 0x4050, 4) | ? | — | 401 | 1430 | 1029 |
| uVar11 | (register, 0x4050, 4) | ? | — | 1428 | 1429 | 1 |
| uVar11 | (register, 0x4050, 4) | ? | — | 1430 | 1431 | 1 |
| uVar11 | (register, 0x4070, 4) | ? | — | 199 | 1411 | 1212 |
| uVar11 | (register, 0x4070, 4) | ? | — | 1410 | 1411 | 1 |
| uVar11 | (register, 0x4088, 4) | ? | — | 551 | 1418 | 867 |
| uVar11 | (register, 0x4088, 4) | ? | — | 1417 | 1418 | 1 |
| pRVar10 | (register, 0x4068, 8) | ? | — | 27 | 88 | 61 |
| pRVar9 | (register, 0x4060, 8) | ? | — | 117 | 1569 | 1452 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 595 | 1338 | 743 |
| uVar14 | (register, 0x4078, 8) | ? | — | 595 | 1551 | 956 |
| uVar14 | (register, 0x4078, 8) | ? | — | 521 | 1338 | 817 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 339 | 1424 | 1085 |
| uVar13 | (register, 0x4078, 4) | ? | — | 313 | 1424 | 1111 |
| uVar13 | (register, 0x4078, 4) | ? | — | 1423 | 1424 | 1 |
| link | (register, 0x4000, 8) | ? | — | 88 | 1574 | 1486 |
| polygon1 | (register, 0x4008, 8) | ? | — | 1 | 494 | 493 |
| polygon2 | (register, 0x4010, 8) | ? | — | 54 | 496 | 442 |
| polygon3 | (register, 0x4018, 8) | ? | — | 81 | 492 | 411 |
| index1 | (register, 0x4020, 8) | ? | — | 62 | 469 | 407 |
| index2 | (register, 0x4028, 8) | ? | — | 70 | 388 | 318 |
| index3 | (register, 0x4030, 8) | ? | — | 78 | 397 | 319 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| link | RwLLLink * | 1 |
| polygon1 | RpTriStripPolygon * * | 1 |
| polygon2 | RpTriStripPolygon * * | 1 |
| polygon3 | RpTriStripPolygon * * | 1 |
| index1 | RxVertexIndex * | 1 |
| index2 | RxVertexIndex * | 1 |
| index3 | RxVertexIndex * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (register, 0x4040, 8) | 0x3c5738 | PTRSUB@0x3c5738 |
| pRVar4 | (register, 0x4040, 8) | 0x3c58a8 | PTRSUB@0x3c58ac |
| pRVar4 | (register, 0x4040, 8) | 0x3c58a4 | MULTIEQUAL@0x3c58a8 |
| pRVar4 | (register, 0x4040, 8) | 0x3c57c8 | PTRSUB@0x3c57c8, PTRSUB@0x3c57e0, MULTIEQUAL@0x3c58a4, MULTIEQUAL@0x3c58a8, MULTIEQUAL@... |
| ppRVar2 | (unique, 0x3b500, 8) | 0x3c5818 | LOAD@0x3c581c |
| pRVar1 | (unique, 0x3b500, 8) | 0x3c5764 | PTRSUB@0x3c5768 |
| lVar8 | (register, 0x4058, 8) | 0x3c5784 | INT_ADD@0x3c5784, INT_SUB@0x3c57ac, INT_ADD@0x3c57b0 |
| pRVar6 | (register, 0x4048, 8) | 0x3c57c8 | PTRSUB@0x3c57d0, PTRSUB@0x3c57ec |
| uVar5 | (register, 0x4048, 8) | 0x3c5704 | PTRADD@0x3c5704, INT_ADD@0x3c5724 |
| uVar5 | (register, 0x4050, 8) | 0x3c58a8 | INT_AND@0x3c58a8 |
| uVar5 | (register, 0x4050, 8) | 0x3c57d8 | PTRADD@0x3c57e0, INT_ADD@0x3c5804, MULTIEQUAL@0x3c58a8 |
| uVar5 | (register, 0x4050, 8) | 0x3c5840 | PTRADD@0x3c5848, INT_ADD@0x3c5894, MULTIEQUAL@0x3c58a8 |
| uVar5 | (register, 0x4058, 8) | 0x3c5914 | INT_AND@0x3c5914 |
| uVar5 | (register, 0x4058, 8) | 0x3c58c8 | PTRADD@0x3c58cc, INT_ADD@0x3c5900, MULTIEQUAL@0x3c5914 |
| uVar11 | (register, 0x4050, 4) | 0x3c5960 | INT_ZEXT@0x3c5960 |
| uVar11 | (register, 0x4050, 4) | 0x3c5934 | INT_ZEXT@0x3c5934, INT_ADD@0x3c594c, MULTIEQUAL@0x3c5960 |
| uVar11 | (register, 0x4070, 4) | 0x3c57e8 | INT_ZEXT@0x3c57e8, INT_ADD@0x3c57f8 |
| uVar11 | (register, 0x4088, 4) | 0x3c586c | INT_ZEXT@0x3c586c, INT_ADD@0x3c587c |
| uVar14 | (register, 0x4078, 8) | 0x3c5850 | PTRADD@0x3c5854, INT_ADD@0x3c5888 |
| uVar13 | (register, 0x4078, 4) | 0x3c58e4 | INT_ZEXT@0x3c58e4, INT_ADD@0x3c58f4 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 220

## Decompiler AST

Nodes: 569 | Edges: 568

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c56f0 | — |
| block_1 | BlockNode | B1 | 0x3c56fc | — |
| block_2 | BlockNode | B2 | 0x3c5704 | — |
| block_3 | BlockNode | B3 | 0x3c5710 | — |
| block_4 | BlockNode | B4 | 0x3c571c | — |
| block_5 | BlockNode | B5 | 0x3c5760 | — |
| block_6 | BlockNode | B6 | 0x3c5764 | — |
| block_7 | BlockNode | B7 | 0x3c5764 | — |
| block_8 | BlockNode | B8 | 0x3c5778 | — |
| block_9 | BlockNode | B9 | 0x3c5780 | — |
| block_10 | BlockNode | B10 | 0x3c5784 | — |
| block_11 | BlockNode | B11 | 0x3c5790 | — |
| block_12 | BlockNode | B12 | 0x3c57a0 | — |
| block_13 | BlockNode | B13 | 0x3c57ac | — |
| block_14 | BlockNode | B14 | 0x3c57bc | — |
| block_15 | BlockNode | B15 | 0x3c5814 | — |
| block_16 | BlockNode | B16 | 0x3c5818 | — |
| block_17 | BlockNode | B17 | 0x3c5818 | — |
| block_18 | BlockNode | B18 | 0x3c57c8 | — |
| block_19 | BlockNode | B19 | 0x3c57d0 | — |
| block_20 | BlockNode | B20 | 0x3c57d8 | — |
| block_21 | BlockNode | B21 | 0x3c57dc | — |
| block_22 | BlockNode | B22 | 0x3c57e8 | — |
| block_23 | BlockNode | B23 | 0x3c57f8 | — |
| block_24 | BlockNode | B24 | 0x3c5804 | — |
| block_25 | BlockNode | B25 | 0x3c5830 | — |
| block_26 | BlockNode | B26 | 0x3c5838 | — |
| block_27 | BlockNode | B27 | 0x3c5840 | — |
| block_28 | BlockNode | B28 | 0x3c5844 | — |
| block_29 | BlockNode | B29 | 0x3c5850 | — |
| block_30 | BlockNode | B30 | 0x3c5860 | — |
| block_31 | BlockNode | B31 | 0x3c5868 | — |
| block_32 | BlockNode | B32 | 0x3c586c | — |
| block_33 | BlockNode | B33 | 0x3c587c | — |
| block_34 | BlockNode | B34 | 0x3c5888 | — |
| block_35 | BlockNode | B35 | 0x3c5894 | — |
| block_36 | BlockNode | B36 | 0x3c58a4 | — |
| block_37 | BlockNode | B37 | 0x3c58a8 | — |
| block_38 | BlockNode | B38 | 0x3c5910 | — |
| block_39 | BlockNode | B39 | 0x3c58c0 | — |
| block_40 | BlockNode | B40 | 0x3c58c8 | — |
| block_41 | BlockNode | B41 | 0x3c58d8 | — |
| block_42 | BlockNode | B42 | 0x3c58e0 | — |
| block_43 | BlockNode | B43 | 0x3c58e4 | — |
| block_44 | BlockNode | B44 | 0x3c58f4 | — |
| block_45 | BlockNode | B45 | 0x3c5900 | — |
| block_46 | BlockNode | B46 | 0x3c5914 | — |
| block_47 | BlockNode | B47 | 0x3c595c | — |
| block_48 | BlockNode | B48 | 0x3c592c | — |
| block_49 | BlockNode | B49 | 0x3c5934 | — |
| block_50 | BlockNode | B50 | 0x3c5944 | — |
| block_51 | BlockNode | B51 | 0x3c594c | — |
| block_52 | BlockNode | B52 | 0x3c5960 | — |
| block_53 | BlockNode | B53 | 0x3c5724 | — |
| block_54 | BlockNode | B54 | 0x3c5730 | — |
| block_55 | BlockNode | B55 | 0x3c5738 | — |
| stmt_0 | StmtNode | store | 0x3c56f0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100003c3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c56f0 | 1 |
| expr_3 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3c56f4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003cb, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c56f4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c56f4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c56f4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c56f4 | 6 |
| expr_13 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c56f8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3c56f8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3c5730, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c56fc | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3c5704 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c5704 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c5704 | 12 |
| expr_25 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c5704 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c5704 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | load | 0x3c5708 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c5708 | 16 |
| expr_33 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c5708 | 17 |
| expr_35 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c5708 | 18 |
| expr_37 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c5708 | 19 |
| expr_39 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000353, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c5708 | 20 |
| expr_41 | ExprNode | (unique, 0x10000093, 8) (unique, 0x100003db, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c570c | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3c570c | 22 |
| expr_45 | ExprNode | None (ram, 0x3c5724, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x3c5714 | 23 |
| expr_47 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c5714 | 24 |
| expr_49 | ExprNode | (unique, 0x10000363, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c5714 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c5718 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3c5718 | 27 |
| expr_55 | ExprNode | None (ram, 0x3c5724, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x3c571c | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c571c | 29 |
| expr_59 | ExprNode | (unique, 0x10000373, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c571c | 30 |
| expr_61 | ExprNode | (register, 0x4058, 8) (unique, 0x10000373, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c5720 | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3c5720 | 32 |
| expr_65 | ExprNode | None (ram, 0x3c5760, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c5724 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c5728 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3c572c | 35 |
| expr_71 | ExprNode | None (ram, 0x3c5704, 1), (register, 0x105, 1) | — | — |
| stmt_72 | StmtNode | store | 0x3c5730 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3c5734 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3c5738 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c5738 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c5738 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3c573c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x4a500, 2) | — | — |
| stmt_84 | StmtNode | load | 0x3c5740 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3c5744 | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c5744 | 44 |
| expr_89 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c5744 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3c5748 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x4a500, 2) | — | — |
| stmt_94 | StmtNode | load | 0x3c574c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3c5750 | 48 |
| expr_97 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c5750 | 49 |
| expr_99 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c5750 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3c5754 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x4a500, 2) | — | — |
| stmt_104 | StmtNode | store | 0x3c5758 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | return | 0x3c575c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c5760 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3c5764 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c5764 | 56 |
| expr_113 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003b3, 8), (unique, 0x100003bb, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c5764 | 57 |
| expr_115 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003e3, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c5764 | 58 |
| expr_117 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4060, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c5764 | 59 |
| expr_119 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4058, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3c5768 | 60 |
| expr_121 | ExprNode | (unique, 0x100003eb, 8) (const, 0x1b1, 4), (unique, 0x10000383, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c5768 | 61 |
| expr_123 | ExprNode | (unique, 0x10000383, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c5768 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (unique, 0x100003eb, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3c576c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3c5770 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c5774 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x3c5774 | 66 |
| expr_133 | ExprNode | None (ram, 0x3c5738, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x3c5778 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c5778 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c5778 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c577c | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3c577c | 71 |
| expr_143 | ExprNode | None (ram, 0x3c57bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c5780 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 8) (const, 0x7, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3c5784 | 73 |
| expr_147 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c5784 | 74 |
| expr_149 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c5784 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c5784 | 76 |
| expr_153 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff9, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c5784 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011b, 8), (unique, 0x100002e3, 8), (const,... | — | — |
| stmt_156 | StmtNode | load | 0x3c5788 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c5788 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x34, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c578c | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3c578c | 81 |
| expr_163 | ExprNode | None (ram, 0x3c57ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | load | 0x3c5794 | 82 |
| expr_165 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c5794 | 83 |
| expr_167 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c5798 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3c579c | 85 |
| expr_171 | ExprNode | None (ram, 0x3c57ac, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x3c57a0 | 86 |
| expr_173 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c57a0 | 87 |
| expr_175 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c57a4 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x3c57a8 | 89 |
| expr_179 | ExprNode | None (ram, 0x3c5814, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c57ac | 90 |
| expr_181 | ExprNode | (register, 0x4060, 8) (register, 0x4058, 8), (const, 0x6, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c57b0 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c57b4 | 92 |
| expr_185 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (register, 0x4060, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3c57b8 | 93 |
| expr_187 | ExprNode | None (ram, 0x3c5784, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | store | 0x3c57bc | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3c57c0 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3c57c4 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3c57c8 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c57c8 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c57c8 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c57c8 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c57c8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c57cc | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3c57cc | 103 |
| expr_207 | ExprNode | None (ram, 0x3c58a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | load | 0x3c57d0 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c57d0 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c57d4 | 106 |
| expr_213 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c57d8 | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x3c57d8 | 108 |
| expr_217 | ExprNode | None (ram, 0x3c5804, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c57d8 | 109 |
| expr_219 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3c57e0 | 110 |
| expr_221 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c57e0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c57e0 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000014b, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x3c57e4 | 113 |
| expr_227 | ExprNode | (register, 0x4070, 4) (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c57e8 | 114 |
| expr_229 | ExprNode | (unique, 0xab00, 8) (register, 0x4070, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c57e8 | 115 |
| expr_231 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (unique, 0x22f00, 4) | — | — |
| stmt_232 | StmtNode | load | 0x3c57ec | 116 |
| expr_233 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c57ec | 117 |
| expr_235 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c57ec | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016b, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_238 | StmtNode | assignment | 0x3c57f0 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_240 | StmtNode | branch | 0x3c57f4 | 120 |
| expr_241 | ExprNode | None (ram, 0x3c58a8, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c57f8 | 121 |
| expr_243 | ExprNode | (unique, 0x22f00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c57fc | 122 |
| expr_245 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x3c5800 | 123 |
| expr_247 | ExprNode | None (ram, 0x3c57e8, 1), (register, 0x105, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c5804 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c5808 | 125 |
| expr_251 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x3c580c | 126 |
| expr_253 | ExprNode | None (ram, 0x3c57d8, 1), (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c5814 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4048, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x3c5818 | 128 |
| expr_257 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c5818 | 129 |
| expr_259 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003a3, 8), (unique, 0x100003ab, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c5818 | 130 |
| expr_261 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4060, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c5818 | 131 |
| expr_263 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4068, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3c581c | 132 |
| expr_265 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_266 | StmtNode | store | 0x3c5820 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4058, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3c5824 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_270 | StmtNode | load | 0x3c5828 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c582c | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x3c582c | 137 |
| expr_275 | ExprNode | None (ram, 0x3c57c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | load | 0x3c5830 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c5830 | 139 |
| expr_279 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c5830 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c5834 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x3c5834 | 142 |
| expr_285 | ExprNode | None (ram, 0x3c58a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | load | 0x3c5838 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c5838 | 144 |
| expr_289 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c5838 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c583c | 146 |
| expr_293 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c5840 | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x3c5840 | 148 |
| expr_297 | ExprNode | None (ram, 0x3c5894, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c5840 | 149 |
| expr_299 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | load | 0x3c5848 | 150 |
| expr_301 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c5848 | 151 |
| expr_303 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c5848 | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000019b, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x3c584c | 153 |
| expr_307 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c5850 | 154 |
| expr_309 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | load | 0x3c5854 | 155 |
| expr_311 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c5854 | 156 |
| expr_313 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c5854 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001bb, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_316 | StmtNode | assignment | 0x3c5858 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_318 | StmtNode | branch | 0x3c585c | 159 |
| expr_319 | ExprNode | None (ram, 0x3c5888, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | load | 0x3c5860 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c5860 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c5864 | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x3c5864 | 163 |
| expr_327 | ExprNode | None (ram, 0x3c5888, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c5868 | 164 |
| expr_329 | ExprNode | (register, 0x4088, 4) (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c586c | 165 |
| expr_331 | ExprNode | (unique, 0xab00, 8) (register, 0x4088, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c586c | 166 |
| expr_333 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (unique, 0x22f00, 4) | — | — |
| stmt_334 | StmtNode | load | 0x3c5870 | 167 |
| expr_335 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c5870 | 168 |
| expr_337 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4058, 8), (const, 0x50, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c5870 | 169 |
| expr_339 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e3, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_340 | StmtNode | assignment | 0x3c5874 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_342 | StmtNode | branch | 0x3c5878 | 171 |
| expr_343 | ExprNode | None (ram, 0x3c58a8, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c587c | 172 |
| expr_345 | ExprNode | (unique, 0x22f00, 4) (register, 0x4088, 4), (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c5880 | 173 |
| expr_347 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x3c5884 | 174 |
| expr_349 | ExprNode | None (ram, 0x3c586c, 1), (register, 0x105, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c5888 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c588c | 176 |
| expr_353 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4068, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x3c5890 | 177 |
| expr_355 | ExprNode | None (ram, 0x3c5850, 1), (register, 0x105, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3c5894 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c5898 | 179 |
| expr_359 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x3c589c | 180 |
| expr_361 | ExprNode | None (ram, 0x3c5840, 1), (register, 0x105, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c58a4 | 181 |
| expr_363 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3c58a4 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c58a8 | 183 |
| expr_367 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 8), (const, 0xffffffff, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c58a8 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_370 | StmtNode | assignment | 0x3c58a8 | 185 |
| expr_371 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_372 | StmtNode | load | 0x3c58ac | 186 |
| expr_373 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3c58ac | 187 |
| expr_375 | ExprNode | (unique, 0x10000203, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c58ac | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000203, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_378 | StmtNode | store | 0x3c58b0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x4a500, 2) | — | — |
| stmt_380 | StmtNode | load | 0x3c58b4 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_382 | StmtNode | load | 0x3c58b8 | 191 |
| expr_383 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c58b8 | 192 |
| expr_385 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c58b8 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3c58bc | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x3c58bc | 195 |
| expr_391 | ExprNode | None (ram, 0x3c5910, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | load | 0x3c58c0 | 196 |
| expr_393 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c58c4 | 197 |
| expr_395 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3c58c8 | 198 |
| expr_397 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | load | 0x3c58cc | 199 |
| expr_399 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3c58cc | 200 |
| expr_401 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3c58cc | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022b, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_404 | StmtNode | assignment | 0x3c58d0 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_406 | StmtNode | branch | 0x3c58d4 | 203 |
| expr_407 | ExprNode | None (ram, 0x3c5900, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | load | 0x3c58d8 | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3c58d8 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c58dc | 206 |
| expr_413 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x3c58dc | 207 |
| expr_415 | ExprNode | None (ram, 0x3c5900, 1), (unique, 0x31500, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x3c58e0 | 208 |
| expr_417 | ExprNode | (register, 0x4078, 4) (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3c58e4 | 209 |
| expr_419 | ExprNode | (unique, 0xab00, 8) (register, 0x4078, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c58e4 | 210 |
| expr_421 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x22f00, 4) | — | — |
| stmt_422 | StmtNode | load | 0x3c58e8 | 211 |
| expr_423 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3c58e8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000253, 8) (register, 0x4060, 8), (const, 0x50, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3c58e8 | 213 |
| expr_427 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000253, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_428 | StmtNode | assignment | 0x3c58ec | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_430 | StmtNode | branch | 0x3c58f0 | 215 |
| expr_431 | ExprNode | None (ram, 0x3c5914, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x3c58f4 | 216 |
| expr_433 | ExprNode | (unique, 0x22f00, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3c58f8 | 217 |
| expr_435 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x3c58fc | 218 |
| expr_437 | ExprNode | None (ram, 0x3c58e4, 1), (register, 0x105, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x3c5900 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3c5904 | 220 |
| expr_441 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x3c5908 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c56f0 | *((register, 0x4008, 8)) = (unique, 0x100003c3, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100003c3, 8) | exact |
| 1 | 0x3c56f0 | (unique, 0x100003c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x3c56f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003cb, 8) | exact |
| 3 | 0x3c56f4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x3c56f4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 5 | 0x3c56f4 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c56f4 | (unique, 0x100003cb, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x100003cb, 8) | (unique, 0x1000005b, 8) | inferred |
| 7 | 0x3c56f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3c56f8 | if ((unique, 0x31500, 1)) goto (ram, 0x3c5730, 1) |  | (ram, 0x3c5730, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x3c56fc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3c5704 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x3c5704 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x3c5704 | (unique, 0x10000073, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 13 | 0x3c5704 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3c5704 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007b, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007b, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3c5708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 16 | 0x3c5708 | (unique, 0x1000034b, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000034b, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 17 | 0x3c5708 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3c5708 | (unique, 0x100003db, 8) = (unique, 0x100003d3, 8) + (const, 0x4, 8) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x4, 8) | exact |
| 19 | 0x3c5708 | (unique, 0x100003d3, 8) = cast((unique, 0x10000353, 8)) | (unique, 0x100003d3, 8) | (unique, 0x10000353, 8) | inferred |
| 20 | 0x3c5708 | (unique, 0x10000093, 8) = cast((unique, 0x100003db, 8)) | (unique, 0x10000093, 8) | (unique, 0x100003db, 8) | inferred |
| 21 | 0x3c570c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x3c570c | if ((unique, 0x31500, 1)) goto (ram, 0x3c5724, 1) |  | (ram, 0x3c5724, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x3c5714 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 24 | 0x3c5714 | (unique, 0x10000363, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3c5714 | (register, 0x4060, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4060, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x3c5718 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3c5718 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5724, 1) |  | (ram, 0x3c5724, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x3c571c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 29 | 0x3c571c | (unique, 0x10000373, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000373, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 30 | 0x3c571c | (register, 0x4058, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (unique, 0x10000373, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3c5720 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3c5720 | if ((unique, 0x31400, 1)) goto (ram, 0x3c5760, 1) |  | (ram, 0x3c5760, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x3c5724 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 34 | 0x3c5728 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 35 | 0x3c572c | if ((register, 0x105, 1)) goto (ram, 0x3c5704, 1) |  | (ram, 0x3c5704, 1), (register, 0x105, 1) | inferred |
| 36 | 0x3c5730 | *((register, 0x4010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | exact |
| 37 | 0x3c5734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 38 | 0x3c5738 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x3c5738 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x3c5738 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 41 | 0x3c573c | *((register, 0x4020, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x4a500, 2) | exact |
| 42 | 0x3c5740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 43 | 0x3c5744 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x3c5744 | (unique, 0x100000db, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 45 | 0x3c5744 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 46 | 0x3c5748 | *((register, 0x4028, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x4a500, 2) | exact |
| 47 | 0x3c574c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 48 | 0x3c5750 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x3c5750 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x100000eb, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 50 | 0x3c5750 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 51 | 0x3c5754 | *((register, 0x4030, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x4a500, 2) | exact |
| 52 | 0x3c5758 | *((register, 0x4018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | exact |
| 53 | 0x3c575c | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x3c5760 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x3c5764 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 56 | 0x3c5764 | (unique, 0x3b500, 8) = phi((unique, 0x100003b3, 8), (unique, 0x100003bb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003b3, 8), (unique, 0x100003bb, 8) | inferred |
| 57 | 0x3c5764 | (unique, 0x100003b3, 8) = copy((unique, 0x100003e3, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003e3, 8) | inferred |
| 58 | 0x3c5764 | (unique, 0x100003bb, 8) = copy((register, 0x4060, 8)) | (unique, 0x100003bb, 8) | (register, 0x4060, 8) | inferred |
| 59 | 0x3c5764 | (unique, 0x100003e3, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003e3, 8) | (register, 0x4058, 8) | inferred |
| 60 | 0x3c5768 | (unique, 0x100003eb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003eb, 8) | (const, 0x1b1, 4), (unique, 0x10000383, 8) | exact |
| 61 | 0x3c5768 | (unique, 0x10000383, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3c5768 | (register, 0x4048, 8) = cast((unique, 0x100003eb, 8)) | (register, 0x4048, 8) | (unique, 0x100003eb, 8) | inferred |
| 63 | 0x3c576c | *((register, 0x4010, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4048, 8) | exact |
| 64 | 0x3c5770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 65 | 0x3c5774 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3c5774 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5738, 1) |  | (ram, 0x3c5738, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x3c5778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x3c5778 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 69 | 0x3c5778 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 70 | 0x3c577c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x3c577c | if ((unique, 0x31500, 1)) goto (ram, 0x3c57bc, 1) |  | (ram, 0x3c57bc, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x3c5780 | (register, 0x4058, 8) = copy((const, 0x7, 8)) | (register, 0x4058, 8) | (const, 0x7, 8) | inferred |
| 73 | 0x3c5784 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 74 | 0x3c5784 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x3c5784 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x1000011b, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 76 | 0x3c5784 | (unique, 0x100002e3, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffff9, 8) | (unique, 0x100002e3, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff9, 8) | exact |
| 77 | 0x3c5784 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011b, 8), (unique, 0x100002e3, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011b, 8), (unique, 0x100002e3, 8), (const, 0x8, 8) | inferred |
| 78 | 0x3c5788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x3c5788 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x34, 8) | inferred |
| 80 | 0x3c578c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x3c578c | if ((unique, 0x31500, 1)) goto (ram, 0x3c57ac, 1) |  | (ram, 0x3c57ac, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x3c5794 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 83 | 0x3c5794 | (register, 0x4068, 8) = ptrsub((register, 0x4060, 8), (const, 0x20, 8)) | (register, 0x4068, 8) | (register, 0x4060, 8), (const, 0x20, 8) | inferred |
| 84 | 0x3c5798 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4040, 8) | inferred |
| 85 | 0x3c579c | if ((register, 0x108, 1)) goto (ram, 0x3c57ac, 1) |  | (ram, 0x3c57ac, 1), (register, 0x108, 1) | inferred |
| 86 | 0x3c57a0 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 87 | 0x3c57a0 | (register, 0x4060, 8) = ptrsub((register, 0x4060, 8), (const, 0x28, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 88 | 0x3c57a4 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4040, 8) | inferred |
| 89 | 0x3c57a8 | if ((register, 0x108, 1)) goto (ram, 0x3c5814, 1) |  | (ram, 0x3c5814, 1), (register, 0x108, 1) | inferred |
| 90 | 0x3c57ac | (register, 0x4060, 8) = (register, 0x4058, 8) - (const, 0x6, 8) | (register, 0x4060, 8) | (register, 0x4058, 8), (const, 0x6, 8) | exact |
| 91 | 0x3c57b0 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 92 | 0x3c57b4 | (register, 0x105, 1) = int_lessequal((register, 0x4050, 8), (register, 0x4060, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (register, 0x4060, 8) | inferred |
| 93 | 0x3c57b8 | if ((register, 0x105, 1)) goto (ram, 0x3c5784, 1) |  | (ram, 0x3c5784, 1), (register, 0x105, 1) | inferred |
| 94 | 0x3c57bc | *((register, 0x4018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | exact |
| 95 | 0x3c57c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 96 | 0x3c57c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 97 | 0x3c57c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x3c57c8 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 99 | 0x3c57c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 100 | 0x3c57c8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 101 | 0x3c57c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 102 | 0x3c57cc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 103 | 0x3c57cc | if ((unique, 0x31500, 1)) goto (ram, 0x3c58a4, 1) |  | (ram, 0x3c58a4, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x3c57d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x3c57d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 106 | 0x3c57d4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x3c57d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 108 | 0x3c57d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3c5804, 1) |  | (ram, 0x3c5804, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x3c57d8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x3c57e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 111 | 0x3c57e0 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x1000014b, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 112 | 0x3c57e0 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000014b, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000014b, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 113 | 0x3c57e4 | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 114 | 0x3c57e8 | (unique, 0xab00, 8) = int_zext((register, 0x4070, 4)) | (unique, 0xab00, 8) | (register, 0x4070, 4) | inferred |
| 115 | 0x3c57e8 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x22f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x22f00, 4) | inferred |
| 116 | 0x3c57ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 117 | 0x3c57ec | (unique, 0x1000016b, 8) = ptrsub((register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0x1000016b, 8) | (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 118 | 0x3c57ec | (unique, 0xbe00, 8) = ptradd((unique, 0x1000016b, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016b, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 119 | 0x3c57f0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 120 | 0x3c57f4 | if ((register, 0x108, 1)) goto (ram, 0x3c58a8, 1) |  | (ram, 0x3c58a8, 1), (register, 0x108, 1) | inferred |
| 121 | 0x3c57f8 | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 122 | 0x3c57fc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 123 | 0x3c5800 | if ((register, 0x105, 1)) goto (ram, 0x3c57e8, 1) |  | (ram, 0x3c57e8, 1), (register, 0x105, 1) | inferred |
| 124 | 0x3c5804 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 125 | 0x3c5808 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 126 | 0x3c580c | if ((register, 0x105, 1)) goto (ram, 0x3c57d8, 1) |  | (ram, 0x3c57d8, 1), (register, 0x105, 1) | inferred |
| 127 | 0x3c5814 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4048, 8) | inferred |
| 128 | 0x3c5818 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 129 | 0x3c5818 | (unique, 0x3b500, 8) = phi((unique, 0x100003a3, 8), (unique, 0x100003ab, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003a3, 8), (unique, 0x100003ab, 8) | inferred |
| 130 | 0x3c5818 | (unique, 0x100003a3, 8) = copy((register, 0x4060, 8)) | (unique, 0x100003a3, 8) | (register, 0x4060, 8) | inferred |
| 131 | 0x3c5818 | (unique, 0x100003ab, 8) = copy((register, 0x4068, 8)) | (unique, 0x100003ab, 8) | (register, 0x4068, 8) | inferred |
| 132 | 0x3c581c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 133 | 0x3c5820 | *((register, 0x4018, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4058, 8) | exact |
| 134 | 0x3c5824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 135 | 0x3c5828 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 136 | 0x3c582c | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3c582c | if ((unique, 0x31600, 1)) goto (ram, 0x3c57c8, 1) |  | (ram, 0x3c57c8, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x3c5830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x3c5830 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 140 | 0x3c5830 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 141 | 0x3c5834 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 142 | 0x3c5834 | if ((unique, 0x31500, 1)) goto (ram, 0x3c58a4, 1) |  | (ram, 0x3c58a4, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x3c5838 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x3c5838 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 145 | 0x3c5838 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 146 | 0x3c583c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 147 | 0x3c5840 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x3c5840 | if ((unique, 0x31500, 1)) goto (ram, 0x3c5894, 1) |  | (ram, 0x3c5894, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x3c5840 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x3c5848 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 151 | 0x3c5848 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x1000019b, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 152 | 0x3c5848 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000019b, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000019b, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 153 | 0x3c584c | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 154 | 0x3c5850 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x3c5854 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 156 | 0x3c5854 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0x100001bb, 8) | (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 157 | 0x3c5854 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001bb, 8), (register, 0x4078, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001bb, 8), (register, 0x4078, 8), (const, 0x2, 8) | inferred |
| 158 | 0x3c5858 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 159 | 0x3c585c | if ((register, 0x108, 1)) goto (ram, 0x3c5888, 1) |  | (ram, 0x3c5888, 1), (register, 0x108, 1) | inferred |
| 160 | 0x3c5860 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x3c5860 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 162 | 0x3c5864 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 163 | 0x3c5864 | if ((unique, 0x31500, 1)) goto (ram, 0x3c5888, 1) |  | (ram, 0x3c5888, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x3c5868 | (register, 0x4088, 4) = copy((const, 0x0, 4)) | (register, 0x4088, 4) | (const, 0x0, 4) | inferred |
| 165 | 0x3c586c | (unique, 0xab00, 8) = int_zext((register, 0x4088, 4)) | (unique, 0xab00, 8) | (register, 0x4088, 4) | inferred |
| 166 | 0x3c586c | (register, 0x4088, 4) = phi((register, 0x4088, 4), (unique, 0x22f00, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (unique, 0x22f00, 4) | inferred |
| 167 | 0x3c5870 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 168 | 0x3c5870 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x100001e3, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 169 | 0x3c5870 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001e3, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e3, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 170 | 0x3c5874 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 171 | 0x3c5878 | if ((register, 0x108, 1)) goto (ram, 0x3c58a8, 1) |  | (ram, 0x3c58a8, 1), (register, 0x108, 1) | inferred |
| 172 | 0x3c587c | (unique, 0x22f00, 4) = (register, 0x4088, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4088, 4), (const, 0x1, 4) | exact |
| 173 | 0x3c5880 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 174 | 0x3c5884 | if ((register, 0x105, 1)) goto (ram, 0x3c586c, 1) |  | (ram, 0x3c586c, 1), (register, 0x105, 1) | inferred |
| 175 | 0x3c5888 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 176 | 0x3c588c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4068, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4068, 8) | inferred |
| 177 | 0x3c5890 | if ((register, 0x105, 1)) goto (ram, 0x3c5850, 1) |  | (ram, 0x3c5850, 1), (register, 0x105, 1) | inferred |
| 178 | 0x3c5894 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 179 | 0x3c5898 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4060, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 180 | 0x3c589c | if ((register, 0x105, 1)) goto (ram, 0x3c5840, 1) |  | (ram, 0x3c5840, 1), (register, 0x105, 1) | inferred |
| 181 | 0x3c58a4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 182 | 0x3c58a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 183 | 0x3c58a8 | (unique, 0xab00, 8) = int_and((register, 0x4050, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4050, 8), (const, 0xffffffff, 8) | inferred |
| 184 | 0x3c58a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 185 | 0x3c58a8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 186 | 0x3c58ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 187 | 0x3c58ac | (unique, 0x10000203, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x10000203, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 188 | 0x3c58ac | (unique, 0xbe00, 8) = ptradd((unique, 0x10000203, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000203, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 189 | 0x3c58b0 | *((register, 0x4030, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x4a500, 2) | exact |
| 190 | 0x3c58b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 191 | 0x3c58b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x3c58b8 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 193 | 0x3c58b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 194 | 0x3c58bc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 195 | 0x3c58bc | if ((unique, 0x31500, 1)) goto (ram, 0x3c5910, 1) |  | (ram, 0x3c5910, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x3c58c0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 197 | 0x3c58c4 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 198 | 0x3c58c8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 199 | 0x3c58cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 200 | 0x3c58cc | (unique, 0x1000022b, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x1000022b, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 201 | 0x3c58cc | (unique, 0xbe00, 8) = ptradd((unique, 0x1000022b, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022b, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 202 | 0x3c58d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 203 | 0x3c58d4 | if ((register, 0x108, 1)) goto (ram, 0x3c5900, 1) |  | (ram, 0x3c5900, 1), (register, 0x108, 1) | inferred |
| 204 | 0x3c58d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x3c58d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 206 | 0x3c58dc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 207 | 0x3c58dc | if ((unique, 0x31500, 1)) goto (ram, 0x3c5900, 1) |  | (ram, 0x3c5900, 1), (unique, 0x31500, 1) | inferred |
| 208 | 0x3c58e0 | (register, 0x4078, 4) = copy((const, 0x0, 4)) | (register, 0x4078, 4) | (const, 0x0, 4) | inferred |
| 209 | 0x3c58e4 | (unique, 0xab00, 8) = int_zext((register, 0x4078, 4)) | (unique, 0xab00, 8) | (register, 0x4078, 4) | inferred |
| 210 | 0x3c58e4 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x22f00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x22f00, 4) | inferred |
| 211 | 0x3c58e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 212 | 0x3c58e8 | (unique, 0x10000253, 8) = ptrsub((register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x10000253, 8) | (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 213 | 0x3c58e8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000253, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000253, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 214 | 0x3c58ec | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 215 | 0x3c58f0 | if ((register, 0x108, 1)) goto (ram, 0x3c5914, 1) |  | (ram, 0x3c5914, 1), (register, 0x108, 1) | inferred |
| 216 | 0x3c58f4 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 217 | 0x3c58f8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 218 | 0x3c58fc | if ((register, 0x105, 1)) goto (ram, 0x3c58e4, 1) |  | (ram, 0x3c58e4, 1), (register, 0x105, 1) | inferred |
| 219 | 0x3c5900 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 220 | 0x3c5904 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 221 | 0x3c5908 | if ((register, 0x105, 1)) goto (ram, 0x3c58c8, 1) |  | (ram, 0x3c58c8, 1), (register, 0x105, 1) | inferred |
| 222 | 0x3c5910 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 223 | 0x3c5914 | (unique, 0xab00, 8) = int_and((register, 0x4058, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4058, 8), (const, 0xffffffff, 8) | inferred |
| 224 | 0x3c5914 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x3c5918 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 226 | 0x3c5918 | (unique, 0x10000273, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x10000273, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 227 | 0x3c5918 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000273, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000273, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 228 | 0x3c591c | *((register, 0x4028, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x4a500, 2) | exact |
| 229 | 0x3c5920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 230 | 0x3c5924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x3c5924 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 232 | 0x3c5928 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 233 | 0x3c5928 | if ((unique, 0x31500, 1)) goto (ram, 0x3c595c, 1) |  | (ram, 0x3c595c, 1), (unique, 0x31500, 1) | inferred |
| 234 | 0x3c592c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 235 | 0x3c5930 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 236 | 0x3c5934 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 237 | 0x3c5934 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 238 | 0x3c5938 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 239 | 0x3c5938 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x1000029b, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 240 | 0x3c5938 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000029b, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000029b, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 241 | 0x3c593c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 242 | 0x3c5940 | if ((register, 0x108, 1)) goto (ram, 0x3c594c, 1) |  | (ram, 0x3c594c, 1), (register, 0x108, 1) | inferred |
| 243 | 0x3c5944 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 244 | 0x3c5948 | if ((register, 0x108, 1)) goto (ram, 0x3c5960, 1) |  | (ram, 0x3c5960, 1), (register, 0x108, 1) | inferred |
| 245 | 0x3c594c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 246 | 0x3c5950 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 247 | 0x3c5954 | if ((register, 0x105, 1)) goto (ram, 0x3c5934, 1) |  | (ram, 0x3c5934, 1), (register, 0x105, 1) | inferred |
| 248 | 0x3c595c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 249 | 0x3c5960 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 250 | 0x3c5960 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 251 | 0x3c5964 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 252 | 0x3c5964 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x100002bb, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 253 | 0x3c5964 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002bb, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002bb, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 254 | 0x3c5968 | *((register, 0x4020, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x4a500, 2) | exact |
| 255 | 0x3c596c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x3c56f0\n0x3c56f8"]
    BB1["Block 1\n0x3c56fc\n0x3c5700"]
    BB2["Block 2\n0x3c5704\n0x3c570c"]
    BB3["Block 3\n0x3c5710\n0x3c5718"]
    BB4["Block 4\n0x3c571c\n0x3c5720"]
    BB5["Block 5\n0x3c5760\n0x3c5764"]
    BB6["Block 6\n0x3c5764\n0x3c5764"]
    BB7["Block 7\n0x3c5764\n0x3c5774"]
    BB8["Block 8\n0x3c5778\n0x3c577c"]
    BB9["Block 9\n0x3c5780\n0x3c5780"]
    BB10["Block 10\n0x3c5784\n0x3c578c"]
    BB11["Block 11\n0x3c5790\n0x3c579c"]
    BB12["Block 12\n0x3c57a0\n0x3c57a8"]
    BB13["Block 13\n0x3c57ac\n0x3c57b8"]
    BB14["Block 14\n0x3c57bc\n0x3c57c4"]
    BB15["Block 15\n0x3c5814\n0x3c5818"]
    BB16["Block 16\n0x3c5818\n0x3c5818"]
    BB17["Block 17\n0x3c5818\n0x3c582c"]
    BB18["Block 18\n0x3c57c8\n0x3c57cc"]
    BB19["Block 19\n0x3c57d0\n0x3c57d4"]
    BB20["Block 20\n0x3c57d8\n0x3c57d8"]
    BB21["Block 21\n0x3c57dc\n0x3c57e4"]
    BB22["Block 22\n0x3c57e8\n0x3c57f4"]
    BB23["Block 23\n0x3c57f8\n0x3c5800"]
    BB24["Block 24\n0x3c5804\n0x3c580c"]
    BB25["Block 25\n0x3c5830\n0x3c5834"]
    BB26["Block 26\n0x3c5838\n0x3c583c"]
    BB27["Block 27\n0x3c5840\n0x3c5840"]
    BB28["Block 28\n0x3c5844\n0x3c584c"]
    BB29["Block 29\n0x3c5850\n0x3c585c"]
    BB30["Block 30\n0x3c5860\n0x3c5864"]
    BB31["Block 31\n0x3c5868\n0x3c5868"]
    BB32["Block 32\n0x3c586c\n0x3c5878"]
    BB33["Block 33\n0x3c587c\n0x3c5884"]
    BB34["Block 34\n0x3c5888\n0x3c5890"]
    BB35["Block 35\n0x3c5894\n0x3c589c"]
    BB36["Block 36\n0x3c58a4\n0x3c58a4"]
    BB37["Block 37\n0x3c58a8\n0x3c58bc"]
    BB38["Block 38\n0x3c5910\n0x3c5910"]
    BB39["Block 39\n0x3c58c0\n0x3c58c4"]
    BB40["Block 40\n0x3c58c8\n0x3c58d4"]
    BB41["Block 41\n0x3c58d8\n0x3c58dc"]
    BB42["Block 42\n0x3c58e0\n0x3c58e0"]
    BB43["Block 43\n0x3c58e4\n0x3c58f0"]
    BB44["Block 44\n0x3c58f4\n0x3c58fc"]
    BB45["Block 45\n0x3c5900\n0x3c5908"]
    BB46["Block 46\n0x3c5914\n0x3c5928"]
    BB47["Block 47\n0x3c595c\n0x3c595c"]
    BB48["Block 48\n0x3c592c\n0x3c5930"]
    BB49["Block 49\n0x3c5934\n0x3c5940"]
    BB50["Block 50\n0x3c5944\n0x3c5948"]
    BB51["Block 51\n0x3c594c\n0x3c5954"]
    BB52["Block 52\n0x3c5960\n0x3c596c"]
    BB53["Block 53\n0x3c5724\n0x3c572c"]
    BB54["Block 54\n0x3c5730\n0x3c5734"]
    BB55["Block 55\n0x3c5738\n0x3c575c"]
    BB0 -->|"branch false"| BB54
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB53
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB53
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB53
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB55
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB10
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB36
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB37
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB22
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB20
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB37
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB32
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB29
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB27
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB46
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB43
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB40
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB52
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB49
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB2
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c56f0 | 0x3c56f8 | 0 | 2 |
| 1 | 0x3c56fc | 0x3c5700 | 1 | 1 |
| 2 | 0x3c5704 | 0x3c570c | 2 | 2 |
| 3 | 0x3c5710 | 0x3c5718 | 1 | 2 |
| 4 | 0x3c571c | 0x3c5720 | 1 | 2 |
| 5 | 0x3c5760 | 0x3c5764 | 1 | 2 |
| 6 | 0x3c5764 | 0x3c5764 | 1 | 1 |
| 7 | 0x3c5764 | 0x3c5774 | 2 | 2 |
| 8 | 0x3c5778 | 0x3c577c | 1 | 2 |
| 9 | 0x3c5780 | 0x3c5780 | 1 | 1 |
| 10 | 0x3c5784 | 0x3c578c | 2 | 2 |
| 11 | 0x3c5790 | 0x3c579c | 1 | 2 |
| 12 | 0x3c57a0 | 0x3c57a8 | 1 | 2 |
| 13 | 0x3c57ac | 0x3c57b8 | 3 | 2 |
| 14 | 0x3c57bc | 0x3c57c4 | 2 | 1 |
| 15 | 0x3c5814 | 0x3c5818 | 1 | 2 |
| 16 | 0x3c5818 | 0x3c5818 | 1 | 1 |
| 17 | 0x3c5818 | 0x3c582c | 2 | 2 |
| 18 | 0x3c57c8 | 0x3c57cc | 2 | 2 |
| 19 | 0x3c57d0 | 0x3c57d4 | 1 | 1 |
| 20 | 0x3c57d8 | 0x3c57d8 | 2 | 2 |
| 21 | 0x3c57dc | 0x3c57e4 | 1 | 1 |
| 22 | 0x3c57e8 | 0x3c57f4 | 2 | 2 |
| 23 | 0x3c57f8 | 0x3c5800 | 1 | 2 |
| 24 | 0x3c5804 | 0x3c580c | 2 | 2 |
| 25 | 0x3c5830 | 0x3c5834 | 1 | 2 |
| 26 | 0x3c5838 | 0x3c583c | 1 | 1 |
| 27 | 0x3c5840 | 0x3c5840 | 2 | 2 |
| 28 | 0x3c5844 | 0x3c584c | 1 | 1 |
| 29 | 0x3c5850 | 0x3c585c | 2 | 2 |
| 30 | 0x3c5860 | 0x3c5864 | 1 | 2 |
| 31 | 0x3c5868 | 0x3c5868 | 1 | 1 |
| 32 | 0x3c586c | 0x3c5878 | 2 | 2 |
| 33 | 0x3c587c | 0x3c5884 | 1 | 2 |
| 34 | 0x3c5888 | 0x3c5890 | 3 | 2 |
| 35 | 0x3c5894 | 0x3c589c | 2 | 2 |
| 36 | 0x3c58a4 | 0x3c58a4 | 2 | 1 |
| 37 | 0x3c58a8 | 0x3c58bc | 5 | 2 |
| 38 | 0x3c5910 | 0x3c5910 | 1 | 1 |
| 39 | 0x3c58c0 | 0x3c58c4 | 1 | 1 |
| 40 | 0x3c58c8 | 0x3c58d4 | 2 | 2 |
| 41 | 0x3c58d8 | 0x3c58dc | 1 | 2 |
| 42 | 0x3c58e0 | 0x3c58e0 | 1 | 1 |
| 43 | 0x3c58e4 | 0x3c58f0 | 2 | 2 |
| 44 | 0x3c58f4 | 0x3c58fc | 1 | 2 |
| 45 | 0x3c5900 | 0x3c5908 | 3 | 2 |
| 46 | 0x3c5914 | 0x3c5928 | 3 | 2 |
| 47 | 0x3c595c | 0x3c595c | 1 | 1 |
| 48 | 0x3c592c | 0x3c5930 | 1 | 1 |
| 49 | 0x3c5934 | 0x3c5940 | 2 | 2 |
| 50 | 0x3c5944 | 0x3c5948 | 1 | 2 |
| 51 | 0x3c594c | 0x3c5954 | 2 | 2 |
| 52 | 0x3c5960 | 0x3c596c | 3 | 0 |
| 53 | 0x3c5724 | 0x3c572c | 3 | 2 |
| 54 | 0x3c5730 | 0x3c5734 | 2 | 1 |
| 55 | 0x3c5738 | 0x3c575c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x3c56f0\n0x3c56fb"]
    BB1["Block 1\n0x3c56fc\n0x3c5703"]
    BB2["Block 2\n0x3c5704\n0x3c570f"]
    BB3["Block 3\n0x3c5710\n0x3c571b"]
    BB4["Block 4\n0x3c571c\n0x3c5723"]
    BB5["Block 5\n0x3c5724\n0x3c572f"]
    BB6["Block 6\n0x3c5730\n0x3c5737"]
    BB7["Block 7\n0x3c5738\n0x3c575f"]
    BB8["Block 8\n0x3c5760\n0x3c5777"]
    BB9["Block 9\n0x3c5778\n0x3c577f"]
    BB10["Block 10\n0x3c5780\n0x3c5783"]
    BB11["Block 11\n0x3c5784\n0x3c578f"]
    BB12["Block 12\n0x3c5790\n0x3c579f"]
    BB13["Block 13\n0x3c57a0\n0x3c57ab"]
    BB14["Block 14\n0x3c57ac\n0x3c57bb"]
    BB15["Block 15\n0x3c57bc\n0x3c57c7"]
    BB16["Block 16\n0x3c57c8\n0x3c57cf"]
    BB17["Block 17\n0x3c57d0\n0x3c57d7"]
    BB18["Block 18\n0x3c57d8\n0x3c57db"]
    BB19["Block 19\n0x3c57dc\n0x3c57e7"]
    BB20["Block 20\n0x3c57e8\n0x3c57f7"]
    BB21["Block 21\n0x3c57f8\n0x3c5803"]
    BB22["Block 22\n0x3c5804\n0x3c580f"]
    BB23["Block 23\n0x3c5810\n0x3c5813"]
    BB24["Block 24\n0x3c5814\n0x3c582f"]
    BB25["Block 25\n0x3c5830\n0x3c5837"]
    BB26["Block 26\n0x3c5838\n0x3c583f"]
    BB27["Block 27\n0x3c5840\n0x3c5843"]
    BB28["Block 28\n0x3c5844\n0x3c584f"]
    BB29["Block 29\n0x3c5850\n0x3c585f"]
    BB30["Block 30\n0x3c5860\n0x3c5867"]
    BB31["Block 31\n0x3c5868\n0x3c586b"]
    BB32["Block 32\n0x3c586c\n0x3c587b"]
    BB33["Block 33\n0x3c587c\n0x3c5887"]
    BB34["Block 34\n0x3c5888\n0x3c5893"]
    BB35["Block 35\n0x3c5894\n0x3c589f"]
    BB36["Block 36\n0x3c58a0\n0x3c58a3"]
    BB37["Block 37\n0x3c58a4\n0x3c58a7"]
    BB38["Block 38\n0x3c58a8\n0x3c58bf"]
    BB39["Block 39\n0x3c58c0\n0x3c58c7"]
    BB40["Block 40\n0x3c58c8\n0x3c58d7"]
    BB41["Block 41\n0x3c58d8\n0x3c58df"]
    BB42["Block 42\n0x3c58e0\n0x3c58e3"]
    BB43["Block 43\n0x3c58e4\n0x3c58f3"]
    BB44["Block 44\n0x3c58f4\n0x3c58ff"]
    BB45["Block 45\n0x3c5900\n0x3c590b"]
    BB46["Block 46\n0x3c590c\n0x3c590f"]
    BB47["Block 47\n0x3c5910\n0x3c5913"]
    BB48["Block 48\n0x3c5914\n0x3c592b"]
    BB49["Block 49\n0x3c592c\n0x3c5933"]
    BB50["Block 50\n0x3c5934\n0x3c5943"]
    BB51["Block 51\n0x3c5944\n0x3c594b"]
    BB52["Block 52\n0x3c594c\n0x3c5957"]
    BB53["Block 53\n0x3c5958\n0x3c595b"]
    BB54["Block 54\n0x3c595c\n0x3c595f"]
    BB55["Block 55\n0x3c5960\n0x3c596f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB37
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB38
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB18
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB38
    BB24 -->|"CONDITIONAL JUMP"| BB16
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB32
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB29
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB27
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB47
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB40
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB50
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c56f0 | 0x3c56fb | 3 |
| 1 | 0x3c56fc | 0x3c5703 | 2 |
| 2 | 0x3c5704 | 0x3c570f | 3 |
| 3 | 0x3c5710 | 0x3c571b | 3 |
| 4 | 0x3c571c | 0x3c5723 | 2 |
| 5 | 0x3c5724 | 0x3c572f | 3 |
| 6 | 0x3c5730 | 0x3c5737 | 2 |
| 7 | 0x3c5738 | 0x3c575f | 10 |
| 8 | 0x3c5760 | 0x3c5777 | 6 |
| 9 | 0x3c5778 | 0x3c577f | 2 |
| 10 | 0x3c5780 | 0x3c5783 | 1 |
| 11 | 0x3c5784 | 0x3c578f | 3 |
| 12 | 0x3c5790 | 0x3c579f | 4 |
| 13 | 0x3c57a0 | 0x3c57ab | 3 |
| 14 | 0x3c57ac | 0x3c57bb | 4 |
| 15 | 0x3c57bc | 0x3c57c7 | 3 |
| 16 | 0x3c57c8 | 0x3c57cf | 2 |
| 17 | 0x3c57d0 | 0x3c57d7 | 2 |
| 18 | 0x3c57d8 | 0x3c57db | 1 |
| 19 | 0x3c57dc | 0x3c57e7 | 3 |
| 20 | 0x3c57e8 | 0x3c57f7 | 4 |
| 21 | 0x3c57f8 | 0x3c5803 | 3 |
| 22 | 0x3c5804 | 0x3c580f | 3 |
| 23 | 0x3c5810 | 0x3c5813 | 1 |
| 24 | 0x3c5814 | 0x3c582f | 7 |
| 25 | 0x3c5830 | 0x3c5837 | 2 |
| 26 | 0x3c5838 | 0x3c583f | 2 |
| 27 | 0x3c5840 | 0x3c5843 | 1 |
| 28 | 0x3c5844 | 0x3c584f | 3 |
| 29 | 0x3c5850 | 0x3c585f | 4 |
| 30 | 0x3c5860 | 0x3c5867 | 2 |
| 31 | 0x3c5868 | 0x3c586b | 1 |
| 32 | 0x3c586c | 0x3c587b | 4 |
| 33 | 0x3c587c | 0x3c5887 | 3 |
| 34 | 0x3c5888 | 0x3c5893 | 3 |
| 35 | 0x3c5894 | 0x3c589f | 3 |
| 36 | 0x3c58a0 | 0x3c58a3 | 1 |
| 37 | 0x3c58a4 | 0x3c58a7 | 1 |
| 38 | 0x3c58a8 | 0x3c58bf | 6 |
| 39 | 0x3c58c0 | 0x3c58c7 | 2 |
| 40 | 0x3c58c8 | 0x3c58d7 | 4 |
| 41 | 0x3c58d8 | 0x3c58df | 2 |
| 42 | 0x3c58e0 | 0x3c58e3 | 1 |
| 43 | 0x3c58e4 | 0x3c58f3 | 4 |
| 44 | 0x3c58f4 | 0x3c58ff | 3 |
| 45 | 0x3c5900 | 0x3c590b | 3 |
| 46 | 0x3c590c | 0x3c590f | 1 |
| 47 | 0x3c5910 | 0x3c5913 | 1 |
| 48 | 0x3c5914 | 0x3c592b | 6 |
| 49 | 0x3c592c | 0x3c5933 | 2 |
| 50 | 0x3c5934 | 0x3c5943 | 4 |
| 51 | 0x3c5944 | 0x3c594b | 2 |
| 52 | 0x3c594c | 0x3c5957 | 3 |
| 53 | 0x3c5958 | 0x3c595b | 1 |
| 54 | 0x3c595c | 0x3c595f | 1 |
| 55 | 0x3c5960 | 0x3c596f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 8 | 14 |
| 12 | 15 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 17 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 29 | 34 |
| 27 | 35 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 40 | 45 |
| 37 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 46 | 52 |
| 2 | 53 |
| 0 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | link | RwLLLink * |
| parameter | polygon1 | RpTriStripPolygon * * |
| parameter | polygon2 | RpTriStripPolygon * * |
| parameter | polygon3 | RpTriStripPolygon * * |
| parameter | index1 | RxVertexIndex * |
| parameter | index2 | RxVertexIndex * |
| parameter | index3 | RxVertexIndex * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpTriStripGetStrip["_rpTriStripGetStrip"]
    _rpTriStripMeshCreateOutput_caller["_rpTriStripMeshCreateOutput"]
    _rpTriStripMeshCreateOutput_caller --> _rpTriStripGetStrip
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpTriStripMeshCreateOutput` | `—` | `0x3c3d90` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b2a0` | — | — | INDIRECTION | No | Yes |
| `0x899530` | — | — | DATA | No | Yes |
| `0x3c3e50` | _rpTriStripMeshCreateOutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c3f18` | _rpTriStripMeshCreateOutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c43b0` | _rpTriStripMeshCreateOutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c4440` | _rpTriStripMeshCreateOutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c44ac` | _rpTriStripMeshCreateOutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c45d4` | _rpTriStripMeshCreateOutput | — | UNCONDITIONAL_CALL | Yes | Yes |
