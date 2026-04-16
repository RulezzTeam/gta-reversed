# Function: `RpTriStripDefaultCost`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c2150` |
| **Signature** | `RwUInt32 RpTriStripDefaultCost(RpTriStripPolygon * startPolygon, RwUInt32 testFrame, void * data)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 173 |
| **Body Range** | `0x3c2150` .. `0x3c2403` |

## Function Metadata

**Comment:**

bameshop.cpp:3950
DWARF DIE: 1c3024
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c2150
 * Signature: RwUInt32 RpTriStripDefaultCost(RpTriStripPolygon * startPolygon, RwUInt32 testFrame, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: RpTriStripPolygon * | RpTriStripPolygon
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: RpTriStripEdge * | RpTriStripEdge
 */

/* bameshop.cpp:3950
   DWARF DIE: 1c3024
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 RpTriStripDefaultCost(RpTriStripPolygon *startPolygon,RwUInt32 testFrame,void *data)

{
  RpTriStripPolygon **ppRVar1;
  uint uVar2;
  RpTriStripPolygon *pRVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  RpTriStripEdge *pRVar8;
  ulong uVar9;
  int iVar10;
  RpTriStripPolygon *pRVar11;
  RpTriStripPolygon *pRVar12;
  RpTriStripPolygon *pRVar13;
  uint uVar14;
  
                    /* Unresolved local var: RpTriStripPolygon * polygon@[DW_OP_reg0(x0)]
                       Unresolved local var: RwUInt32 cost@[DW_OP_constu: 40000; DW_OP_stack_value]
                       Unresolved local var: RwUInt32 beforeFan@[DW_OP_constu: 1; DW_OP_stack_value]
                       Unresolved local var: RwUInt32 afterFan@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: RpTriStripPolygon * next@[???]
                       Unresolved local var: RpTriStripPolygon * next2@[???]
                       Unresolved local var: RpTriStripPolygon * next3@[???]
                       Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???] */
  startPolygon->testFrame = testFrame;
  if (startPolygon->numEdges != 0) {
    lVar6 = 7;
    do {
      pRVar8 = startPolygon->edges[lVar6 + -7];
      if (pRVar8->strip != 0) {
        pRVar12 = pRVar8->poly1;
        if ((pRVar12 != (RpTriStripPolygon *)0x0) && (pRVar8->poly2 != (RpTriStripPolygon *)0x0)) {
          ppRVar1 = &pRVar8->poly2;
          if (pRVar12 != startPolygon) {
            ppRVar1 = &pRVar8->poly1;
          }
          pRVar12 = *ppRVar1;
          if (pRVar12 != (RpTriStripPolygon *)0x0) {
                    /* Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
            pRVar12->testFrame = testFrame;
            if (pRVar12->numEdges != 0) {
              lVar6 = 7;
              goto LAB_003c21cc;
            }
          }
          break;
        }
      }
      uVar9 = lVar6 - 6;
      lVar6 = lVar6 + 1;
    } while (uVar9 < startPolygon->numEdges);
  }
  goto LAB_003c2194;
  while( true ) {
    uVar9 = lVar6 - 6;
    uVar5 = 0;
    lVar6 = lVar6 + 1;
    uVar7 = 1;
    iVar10 = 40000;
    if (pRVar13->numEdges <= uVar9) break;
LAB_003c2228:
    pRVar8 = pRVar13->edges[lVar6 + -7];
    if (pRVar8->strip != 0) {
      pRVar11 = pRVar8->poly1;
      if ((pRVar11 != pRVar12) && (pRVar8->poly2 != pRVar12)) {
        ppRVar1 = &pRVar8->poly2;
        if (pRVar11 != pRVar13) {
          ppRVar1 = &pRVar8->poly1;
        }
        if (*ppRVar1 == (RpTriStripPolygon *)0x0) goto LAB_003c2194;
        uVar5 = 0;
        iVar10 = 40000;
        uVar7 = 1;
        pRVar11 = *ppRVar1;
        goto LAB_003c2290;
      }
    }
  }
  goto LAB_003c219c;
LAB_003c2290:
  pRVar11->testFrame = testFrame;
                    /* Begin: inline RwBool _rpTriStripPolygonSharedVertex4(RpTriStripPolygon *
                       poly1, RpTriStripPolygon * poly2, RpTriStripPolygon * poly3,
                       RpTriStripPolygon * poly4)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RwUInt32 k@[???]
                       Unresolved local var: RwUInt32 l@[???] */
  if (startPolygon->numEdges != 0) {
    uVar2 = pRVar12->numEdges;
    uVar9 = 0;
    do {
      if (uVar2 == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = 0;
        do {
          if (startPolygon->vertIndex[uVar9] == pRVar12->vertIndex[uVar14]) break;
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar2);
      }
      if (uVar14 < uVar2) {
        uVar14 = pRVar13->numEdges;
        if (uVar14 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = 0;
          do {
            if (startPolygon->vertIndex[uVar9] == pRVar13->vertIndex[uVar4]) break;
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar14);
        }
        if (uVar4 < uVar14) {
          if (pRVar11->numEdges == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = 0;
            do {
              if (startPolygon->vertIndex[uVar9] == pRVar11->vertIndex[uVar4]) break;
              uVar4 = uVar4 + 1;
            } while (uVar4 < pRVar11->numEdges);
          }
          if (uVar4 < uVar14) {
            iVar10 = iVar10 + 10000;
            uVar5 = 1;
            uVar2 = pRVar11->numEdges;
            goto joined_r0x003c23a8;
          }
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < startPolygon->numEdges);
  }
  if (uVar5 == 0) {
    uVar7 = uVar7 + 1;
    uVar2 = pRVar11->numEdges;
    if (uVar2 == 0) {
      uVar5 = 0;
      goto LAB_003c219c;
    }
  }
  else {
    uVar5 = uVar5 + 1;
                    /* Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
    uVar2 = pRVar11->numEdges;
joined_r0x003c23a8:
    if (uVar2 == 0) goto LAB_003c219c;
  }
  lVar6 = 7;
  do {
    pRVar8 = pRVar11->edges[lVar6 + -7];
    if (pRVar8->strip != 0) {
      pRVar3 = pRVar8->poly1;
      if ((pRVar3 != pRVar13) && (pRVar8->poly2 != pRVar13)) break;
    }
    uVar9 = lVar6 - 6;
    lVar6 = lVar6 + 1;
    if (uVar2 <= uVar9) goto LAB_003c219c;
  } while( true );
  ppRVar1 = &pRVar8->poly2;
  if (pRVar3 != pRVar11) {
    ppRVar1 = &pRVar8->poly1;
  }
  startPolygon = pRVar12;
  pRVar12 = pRVar13;
  pRVar13 = pRVar11;
  pRVar11 = *ppRVar1;
  if (*ppRVar1 == (RpTriStripPolygon *)0x0) goto LAB_003c219c;
  goto LAB_003c2290;
  while (uVar9 = lVar6 - 6, lVar6 = lVar6 + 1, uVar9 < pRVar12->numEdges) {
LAB_003c21cc:
    pRVar8 = pRVar12->edges[lVar6 + -7];
    if (pRVar8->strip != 0) {
      pRVar13 = pRVar8->poly1;
      if ((pRVar13 != startPolygon) && (pRVar8->poly2 != startPolygon)) {
        ppRVar1 = &pRVar8->poly2;
        if (pRVar13 != pRVar12) {
          ppRVar1 = &pRVar8->poly1;
        }
        pRVar13 = *ppRVar1;
        if (pRVar13 != (RpTriStripPolygon *)0x0) {
                    /* Begin: inline RpTriStripPolygon *
                       RpTriStripPolygonFollowStrip(RpTriStripPolygon * curr, RpTriStripPolygon *
                       prev)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RpTriStripPolygon * next@[???] */
          pRVar13->testFrame = testFrame;
          if (pRVar13->numEdges != 0) {
            lVar6 = 7;
            goto LAB_003c2228;
          }
        }
        break;
      }
    }
  }
LAB_003c2194:
  uVar5 = 0;
  uVar7 = 1;
  iVar10 = 40000;
LAB_003c219c:
  if (uVar5 <= uVar7) {
    uVar7 = uVar5;
  }
  return uVar7 + iVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c2150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3c2150` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3c2150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c2154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 4 | `0x3c2154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3c2158` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x3c2158` | **CBRANCH** | `` | `(ram, 0x3c2194, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c215c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 8 | `0x3c2160` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3c2160` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3c2160` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3c2160` | **INT_ADD** | `(unique, 0x10000238, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 12 | `0x3c2160` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bc, 8), (unique, 0x10000238, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3c2164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x3c2164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c2168` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x3c2168` | **CBRANCH** | `` | `(ram, 0x3c2180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3c2170` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 18 | `0x3c2170` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3c2174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x3c2174` | **CBRANCH** | `` | `(ram, 0x3c2180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3c2178` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 22 | `0x3c2178` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3c217c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x3c217c` | **CBRANCH** | `` | `(ram, 0x3c21ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3c2180` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Integer subtraction |
| 26 | `0x3c2184` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x3c2188` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 28 | `0x3c218c` | **CBRANCH** | `` | `(ram, 0x3c2160, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3c2194` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x3c2194` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x3c2198` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x9c40, 4)` | Direct copy/assignment of a value |
| 32 | `0x3c219c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x100000a0, 4), (unique, 0x100002b5, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3c219c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4), (register, 0x4050, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3c219c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x100002a8, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3c21a0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 36 | `0x3c21a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3c21a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000031d, 4), (unique, 0x10000321, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3c21a0` | **COPY** | `(unique, 0x1000031d, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 39 | `0x3c21a0` | **COPY** | `(unique, 0x10000321, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 40 | `0x3c21a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Integer addition |
| 41 | `0x3c21a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x3c21a8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 43 | `0x3c21ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 44 | `0x3c21b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3c21b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000355, 8), (unique, 0x1000035d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3c21b0` | **COPY** | `(unique, 0x10000355, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 47 | `0x3c21b0` | **COPY** | `(unique, 0x1000035d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 48 | `0x3c21b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 49 | `0x3c21b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x3c21b8` | **CBRANCH** | `` | `(ram, 0x3c2190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3c21bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x3c21bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x3c21bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3c21c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 55 | `0x3c21c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3c21c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x3c21c4` | **CBRANCH** | `` | `(ram, 0x3c2194, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3c21c8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 59 | `0x3c21cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x3c21cc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3c21cc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3c21cc` | **INT_ADD** | `(unique, 0x10000248, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 63 | `0x3c21cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e4, 8), (unique, 0x10000248, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3c21d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x3c21d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3c21d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x3c21d4` | **CBRANCH** | `` | `(ram, 0x3c21f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3c21dc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 69 | `0x3c21dc` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3c21e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 71 | `0x3c21e4` | **CBRANCH** | `` | `(ram, 0x3c21f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3c21e8` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 73 | `0x3c21e8` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3c21ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 75 | `0x3c21f0` | **CBRANCH** | `` | `(ram, 0x3c2208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3c21f4` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Integer subtraction |
| 77 | `0x3c21f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 78 | `0x3c21fc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 79 | `0x3c2200` | **CBRANCH** | `` | `(ram, 0x3c21cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3c2208` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 81 | `0x3c220c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3c220c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000345, 8), (unique, 0x1000034d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3c220c` | **COPY** | `(unique, 0x10000345, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 84 | `0x3c220c` | **COPY** | `(unique, 0x1000034d, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 85 | `0x3c2210` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 86 | `0x3c2214` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x3c2214` | **CBRANCH** | `` | `(ram, 0x3c2190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3c2218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x3c2218` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x3c2218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3c221c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 92 | `0x3c221c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3c2220` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x3c2220` | **CBRANCH** | `` | `(ram, 0x3c2190, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3c2224` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 96 | `0x3c2228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x3c2228` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3c2228` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4060, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3c2228` | **INT_ADD** | `(unique, 0x10000258, 8)` | `(register, 0x4070, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 100 | `0x3c2228` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010c, 8), (unique, 0x10000258, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3c222c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x3c222c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3c2230` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x3c2230` | **CBRANCH** | `` | `(ram, 0x3c2250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3c2238` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 106 | `0x3c2238` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3c223c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 108 | `0x3c2240` | **CBRANCH** | `` | `(ram, 0x3c2250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3c2244` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 110 | `0x3c2244` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3c2248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 112 | `0x3c224c` | **CBRANCH** | `` | `(ram, 0x3c2270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3c2250` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4070, 8), (const, 0x6, 8)` | Integer subtraction |
| 114 | `0x3c2254` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x3c2258` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 116 | `0x3c225c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 117 | `0x3c2260` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4068, 8), (register, 0x4058, 8)` | Unsigned integer less-than-or-equal (<=) |
| 118 | `0x3c2264` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x9c40, 4)` | Direct copy/assignment of a value |
| 119 | `0x3c2268` | **CBRANCH** | `` | `(ram, 0x3c2228, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3c2270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 121 | `0x3c2274` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3c2274` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000335, 8), (unique, 0x1000033d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3c2274` | **COPY** | `(unique, 0x10000335, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 124 | `0x3c2274` | **COPY** | `(unique, 0x1000033d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 125 | `0x3c2278` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 126 | `0x3c227c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 127 | `0x3c227c` | **CBRANCH** | `` | `(ram, 0x3c2190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3c2280` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x3c2284` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x9c40, 4)` | Direct copy/assignment of a value |
| 130 | `0x3c2288` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 131 | `0x3c228c` | **COPY** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 132 | `0x3c228c` | **COPY** | `(unique, 0x10000375, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 133 | `0x3c228c` | **COPY** | `(unique, 0x10000385, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 134 | `0x3c228c` | **COPY** | `(unique, 0x10000395, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 135 | `0x3c2290` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000365, 8), (unique, 0x1000036d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3c2290` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000375, 8), (unique, 0x1000037d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3c2290` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000385, 8), (unique, 0x1000038d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3c2290` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000395, 8), (unique, 0x1000039d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3c2290` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3c2290` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3c2290` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3c229c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 143 | `0x3c229c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3c22a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x3c22a0` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x3c22a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3c22a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x3c22a4` | **CBRANCH** | `` | `(ram, 0x3c2378, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3c22a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x3c22a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3c22ac` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x3c22b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x3c22b0` | **CBRANCH** | `` | `(ram, 0x3c22e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x3c22b0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3c22b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 156 | `0x3c22b8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3c22b8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000144, 8), (register, 0x4088, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3c22bc` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x3c22c0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x3c22c0` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3c22c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 162 | `0x3c22c4` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3c22c4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000164, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3c22c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 165 | `0x3c22cc` | **CBRANCH** | `` | `(ram, 0x3c22e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3c22d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x1, 4)` | Integer addition |
| 167 | `0x3c22d4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 168 | `0x3c22d8` | **CBRANCH** | `` | `(ram, 0x3c22c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3c22e0` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x3c22e4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4090, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 171 | `0x3c22e4` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3c22e8` | **CBRANCH** | `` | `(ram, 0x3c236c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 173 | `0x3c22ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x3c22ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3c22f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 176 | `0x3c22f0` | **CBRANCH** | `` | `(ram, 0x3c2320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3c22f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 178 | `0x3c22f8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3c22f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018c, 8), (register, 0x4088, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3c22fc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x3c2300` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x3c2300` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3c2304` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 184 | `0x3c2304` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4060, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3c2304` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ac, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3c2308` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 187 | `0x3c230c` | **CBRANCH** | `` | `(ram, 0x3c2324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3c2310` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 189 | `0x3c2314` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 190 | `0x3c2318` | **CBRANCH** | `` | `(ram, 0x3c2300, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3c2320` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 192 | `0x3c2324` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 193 | `0x3c2324` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3c2328` | **CBRANCH** | `` | `(ram, 0x3c236c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 195 | `0x3c232c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x3c232c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3c2330` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 198 | `0x3c2330` | **CBRANCH** | `` | `(ram, 0x3c2360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3c2338` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 200 | `0x3c2338` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3c2338` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d4, 8), (register, 0x4088, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3c233c` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 203 | `0x3c2340` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 204 | `0x3c2340` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3c2344` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 206 | `0x3c2344` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4078, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3c2344` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f4, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3c2348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 209 | `0x3c234c` | **CBRANCH** | `` | `(ram, 0x3c2364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x3c2350` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 211 | `0x3c2354` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 212 | `0x3c2358` | **CBRANCH** | `` | `(ram, 0x3c2340, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3c2360` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x3c2364` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4018, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 215 | `0x3c2364` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3c2368` | **CBRANCH** | `` | `(ram, 0x3c239c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 217 | `0x3c236c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 218 | `0x3c2370` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Unsigned integer less-than (<) |
| 219 | `0x3c2374` | **CBRANCH** | `` | `(ram, 0x3c22b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3c2378` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 221 | `0x3c2378` | **CBRANCH** | `` | `(ram, 0x3c238c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3c237c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 223 | `0x3c2380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x3c2380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3c238c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 226 | `0x3c2390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x3c2390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3c2394` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 229 | `0x3c2394` | **CBRANCH** | `` | `(ram, 0x3c23ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 230 | `0x3c2398` | **BRANCH** | `` | `(ram, 0x3c219c, 1)` | Unconditional jump to target address |
| 231 | `0x3c2398` | **COPY** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 232 | `0x3c239c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (const, 0x2710, 4)` | Integer addition |
| 233 | `0x3c23a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 234 | `0x3c23a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x3c23a4` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 236 | `0x3c23a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3c23a8` | **INT_EQUAL** | `(unique, 0x100002b4, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 238 | `0x3c23a8` | **CBRANCH** | `` | `(ram, 0x3c219c, 1), (unique, 0x100002b4, 1)` | Conditional branch based on boolean condition |
| 239 | `0x3c23a8` | **MULTIEQUAL** | `(unique, 0x100002a8, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3c23a8` | **MULTIEQUAL** | `(unique, 0x100002b5, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3c23a8` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3c23ac` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 243 | `0x3c23ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100002b5, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3c23ac` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3c23ac` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100002a8, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3c23ac` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3c23b0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 248 | `0x3c23b0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3c23b0` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4078, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3c23b0` | **INT_ADD** | `(unique, 0x10000298, 8)` | `(register, 0x4080, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 251 | `0x3c23b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000224, 8), (unique, 0x10000298, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3c23b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x3c23b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4088, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3c23b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 255 | `0x3c23b8` | **CBRANCH** | `` | `(ram, 0x3c23d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3c23c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 257 | `0x3c23c0` | **PTRSUB** | `(register, 0x4090, 8)` | `(register, 0x4088, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3c23c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 259 | `0x3c23c8` | **CBRANCH** | `` | `(ram, 0x3c23d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x3c23cc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 261 | `0x3c23cc` | **PTRSUB** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x3c23d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 263 | `0x3c23d4` | **CBRANCH** | `` | `(ram, 0x3c23ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3c23d8` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4080, 8), (const, 0x6, 8)` | Integer subtraction |
| 265 | `0x3c23dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 266 | `0x3c23e0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4078, 8), (register, 0x4088, 8)` | Unsigned integer less-than-or-equal (<=) |
| 267 | `0x3c23e4` | **CBRANCH** | `` | `(ram, 0x3c23b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 268 | `0x3c23ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4078, 8)` | Integer inequality comparison (!=) |
| 269 | `0x3c23f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 270 | `0x3c23f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000325, 8), (unique, 0x1000032d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3c23f0` | **COPY** | `(unique, 0x10000325, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 272 | `0x3c23f0` | **COPY** | `(unique, 0x1000032d, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 273 | `0x3c23f4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 274 | `0x3c23fc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 275 | `0x3c23fc` | **CBRANCH** | `` | `(ram, 0x3c2290, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 276 | `0x3c23fc` | **COPY** | `(unique, 0x1000036d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 277 | `0x3c23fc` | **COPY** | `(unique, 0x1000037d, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 278 | `0x3c23fc` | **COPY** | `(unique, 0x1000038d, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 279 | `0x3c23fc` | **COPY** | `(unique, 0x1000039d, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar10 | (unique, 0x23d00, 4) | ? | — | 617 | 1534 | 917 |
| iVar10 | (unique, 0x100002a8, 4) | ? | — | 1374 | 1534 | 160 |
| iVar10 | (register, 0x4058, 4) | ? | — | 70 | 1374 | 1304 |
| iVar10 | (register, 0x4058, 4) | ? | — | 1369 | 1374 | 5 |
| iVar10 | (register, 0x4058, 4) | ? | — | 617 | 1534 | 917 |
| iVar10 | (register, 0x4058, 4) | ? | — | 1374 | 1401 | 27 |
| iVar10 | (register, 0x4058, 4) | ? | — | 1370 | 1374 | 4 |
| iVar10 | (register, 0x4058, 4) | ? | — | 1396 | 1402 | 6 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 493 | 1316 | 823 |
| uVar9 | (register, 0x4050, 8) | ? | — | 29 | 37 | 8 |
| uVar9 | (register, 0x4058, 8) | ? | — | 222 | 233 | 11 |
| uVar9 | (register, 0x4058, 8) | ? | — | 139 | 147 | 8 |
| uVar9 | (register, 0x4088, 8) | ? | — | 493 | 1530 | 1037 |
| uVar9 | (register, 0x4088, 8) | ? | — | 281 | 1316 | 1035 |
| uVar9 | (register, 0x4088, 8) | ? | — | 562 | 570 | 8 |
| pRVar12 | (unique, 0x10000375, 8) | ? | — | 1226 | 1565 | 339 |
| pRVar12 | (unique, 0x1000037d, 8) | ? | — | 1226 | 1566 | 340 |
| pRVar12 | (register, 0x4048, 8) | ? | — | 1226 | 1564 | 338 |
| pRVar12 | (register, 0x4048, 8) | ? | — | 90 | 1565 | 1475 |
| pRVar12 | (register, 0x4060, 8) | ? | — | 22 | 80 | 58 |
| pRVar11 | (unique, 0x10000395, 8) | ? | — | 1295 | 1569 | 274 |
| pRVar11 | (unique, 0x1000039d, 8) | ? | — | 1295 | 1570 | 275 |
| pRVar11 | (register, 0x4058, 8) | ? | — | 198 | 250 | 52 |
| pRVar11 | (register, 0x4078, 8) | ? | — | 586 | 1568 | 982 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 323 | 1406 | 1083 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 350 | 479 | 129 |
| uVar14 | (register, 0x4090, 4) | ? | — | 339 | 1406 | 1067 |
| uVar14 | (register, 0x4090, 4) | ? | — | 297 | 1406 | 1109 |
| uVar14 | (register, 0x4090, 4) | ? | — | 1404 | 1405 | 1 |
| uVar14 | (register, 0x4090, 4) | ? | — | 1406 | 1407 | 1 |
| pRVar13 | (unique, 0x10000385, 8) | ? | — | 1266 | 1567 | 301 |
| pRVar13 | (unique, 0x1000038d, 8) | ? | — | 1266 | 1568 | 302 |
| pRVar13 | (register, 0x4060, 8) | ? | — | 543 | 1566 | 1023 |
| pRVar13 | (register, 0x4060, 8) | ? | — | 173 | 1567 | 1394 |
| pRVar13 | (register, 0x4068, 8) | ? | — | 115 | 163 | 48 |
| startPolygon | (unique, 0x10000365, 8) | ? | — | 1115 | 1563 | 448 |
| startPolygon | (unique, 0x1000036d, 8) | ? | — | 1115 | 1564 | 449 |
| startPolygon | (register, 0x4000, 8) | ? | — | 1115 | 1504 | 389 |
| startPolygon | (register, 0x4000, 8) | ? | — | 80 | 1563 | 1483 |
| testFrame | (register, 0x4008, 4) | ? | — | 4 | 272 | 268 |
| data | (register, 0x4010, 8) | ? | — | — | — | — |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 279 | 339 | 60 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 624 | 1540 | 916 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 625 | 1540 | 915 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 623 | 1539 | 916 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 518 | 1539 | 1021 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 609 | 1540 | 931 |
| ppRVar1 | (unique, 0x3b500, 8) | ? | — | 90 | 916 | 826 |
| ppRVar1 | (unique, 0x3b500, 8) | ? | — | 173 | 915 | 742 |
| ppRVar1 | (unique, 0x3b500, 8) | ? | — | 260 | 913 | 653 |
| ppRVar1 | (unique, 0x3b500, 8) | ? | — | 596 | 910 | 314 |
| ppRVar1 | (unique, 0x10000325, 8) | ? | — | 910 | 1555 | 645 |
| ppRVar1 | (unique, 0x1000032d, 8) | ? | — | 910 | 1556 | 646 |
| ppRVar1 | (unique, 0x10000335, 8) | ? | — | 913 | 1557 | 644 |
| ppRVar1 | (unique, 0x1000033d, 8) | ? | — | 913 | 1558 | 645 |
| ppRVar1 | (unique, 0x10000345, 8) | ? | — | 915 | 1559 | 644 |
| ppRVar1 | (unique, 0x1000034d, 8) | ? | — | 915 | 1560 | 645 |
| ppRVar1 | (unique, 0x10000355, 8) | ? | — | 916 | 1561 | 645 |
| ppRVar1 | (unique, 0x1000035d, 8) | ? | — | 916 | 1562 | 646 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 393 | 1413 | 1020 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 463 | 1420 | 957 |
| uVar4 | (register, 0x4010, 4) | ? | — | 409 | 1413 | 1004 |
| uVar4 | (register, 0x4010, 4) | ? | — | 367 | 1413 | 1046 |
| uVar4 | (register, 0x4010, 4) | ? | — | 1411 | 1412 | 1 |
| uVar4 | (register, 0x4010, 4) | ? | — | 1413 | 1414 | 1 |
| uVar4 | (register, 0x4018, 4) | ? | — | 479 | 1420 | 941 |
| uVar4 | (register, 0x4018, 4) | ? | — | 437 | 1420 | 983 |
| uVar4 | (register, 0x4018, 4) | ? | — | 1418 | 1419 | 1 |
| uVar4 | (register, 0x4018, 4) | ? | — | 1420 | 1421 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 538 | 586 | 48 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 33 | 1229 | 1196 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 143 | 1244 | 1101 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 228 | 1284 | 1056 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 566 | 1307 | 741 |
| lVar6 | (register, 0x4048, 8) | ? | — | 29 | 1520 | 1491 |
| lVar6 | (register, 0x4048, 8) | ? | — | 9 | 1229 | 1220 |
| lVar6 | (register, 0x4050, 8) | ? | — | 139 | 1522 | 1383 |
| lVar6 | (register, 0x4050, 8) | ? | — | 102 | 1244 | 1142 |
| lVar6 | (register, 0x4070, 8) | ? | — | 222 | 1524 | 1302 |
| lVar6 | (register, 0x4070, 8) | ? | — | 185 | 1284 | 1099 |
| lVar6 | (register, 0x4080, 8) | ? | — | 562 | 1532 | 970 |
| lVar6 | (register, 0x4080, 8) | ? | — | 525 | 1307 | 782 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 513 | 1537 | 1024 |
| uVar5 | (unique, 0x100000a0, 4) | ? | — | 1360 | 1465 | 105 |
| uVar5 | (unique, 0x100002b5, 4) | ? | — | 1360 | 1537 | 177 |
| uVar5 | (register, 0x4040, 4) | ? | — | 508 | 1389 | 881 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1387 | 1388 | 1 |
| uVar5 | (register, 0x4040, 4) | ? | — | 62 | 1554 | 1492 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1360 | 1432 | 72 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1360 | 1389 | 29 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1355 | 1360 | 5 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1359 | 1537 | 178 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 190 | 1549 | 1359 |
| pRVar8 | (register, 0x4050, 8) | ? | — | 14 | 1543 | 1529 |
| pRVar8 | (register, 0x4058, 8) | ? | — | 107 | 1546 | 1439 |
| pRVar8 | (register, 0x4088, 8) | ? | — | 530 | 1552 | 1022 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 604 | 1393 | 789 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 70 | 909 | 839 |
| uVar7 | (unique, 0x1000031d, 4) | ? | — | 909 | 1553 | 644 |
| uVar7 | (unique, 0x10000321, 4) | ? | — | 909 | 1554 | 645 |
| uVar7 | (register, 0x4050, 4) | ? | — | 62 | 1553 | 1491 |
| uVar7 | (register, 0x4050, 4) | ? | — | 1361 | 1366 | 5 |
| uVar7 | (register, 0x4050, 4) | ? | — | 604 | 1393 | 789 |
| uVar7 | (register, 0x4050, 4) | ? | — | 1366 | 1393 | 27 |
| uVar7 | (register, 0x4050, 4) | ? | — | 1362 | 1366 | 4 |
| uVar7 | (register, 0x4050, 4) | ? | — | 1392 | 1395 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| startPolygon | RpTriStripPolygon * | 4 |
| testFrame | typedef RwUInt32 dword | 1 |
| data | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar10 | (unique, 0x100002a8, 4) | 0x3c23a8 | MULTIEQUAL@0x3c23ac, MULTIEQUAL@0x3c219c |
| iVar10 | (register, 0x4058, 4) | 0x3c219c | INT_ADD@0x3c21a4 |
| iVar10 | (register, 0x4058, 4) | 0x3c2290 | INT_ADD@0x3c239c, MULTIEQUAL@0x3c23a8, MULTIEQUAL@0x3c23ac, MULTIEQUAL@0x3c219c |
| iVar10 | (register, 0x4058, 4) | 0x3c23ac | MULTIEQUAL@0x3c2290, MULTIEQUAL@0x3c219c, MULTIEQUAL@0x3c219c |
| uVar9 | (register, 0x4088, 8) | 0x3c22b0 | PTRADD@0x3c22b8, PTRADD@0x3c22f8, PTRADD@0x3c2338, INT_ADD@0x3c236c |
| pRVar12 | (register, 0x4048, 8) | 0x3c2290 | PTRSUB@0x3c22a8, PTRSUB@0x3c22c4, COPY@0x3c23fc |
| pRVar11 | (register, 0x4078, 8) | 0x3c2290 | PTRSUB@0x3c229c, PTRSUB@0x3c232c, PTRSUB@0x3c2344, PTRSUB@0x3c23a4, PTRSUB@0x3c2390, PT... |
| uVar14 | (register, 0x4090, 4) | 0x3c22e4 | INT_LESS@0x3c22e4 |
| uVar14 | (register, 0x4090, 4) | 0x3c22c0 | INT_ZEXT@0x3c22c0, INT_ADD@0x3c22d0, MULTIEQUAL@0x3c22e4 |
| pRVar13 | (register, 0x4060, 8) | 0x3c2290 | PTRSUB@0x3c22ec, PTRSUB@0x3c2304, INT_NOTEQUAL@0x3c23c4, INT_NOTEQUAL@0x3c23d0, COPY@0x... |
| startPolygon | (register, 0x4000, 8) | 0x3c2290 | PTRSUB@0x3c22a0, PTRSUB@0x3c22b8, PTRSUB@0x3c22f8, PTRSUB@0x3c2338 |
| uVar2 | (unique, 0x48f00, 4) | 0x3c23ac | INT_ZEXT@0x3c23a4 |
| uVar2 | (unique, 0x48f00, 4) | 0x3c23a8 | INT_EQUAL@0x3c23a8, MULTIEQUAL@0x3c23ac |
| ppRVar1 | (unique, 0x3b500, 8) | 0x3c21b0 | LOAD@0x3c21b4 |
| ppRVar1 | (unique, 0x3b500, 8) | 0x3c220c | LOAD@0x3c2210 |
| ppRVar1 | (unique, 0x3b500, 8) | 0x3c2274 | LOAD@0x3c2278 |
| ppRVar1 | (unique, 0x3b500, 8) | 0x3c23f0 | LOAD@0x3c23f4 |
| uVar4 | (register, 0x4010, 4) | 0x3c2324 | INT_LESS@0x3c2324 |
| uVar4 | (register, 0x4010, 4) | 0x3c2300 | INT_ZEXT@0x3c2300, INT_ADD@0x3c2310, MULTIEQUAL@0x3c2324 |
| uVar4 | (register, 0x4018, 4) | 0x3c2364 | INT_LESS@0x3c2364 |
| uVar4 | (register, 0x4018, 4) | 0x3c2340 | INT_ZEXT@0x3c2340, INT_ADD@0x3c2350, MULTIEQUAL@0x3c2364 |
| lVar6 | (register, 0x4048, 8) | 0x3c2160 | INT_ADD@0x3c2160, INT_SUB@0x3c2180, INT_ADD@0x3c2184 |
| lVar6 | (register, 0x4050, 8) | 0x3c21cc | INT_ADD@0x3c21cc, INT_SUB@0x3c21f4, INT_ADD@0x3c21f8 |
| lVar6 | (register, 0x4070, 8) | 0x3c2228 | INT_ADD@0x3c2228, INT_SUB@0x3c2250, INT_ADD@0x3c2258 |
| lVar6 | (register, 0x4080, 8) | 0x3c23b0 | INT_ADD@0x3c23b0, INT_SUB@0x3c23d8, INT_ADD@0x3c23dc |
| uVar5 | (unique, 0x100002b5, 4) | 0x3c23a8 | MULTIEQUAL@0x3c23ac, MULTIEQUAL@0x3c219c |
| uVar5 | (register, 0x4040, 4) | 0x3c2290 | INT_EQUAL@0x3c2378, INT_ADD@0x3c237c, MULTIEQUAL@0x3c23ac |
| uVar5 | (register, 0x4040, 4) | 0x3c219c | INT_LESSEQUAL@0x3c21a0, COPY@0x3c21a0 |
| uVar5 | (register, 0x4040, 4) | 0x3c23ac | MULTIEQUAL@0x3c2290, MULTIEQUAL@0x3c219c, MULTIEQUAL@0x3c219c |
| uVar7 | (unique, 0x3b200, 4) | 0x3c21a0 | INT_ADD@0x3c21a4 |
| uVar7 | (register, 0x4050, 4) | 0x3c219c | INT_LESSEQUAL@0x3c21a0, COPY@0x3c21a0 |
| uVar7 | (register, 0x4050, 4) | 0x3c2290 | INT_ADD@0x3c238c, MULTIEQUAL@0x3c23ac, MULTIEQUAL@0x3c219c |
| uVar7 | (register, 0x4050, 4) | 0x3c23ac | MULTIEQUAL@0x3c2290, MULTIEQUAL@0x3c219c, MULTIEQUAL@0x3c219c |

### SSA Def-Use Graph

Nodes: 106 | Edges: 307

## Decompiler AST

Nodes: 628 | Edges: 627

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c2150 | — |
| block_1 | BlockNode | B1 | 0x3c215c | — |
| block_2 | BlockNode | B2 | 0x3c2160 | — |
| block_3 | BlockNode | B3 | 0x3c216c | — |
| block_4 | BlockNode | B4 | 0x3c2178 | — |
| block_5 | BlockNode | B5 | 0x3c21ac | — |
| block_6 | BlockNode | B6 | 0x3c21b0 | — |
| block_7 | BlockNode | B7 | 0x3c21b0 | — |
| block_8 | BlockNode | B8 | 0x3c21bc | — |
| block_9 | BlockNode | B9 | 0x3c21c8 | — |
| block_10 | BlockNode | B10 | 0x3c21cc | — |
| block_11 | BlockNode | B11 | 0x3c21d8 | — |
| block_12 | BlockNode | B12 | 0x3c21e8 | — |
| block_13 | BlockNode | B13 | 0x3c2208 | — |
| block_14 | BlockNode | B14 | 0x3c220c | — |
| block_15 | BlockNode | B15 | 0x3c220c | — |
| block_16 | BlockNode | B16 | 0x3c2218 | — |
| block_17 | BlockNode | B17 | 0x3c2224 | — |
| block_18 | BlockNode | B18 | 0x3c2228 | — |
| block_19 | BlockNode | B19 | 0x3c2234 | — |
| block_20 | BlockNode | B20 | 0x3c2244 | — |
| block_21 | BlockNode | B21 | 0x3c2270 | — |
| block_22 | BlockNode | B22 | 0x3c2274 | — |
| block_23 | BlockNode | B23 | 0x3c2274 | — |
| block_24 | BlockNode | B24 | 0x3c2280 | — |
| block_25 | BlockNode | B25 | 0x3c2290 | — |
| block_26 | BlockNode | B26 | 0x3c22a8 | — |
| block_27 | BlockNode | B27 | 0x3c22b0 | — |
| block_28 | BlockNode | B28 | 0x3c22e0 | — |
| block_29 | BlockNode | B29 | 0x3c22b4 | — |
| block_30 | BlockNode | B30 | 0x3c22c0 | — |
| block_31 | BlockNode | B31 | 0x3c22d0 | — |
| block_32 | BlockNode | B32 | 0x3c22e4 | — |
| block_33 | BlockNode | B33 | 0x3c22ec | — |
| block_34 | BlockNode | B34 | 0x3c2320 | — |
| block_35 | BlockNode | B35 | 0x3c22f4 | — |
| block_36 | BlockNode | B36 | 0x3c2300 | — |
| block_37 | BlockNode | B37 | 0x3c2310 | — |
| block_38 | BlockNode | B38 | 0x3c2324 | — |
| block_39 | BlockNode | B39 | 0x3c232c | — |
| block_40 | BlockNode | B40 | 0x3c2360 | — |
| block_41 | BlockNode | B41 | 0x3c2334 | — |
| block_42 | BlockNode | B42 | 0x3c2340 | — |
| block_43 | BlockNode | B43 | 0x3c2350 | — |
| block_44 | BlockNode | B44 | 0x3c2364 | — |
| block_45 | BlockNode | B45 | 0x3c239c | — |
| block_46 | BlockNode | B46 | 0x3c236c | — |
| block_47 | BlockNode | B47 | 0x3c2378 | — |
| block_48 | BlockNode | B48 | 0x3c238c | — |
| block_49 | BlockNode | B49 | 0x3c2398 | — |
| block_50 | BlockNode | B50 | 0x3c237c | — |
| block_51 | BlockNode | B51 | 0x3c23a8 | — |
| block_52 | BlockNode | B52 | 0x3c23ac | — |
| block_53 | BlockNode | B53 | 0x3c23b0 | — |
| block_54 | BlockNode | B54 | 0x3c23bc | — |
| block_55 | BlockNode | B55 | 0x3c23cc | — |
| block_56 | BlockNode | B56 | 0x3c23ec | — |
| block_57 | BlockNode | B57 | 0x3c23f0 | — |
| block_58 | BlockNode | B58 | 0x3c23f0 | — |
| block_59 | BlockNode | B59 | 0x3c23d8 | — |
| block_60 | BlockNode | B60 | 0x3c2250 | — |
| block_61 | BlockNode | B61 | 0x3c21f4 | — |
| block_62 | BlockNode | B62 | 0x3c2180 | — |
| block_63 | BlockNode | B63 | 0x3c2194 | — |
| block_64 | BlockNode | B64 | 0x3c219c | — |
| block_65 | BlockNode | B65 | 0x3c21a0 | — |
| block_66 | BlockNode | B66 | 0x3c21a0 | — |
| stmt_0 | StmtNode | load | 0x3c2150 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c2150 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c2150 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | store | 0x3c2154 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c2154 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c2158 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3c2158 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c2194, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c215c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3c2160 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c2160 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c2160 | 10 |
| expr_21 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c2160 | 11 |
| expr_23 | ExprNode | (unique, 0x10000238, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c2160 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bc, 8), (unique, 0x10000238, 8), (const,... | — | — |
| stmt_26 | StmtNode | load | 0x3c2164 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c2164 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c2168 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3c2168 | 16 |
| expr_33 | ExprNode | None (ram, 0x3c2180, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3c2170 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c2170 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c2174 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3c2174 | 20 |
| expr_41 | ExprNode | None (ram, 0x3c2180, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3c2178 | 21 |
| expr_43 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c2178 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c217c | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3c217c | 24 |
| expr_49 | ExprNode | None (ram, 0x3c21ac, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c2180 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c2184 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c2188 | 27 |
| expr_55 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3c218c | 28 |
| expr_57 | ExprNode | None (ram, 0x3c2160, 1), (register, 0x105, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c2194 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c2194 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c2198 | 31 |
| expr_63 | ExprNode | (register, 0x4058, 4) (const, 0x9c40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c219c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x100000a0, 4), (unique... | — | — |
| stmt_66 | StmtNode | assignment | 0x3c219c | 33 |
| expr_67 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_68 | StmtNode | assignment | 0x3c219c | 34 |
| expr_69 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (unique, ... | — | — |
| stmt_70 | StmtNode | assignment | 0x3c21a0 | 35 |
| expr_71 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3c21a0 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c21a0 | 37 |
| expr_75 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000031d, 4), (unique, 0x10000321, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c21a0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000031d, 4) (register, 0x4050, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c21a0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000321, 4) (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c21a4 | 40 |
| expr_81 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (register, 0x4058, 4) | — | — |
| stmt_82 | StmtNode | return | 0x3c21a8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c21a8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c21ac | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3c21b0 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c21b0 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000355, 8), (unique, 0x1000035d, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c21b0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000355, 8) (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c21b0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4058, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3c21b4 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c21b8 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x3c21b8 | 50 |
| expr_101 | ExprNode | None (ram, 0x3c2190, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x3c21bc | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c21bc | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c21bc | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3c21c0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c21c0 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c21c4 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3c21c4 | 57 |
| expr_115 | ExprNode | None (ram, 0x3c2194, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c21c8 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (const, 0x7, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3c21cc | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c21cc | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c21cc | 61 |
| expr_123 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c21cc | 62 |
| expr_125 | ExprNode | (unique, 0x10000248, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c21cc | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e4, 8), (unique, 0x10000248, 8), (const,... | — | — |
| stmt_128 | StmtNode | load | 0x3c21d0 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c21d0 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x34, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c21d4 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x3c21d4 | 67 |
| expr_135 | ExprNode | None (ram, 0x3c21f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | load | 0x3c21dc | 68 |
| expr_137 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c21dc | 69 |
| expr_139 | ExprNode | (register, 0x4060, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c21e0 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3c21e4 | 71 |
| expr_143 | ExprNode | None (ram, 0x3c21f4, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x3c21e8 | 72 |
| expr_145 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c21e8 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c21ec | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3c21f0 | 75 |
| expr_151 | ExprNode | None (ram, 0x3c2208, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c21f4 | 76 |
| expr_153 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (const, 0x6, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c21f8 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c21fc | 78 |
| expr_157 | ExprNode | (register, 0x105, 1) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x3c2200 | 79 |
| expr_159 | ExprNode | None (ram, 0x3c21cc, 1), (register, 0x105, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c2208 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4048, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3c220c | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c220c | 82 |
| expr_165 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000345, 8), (unique, 0x1000034d, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c220c | 83 |
| expr_167 | ExprNode | (unique, 0x10000345, 8) (register, 0x4058, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c220c | 84 |
| expr_169 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4060, 8) | — | — |
| stmt_170 | StmtNode | load | 0x3c2210 | 85 |
| expr_171 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c2214 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3c2214 | 87 |
| expr_175 | ExprNode | None (ram, 0x3c2190, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x3c2218 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c2218 | 89 |
| expr_179 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c2218 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3c221c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c221c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x58, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c2220 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x3c2220 | 94 |
| expr_189 | ExprNode | None (ram, 0x3c2190, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c2224 | 95 |
| expr_191 | ExprNode | (register, 0x4070, 8) (const, 0x7, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3c2228 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c2228 | 97 |
| expr_195 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c2228 | 98 |
| expr_197 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4060, 8), (const, 0x38, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c2228 | 99 |
| expr_199 | ExprNode | (unique, 0x10000258, 8) (register, 0x4070, 8), (const, 0xfffffffffffffff9, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c2228 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010c, 8), (unique, 0x10000258, 8), (const,... | — | — |
| stmt_202 | StmtNode | load | 0x3c222c | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c222c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c2230 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x3c2230 | 104 |
| expr_209 | ExprNode | None (ram, 0x3c2250, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | load | 0x3c2238 | 105 |
| expr_211 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c2238 | 106 |
| expr_213 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c223c | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x3c2240 | 108 |
| expr_217 | ExprNode | None (ram, 0x3c2250, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | load | 0x3c2244 | 109 |
| expr_219 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c2244 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c2248 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x3c224c | 112 |
| expr_225 | ExprNode | None (ram, 0x3c2270, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c2250 | 113 |
| expr_227 | ExprNode | (register, 0x4058, 8) (register, 0x4070, 8), (const, 0x6, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c2254 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c2258 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c225c | 116 |
| expr_233 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c2260 | 117 |
| expr_235 | ExprNode | (register, 0x105, 1) (register, 0x4068, 8), (register, 0x4058, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c2264 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 4) (const, 0x9c40, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x3c2268 | 119 |
| expr_239 | ExprNode | None (ram, 0x3c2228, 1), (register, 0x105, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c2270 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4060, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x3c2274 | 121 |
| expr_243 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c2274 | 122 |
| expr_245 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000335, 8), (unique, 0x1000033d, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c2274 | 123 |
| expr_247 | ExprNode | (unique, 0x10000335, 8) (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c2274 | 124 |
| expr_249 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4050, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3c2278 | 125 |
| expr_251 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c227c | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x3c227c | 127 |
| expr_255 | ExprNode | None (ram, 0x3c2190, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c2280 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c2284 | 129 |
| expr_259 | ExprNode | (register, 0x4058, 4) (const, 0x9c40, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c2288 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c228c | 131 |
| expr_263 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c228c | 132 |
| expr_265 | ExprNode | (unique, 0x10000375, 8) (register, 0x4048, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c228c | 133 |
| expr_267 | ExprNode | (unique, 0x10000385, 8) (register, 0x4060, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c228c | 134 |
| expr_269 | ExprNode | (unique, 0x10000395, 8) (register, 0x4078, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c2290 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (unique, 0x10000365, 8), (unique, 0x1000036d, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c2290 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (unique, 0x10000375, 8), (unique, 0x1000037d, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c2290 | 137 |
| expr_275 | ExprNode | (register, 0x4060, 8) (unique, 0x10000385, 8), (unique, 0x1000038d, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c2290 | 138 |
| expr_277 | ExprNode | (register, 0x4078, 8) (unique, 0x10000395, 8), (unique, 0x1000039d, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c2290 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c2290 | 140 |
| expr_281 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c2290 | 141 |
| expr_283 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_284 | StmtNode | store | 0x3c229c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c229c | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4078, 8), (const, 0x58, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3c22a0 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c22a0 | 145 |
| expr_291 | ExprNode | (register, 0x4078, 8) (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c22a0 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c22a4 | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x3c22a4 | 148 |
| expr_297 | ExprNode | None (ram, 0x3c2378, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | load | 0x3c22a8 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c22a8 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c22ac | 151 |
| expr_303 | ExprNode | (register, 0x4088, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c22b0 | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x3c22b0 | 153 |
| expr_307 | ExprNode | None (ram, 0x3c22e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c22b0 | 154 |
| expr_309 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | load | 0x3c22b8 | 155 |
| expr_311 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c22b8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c22b8 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000144, 8), (register, 0x4088, 8), (const, 0... | — | — |
| stmt_316 | StmtNode | assignment | 0x3c22bc | 158 |
| expr_317 | ExprNode | (register, 0x4090, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c22c0 | 159 |
| expr_319 | ExprNode | (unique, 0xab00, 8) (register, 0x4090, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c22c0 | 160 |
| expr_321 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (unique, 0x22f00, 4) | — | — |
| stmt_322 | StmtNode | load | 0x3c22c4 | 161 |
| expr_323 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c22c4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000164, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c22c4 | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000164, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_328 | StmtNode | assignment | 0x3c22c8 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_330 | StmtNode | branch | 0x3c22cc | 165 |
| expr_331 | ExprNode | None (ram, 0x3c22e4, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c22d0 | 166 |
| expr_333 | ExprNode | (unique, 0x22f00, 4) (register, 0x4090, 4), (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c22d4 | 167 |
| expr_335 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x3c22d8 | 168 |
| expr_337 | ExprNode | None (ram, 0x3c22c0, 1), (register, 0x105, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c22e0 | 169 |
| expr_339 | ExprNode | (register, 0x4090, 4) (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c22e4 | 170 |
| expr_341 | ExprNode | (register, 0x105, 1) (register, 0x4090, 4), (unique, 0x48f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c22e4 | 171 |
| expr_343 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 4), (register, 0x4090, 4), (unique, ... | — | — |
| stmt_344 | StmtNode | branch | 0x3c22e8 | 172 |
| expr_345 | ExprNode | None (ram, 0x3c236c, 1), (register, 0x105, 1) | — | — |
| stmt_346 | StmtNode | load | 0x3c22ec | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c22ec | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c22f0 | 175 |
| expr_351 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x3c22f0 | 176 |
| expr_353 | ExprNode | None (ram, 0x3c2320, 1), (unique, 0x31500, 1) | — | — |
| stmt_354 | StmtNode | load | 0x3c22f8 | 177 |
| expr_355 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3c22f8 | 178 |
| expr_357 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c22f8 | 179 |
| expr_359 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018c, 8), (register, 0x4088, 8), (const, 0... | — | — |
| stmt_360 | StmtNode | assignment | 0x3c22fc | 180 |
| expr_361 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c2300 | 181 |
| expr_363 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3c2300 | 182 |
| expr_365 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x22f00, 4) | — | — |
| stmt_366 | StmtNode | load | 0x3c2304 | 183 |
| expr_367 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c2304 | 184 |
| expr_369 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4060, 8), (const, 0x50, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c2304 | 185 |
| expr_371 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ac, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_372 | StmtNode | assignment | 0x3c2308 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_374 | StmtNode | branch | 0x3c230c | 187 |
| expr_375 | ExprNode | None (ram, 0x3c2324, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c2310 | 188 |
| expr_377 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3c2314 | 189 |
| expr_379 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x3c2318 | 190 |
| expr_381 | ExprNode | None (ram, 0x3c2300, 1), (register, 0x105, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3c2320 | 191 |
| expr_383 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c2324 | 192 |
| expr_385 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (unique, 0x48f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c2324 | 193 |
| expr_387 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (unique, ... | — | — |
| stmt_388 | StmtNode | branch | 0x3c2328 | 194 |
| expr_389 | ExprNode | None (ram, 0x3c236c, 1), (register, 0x105, 1) | — | — |
| stmt_390 | StmtNode | load | 0x3c232c | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3c232c | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x4078, 8), (const, 0x30, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c2330 | 197 |
| expr_395 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x3c2330 | 198 |
| expr_397 | ExprNode | None (ram, 0x3c2360, 1), (unique, 0x31500, 1) | — | — |
| stmt_398 | StmtNode | load | 0x3c2338 | 199 |
| expr_399 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3c2338 | 200 |
| expr_401 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3c2338 | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d4, 8), (register, 0x4088, 8), (const, 0... | — | — |
| stmt_404 | StmtNode | assignment | 0x3c233c | 202 |
| expr_405 | ExprNode | (register, 0x4018, 4) (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3c2340 | 203 |
| expr_407 | ExprNode | (unique, 0xab00, 8) (register, 0x4018, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3c2340 | 204 |
| expr_409 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (unique, 0x22f00, 4) | — | — |
| stmt_410 | StmtNode | load | 0x3c2344 | 205 |
| expr_411 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c2344 | 206 |
| expr_413 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4078, 8), (const, 0x50, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3c2344 | 207 |
| expr_415 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f4, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_416 | StmtNode | assignment | 0x3c2348 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_418 | StmtNode | branch | 0x3c234c | 209 |
| expr_419 | ExprNode | None (ram, 0x3c2364, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c2350 | 210 |
| expr_421 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3c2354 | 211 |
| expr_423 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x3c2358 | 212 |
| expr_425 | ExprNode | None (ram, 0x3c2340, 1), (register, 0x105, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3c2360 | 213 |
| expr_427 | ExprNode | (register, 0x4018, 4) (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3c2364 | 214 |
| expr_429 | ExprNode | (register, 0x105, 1) (register, 0x4018, 4), (unique, 0x48f00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3c2364 | 215 |
| expr_431 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4), (unique, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c2150 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3c2150 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x3c2150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x3c2154 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 4 | 0x3c2154 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 5 | 0x3c2158 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3c2158 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2194, 1) |  | (ram, 0x3c2194, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x3c215c | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 8 | 0x3c2160 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3c2160 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x3c2160 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x3c2160 | (unique, 0x10000238, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff9, 8) | (unique, 0x10000238, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8) | exact |
| 12 | 0x3c2160 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bc, 8), (unique, 0x10000238, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bc, 8), (unique, 0x10000238, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3c2164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x3c2164 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 15 | 0x3c2168 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3c2168 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2180, 1) |  | (ram, 0x3c2180, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x3c2170 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 18 | 0x3c2170 | (register, 0x4058, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 19 | 0x3c2174 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3c2174 | if ((unique, 0x31600, 1)) goto (ram, 0x3c2180, 1) |  | (ram, 0x3c2180, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x3c2178 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 22 | 0x3c2178 | (register, 0x4050, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 23 | 0x3c217c | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3c217c | if ((unique, 0x31400, 1)) goto (ram, 0x3c21ac, 1) |  | (ram, 0x3c21ac, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x3c2180 | (register, 0x4050, 8) = (register, 0x4048, 8) - (const, 0x6, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x6, 8) | exact |
| 26 | 0x3c2184 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 27 | 0x3c2188 | (register, 0x105, 1) = int_less((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 28 | 0x3c218c | if ((register, 0x105, 1)) goto (ram, 0x3c2160, 1) |  | (ram, 0x3c2160, 1), (register, 0x105, 1) | inferred |
| 29 | 0x3c2194 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x3c2194 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x3c2198 | (register, 0x4058, 4) = copy((const, 0x9c40, 4)) | (register, 0x4058, 4) | (const, 0x9c40, 4) | inferred |
| 32 | 0x3c219c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x100000a0, 4), (unique, 0x100002b5, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x100000a0, 4), (unique, 0x100002b5... | inferred |
| 33 | 0x3c219c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4), (register, 0x4050, 4),... | inferred |
| 34 | 0x3c219c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x100002a8, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x100002a8, ... | inferred |
| 35 | 0x3c21a0 | (unique, 0x3600, 1) = int_lessequal((register, 0x4040, 4), (register, 0x4050, 4)) | (unique, 0x3600, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 36 | 0x3c21a0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 37 | 0x3c21a0 | (unique, 0x3b200, 4) = phi((unique, 0x1000031d, 4), (unique, 0x10000321, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000031d, 4), (unique, 0x10000321, 4) | inferred |
| 38 | 0x3c21a0 | (unique, 0x1000031d, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000031d, 4) | (register, 0x4050, 4) | inferred |
| 39 | 0x3c21a0 | (unique, 0x10000321, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000321, 4) | (register, 0x4040, 4) | inferred |
| 40 | 0x3c21a4 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (register, 0x4058, 4) | exact |
| 41 | 0x3c21a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x3c21a8 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 43 | 0x3c21ac | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x3c21b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x3c21b0 | (unique, 0x3b500, 8) = phi((unique, 0x10000355, 8), (unique, 0x1000035d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000355, 8), (unique, 0x1000035d, 8) | inferred |
| 46 | 0x3c21b0 | (unique, 0x10000355, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000355, 8) | (register, 0x4050, 8) | inferred |
| 47 | 0x3c21b0 | (unique, 0x1000035d, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000035d, 8) | (register, 0x4058, 8) | inferred |
| 48 | 0x3c21b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 49 | 0x3c21b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3c21b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c2190, 1) |  | (ram, 0x3c2190, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x3c21bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x3c21bc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x3c21bc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 54 | 0x3c21c0 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 55 | 0x3c21c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 56 | 0x3c21c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x3c21c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2194, 1) |  | (ram, 0x3c2194, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x3c21c8 | (register, 0x4050, 8) = copy((const, 0x7, 8)) | (register, 0x4050, 8) | (const, 0x7, 8) | inferred |
| 59 | 0x3c21cc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x3c21cc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x3c21cc | (unique, 0x100000e4, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100000e4, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 62 | 0x3c21cc | (unique, 0x10000248, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffff9, 8) | (unique, 0x10000248, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8) | exact |
| 63 | 0x3c21cc | (unique, 0xe300, 8) = ptradd((unique, 0x100000e4, 8), (unique, 0x10000248, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e4, 8), (unique, 0x10000248, 8), (const, 0x8, 8) | inferred |
| 64 | 0x3c21d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x3c21d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x34, 8) | inferred |
| 66 | 0x3c21d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x3c21d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3c21f4, 1) |  | (ram, 0x3c21f4, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x3c21dc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 69 | 0x3c21dc | (register, 0x4060, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (register, 0x4060, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 70 | 0x3c21e0 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x3c21e4 | if ((register, 0x108, 1)) goto (ram, 0x3c21f4, 1) |  | (ram, 0x3c21f4, 1), (register, 0x108, 1) | inferred |
| 72 | 0x3c21e8 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 73 | 0x3c21e8 | (register, 0x4058, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 74 | 0x3c21ec | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x3c21f0 | if ((register, 0x108, 1)) goto (ram, 0x3c2208, 1) |  | (ram, 0x3c2208, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3c21f4 | (register, 0x4058, 8) = (register, 0x4050, 8) - (const, 0x6, 8) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0x6, 8) | exact |
| 77 | 0x3c21f8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 78 | 0x3c21fc | (register, 0x105, 1) = int_less((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 79 | 0x3c2200 | if ((register, 0x105, 1)) goto (ram, 0x3c21cc, 1) |  | (ram, 0x3c21cc, 1), (register, 0x105, 1) | inferred |
| 80 | 0x3c2208 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4048, 8) | inferred |
| 81 | 0x3c220c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x3c220c | (unique, 0x3b500, 8) = phi((unique, 0x10000345, 8), (unique, 0x1000034d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000345, 8), (unique, 0x1000034d, 8) | inferred |
| 83 | 0x3c220c | (unique, 0x10000345, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000345, 8) | (register, 0x4058, 8) | inferred |
| 84 | 0x3c220c | (unique, 0x1000034d, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000034d, 8) | (register, 0x4060, 8) | inferred |
| 85 | 0x3c2210 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 86 | 0x3c2214 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3c2214 | if ((unique, 0x31600, 1)) goto (ram, 0x3c2190, 1) |  | (ram, 0x3c2190, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x3c2218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x3c2218 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 90 | 0x3c2218 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 91 | 0x3c221c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 92 | 0x3c221c | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x58, 8) | inferred |
| 93 | 0x3c2220 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 94 | 0x3c2220 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2190, 1) |  | (ram, 0x3c2190, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x3c2224 | (register, 0x4070, 8) = copy((const, 0x7, 8)) | (register, 0x4070, 8) | (const, 0x7, 8) | inferred |
| 96 | 0x3c2228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x3c2228 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x3c2228 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4060, 8), (const, 0x38, 8)) | (unique, 0x1000010c, 8) | (register, 0x4060, 8), (const, 0x38, 8) | inferred |
| 99 | 0x3c2228 | (unique, 0x10000258, 8) = (register, 0x4070, 8) + (const, 0xfffffffffffffff9, 8) | (unique, 0x10000258, 8) | (register, 0x4070, 8), (const, 0xfffffffffffffff9, 8) | exact |
| 100 | 0x3c2228 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010c, 8), (unique, 0x10000258, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010c, 8), (unique, 0x10000258, 8), (const, 0x8, 8) | inferred |
| 101 | 0x3c222c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x3c222c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 103 | 0x3c2230 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x3c2230 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2250, 1) |  | (ram, 0x3c2250, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x3c2238 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 106 | 0x3c2238 | (register, 0x4050, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 107 | 0x3c223c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 108 | 0x3c2240 | if ((register, 0x108, 1)) goto (ram, 0x3c2250, 1) |  | (ram, 0x3c2250, 1), (register, 0x108, 1) | inferred |
| 109 | 0x3c2244 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 110 | 0x3c2244 | (register, 0x4040, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 111 | 0x3c2248 | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4048, 8) | inferred |
| 112 | 0x3c224c | if ((register, 0x108, 1)) goto (ram, 0x3c2270, 1) |  | (ram, 0x3c2270, 1), (register, 0x108, 1) | inferred |
| 113 | 0x3c2250 | (register, 0x4058, 8) = (register, 0x4070, 8) - (const, 0x6, 8) | (register, 0x4058, 8) | (register, 0x4070, 8), (const, 0x6, 8) | exact |
| 114 | 0x3c2254 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x3c2258 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 116 | 0x3c225c | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 117 | 0x3c2260 | (register, 0x105, 1) = int_lessequal((register, 0x4068, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (register, 0x4068, 8), (register, 0x4058, 8) | inferred |
| 118 | 0x3c2264 | (register, 0x4058, 4) = copy((const, 0x9c40, 4)) | (register, 0x4058, 4) | (const, 0x9c40, 4) | inferred |
| 119 | 0x3c2268 | if ((register, 0x105, 1)) goto (ram, 0x3c2228, 1) |  | (ram, 0x3c2228, 1), (register, 0x105, 1) | inferred |
| 120 | 0x3c2270 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4060, 8) | inferred |
| 121 | 0x3c2274 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 122 | 0x3c2274 | (unique, 0x3b500, 8) = phi((unique, 0x10000335, 8), (unique, 0x1000033d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000335, 8), (unique, 0x1000033d, 8) | inferred |
| 123 | 0x3c2274 | (unique, 0x10000335, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000335, 8) | (register, 0x4040, 8) | inferred |
| 124 | 0x3c2274 | (unique, 0x1000033d, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000033d, 8) | (register, 0x4050, 8) | inferred |
| 125 | 0x3c2278 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 126 | 0x3c227c | (unique, 0x31600, 1) = int_equal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3c227c | if ((unique, 0x31600, 1)) goto (ram, 0x3c2190, 1) |  | (ram, 0x3c2190, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x3c2280 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 129 | 0x3c2284 | (register, 0x4058, 4) = copy((const, 0x9c40, 4)) | (register, 0x4058, 4) | (const, 0x9c40, 4) | inferred |
| 130 | 0x3c2288 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 131 | 0x3c228c | (unique, 0x10000365, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8) | inferred |
| 132 | 0x3c228c | (unique, 0x10000375, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000375, 8) | (register, 0x4048, 8) | inferred |
| 133 | 0x3c228c | (unique, 0x10000385, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000385, 8) | (register, 0x4060, 8) | inferred |
| 134 | 0x3c228c | (unique, 0x10000395, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000395, 8) | (register, 0x4078, 8) | inferred |
| 135 | 0x3c2290 | (register, 0x4000, 8) = phi((unique, 0x10000365, 8), (unique, 0x1000036d, 8)) | (register, 0x4000, 8) | (unique, 0x10000365, 8), (unique, 0x1000036d, 8) | inferred |
| 136 | 0x3c2290 | (register, 0x4048, 8) = phi((unique, 0x10000375, 8), (unique, 0x1000037d, 8)) | (register, 0x4048, 8) | (unique, 0x10000375, 8), (unique, 0x1000037d, 8) | inferred |
| 137 | 0x3c2290 | (register, 0x4060, 8) = phi((unique, 0x10000385, 8), (unique, 0x1000038d, 8)) | (register, 0x4060, 8) | (unique, 0x10000385, 8), (unique, 0x1000038d, 8) | inferred |
| 138 | 0x3c2290 | (register, 0x4078, 8) = phi((unique, 0x10000395, 8), (unique, 0x1000039d, 8)) | (register, 0x4078, 8) | (unique, 0x10000395, 8), (unique, 0x1000039d, 8) | inferred |
| 139 | 0x3c2290 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 140 | 0x3c2290 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 141 | 0x3c2290 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 142 | 0x3c229c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 143 | 0x3c229c | (unique, 0xc000, 8) = ptrsub((register, 0x4078, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4078, 8), (const, 0x58, 8) | inferred |
| 144 | 0x3c22a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x3c22a0 | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 146 | 0x3c22a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 147 | 0x3c22a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x3c22a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2378, 1) |  | (ram, 0x3c2378, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x3c22a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x3c22a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 151 | 0x3c22ac | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x3c22b0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x3c22b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3c22e0, 1) |  | (ram, 0x3c22e0, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x3c22b0 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x3c22b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 156 | 0x3c22b8 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 157 | 0x3c22b8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000144, 8), (register, 0x4088, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000144, 8), (register, 0x4088, 8), (const, 0x2, 8) | inferred |
| 158 | 0x3c22bc | (register, 0x4090, 4) = copy((const, 0x0, 4)) | (register, 0x4090, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x3c22c0 | (unique, 0xab00, 8) = int_zext((register, 0x4090, 4)) | (unique, 0xab00, 8) | (register, 0x4090, 4) | inferred |
| 160 | 0x3c22c0 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (unique, 0x22f00, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (unique, 0x22f00, 4) | inferred |
| 161 | 0x3c22c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 162 | 0x3c22c4 | (unique, 0x10000164, 8) = ptrsub((register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0x10000164, 8) | (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 163 | 0x3c22c4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000164, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000164, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 164 | 0x3c22c8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 165 | 0x3c22cc | if ((register, 0x108, 1)) goto (ram, 0x3c22e4, 1) |  | (ram, 0x3c22e4, 1), (register, 0x108, 1) | inferred |
| 166 | 0x3c22d0 | (unique, 0x22f00, 4) = (register, 0x4090, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4090, 4), (const, 0x1, 4) | exact |
| 167 | 0x3c22d4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 168 | 0x3c22d8 | if ((register, 0x105, 1)) goto (ram, 0x3c22c0, 1) |  | (ram, 0x3c22c0, 1), (register, 0x105, 1) | inferred |
| 169 | 0x3c22e0 | (register, 0x4090, 4) = copy((const, 0x0, 4)) | (register, 0x4090, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x3c22e4 | (register, 0x105, 1) = int_less((register, 0x4090, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4090, 4), (unique, 0x48f00, 4) | inferred |
| 171 | 0x3c22e4 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (register, 0x4090, 4), (unique, 0x22f00, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (register, 0x4090, 4), (unique, 0x22f00, 4) | inferred |
| 172 | 0x3c22e8 | if ((register, 0x105, 1)) goto (ram, 0x3c236c, 1) |  | (ram, 0x3c236c, 1), (register, 0x105, 1) | inferred |
| 173 | 0x3c22ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x3c22ec | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 175 | 0x3c22f0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 176 | 0x3c22f0 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2320, 1) |  | (ram, 0x3c2320, 1), (unique, 0x31500, 1) | inferred |
| 177 | 0x3c22f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 178 | 0x3c22f8 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 179 | 0x3c22f8 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000018c, 8), (register, 0x4088, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018c, 8), (register, 0x4088, 8), (const, 0x2, 8) | inferred |
| 180 | 0x3c22fc | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 181 | 0x3c2300 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 182 | 0x3c2300 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 183 | 0x3c2304 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 184 | 0x3c2304 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x100001ac, 8) | (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 185 | 0x3c2304 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ac, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ac, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 186 | 0x3c2308 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 187 | 0x3c230c | if ((register, 0x108, 1)) goto (ram, 0x3c2324, 1) |  | (ram, 0x3c2324, 1), (register, 0x108, 1) | inferred |
| 188 | 0x3c2310 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 189 | 0x3c2314 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 190 | 0x3c2318 | if ((register, 0x105, 1)) goto (ram, 0x3c2300, 1) |  | (ram, 0x3c2300, 1), (register, 0x105, 1) | inferred |
| 191 | 0x3c2320 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 192 | 0x3c2324 | (register, 0x105, 1) = int_less((register, 0x4010, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 193 | 0x3c2324 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (unique, 0x22f00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (unique, 0x22f00, 4) | inferred |
| 194 | 0x3c2328 | if ((register, 0x105, 1)) goto (ram, 0x3c236c, 1) |  | (ram, 0x3c236c, 1), (register, 0x105, 1) | inferred |
| 195 | 0x3c232c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x3c232c | (unique, 0xc000, 8) = ptrsub((register, 0x4078, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4078, 8), (const, 0x30, 8) | inferred |
| 197 | 0x3c2330 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 198 | 0x3c2330 | if ((unique, 0x31500, 1)) goto (ram, 0x3c2360, 1) |  | (ram, 0x3c2360, 1), (unique, 0x31500, 1) | inferred |
| 199 | 0x3c2338 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 200 | 0x3c2338 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 201 | 0x3c2338 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001d4, 8), (register, 0x4088, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d4, 8), (register, 0x4088, 8), (const, 0x2, 8) | inferred |
| 202 | 0x3c233c | (register, 0x4018, 4) = copy((const, 0x0, 4)) | (register, 0x4018, 4) | (const, 0x0, 4) | inferred |
| 203 | 0x3c2340 | (unique, 0xab00, 8) = int_zext((register, 0x4018, 4)) | (unique, 0xab00, 8) | (register, 0x4018, 4) | inferred |
| 204 | 0x3c2340 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x22f00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x22f00, 4) | inferred |
| 205 | 0x3c2344 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 206 | 0x3c2344 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4078, 8), (const, 0x50, 8)) | (unique, 0x100001f4, 8) | (register, 0x4078, 8), (const, 0x50, 8) | inferred |
| 207 | 0x3c2344 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001f4, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f4, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 208 | 0x3c2348 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 209 | 0x3c234c | if ((register, 0x108, 1)) goto (ram, 0x3c2364, 1) |  | (ram, 0x3c2364, 1), (register, 0x108, 1) | inferred |
| 210 | 0x3c2350 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 211 | 0x3c2354 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 212 | 0x3c2358 | if ((register, 0x105, 1)) goto (ram, 0x3c2340, 1) |  | (ram, 0x3c2340, 1), (register, 0x105, 1) | inferred |
| 213 | 0x3c2360 | (register, 0x4018, 4) = copy((const, 0x0, 4)) | (register, 0x4018, 4) | (const, 0x0, 4) | inferred |
| 214 | 0x3c2364 | (register, 0x105, 1) = int_less((register, 0x4018, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4018, 4), (unique, 0x48f00, 4) | inferred |
| 215 | 0x3c2364 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4), (unique, 0x22f00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4), (unique, 0x22f00, 4) | inferred |
| 216 | 0x3c2368 | if ((register, 0x105, 1)) goto (ram, 0x3c239c, 1) |  | (ram, 0x3c239c, 1), (register, 0x105, 1) | inferred |
| 217 | 0x3c236c | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 218 | 0x3c2370 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4078, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4078, 8) | inferred |
| 219 | 0x3c2374 | if ((register, 0x105, 1)) goto (ram, 0x3c22b0, 1) |  | (ram, 0x3c22b0, 1), (register, 0x105, 1) | inferred |
| 220 | 0x3c2378 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 221 | 0x3c2378 | if ((unique, 0x31500, 1)) goto (ram, 0x3c238c, 1) |  | (ram, 0x3c238c, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x3c237c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 223 | 0x3c2380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x3c2380 | (unique, 0xc000, 8) = ptrsub((register, 0x4078, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4078, 8), (const, 0x30, 8) | inferred |
| 225 | 0x3c238c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 226 | 0x3c2390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x3c2390 | (unique, 0xc000, 8) = ptrsub((register, 0x4078, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4078, 8), (const, 0x30, 8) | inferred |
| 228 | 0x3c2394 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 229 | 0x3c2394 | if ((unique, 0x31300, 1)) goto (ram, 0x3c23ac, 1) |  | (ram, 0x3c23ac, 1), (unique, 0x31300, 1) | inferred |
| 230 | 0x3c2398 | branch((ram, 0x3c219c, 1)) |  | (ram, 0x3c219c, 1) | inferred |
| 231 | 0x3c2398 | (unique, 0x100000a0, 4) = copy((const, 0x0, 4)) | (unique, 0x100000a0, 4) | (const, 0x0, 4) | inferred |
| 232 | 0x3c239c | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (const, 0x2710, 4) | exact |
| 233 | 0x3c23a0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 234 | 0x3c23a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x3c23a4 | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 236 | 0x3c23a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4078, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4078, 8), (const, 0x30, 8) | inferred |
| 237 | 0x3c23a8 | (unique, 0x100002b4, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x100002b4, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 238 | 0x3c23a8 | if ((unique, 0x100002b4, 1)) goto (ram, 0x3c219c, 1) |  | (ram, 0x3c219c, 1), (unique, 0x100002b4, 1) | inferred |
| 239 | 0x3c23a8 | (unique, 0x100002a8, 4) = phi((unique, 0x23d00, 4), (register, 0x4058, 4)) | (unique, 0x100002a8, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | inferred |
| 240 | 0x3c23a8 | (unique, 0x100002b5, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (unique, 0x100002b5, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 241 | 0x3c23a8 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 242 | 0x3c23ac | (register, 0x4080, 8) = copy((const, 0x7, 8)) | (register, 0x4080, 8) | (const, 0x7, 8) | inferred |
| 243 | 0x3c23ac | (register, 0x4040, 4) = phi((unique, 0x100002b5, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x100002b5, 4), (register, 0x4040, 4) | inferred |
| 244 | 0x3c23ac | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 245 | 0x3c23ac | (register, 0x4058, 4) = phi((unique, 0x100002a8, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x100002a8, 4), (register, 0x4058, 4) | inferred |
| 246 | 0x3c23ac | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 247 | 0x3c23b0 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 248 | 0x3c23b0 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 249 | 0x3c23b0 | (unique, 0x10000224, 8) = ptrsub((register, 0x4078, 8), (const, 0x38, 8)) | (unique, 0x10000224, 8) | (register, 0x4078, 8), (const, 0x38, 8) | inferred |
| 250 | 0x3c23b0 | (unique, 0x10000298, 8) = (register, 0x4080, 8) + (const, 0xfffffffffffffff9, 8) | (unique, 0x10000298, 8) | (register, 0x4080, 8), (const, 0xfffffffffffffff9, 8) | exact |
| 251 | 0x3c23b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000224, 8), (unique, 0x10000298, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000224, 8), (unique, 0x10000298, 8), (const, 0x8, 8) | inferred |
| 252 | 0x3c23b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x3c23b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4088, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4088, 8), (const, 0x34, 8) | inferred |
| 254 | 0x3c23b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 255 | 0x3c23b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3c23d8, 1) |  | (ram, 0x3c23d8, 1), (unique, 0x31500, 1) | inferred |
| 256 | 0x3c23c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 257 | 0x3c23c0 | (register, 0x4090, 8) = ptrsub((register, 0x4088, 8), (const, 0x20, 8)) | (register, 0x4090, 8) | (register, 0x4088, 8), (const, 0x20, 8) | inferred |
| 258 | 0x3c23c4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4060, 8) | inferred |
| 259 | 0x3c23c8 | if ((register, 0x108, 1)) goto (ram, 0x3c23d8, 1) |  | (ram, 0x3c23d8, 1), (register, 0x108, 1) | inferred |
| 260 | 0x3c23cc | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 261 | 0x3c23cc | (register, 0x4088, 8) = ptrsub((register, 0x4088, 8), (const, 0x28, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x28, 8) | inferred |
| 262 | 0x3c23d0 | (register, 0x108, 1) = int_notequal((register, 0x4010, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (register, 0x4060, 8) | inferred |
| 263 | 0x3c23d4 | if ((register, 0x108, 1)) goto (ram, 0x3c23ec, 1) |  | (ram, 0x3c23ec, 1), (register, 0x108, 1) | inferred |
| 264 | 0x3c23d8 | (register, 0x4088, 8) = (register, 0x4080, 8) - (const, 0x6, 8) | (register, 0x4088, 8) | (register, 0x4080, 8), (const, 0x6, 8) | exact |
| 265 | 0x3c23dc | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 266 | 0x3c23e0 | (register, 0x105, 1) = int_lessequal((register, 0x4078, 8), (register, 0x4088, 8)) | (register, 0x105, 1) | (register, 0x4078, 8), (register, 0x4088, 8) | inferred |
| 267 | 0x3c23e4 | if ((register, 0x105, 1)) goto (ram, 0x3c23b0, 1) |  | (ram, 0x3c23b0, 1), (register, 0x105, 1) | inferred |
| 268 | 0x3c23ec | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4078, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4078, 8) | inferred |
| 269 | 0x3c23f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 270 | 0x3c23f0 | (unique, 0x3b500, 8) = phi((unique, 0x10000325, 8), (unique, 0x1000032d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000325, 8), (unique, 0x1000032d, 8) | inferred |
| 271 | 0x3c23f0 | (unique, 0x10000325, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000325, 8) | (register, 0x4088, 8) | inferred |
| 272 | 0x3c23f0 | (unique, 0x1000032d, 8) = copy((register, 0x4090, 8)) | (unique, 0x1000032d, 8) | (register, 0x4090, 8) | inferred |
| 273 | 0x3c23f4 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 274 | 0x3c23fc | (unique, 0x31400, 1) = int_equal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 275 | 0x3c23fc | if ((unique, 0x31400, 1)) goto (ram, 0x3c2290, 1) |  | (ram, 0x3c2290, 1), (unique, 0x31400, 1) | inferred |
| 276 | 0x3c23fc | (unique, 0x1000036d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000036d, 8) | (register, 0x4048, 8) | inferred |
| 277 | 0x3c23fc | (unique, 0x1000037d, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000037d, 8) | (register, 0x4060, 8) | inferred |
| 278 | 0x3c23fc | (unique, 0x1000038d, 8) = copy((register, 0x4078, 8)) | (unique, 0x1000038d, 8) | (register, 0x4078, 8) | inferred |
| 279 | 0x3c23fc | (unique, 0x1000039d, 8) = copy((register, 0x4078, 8)) | (unique, 0x1000039d, 8) | (register, 0x4078, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x3c2150\n0x3c2158"]
    BB1["Block 1\n0x3c215c\n0x3c215c"]
    BB2["Block 2\n0x3c2160\n0x3c2168"]
    BB3["Block 3\n0x3c216c\n0x3c2174"]
    BB4["Block 4\n0x3c2178\n0x3c217c"]
    BB5["Block 5\n0x3c21ac\n0x3c21b0"]
    BB6["Block 6\n0x3c21b0\n0x3c21b0"]
    BB7["Block 7\n0x3c21b0\n0x3c21b8"]
    BB8["Block 8\n0x3c21bc\n0x3c21c4"]
    BB9["Block 9\n0x3c21c8\n0x3c21c8"]
    BB10["Block 10\n0x3c21cc\n0x3c21d4"]
    BB11["Block 11\n0x3c21d8\n0x3c21e4"]
    BB12["Block 12\n0x3c21e8\n0x3c21f0"]
    BB13["Block 13\n0x3c2208\n0x3c220c"]
    BB14["Block 14\n0x3c220c\n0x3c220c"]
    BB15["Block 15\n0x3c220c\n0x3c2214"]
    BB16["Block 16\n0x3c2218\n0x3c2220"]
    BB17["Block 17\n0x3c2224\n0x3c2224"]
    BB18["Block 18\n0x3c2228\n0x3c2230"]
    BB19["Block 19\n0x3c2234\n0x3c2240"]
    BB20["Block 20\n0x3c2244\n0x3c224c"]
    BB21["Block 21\n0x3c2270\n0x3c2274"]
    BB22["Block 22\n0x3c2274\n0x3c2274"]
    BB23["Block 23\n0x3c2274\n0x3c227c"]
    BB24["Block 24\n0x3c2280\n0x3c228c"]
    BB25["Block 25\n0x3c2290\n0x3c22a4"]
    BB26["Block 26\n0x3c22a8\n0x3c22ac"]
    BB27["Block 27\n0x3c22b0\n0x3c22b0"]
    BB28["Block 28\n0x3c22e0\n0x3c22e0"]
    BB29["Block 29\n0x3c22b4\n0x3c22bc"]
    BB30["Block 30\n0x3c22c0\n0x3c22cc"]
    BB31["Block 31\n0x3c22d0\n0x3c22d8"]
    BB32["Block 32\n0x3c22e4\n0x3c22e8"]
    BB33["Block 33\n0x3c22ec\n0x3c22f0"]
    BB34["Block 34\n0x3c2320\n0x3c2320"]
    BB35["Block 35\n0x3c22f4\n0x3c22fc"]
    BB36["Block 36\n0x3c2300\n0x3c230c"]
    BB37["Block 37\n0x3c2310\n0x3c2318"]
    BB38["Block 38\n0x3c2324\n0x3c2328"]
    BB39["Block 39\n0x3c232c\n0x3c2330"]
    BB40["Block 40\n0x3c2360\n0x3c2360"]
    BB41["Block 41\n0x3c2334\n0x3c233c"]
    BB42["Block 42\n0x3c2340\n0x3c234c"]
    BB43["Block 43\n0x3c2350\n0x3c2358"]
    BB44["Block 44\n0x3c2364\n0x3c2368"]
    BB45["Block 45\n0x3c239c\n0x3c23a8"]
    BB46["Block 46\n0x3c236c\n0x3c2374"]
    BB47["Block 47\n0x3c2378\n0x3c2378"]
    BB48["Block 48\n0x3c238c\n0x3c2394"]
    BB49["Block 49\n0x3c2398\n0x3c2398"]
    BB50["Block 50\n0x3c237c\n0x3c2384"]
    BB51["Block 51\n0x3c23a8\n0x3c23a8"]
    BB52["Block 52\n0x3c23ac\n0x3c23ac"]
    BB53["Block 53\n0x3c23b0\n0x3c23b8"]
    BB54["Block 54\n0x3c23bc\n0x3c23c8"]
    BB55["Block 55\n0x3c23cc\n0x3c23d4"]
    BB56["Block 56\n0x3c23ec\n0x3c23f0"]
    BB57["Block 57\n0x3c23f0\n0x3c23f0"]
    BB58["Block 58\n0x3c23f0\n0x3c23fc"]
    BB59["Block 59\n0x3c23d8\n0x3c23e4"]
    BB60["Block 60\n0x3c2250\n0x3c2268"]
    BB61["Block 61\n0x3c21f4\n0x3c2200"]
    BB62["Block 62\n0x3c2180\n0x3c218c"]
    BB63["Block 63\n0x3c2194\n0x3c2198"]
    BB64["Block 64\n0x3c219c\n0x3c21a0"]
    BB65["Block 65\n0x3c21a0\n0x3c21a0"]
    BB66["Block 66\n0x3c21a0\n0x3c21a8"]
    BB0 -->|"branch false"| BB63
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB62
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB62
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB62
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB63
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB63
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB61
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB61
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB61
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB63
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB63
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB60
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB60
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB60
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB63
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB47
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB30
    BB32 -->|"branch false"| BB46
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB36
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB44
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB42
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB51
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB27
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB64
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB64
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB59
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB59
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB25
    BB58 -->|"branch true"| BB64
    BB59 -->|"branch false"| BB53
    BB59 -->|"branch true"| BB64
    BB60 -->|"branch false"| BB18
    BB60 -->|"branch true"| BB64
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB10
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB2
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c2150 | 0x3c2158 | 0 | 2 |
| 1 | 0x3c215c | 0x3c215c | 1 | 1 |
| 2 | 0x3c2160 | 0x3c2168 | 2 | 2 |
| 3 | 0x3c216c | 0x3c2174 | 1 | 2 |
| 4 | 0x3c2178 | 0x3c217c | 1 | 2 |
| 5 | 0x3c21ac | 0x3c21b0 | 1 | 2 |
| 6 | 0x3c21b0 | 0x3c21b0 | 1 | 1 |
| 7 | 0x3c21b0 | 0x3c21b8 | 2 | 2 |
| 8 | 0x3c21bc | 0x3c21c4 | 1 | 2 |
| 9 | 0x3c21c8 | 0x3c21c8 | 1 | 1 |
| 10 | 0x3c21cc | 0x3c21d4 | 2 | 2 |
| 11 | 0x3c21d8 | 0x3c21e4 | 1 | 2 |
| 12 | 0x3c21e8 | 0x3c21f0 | 1 | 2 |
| 13 | 0x3c2208 | 0x3c220c | 1 | 2 |
| 14 | 0x3c220c | 0x3c220c | 1 | 1 |
| 15 | 0x3c220c | 0x3c2214 | 2 | 2 |
| 16 | 0x3c2218 | 0x3c2220 | 1 | 2 |
| 17 | 0x3c2224 | 0x3c2224 | 1 | 1 |
| 18 | 0x3c2228 | 0x3c2230 | 2 | 2 |
| 19 | 0x3c2234 | 0x3c2240 | 1 | 2 |
| 20 | 0x3c2244 | 0x3c224c | 1 | 2 |
| 21 | 0x3c2270 | 0x3c2274 | 1 | 2 |
| 22 | 0x3c2274 | 0x3c2274 | 1 | 1 |
| 23 | 0x3c2274 | 0x3c227c | 2 | 2 |
| 24 | 0x3c2280 | 0x3c228c | 1 | 1 |
| 25 | 0x3c2290 | 0x3c22a4 | 2 | 2 |
| 26 | 0x3c22a8 | 0x3c22ac | 1 | 1 |
| 27 | 0x3c22b0 | 0x3c22b0 | 2 | 2 |
| 28 | 0x3c22e0 | 0x3c22e0 | 1 | 1 |
| 29 | 0x3c22b4 | 0x3c22bc | 1 | 1 |
| 30 | 0x3c22c0 | 0x3c22cc | 2 | 2 |
| 31 | 0x3c22d0 | 0x3c22d8 | 1 | 2 |
| 32 | 0x3c22e4 | 0x3c22e8 | 3 | 2 |
| 33 | 0x3c22ec | 0x3c22f0 | 1 | 2 |
| 34 | 0x3c2320 | 0x3c2320 | 1 | 1 |
| 35 | 0x3c22f4 | 0x3c22fc | 1 | 1 |
| 36 | 0x3c2300 | 0x3c230c | 2 | 2 |
| 37 | 0x3c2310 | 0x3c2318 | 1 | 2 |
| 38 | 0x3c2324 | 0x3c2328 | 3 | 2 |
| 39 | 0x3c232c | 0x3c2330 | 1 | 2 |
| 40 | 0x3c2360 | 0x3c2360 | 1 | 1 |
| 41 | 0x3c2334 | 0x3c233c | 1 | 1 |
| 42 | 0x3c2340 | 0x3c234c | 2 | 2 |
| 43 | 0x3c2350 | 0x3c2358 | 1 | 2 |
| 44 | 0x3c2364 | 0x3c2368 | 3 | 2 |
| 45 | 0x3c239c | 0x3c23a8 | 1 | 1 |
| 46 | 0x3c236c | 0x3c2374 | 3 | 2 |
| 47 | 0x3c2378 | 0x3c2378 | 2 | 2 |
| 48 | 0x3c238c | 0x3c2394 | 1 | 2 |
| 49 | 0x3c2398 | 0x3c2398 | 1 | 1 |
| 50 | 0x3c237c | 0x3c2384 | 1 | 1 |
| 51 | 0x3c23a8 | 0x3c23a8 | 2 | 2 |
| 52 | 0x3c23ac | 0x3c23ac | 2 | 1 |
| 53 | 0x3c23b0 | 0x3c23b8 | 2 | 2 |
| 54 | 0x3c23bc | 0x3c23c8 | 1 | 2 |
| 55 | 0x3c23cc | 0x3c23d4 | 1 | 2 |
| 56 | 0x3c23ec | 0x3c23f0 | 1 | 2 |
| 57 | 0x3c23f0 | 0x3c23f0 | 1 | 1 |
| 58 | 0x3c23f0 | 0x3c23fc | 2 | 2 |
| 59 | 0x3c23d8 | 0x3c23e4 | 3 | 2 |
| 60 | 0x3c2250 | 0x3c2268 | 3 | 2 |
| 61 | 0x3c21f4 | 0x3c2200 | 3 | 2 |
| 62 | 0x3c2180 | 0x3c218c | 3 | 2 |
| 63 | 0x3c2194 | 0x3c2198 | 8 | 1 |
| 64 | 0x3c219c | 0x3c21a0 | 6 | 2 |
| 65 | 0x3c21a0 | 0x3c21a0 | 1 | 1 |
| 66 | 0x3c21a0 | 0x3c21a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 65 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x3c2150\n0x3c215b"]
    BB1["Block 1\n0x3c215c\n0x3c215f"]
    BB2["Block 2\n0x3c2160\n0x3c216b"]
    BB3["Block 3\n0x3c216c\n0x3c2177"]
    BB4["Block 4\n0x3c2178\n0x3c217f"]
    BB5["Block 5\n0x3c2180\n0x3c218f"]
    BB6["Block 6\n0x3c2190\n0x3c2193"]
    BB7["Block 7\n0x3c2194\n0x3c219b"]
    BB8["Block 8\n0x3c219c\n0x3c21ab"]
    BB9["Block 9\n0x3c21ac\n0x3c21bb"]
    BB10["Block 10\n0x3c21bc\n0x3c21c7"]
    BB11["Block 11\n0x3c21c8\n0x3c21cb"]
    BB12["Block 12\n0x3c21cc\n0x3c21d7"]
    BB13["Block 13\n0x3c21d8\n0x3c21e7"]
    BB14["Block 14\n0x3c21e8\n0x3c21f3"]
    BB15["Block 15\n0x3c21f4\n0x3c2203"]
    BB16["Block 16\n0x3c2204\n0x3c2207"]
    BB17["Block 17\n0x3c2208\n0x3c2217"]
    BB18["Block 18\n0x3c2218\n0x3c2223"]
    BB19["Block 19\n0x3c2224\n0x3c2227"]
    BB20["Block 20\n0x3c2228\n0x3c2233"]
    BB21["Block 21\n0x3c2234\n0x3c2243"]
    BB22["Block 22\n0x3c2244\n0x3c224f"]
    BB23["Block 23\n0x3c2250\n0x3c226b"]
    BB24["Block 24\n0x3c226c\n0x3c226f"]
    BB25["Block 25\n0x3c2270\n0x3c227f"]
    BB26["Block 26\n0x3c2280\n0x3c228f"]
    BB27["Block 27\n0x3c2290\n0x3c22a7"]
    BB28["Block 28\n0x3c22a8\n0x3c22af"]
    BB29["Block 29\n0x3c22b0\n0x3c22b3"]
    BB30["Block 30\n0x3c22b4\n0x3c22bf"]
    BB31["Block 31\n0x3c22c0\n0x3c22cf"]
    BB32["Block 32\n0x3c22d0\n0x3c22db"]
    BB33["Block 33\n0x3c22dc\n0x3c22df"]
    BB34["Block 34\n0x3c22e0\n0x3c22e3"]
    BB35["Block 35\n0x3c22e4\n0x3c22eb"]
    BB36["Block 36\n0x3c22ec\n0x3c22f3"]
    BB37["Block 37\n0x3c22f4\n0x3c22ff"]
    BB38["Block 38\n0x3c2300\n0x3c230f"]
    BB39["Block 39\n0x3c2310\n0x3c231b"]
    BB40["Block 40\n0x3c231c\n0x3c231f"]
    BB41["Block 41\n0x3c2320\n0x3c2323"]
    BB42["Block 42\n0x3c2324\n0x3c232b"]
    BB43["Block 43\n0x3c232c\n0x3c2333"]
    BB44["Block 44\n0x3c2334\n0x3c233f"]
    BB45["Block 45\n0x3c2340\n0x3c234f"]
    BB46["Block 46\n0x3c2350\n0x3c235b"]
    BB47["Block 47\n0x3c235c\n0x3c235f"]
    BB48["Block 48\n0x3c2360\n0x3c2363"]
    BB49["Block 49\n0x3c2364\n0x3c236b"]
    BB50["Block 50\n0x3c236c\n0x3c2377"]
    BB51["Block 51\n0x3c2378\n0x3c237b"]
    BB52["Block 52\n0x3c237c\n0x3c2387"]
    BB53["Block 53\n0x3c2388\n0x3c238b"]
    BB54["Block 54\n0x3c238c\n0x3c2397"]
    BB55["Block 55\n0x3c2398\n0x3c239b"]
    BB56["Block 56\n0x3c239c\n0x3c23ab"]
    BB57["Block 57\n0x3c23ac\n0x3c23af"]
    BB58["Block 58\n0x3c23b0\n0x3c23bb"]
    BB59["Block 59\n0x3c23bc\n0x3c23cb"]
    BB60["Block 60\n0x3c23cc\n0x3c23d7"]
    BB61["Block 61\n0x3c23d8\n0x3c23e7"]
    BB62["Block 62\n0x3c23e8\n0x3c23eb"]
    BB63["Block 63\n0x3c23ec\n0x3c23ff"]
    BB64["Block 64\n0x3c2400\n0x3c2403"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB6
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB6
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB8
    BB25 -->|"CONDITIONAL JUMP"| BB6
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB51
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB50
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB45
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB56
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB29
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB8
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB8
    BB56 -->|"CONDITIONAL JUMP"| BB8
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB58
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB8
    BB63 -->|"CONDITIONAL JUMP"| BB27
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c2150 | 0x3c215b | 3 |
| 1 | 0x3c215c | 0x3c215f | 1 |
| 2 | 0x3c2160 | 0x3c216b | 3 |
| 3 | 0x3c216c | 0x3c2177 | 3 |
| 4 | 0x3c2178 | 0x3c217f | 2 |
| 5 | 0x3c2180 | 0x3c218f | 4 |
| 6 | 0x3c2190 | 0x3c2193 | 1 |
| 7 | 0x3c2194 | 0x3c219b | 2 |
| 8 | 0x3c219c | 0x3c21ab | 4 |
| 9 | 0x3c21ac | 0x3c21bb | 4 |
| 10 | 0x3c21bc | 0x3c21c7 | 3 |
| 11 | 0x3c21c8 | 0x3c21cb | 1 |
| 12 | 0x3c21cc | 0x3c21d7 | 3 |
| 13 | 0x3c21d8 | 0x3c21e7 | 4 |
| 14 | 0x3c21e8 | 0x3c21f3 | 3 |
| 15 | 0x3c21f4 | 0x3c2203 | 4 |
| 16 | 0x3c2204 | 0x3c2207 | 1 |
| 17 | 0x3c2208 | 0x3c2217 | 4 |
| 18 | 0x3c2218 | 0x3c2223 | 3 |
| 19 | 0x3c2224 | 0x3c2227 | 1 |
| 20 | 0x3c2228 | 0x3c2233 | 3 |
| 21 | 0x3c2234 | 0x3c2243 | 4 |
| 22 | 0x3c2244 | 0x3c224f | 3 |
| 23 | 0x3c2250 | 0x3c226b | 7 |
| 24 | 0x3c226c | 0x3c226f | 1 |
| 25 | 0x3c2270 | 0x3c227f | 4 |
| 26 | 0x3c2280 | 0x3c228f | 4 |
| 27 | 0x3c2290 | 0x3c22a7 | 6 |
| 28 | 0x3c22a8 | 0x3c22af | 2 |
| 29 | 0x3c22b0 | 0x3c22b3 | 1 |
| 30 | 0x3c22b4 | 0x3c22bf | 3 |
| 31 | 0x3c22c0 | 0x3c22cf | 4 |
| 32 | 0x3c22d0 | 0x3c22db | 3 |
| 33 | 0x3c22dc | 0x3c22df | 1 |
| 34 | 0x3c22e0 | 0x3c22e3 | 1 |
| 35 | 0x3c22e4 | 0x3c22eb | 2 |
| 36 | 0x3c22ec | 0x3c22f3 | 2 |
| 37 | 0x3c22f4 | 0x3c22ff | 3 |
| 38 | 0x3c2300 | 0x3c230f | 4 |
| 39 | 0x3c2310 | 0x3c231b | 3 |
| 40 | 0x3c231c | 0x3c231f | 1 |
| 41 | 0x3c2320 | 0x3c2323 | 1 |
| 42 | 0x3c2324 | 0x3c232b | 2 |
| 43 | 0x3c232c | 0x3c2333 | 2 |
| 44 | 0x3c2334 | 0x3c233f | 3 |
| 45 | 0x3c2340 | 0x3c234f | 4 |
| 46 | 0x3c2350 | 0x3c235b | 3 |
| 47 | 0x3c235c | 0x3c235f | 1 |
| 48 | 0x3c2360 | 0x3c2363 | 1 |
| 49 | 0x3c2364 | 0x3c236b | 2 |
| 50 | 0x3c236c | 0x3c2377 | 3 |
| 51 | 0x3c2378 | 0x3c237b | 1 |
| 52 | 0x3c237c | 0x3c2387 | 3 |
| 53 | 0x3c2388 | 0x3c238b | 1 |
| 54 | 0x3c238c | 0x3c2397 | 3 |
| 55 | 0x3c2398 | 0x3c239b | 1 |
| 56 | 0x3c239c | 0x3c23ab | 4 |
| 57 | 0x3c23ac | 0x3c23af | 1 |
| 58 | 0x3c23b0 | 0x3c23bb | 3 |
| 59 | 0x3c23bc | 0x3c23cb | 4 |
| 60 | 0x3c23cc | 0x3c23d7 | 3 |
| 61 | 0x3c23d8 | 0x3c23e7 | 4 |
| 62 | 0x3c23e8 | 0x3c23eb | 1 |
| 63 | 0x3c23ec | 0x3c23ff | 5 |
| 64 | 0x3c2400 | 0x3c2403 | 1 |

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
| 12 | 13 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 23 | 24 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 27 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 33 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 39 | 44 |
| 44 | 45 |
| 32 | 46 |
| 25 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 25 | 51 |
| 25 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 53 | 59 |
| 18 | 60 |
| 10 | 61 |
| 2 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | startPolygon | RpTriStripPolygon * |
| parameter | testFrame | typedef RwUInt32 dword |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b210` | — | — | INDIRECTION | No | Yes |
| `0x899290` | — | — | DATA | No | Yes |
