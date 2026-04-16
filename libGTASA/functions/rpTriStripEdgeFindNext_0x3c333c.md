# Function: `_rpTriStripEdgeFindNext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c333c` |
| **Signature** | `RpTriStripEdge * _rpTriStripEdgeFindNext(RpTriStripEdge * edge, RpTriStripPolygon * polygon, RxVertexIndex otherIndex, RwUInt32 testFrame)` |
| **Return Type** | `RpTriStripEdge *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x3c333c` .. `0x3c3513` |

## Function Metadata

**Comment:**

bameshop.cpp:2846
DWARF DIE: 1c3b80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c333c
 * Signature: RpTriStripEdge * _rpTriStripEdgeFindNext(RpTriStripEdge * edge, RpTriStripPolygon * polygon, RxVertexIndex otherIndex, RwUInt32 testFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpTriStripEdge * | RpTriStripEdge
 * TYPE: RpTriStripPolygon * | RpTriStripPolygon
 * TYPE: typedef RxVertexIndex RwUInt16 | typedef RxVertexIndex RwUInt16
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* bameshop.cpp:2846
   DWARF DIE: 1c3b80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpTriStripEdge *
_rpTriStripEdgeFindNext
          (RpTriStripEdge *edge,RpTriStripPolygon *polygon,RxVertexIndex otherIndex,
          RwUInt32 testFrame)

{
  RpTriStripPolygon **ppRVar1;
  RpTriStripEdge *pRVar2;
  RpTriStripPolygon *pRVar3;
  RpTriStripEdge *pRVar4;
  RpTriStripEdge *pRVar5;
  
                    /* Unresolved local var: RpTriStripEdge * testEdge@[???]
                       Unresolved local var: RpTriStripPolygon * testPolygon@[???]
                       Unresolved local var: RwUInt32 i@[???] */
  pRVar2 = polygon->edges[0];
  if (((pRVar2 != edge) && (pRVar2->vert1 != otherIndex)) && (pRVar2->vert2 != otherIndex)) {
    ppRVar1 = &pRVar2->poly2;
    if (pRVar2->poly1 != polygon) {
      ppRVar1 = &pRVar2->poly1;
    }
    pRVar3 = *ppRVar1;
    if (((pRVar3 != (RpTriStripPolygon *)0x0) && (pRVar3->testFrame != testFrame)) &&
       ((pRVar3->inFreeLink).next != (RwLLLink *)0x0)) {
      return pRVar2;
    }
  }
  pRVar4 = polygon->edges[1];
  if (((pRVar4 != edge) && (pRVar4->vert1 != otherIndex)) && (pRVar4->vert2 != otherIndex)) {
    ppRVar1 = &pRVar4->poly2;
    if (pRVar4->poly1 != polygon) {
      ppRVar1 = &pRVar4->poly1;
    }
    pRVar3 = *ppRVar1;
    if (((pRVar3 != (RpTriStripPolygon *)0x0) && (pRVar3->testFrame != testFrame)) &&
       ((pRVar3->inFreeLink).next != (RwLLLink *)0x0)) {
      return pRVar4;
    }
  }
  pRVar5 = polygon->edges[2];
  if (((pRVar5 != edge) && (pRVar5->vert1 != otherIndex)) && (pRVar5->vert2 != otherIndex)) {
    ppRVar1 = &pRVar5->poly2;
    if (pRVar5->poly1 != polygon) {
      ppRVar1 = &pRVar5->poly1;
    }
    pRVar3 = *ppRVar1;
    if (((pRVar3 != (RpTriStripPolygon *)0x0) && (pRVar3->testFrame != testFrame)) &&
       ((pRVar3->inFreeLink).next != (RwLLLink *)0x0)) {
      return pRVar5;
    }
  }
  if (pRVar2 != edge) {
    ppRVar1 = &pRVar2->poly2;
    if (pRVar2->poly1 != polygon) {
      ppRVar1 = &pRVar2->poly1;
    }
    pRVar3 = *ppRVar1;
    if (((pRVar3 != (RpTriStripPolygon *)0x0) && (pRVar3->testFrame != testFrame)) &&
       ((pRVar3->inFreeLink).next != (RwLLLink *)0x0)) {
      return pRVar2;
    }
  }
  if (pRVar4 != edge) {
    ppRVar1 = &pRVar4->poly2;
    if (pRVar4->poly1 != polygon) {
      ppRVar1 = &pRVar4->poly1;
    }
    pRVar3 = *ppRVar1;
    if (((pRVar3 != (RpTriStripPolygon *)0x0) && (pRVar3->testFrame != testFrame)) &&
       ((pRVar3->inFreeLink).next != (RwLLLink *)0x0)) {
      return pRVar4;
    }
  }
  if (pRVar5 != edge) {
    ppRVar1 = &pRVar5->poly2;
    if (pRVar5->poly1 != polygon) {
      ppRVar1 = &pRVar5->poly1;
    }
    pRVar3 = *ppRVar1;
    if (((pRVar3 != (RpTriStripPolygon *)0x0) && (pRVar3->testFrame != testFrame)) &&
       ((pRVar3->inFreeLink).next != (RwLLLink *)0x0)) {
      return pRVar5;
    }
  }
  return (RpTriStripEdge *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c333c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3c333c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c3340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3c3344` | **CBRANCH** | `` | `(ram, 0x3c3390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3c3348` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x3c3348` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c334c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4010, 2)` | Integer inequality comparison (!=) |
| 7 | `0x3c3350` | **CBRANCH** | `` | `(ram, 0x3c3390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3c3354` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x3c3354` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c3358` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4010, 2)` | Integer inequality comparison (!=) |
| 11 | `0x3c335c` | **CBRANCH** | `` | `(ram, 0x3c3390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3c3364` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 13 | `0x3c3364` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c3368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c336c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3c3370` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3c3370` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000259, 8), (unique, 0x10000261, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3c3370` | **COPY** | `(unique, 0x10000259, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x3c3370` | **COPY** | `(unique, 0x10000261, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 20 | `0x3c3374` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 21 | `0x3c3378` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x3c3378` | **CBRANCH** | `` | `(ram, 0x3c3390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3c337c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x3c337c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c3380` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3c3384` | **CBRANCH** | `` | `(ram, 0x3c3390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3c3388` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 28 | `0x3c3388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3c3388` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3c338c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x3c338c` | **CBRANCH** | `` | `(ram, 0x3c3500, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3c3390` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x3c3390` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c3390` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3c3394` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 36 | `0x3c3398` | **CBRANCH** | `` | `(ram, 0x3c33f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3c339c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x3c339c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3c33a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4010, 2)` | Integer inequality comparison (!=) |
| 40 | `0x3c33a4` | **CBRANCH** | `` | `(ram, 0x3c33f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3c33a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x3c33a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3c33ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4010, 2)` | Integer inequality comparison (!=) |
| 44 | `0x3c33b0` | **CBRANCH** | `` | `(ram, 0x3c33f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3c33b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 46 | `0x3c33b8` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3c33bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c33c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 49 | `0x3c33c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3c33c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000249, 8), (unique, 0x10000251, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3c33c4` | **COPY** | `(unique, 0x10000249, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 52 | `0x3c33c4` | **COPY** | `(unique, 0x10000251, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 53 | `0x3c33c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 54 | `0x3c33cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x3c33cc` | **CBRANCH** | `` | `(ram, 0x3c33f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3c33d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x3c33d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3c33d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 59 | `0x3c33d8` | **CBRANCH** | `` | `(ram, 0x3c33f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3c33dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 61 | `0x3c33dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3c33dc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3c33e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x3c33e0` | **CBRANCH** | `` | `(ram, 0x3c33f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3c33e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 66 | `0x3c33ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 67 | `0x3c33f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x3c33f0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3c33f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3c33f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 71 | `0x3c33f8` | **CBRANCH** | `` | `(ram, 0x3c3450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3c33fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 73 | `0x3c33fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3c3400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4010, 2)` | Integer inequality comparison (!=) |
| 75 | `0x3c3404` | **CBRANCH** | `` | `(ram, 0x3c3450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3c3408` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x3c3408` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3c340c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4010, 2)` | Integer inequality comparison (!=) |
| 79 | `0x3c3410` | **CBRANCH** | `` | `(ram, 0x3c3450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3c3418` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 81 | `0x3c3418` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3c341c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3c3420` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 84 | `0x3c3424` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3c3424` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000229, 8), (unique, 0x10000231, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3c3424` | **COPY** | `(unique, 0x10000229, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x3c3424` | **COPY** | `(unique, 0x10000231, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 88 | `0x3c3428` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 89 | `0x3c342c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x3c342c` | **CBRANCH** | `` | `(ram, 0x3c3450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3c3430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x3c3430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3c3434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 94 | `0x3c3438` | **CBRANCH** | `` | `(ram, 0x3c3450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3c343c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 96 | `0x3c343c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3c343c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3c3440` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x3c3440` | **CBRANCH** | `` | `(ram, 0x3c3450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3c3448` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 101 | `0x3c344c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 102 | `0x3c3450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 103 | `0x3c3454` | **CBRANCH** | `` | `(ram, 0x3c3488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3c345c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 105 | `0x3c345c` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3c3460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3c3464` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 108 | `0x3c3468` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3c3468` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000239, 8), (unique, 0x10000241, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3c3468` | **COPY** | `(unique, 0x10000239, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 111 | `0x3c3468` | **COPY** | `(unique, 0x10000241, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 112 | `0x3c346c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 113 | `0x3c3470` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x3c3470` | **CBRANCH** | `` | `(ram, 0x3c3488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x3c3474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x3c3474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3c3478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 118 | `0x3c347c` | **CBRANCH** | `` | `(ram, 0x3c3488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3c3480` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 120 | `0x3c3480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3c3480` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3c3484` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x3c3484` | **CBRANCH** | `` | `(ram, 0x3c3500, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3c3488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 125 | `0x3c348c` | **CBRANCH** | `` | `(ram, 0x3c34c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3c3494` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 127 | `0x3c3494` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3c3498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3c349c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 130 | `0x3c34a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3c34a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000219, 8), (unique, 0x10000221, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3c34a0` | **COPY** | `(unique, 0x10000219, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 133 | `0x3c34a0` | **COPY** | `(unique, 0x10000221, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 134 | `0x3c34a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 135 | `0x3c34a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 136 | `0x3c34a8` | **CBRANCH** | `` | `(ram, 0x3c34c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3c34ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x3c34ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3c34b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 140 | `0x3c34b4` | **CBRANCH** | `` | `(ram, 0x3c34c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3c34b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8)` | Load value from memory address |
| 142 | `0x3c34b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3c34b8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3c34c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x3c34c0` | **CBRANCH** | `` | `(ram, 0x3c3500, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3c34c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 147 | `0x3c34c8` | **CBRANCH** | `` | `(ram, 0x3c3508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3c34d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 149 | `0x3c34d0` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3c34d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3c34d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 152 | `0x3c34dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3c34dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000209, 8), (unique, 0x10000211, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3c34dc` | **COPY** | `(unique, 0x10000209, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 155 | `0x3c34dc` | **COPY** | `(unique, 0x10000211, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 156 | `0x3c34e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 157 | `0x3c34e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x3c34e4` | **CBRANCH** | `` | `(ram, 0x3c3508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3c34e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x3c34e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3c34ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 162 | `0x3c34f0` | **CBRANCH** | `` | `(ram, 0x3c3508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3c34f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 164 | `0x3c34f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3c34f4` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3c34fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 167 | `0x3c34fc` | **CBRANCH** | `` | `(ram, 0x3c3508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3c3500` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 169 | `0x3c3500` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 170 | `0x3c3500` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 171 | `0x3c3500` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 172 | `0x3c3504` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 173 | `0x3c3504` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 174 | `0x3c3504` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 175 | `0x3c3504` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 176 | `0x3c350c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 177 | `0x3c3510` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (register, 0x4048, 8) | ? | — | 91 | 833 | 742 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 366 | 835 | 469 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 421 | 840 | 419 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 70 | 807 | 737 |
| pRVar3 | (register, 0x4050, 8) | ? | — | 160 | 816 | 656 |
| pRVar3 | (register, 0x4058, 8) | ? | — | 254 | 825 | 571 |
| pRVar3 | (register, 0x4058, 8) | ? | — | 312 | 830 | 518 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 1 | 828 | 827 |
| ppRVar1 | (unique, 0x3b500, 8) | ? | — | 70 | 548 | 478 |
| ppRVar1 | (unique, 0x3b500, 8) | ? | — | 160 | 546 | 386 |
| ppRVar1 | (unique, 0x3b500, 8) | ? | — | 254 | 542 | 288 |
| ppRVar1 | (unique, 0x3b500, 8) | ? | — | 312 | 544 | 232 |
| ppRVar1 | (unique, 0x3b500, 8) | ? | — | 366 | 540 | 174 |
| ppRVar1 | (unique, 0x3b500, 8) | ? | — | 421 | 537 | 116 |
| ppRVar1 | (unique, 0x10000209, 8) | ? | — | 537 | 844 | 307 |
| ppRVar1 | (unique, 0x10000211, 8) | ? | — | 537 | 845 | 308 |
| ppRVar1 | (unique, 0x10000219, 8) | ? | — | 540 | 846 | 306 |
| ppRVar1 | (unique, 0x10000221, 8) | ? | — | 540 | 847 | 307 |
| ppRVar1 | (unique, 0x10000229, 8) | ? | — | 542 | 848 | 306 |
| ppRVar1 | (unique, 0x10000231, 8) | ? | — | 542 | 849 | 307 |
| ppRVar1 | (unique, 0x10000239, 8) | ? | — | 544 | 850 | 306 |
| ppRVar1 | (unique, 0x10000241, 8) | ? | — | 544 | 851 | 307 |
| ppRVar1 | (unique, 0x10000249, 8) | ? | — | 546 | 852 | 306 |
| ppRVar1 | (unique, 0x10000251, 8) | ? | — | 546 | 853 | 307 |
| ppRVar1 | (unique, 0x10000259, 8) | ? | — | 548 | 854 | 306 |
| ppRVar1 | (unique, 0x10000261, 8) | ? | — | 548 | 855 | 307 |
| edge | (register, 0x4000, 8) | ? | — | 6 | 391 | 385 |
| pRVar5 | (register, 0x4050, 8) | ? | — | 185 | 838 | 653 |
| polygon | (register, 0x4008, 8) | ? | — | 60 | 818 | 758 |
| otherIndex | (register, 0x4010, 2) | ? | — | 23 | 224 | 201 |
| testFrame | (register, 0x4018, 4) | ? | — | 80 | 431 | 351 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| edge | RpTriStripEdge * | 1 |
| polygon | RpTriStripPolygon * | 1 |
| otherIndex | typedef RxVertexIndex RwUInt16 | 1 |
| testFrame | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| edge | RpTriStripEdge * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppRVar1 | (unique, 0x3b500, 8) | 0x3c3370 | LOAD@0x3c3374 |
| ppRVar1 | (unique, 0x3b500, 8) | 0x3c33c4 | LOAD@0x3c33c8 |
| ppRVar1 | (unique, 0x3b500, 8) | 0x3c3424 | LOAD@0x3c3428 |
| ppRVar1 | (unique, 0x3b500, 8) | 0x3c3468 | LOAD@0x3c346c |
| ppRVar1 | (unique, 0x3b500, 8) | 0x3c34a0 | LOAD@0x3c34a4 |
| ppRVar1 | (unique, 0x3b500, 8) | 0x3c34dc | LOAD@0x3c34e0 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 120

## Decompiler AST

Nodes: 406 | Edges: 405

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c333c | — |
| block_1 | BlockNode | B1 | 0x3c3348 | — |
| block_2 | BlockNode | B2 | 0x3c3354 | — |
| block_3 | BlockNode | B3 | 0x3c3360 | — |
| block_4 | BlockNode | B4 | 0x3c3370 | — |
| block_5 | BlockNode | B5 | 0x3c3370 | — |
| block_6 | BlockNode | B6 | 0x3c337c | — |
| block_7 | BlockNode | B7 | 0x3c3388 | — |
| block_8 | BlockNode | B8 | 0x3c3500 | — |
| block_9 | BlockNode | B9 | 0x3c3390 | — |
| block_10 | BlockNode | B10 | 0x3c339c | — |
| block_11 | BlockNode | B11 | 0x3c33a8 | — |
| block_12 | BlockNode | B12 | 0x3c33b4 | — |
| block_13 | BlockNode | B13 | 0x3c33c4 | — |
| block_14 | BlockNode | B14 | 0x3c33c4 | — |
| block_15 | BlockNode | B15 | 0x3c33d0 | — |
| block_16 | BlockNode | B16 | 0x3c33dc | — |
| block_17 | BlockNode | B17 | 0x3c33e4 | — |
| block_18 | BlockNode | B18 | 0x3c33f0 | — |
| block_19 | BlockNode | B19 | 0x3c33fc | — |
| block_20 | BlockNode | B20 | 0x3c3408 | — |
| block_21 | BlockNode | B21 | 0x3c3414 | — |
| block_22 | BlockNode | B22 | 0x3c3424 | — |
| block_23 | BlockNode | B23 | 0x3c3424 | — |
| block_24 | BlockNode | B24 | 0x3c3430 | — |
| block_25 | BlockNode | B25 | 0x3c343c | — |
| block_26 | BlockNode | B26 | 0x3c3444 | — |
| block_27 | BlockNode | B27 | 0x3c3450 | — |
| block_28 | BlockNode | B28 | 0x3c3458 | — |
| block_29 | BlockNode | B29 | 0x3c3468 | — |
| block_30 | BlockNode | B30 | 0x3c3468 | — |
| block_31 | BlockNode | B31 | 0x3c3474 | — |
| block_32 | BlockNode | B32 | 0x3c3480 | — |
| block_33 | BlockNode | B33 | 0x3c3500 | — |
| block_34 | BlockNode | B34 | 0x3c3488 | — |
| block_35 | BlockNode | B35 | 0x3c3490 | — |
| block_36 | BlockNode | B36 | 0x3c34a0 | — |
| block_37 | BlockNode | B37 | 0x3c34a0 | — |
| block_38 | BlockNode | B38 | 0x3c34ac | — |
| block_39 | BlockNode | B39 | 0x3c34b8 | — |
| block_40 | BlockNode | B40 | 0x3c3500 | — |
| block_41 | BlockNode | B41 | 0x3c34c4 | — |
| block_42 | BlockNode | B42 | 0x3c34cc | — |
| block_43 | BlockNode | B43 | 0x3c34dc | — |
| block_44 | BlockNode | B44 | 0x3c34dc | — |
| block_45 | BlockNode | B45 | 0x3c34e8 | — |
| block_46 | BlockNode | B46 | 0x3c34f4 | — |
| block_47 | BlockNode | B47 | 0x3c3500 | — |
| block_48 | BlockNode | B48 | 0x3c3508 | — |
| stmt_0 | StmtNode | load | 0x3c333c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c333c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c3340 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3c3344 | 3 |
| expr_7 | ExprNode | None (ram, 0x3c3390, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3c3348 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c3348 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c334c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4010, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x3c3350 | 7 |
| expr_15 | ExprNode | None (ram, 0x3c3390, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3c3354 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c3354 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c3358 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4010, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x3c335c | 11 |
| expr_23 | ExprNode | None (ram, 0x3c3390, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3c3364 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c3364 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c3368 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c336c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3c3370 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c3370 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000259, 8), (unique, 0x10000261, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c3370 | 18 |
| expr_37 | ExprNode | (unique, 0x10000259, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c3370 | 19 |
| expr_39 | ExprNode | (unique, 0x10000261, 8) (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3c3374 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c3378 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3c3378 | 22 |
| expr_45 | ExprNode | None (ram, 0x3c3390, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x3c337c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c337c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c3380 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3c3384 | 26 |
| expr_53 | ExprNode | None (ram, 0x3c3390, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x3c3388 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c3388 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c3388 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c338c | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3c338c | 31 |
| expr_63 | ExprNode | None (ram, 0x3c3500, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | load | 0x3c3390 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c3390 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c3390 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c3394 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3c3398 | 36 |
| expr_73 | ExprNode | None (ram, 0x3c33f0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x3c339c | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c339c | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c33a0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4010, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x3c33a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x3c33f0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x3c33a8 | 41 |
| expr_83 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c33a8 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x32, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c33ac | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4010, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x3c33b0 | 44 |
| expr_89 | ExprNode | None (ram, 0x3c33f0, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x3c33b8 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c33b8 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c33bc | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c33c0 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3c33c4 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c33c4 | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000249, 8), (unique, 0x10000251, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c33c4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000249, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c33c4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000251, 8) (register, 0x4050, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3c33c8 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c33cc | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3c33cc | 55 |
| expr_111 | ExprNode | None (ram, 0x3c33f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x3c33d0 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c33d0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x58, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c33d4 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x3c33d8 | 59 |
| expr_119 | ExprNode | None (ram, 0x3c33f0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x3c33dc | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c33dc | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c33dc | 62 |
| expr_125 | ExprNode | (unique, 0x10000131, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c33e0 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3c33e0 | 64 |
| expr_129 | ExprNode | None (ram, 0x3c33f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c33e8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8) | — | — |
| stmt_132 | StmtNode | return | 0x3c33ec | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3c33f0 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c33f0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000139, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c33f0 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c33f4 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3c33f8 | 71 |
| expr_143 | ExprNode | None (ram, 0x3c3450, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x3c33fc | 72 |
| expr_145 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c33fc | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c3400 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4010, 2) | — | — |
| stmt_150 | StmtNode | branch | 0x3c3404 | 75 |
| expr_151 | ExprNode | None (ram, 0x3c3450, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x3c3408 | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c3408 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x32, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c340c | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4010, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x3c3410 | 79 |
| expr_159 | ExprNode | None (ram, 0x3c3450, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x3c3418 | 80 |
| expr_161 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c3418 | 81 |
| expr_163 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c341c | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c3420 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x3c3424 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c3424 | 85 |
| expr_171 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000229, 8), (unique, 0x10000231, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c3424 | 86 |
| expr_173 | ExprNode | (unique, 0x10000229, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c3424 | 87 |
| expr_175 | ExprNode | (unique, 0x10000231, 8) (register, 0x4058, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3c3428 | 88 |
| expr_177 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c342c | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x3c342c | 90 |
| expr_181 | ExprNode | None (ram, 0x3c3450, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | load | 0x3c3430 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c3430 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x58, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c3434 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x3c3438 | 94 |
| expr_189 | ExprNode | None (ram, 0x3c3450, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | load | 0x3c343c | 95 |
| expr_191 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c343c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c343c | 97 |
| expr_195 | ExprNode | (unique, 0x10000179, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c3440 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x3c3440 | 99 |
| expr_199 | ExprNode | None (ram, 0x3c3450, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c3448 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4050, 8) | — | — |
| stmt_202 | StmtNode | return | 0x3c344c | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c3450 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x3c3454 | 103 |
| expr_207 | ExprNode | None (ram, 0x3c3488, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x3c345c | 104 |
| expr_209 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c345c | 105 |
| expr_211 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c3460 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c3464 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x3c3468 | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c3468 | 109 |
| expr_219 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000239, 8), (unique, 0x10000241, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c3468 | 110 |
| expr_221 | ExprNode | (unique, 0x10000239, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c3468 | 111 |
| expr_223 | ExprNode | (unique, 0x10000241, 8) (register, 0x4058, 8) | — | — |
| stmt_224 | StmtNode | load | 0x3c346c | 112 |
| expr_225 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c3470 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x3c3470 | 114 |
| expr_229 | ExprNode | None (ram, 0x3c3488, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | load | 0x3c3474 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c3474 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x58, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c3478 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x3c347c | 118 |
| expr_237 | ExprNode | None (ram, 0x3c3488, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | load | 0x3c3480 | 119 |
| expr_239 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c3480 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c3480 | 121 |
| expr_243 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c3484 | 122 |
| expr_245 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x3c3484 | 123 |
| expr_247 | ExprNode | None (ram, 0x3c3500, 1), (unique, 0x31400, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c3488 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3c348c | 125 |
| expr_251 | ExprNode | None (ram, 0x3c34c4, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | load | 0x3c3494 | 126 |
| expr_253 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c3494 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c3498 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c349c | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x3c34a0 | 130 |
| expr_261 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c34a0 | 131 |
| expr_263 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000219, 8), (unique, 0x10000221, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c34a0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000219, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c34a0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000221, 8) (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3c34a4 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c34a8 | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x3c34a8 | 136 |
| expr_273 | ExprNode | None (ram, 0x3c34c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | load | 0x3c34ac | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c34ac | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c34b0 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3c34b4 | 140 |
| expr_281 | ExprNode | None (ram, 0x3c34c4, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | load | 0x3c34b8 | 141 |
| expr_283 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001c9, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c34b8 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c34b8 | 143 |
| expr_287 | ExprNode | (unique, 0x100001c9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c34c0 | 144 |
| expr_289 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x3c34c0 | 145 |
| expr_291 | ExprNode | None (ram, 0x3c3500, 1), (unique, 0x31400, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c34c4 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x3c34c8 | 147 |
| expr_295 | ExprNode | None (ram, 0x3c3508, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | load | 0x3c34d0 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c34d0 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c34d4 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c34d8 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x3c34dc | 152 |
| expr_305 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c34dc | 153 |
| expr_307 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000209, 8), (unique, 0x10000211, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c34dc | 154 |
| expr_309 | ExprNode | (unique, 0x10000209, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c34dc | 155 |
| expr_311 | ExprNode | (unique, 0x10000211, 8) (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | load | 0x3c34e0 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c34e4 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3c34e4 | 158 |
| expr_317 | ExprNode | None (ram, 0x3c3508, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | load | 0x3c34e8 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c34e8 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c34ec | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x3c34f0 | 162 |
| expr_325 | ExprNode | None (ram, 0x3c3508, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | load | 0x3c34f4 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c34f4 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c34f4 | 165 |
| expr_331 | ExprNode | (unique, 0x100001f1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c34fc | 166 |
| expr_333 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x3c34fc | 167 |
| expr_335 | ExprNode | None (ram, 0x3c3508, 1), (unique, 0x31600, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c3500 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (register, 0x4050, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c3500 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c3500 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c3500 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_344 | StmtNode | return | 0x3c3504 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | return | 0x3c3504 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | return | 0x3c3504 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | return | 0x3c3504 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c350c | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | return | 0x3c3510 | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c333c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3c333c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 2 | 0x3c3340 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x3c3344 | if ((register, 0x108, 1)) goto (ram, 0x3c3390, 1) |  | (ram, 0x3c3390, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3c3348 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x3c3348 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 6 | 0x3c334c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4010, 2) | inferred |
| 7 | 0x3c3350 | if ((register, 0x108, 1)) goto (ram, 0x3c3390, 1) |  | (ram, 0x3c3390, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3c3354 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x3c3354 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 10 | 0x3c3358 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4010, 2) | inferred |
| 11 | 0x3c335c | if ((register, 0x108, 1)) goto (ram, 0x3c3390, 1) |  | (ram, 0x3c3390, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3c3364 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 13 | 0x3c3364 | (register, 0x4048, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 14 | 0x3c3368 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 15 | 0x3c336c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x3c3370 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3c3370 | (unique, 0x3b500, 8) = phi((unique, 0x10000259, 8), (unique, 0x10000261, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000259, 8), (unique, 0x10000261, 8) | inferred |
| 18 | 0x3c3370 | (unique, 0x10000259, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000259, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x3c3370 | (unique, 0x10000261, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000261, 8) | (register, 0x4048, 8) | inferred |
| 20 | 0x3c3374 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 21 | 0x3c3378 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3c3378 | if ((unique, 0x31600, 1)) goto (ram, 0x3c3390, 1) |  | (ram, 0x3c3390, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3c337c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x3c337c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 25 | 0x3c3380 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 26 | 0x3c3384 | if ((register, 0x108, 1)) goto (ram, 0x3c3390, 1) |  | (ram, 0x3c3390, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3c3388 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 28 | 0x3c3388 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 29 | 0x3c3388 | (unique, 0x100000e9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3c338c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3c338c | if ((unique, 0x31400, 1)) goto (ram, 0x3c3500, 1) |  | (ram, 0x3c3500, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x3c3390 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x3c3390 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x100000f1, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 34 | 0x3c3390 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 35 | 0x3c3394 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x3c3398 | if ((register, 0x108, 1)) goto (ram, 0x3c33f0, 1) |  | (ram, 0x3c33f0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3c339c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x3c339c | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 39 | 0x3c33a0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4010, 2) | inferred |
| 40 | 0x3c33a4 | if ((register, 0x108, 1)) goto (ram, 0x3c33f0, 1) |  | (ram, 0x3c33f0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x3c33a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x3c33a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x32, 8) | inferred |
| 43 | 0x3c33ac | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4010, 2) | inferred |
| 44 | 0x3c33b0 | if ((register, 0x108, 1)) goto (ram, 0x3c33f0, 1) |  | (ram, 0x3c33f0, 1), (register, 0x108, 1) | inferred |
| 45 | 0x3c33b8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 46 | 0x3c33b8 | (register, 0x4050, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 47 | 0x3c33bc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 48 | 0x3c33c0 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 49 | 0x3c33c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x3c33c4 | (unique, 0x3b500, 8) = phi((unique, 0x10000249, 8), (unique, 0x10000251, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000249, 8), (unique, 0x10000251, 8) | inferred |
| 51 | 0x3c33c4 | (unique, 0x10000249, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000249, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x3c33c4 | (unique, 0x10000251, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000251, 8) | (register, 0x4050, 8) | inferred |
| 53 | 0x3c33c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 54 | 0x3c33cc | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3c33cc | if ((unique, 0x31600, 1)) goto (ram, 0x3c33f0, 1) |  | (ram, 0x3c33f0, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x3c33d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x3c33d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x58, 8) | inferred |
| 58 | 0x3c33d4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 59 | 0x3c33d8 | if ((register, 0x108, 1)) goto (ram, 0x3c33f0, 1) |  | (ram, 0x3c33f0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x3c33dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 61 | 0x3c33dc | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 62 | 0x3c33dc | (unique, 0x10000131, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3c33e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3c33e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c33f0, 1) |  | (ram, 0x3c33f0, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x3c33e8 | (register, 0x4000, 8) = copy((register, 0x4048, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8) | inferred |
| 66 | 0x3c33ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x3c33f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x3c33f0 | (unique, 0x10000139, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x10000139, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 69 | 0x3c33f0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000139, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 70 | 0x3c33f4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x3c33f8 | if ((register, 0x108, 1)) goto (ram, 0x3c3450, 1) |  | (ram, 0x3c3450, 1), (register, 0x108, 1) | inferred |
| 72 | 0x3c33fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 73 | 0x3c33fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 74 | 0x3c3400 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4010, 2) | inferred |
| 75 | 0x3c3404 | if ((register, 0x108, 1)) goto (ram, 0x3c3450, 1) |  | (ram, 0x3c3450, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3c3408 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x3c3408 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x32, 8) | inferred |
| 78 | 0x3c340c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4010, 2) | inferred |
| 79 | 0x3c3410 | if ((register, 0x108, 1)) goto (ram, 0x3c3450, 1) |  | (ram, 0x3c3450, 1), (register, 0x108, 1) | inferred |
| 80 | 0x3c3418 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 81 | 0x3c3418 | (register, 0x4058, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 82 | 0x3c341c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 83 | 0x3c3420 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 84 | 0x3c3424 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 85 | 0x3c3424 | (unique, 0x3b500, 8) = phi((unique, 0x10000229, 8), (unique, 0x10000231, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000229, 8), (unique, 0x10000231, 8) | inferred |
| 86 | 0x3c3424 | (unique, 0x10000229, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000229, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x3c3424 | (unique, 0x10000231, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000231, 8) | (register, 0x4058, 8) | inferred |
| 88 | 0x3c3428 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 89 | 0x3c342c | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3c342c | if ((unique, 0x31600, 1)) goto (ram, 0x3c3450, 1) |  | (ram, 0x3c3450, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x3c3430 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x3c3430 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x58, 8) | inferred |
| 93 | 0x3c3434 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 94 | 0x3c3438 | if ((register, 0x108, 1)) goto (ram, 0x3c3450, 1) |  | (ram, 0x3c3450, 1), (register, 0x108, 1) | inferred |
| 95 | 0x3c343c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 96 | 0x3c343c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 97 | 0x3c343c | (unique, 0x10000179, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3c3440 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 99 | 0x3c3440 | if ((unique, 0x31600, 1)) goto (ram, 0x3c3450, 1) |  | (ram, 0x3c3450, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x3c3448 | (register, 0x4000, 8) = copy((register, 0x4050, 8)) | (register, 0x4000, 8) | (register, 0x4050, 8) | inferred |
| 101 | 0x3c344c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x3c3450 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x3c3454 | if ((register, 0x108, 1)) goto (ram, 0x3c3488, 1) |  | (ram, 0x3c3488, 1), (register, 0x108, 1) | inferred |
| 104 | 0x3c345c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 105 | 0x3c345c | (register, 0x4058, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 106 | 0x3c3460 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 107 | 0x3c3464 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 108 | 0x3c3468 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 109 | 0x3c3468 | (unique, 0x3b500, 8) = phi((unique, 0x10000239, 8), (unique, 0x10000241, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000239, 8), (unique, 0x10000241, 8) | inferred |
| 110 | 0x3c3468 | (unique, 0x10000239, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000239, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x3c3468 | (unique, 0x10000241, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000241, 8) | (register, 0x4058, 8) | inferred |
| 112 | 0x3c346c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 113 | 0x3c3470 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3c3470 | if ((unique, 0x31600, 1)) goto (ram, 0x3c3488, 1) |  | (ram, 0x3c3488, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x3c3474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x3c3474 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x58, 8) | inferred |
| 117 | 0x3c3478 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 118 | 0x3c347c | if ((register, 0x108, 1)) goto (ram, 0x3c3488, 1) |  | (ram, 0x3c3488, 1), (register, 0x108, 1) | inferred |
| 119 | 0x3c3480 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 120 | 0x3c3480 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 121 | 0x3c3480 | (unique, 0x100001a1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3c3484 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 123 | 0x3c3484 | if ((unique, 0x31400, 1)) goto (ram, 0x3c3500, 1) |  | (ram, 0x3c3500, 1), (unique, 0x31400, 1) | inferred |
| 124 | 0x3c3488 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x3c348c | if ((register, 0x108, 1)) goto (ram, 0x3c34c4, 1) |  | (ram, 0x3c34c4, 1), (register, 0x108, 1) | inferred |
| 126 | 0x3c3494 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 127 | 0x3c3494 | (register, 0x4040, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 128 | 0x3c3498 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 129 | 0x3c349c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 130 | 0x3c34a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 131 | 0x3c34a0 | (unique, 0x3b500, 8) = phi((unique, 0x10000219, 8), (unique, 0x10000221, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000219, 8), (unique, 0x10000221, 8) | inferred |
| 132 | 0x3c34a0 | (unique, 0x10000219, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000219, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x3c34a0 | (unique, 0x10000221, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000221, 8) | (register, 0x4040, 8) | inferred |
| 134 | 0x3c34a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 135 | 0x3c34a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x3c34a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c34c4, 1) |  | (ram, 0x3c34c4, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x3c34ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x3c34ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 139 | 0x3c34b0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 140 | 0x3c34b4 | if ((register, 0x108, 1)) goto (ram, 0x3c34c4, 1) |  | (ram, 0x3c34c4, 1), (register, 0x108, 1) | inferred |
| 141 | 0x3c34b8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001c9, 8) | exact |
| 142 | 0x3c34b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 143 | 0x3c34b8 | (unique, 0x100001c9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 144 | 0x3c34c0 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 145 | 0x3c34c0 | if ((unique, 0x31400, 1)) goto (ram, 0x3c3500, 1) |  | (ram, 0x3c3500, 1), (unique, 0x31400, 1) | inferred |
| 146 | 0x3c34c4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x3c34c8 | if ((register, 0x108, 1)) goto (ram, 0x3c3508, 1) |  | (ram, 0x3c3508, 1), (register, 0x108, 1) | inferred |
| 148 | 0x3c34d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 149 | 0x3c34d0 | (register, 0x4040, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 150 | 0x3c34d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 151 | 0x3c34d8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 152 | 0x3c34dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 153 | 0x3c34dc | (unique, 0x3b500, 8) = phi((unique, 0x10000209, 8), (unique, 0x10000211, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000209, 8), (unique, 0x10000211, 8) | inferred |
| 154 | 0x3c34dc | (unique, 0x10000209, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000209, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x3c34dc | (unique, 0x10000211, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000211, 8) | (register, 0x4040, 8) | inferred |
| 156 | 0x3c34e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 157 | 0x3c34e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3c34e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c3508, 1) |  | (ram, 0x3c3508, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x3c34e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x3c34e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 161 | 0x3c34ec | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 162 | 0x3c34f0 | if ((register, 0x108, 1)) goto (ram, 0x3c3508, 1) |  | (ram, 0x3c3508, 1), (register, 0x108, 1) | inferred |
| 163 | 0x3c34f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 164 | 0x3c34f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 165 | 0x3c34f4 | (unique, 0x100001f1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 166 | 0x3c34fc | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 167 | 0x3c34fc | if ((unique, 0x31600, 1)) goto (ram, 0x3c3508, 1) |  | (ram, 0x3c3508, 1), (unique, 0x31600, 1) | inferred |
| 168 | 0x3c3500 | (register, 0x4000, 8) = copy((register, 0x4050, 8)) | (register, 0x4000, 8) | (register, 0x4050, 8) | inferred |
| 169 | 0x3c3500 | (register, 0x4000, 8) = copy((register, 0x4048, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8) | inferred |
| 170 | 0x3c3500 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 171 | 0x3c3500 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 172 | 0x3c3504 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x3c3504 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 174 | 0x3c3504 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x3c3504 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 176 | 0x3c350c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 177 | 0x3c3510 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x3c333c\n0x3c3344"]
    BB1["Block 1\n0x3c3348\n0x3c3350"]
    BB2["Block 2\n0x3c3354\n0x3c335c"]
    BB3["Block 3\n0x3c3360\n0x3c3370"]
    BB4["Block 4\n0x3c3370\n0x3c3370"]
    BB5["Block 5\n0x3c3370\n0x3c3378"]
    BB6["Block 6\n0x3c337c\n0x3c3384"]
    BB7["Block 7\n0x3c3388\n0x3c338c"]
    BB8["Block 8\n0x3c3500\n0x3c3504"]
    BB9["Block 9\n0x3c3390\n0x3c3398"]
    BB10["Block 10\n0x3c339c\n0x3c33a4"]
    BB11["Block 11\n0x3c33a8\n0x3c33b0"]
    BB12["Block 12\n0x3c33b4\n0x3c33c4"]
    BB13["Block 13\n0x3c33c4\n0x3c33c4"]
    BB14["Block 14\n0x3c33c4\n0x3c33cc"]
    BB15["Block 15\n0x3c33d0\n0x3c33d8"]
    BB16["Block 16\n0x3c33dc\n0x3c33e0"]
    BB17["Block 17\n0x3c33e4\n0x3c33ec"]
    BB18["Block 18\n0x3c33f0\n0x3c33f8"]
    BB19["Block 19\n0x3c33fc\n0x3c3404"]
    BB20["Block 20\n0x3c3408\n0x3c3410"]
    BB21["Block 21\n0x3c3414\n0x3c3424"]
    BB22["Block 22\n0x3c3424\n0x3c3424"]
    BB23["Block 23\n0x3c3424\n0x3c342c"]
    BB24["Block 24\n0x3c3430\n0x3c3438"]
    BB25["Block 25\n0x3c343c\n0x3c3440"]
    BB26["Block 26\n0x3c3444\n0x3c344c"]
    BB27["Block 27\n0x3c3450\n0x3c3454"]
    BB28["Block 28\n0x3c3458\n0x3c3468"]
    BB29["Block 29\n0x3c3468\n0x3c3468"]
    BB30["Block 30\n0x3c3468\n0x3c3470"]
    BB31["Block 31\n0x3c3474\n0x3c347c"]
    BB32["Block 32\n0x3c3480\n0x3c3484"]
    BB33["Block 33\n0x3c3500\n0x3c3504"]
    BB34["Block 34\n0x3c3488\n0x3c348c"]
    BB35["Block 35\n0x3c3490\n0x3c34a0"]
    BB36["Block 36\n0x3c34a0\n0x3c34a0"]
    BB37["Block 37\n0x3c34a0\n0x3c34a8"]
    BB38["Block 38\n0x3c34ac\n0x3c34b4"]
    BB39["Block 39\n0x3c34b8\n0x3c34c0"]
    BB40["Block 40\n0x3c3500\n0x3c3504"]
    BB41["Block 41\n0x3c34c4\n0x3c34c8"]
    BB42["Block 42\n0x3c34cc\n0x3c34dc"]
    BB43["Block 43\n0x3c34dc\n0x3c34dc"]
    BB44["Block 44\n0x3c34dc\n0x3c34e4"]
    BB45["Block 45\n0x3c34e8\n0x3c34f0"]
    BB46["Block 46\n0x3c34f4\n0x3c34fc"]
    BB47["Block 47\n0x3c3500\n0x3c3504"]
    BB48["Block 48\n0x3c3508\n0x3c3510"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB47
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB47
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB47
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c333c | 0x3c3344 | 0 | 2 |
| 1 | 0x3c3348 | 0x3c3350 | 1 | 2 |
| 2 | 0x3c3354 | 0x3c335c | 1 | 2 |
| 3 | 0x3c3360 | 0x3c3370 | 1 | 2 |
| 4 | 0x3c3370 | 0x3c3370 | 1 | 1 |
| 5 | 0x3c3370 | 0x3c3378 | 2 | 2 |
| 6 | 0x3c337c | 0x3c3384 | 1 | 2 |
| 7 | 0x3c3388 | 0x3c338c | 1 | 2 |
| 8 | 0x3c3500 | 0x3c3504 | 1 | 0 |
| 9 | 0x3c3390 | 0x3c3398 | 6 | 2 |
| 10 | 0x3c339c | 0x3c33a4 | 1 | 2 |
| 11 | 0x3c33a8 | 0x3c33b0 | 1 | 2 |
| 12 | 0x3c33b4 | 0x3c33c4 | 1 | 2 |
| 13 | 0x3c33c4 | 0x3c33c4 | 1 | 1 |
| 14 | 0x3c33c4 | 0x3c33cc | 2 | 2 |
| 15 | 0x3c33d0 | 0x3c33d8 | 1 | 2 |
| 16 | 0x3c33dc | 0x3c33e0 | 1 | 2 |
| 17 | 0x3c33e4 | 0x3c33ec | 1 | 0 |
| 18 | 0x3c33f0 | 0x3c33f8 | 6 | 2 |
| 19 | 0x3c33fc | 0x3c3404 | 1 | 2 |
| 20 | 0x3c3408 | 0x3c3410 | 1 | 2 |
| 21 | 0x3c3414 | 0x3c3424 | 1 | 2 |
| 22 | 0x3c3424 | 0x3c3424 | 1 | 1 |
| 23 | 0x3c3424 | 0x3c342c | 2 | 2 |
| 24 | 0x3c3430 | 0x3c3438 | 1 | 2 |
| 25 | 0x3c343c | 0x3c3440 | 1 | 2 |
| 26 | 0x3c3444 | 0x3c344c | 1 | 0 |
| 27 | 0x3c3450 | 0x3c3454 | 6 | 2 |
| 28 | 0x3c3458 | 0x3c3468 | 1 | 2 |
| 29 | 0x3c3468 | 0x3c3468 | 1 | 1 |
| 30 | 0x3c3468 | 0x3c3470 | 2 | 2 |
| 31 | 0x3c3474 | 0x3c347c | 1 | 2 |
| 32 | 0x3c3480 | 0x3c3484 | 1 | 2 |
| 33 | 0x3c3500 | 0x3c3504 | 1 | 0 |
| 34 | 0x3c3488 | 0x3c348c | 4 | 2 |
| 35 | 0x3c3490 | 0x3c34a0 | 1 | 2 |
| 36 | 0x3c34a0 | 0x3c34a0 | 1 | 1 |
| 37 | 0x3c34a0 | 0x3c34a8 | 2 | 2 |
| 38 | 0x3c34ac | 0x3c34b4 | 1 | 2 |
| 39 | 0x3c34b8 | 0x3c34c0 | 1 | 2 |
| 40 | 0x3c3500 | 0x3c3504 | 1 | 0 |
| 41 | 0x3c34c4 | 0x3c34c8 | 4 | 2 |
| 42 | 0x3c34cc | 0x3c34dc | 1 | 2 |
| 43 | 0x3c34dc | 0x3c34dc | 1 | 1 |
| 44 | 0x3c34dc | 0x3c34e4 | 2 | 2 |
| 45 | 0x3c34e8 | 0x3c34f0 | 1 | 2 |
| 46 | 0x3c34f4 | 0x3c34fc | 1 | 2 |
| 47 | 0x3c3500 | 0x3c3504 | 1 | 0 |
| 48 | 0x3c3508 | 0x3c3510 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x3c333c\n0x3c3347"]
    BB1["Block 1\n0x3c3348\n0x3c3353"]
    BB2["Block 2\n0x3c3354\n0x3c335f"]
    BB3["Block 3\n0x3c3360\n0x3c337b"]
    BB4["Block 4\n0x3c337c\n0x3c3387"]
    BB5["Block 5\n0x3c3388\n0x3c338f"]
    BB6["Block 6\n0x3c3390\n0x3c339b"]
    BB7["Block 7\n0x3c339c\n0x3c33a7"]
    BB8["Block 8\n0x3c33a8\n0x3c33b3"]
    BB9["Block 9\n0x3c33b4\n0x3c33cf"]
    BB10["Block 10\n0x3c33d0\n0x3c33db"]
    BB11["Block 11\n0x3c33dc\n0x3c33e3"]
    BB12["Block 12\n0x3c33e4\n0x3c33ef"]
    BB13["Block 13\n0x3c33f0\n0x3c33fb"]
    BB14["Block 14\n0x3c33fc\n0x3c3407"]
    BB15["Block 15\n0x3c3408\n0x3c3413"]
    BB16["Block 16\n0x3c3414\n0x3c342f"]
    BB17["Block 17\n0x3c3430\n0x3c343b"]
    BB18["Block 18\n0x3c343c\n0x3c3443"]
    BB19["Block 19\n0x3c3444\n0x3c344f"]
    BB20["Block 20\n0x3c3450\n0x3c3457"]
    BB21["Block 21\n0x3c3458\n0x3c3473"]
    BB22["Block 22\n0x3c3474\n0x3c347f"]
    BB23["Block 23\n0x3c3480\n0x3c3487"]
    BB24["Block 24\n0x3c3488\n0x3c348f"]
    BB25["Block 25\n0x3c3490\n0x3c34ab"]
    BB26["Block 26\n0x3c34ac\n0x3c34b7"]
    BB27["Block 27\n0x3c34b8\n0x3c34c3"]
    BB28["Block 28\n0x3c34c4\n0x3c34cb"]
    BB29["Block 29\n0x3c34cc\n0x3c34e7"]
    BB30["Block 30\n0x3c34e8\n0x3c34f3"]
    BB31["Block 31\n0x3c34f4\n0x3c34ff"]
    BB32["Block 32\n0x3c3500\n0x3c3507"]
    BB33["Block 33\n0x3c3508\n0x3c3513"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB32
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c333c | 0x3c3347 | 3 |
| 1 | 0x3c3348 | 0x3c3353 | 3 |
| 2 | 0x3c3354 | 0x3c335f | 3 |
| 3 | 0x3c3360 | 0x3c337b | 7 |
| 4 | 0x3c337c | 0x3c3387 | 3 |
| 5 | 0x3c3388 | 0x3c338f | 2 |
| 6 | 0x3c3390 | 0x3c339b | 3 |
| 7 | 0x3c339c | 0x3c33a7 | 3 |
| 8 | 0x3c33a8 | 0x3c33b3 | 3 |
| 9 | 0x3c33b4 | 0x3c33cf | 7 |
| 10 | 0x3c33d0 | 0x3c33db | 3 |
| 11 | 0x3c33dc | 0x3c33e3 | 2 |
| 12 | 0x3c33e4 | 0x3c33ef | 3 |
| 13 | 0x3c33f0 | 0x3c33fb | 3 |
| 14 | 0x3c33fc | 0x3c3407 | 3 |
| 15 | 0x3c3408 | 0x3c3413 | 3 |
| 16 | 0x3c3414 | 0x3c342f | 7 |
| 17 | 0x3c3430 | 0x3c343b | 3 |
| 18 | 0x3c343c | 0x3c3443 | 2 |
| 19 | 0x3c3444 | 0x3c344f | 3 |
| 20 | 0x3c3450 | 0x3c3457 | 2 |
| 21 | 0x3c3458 | 0x3c3473 | 7 |
| 22 | 0x3c3474 | 0x3c347f | 3 |
| 23 | 0x3c3480 | 0x3c3487 | 2 |
| 24 | 0x3c3488 | 0x3c348f | 2 |
| 25 | 0x3c3490 | 0x3c34ab | 7 |
| 26 | 0x3c34ac | 0x3c34b7 | 3 |
| 27 | 0x3c34b8 | 0x3c34c3 | 3 |
| 28 | 0x3c34c4 | 0x3c34cb | 2 |
| 29 | 0x3c34cc | 0x3c34e7 | 7 |
| 30 | 0x3c34e8 | 0x3c34f3 | 3 |
| 31 | 0x3c34f4 | 0x3c34ff | 3 |
| 32 | 0x3c3500 | 0x3c3507 | 2 |
| 33 | 0x3c3508 | 0x3c3513 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 27 | 28 |
| 30 | 31 |
| 31 | 32 |
| 34 | 35 |
| 37 | 38 |
| 38 | 39 |
| 41 | 42 |
| 44 | 45 |
| 45 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | edge | RpTriStripEdge * |
| parameter | polygon | RpTriStripPolygon * |
| parameter | otherIndex | typedef RxVertexIndex RwUInt16 |
| parameter | testFrame | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpTriStripEdgeFindNext["_rpTriStripEdgeFindNext"]
    RpTriStripMeshQuick_caller["RpTriStripMeshQuick"]
    RpTriStripMeshQuick_caller --> _rpTriStripEdgeFindNext
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpTriStripMeshQuick` | `—` | `0x3c2c80` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b230` | — | — | INDIRECTION | No | Yes |
| `0x899328` | — | — | DATA | No | Yes |
| `0x3c2e3c` | RpTriStripMeshQuick | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c2f6c` | RpTriStripMeshQuick | — | UNCONDITIONAL_CALL | Yes | Yes |
