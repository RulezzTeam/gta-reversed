# Function: `RpBuildMeshGenerateTrivialTriStrip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c02ec` |
| **Signature** | `RpMeshHeader * RpBuildMeshGenerateTrivialTriStrip(RpBuildMesh * buildMesh, void * data)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x3c02ec` .. `0x3c03b7` |

## Function Metadata

**Comment:**

bameshop.cpp:3410
DWARF DIE: 1c244e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c02ec
 * Signature: RpMeshHeader * RpBuildMeshGenerateTrivialTriStrip(RpBuildMesh * buildMesh, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMeshHeaderCreate @ 0x32e1f0 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: RwUInt16 * | RwUInt16
 * TYPE: RpBuildMeshTriangle * | RpBuildMeshTriangle
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpBuildMesh * | RpBuildMesh
 */

/* bameshop.cpp:3410
   DWARF DIE: 1c244e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMeshHeader * RpBuildMeshGenerateTrivialTriStrip(RpBuildMesh *buildMesh,void *data)

{
  RwUInt32 RVar1;
  uint size;
  RpMeshHeader *__s;
  RpMeshHeader *pRVar2;
  int iVar3;
  RwUInt16 *pRVar4;
  RwUInt16 *pRVar5;
  RpBuildMeshTriangle *pRVar6;
  
                    /* Unresolved local var: RpBuildMeshTriangle * meshTriangles@[???]
                       Unresolved local var: RwUInt32 numIndices@[???]
                       Unresolved local var: RpMeshHeader * result@[???]
                       Unresolved local var: RwUInt32 numTriangles@[???]
                       Unresolved local var: RwInt32 numStrips@[???]
                       Unresolved local var: RxVertexIndex * FillStripInds@[???]
                       Unresolved local var: RpMesh * FillStripEl@[???]
                       Unresolved local var: RwUInt32 meshSize@[???] */
  RVar1 = buildMesh->numTriangles;
  pRVar6 = buildMesh->meshTriangles;
  size = (RVar1 << 5 | 0x18) + RVar1 * 6;
  __s = _rpMeshHeaderCreate(size);
  memset(__s,0xcd,(ulong)size);
  __s->numMeshes = (RwUInt16)RVar1;
  __s->serialNum = 0;
  __s->flags = 1;
  __s->totalIndicesInMesh = RVar1 * 3;
  __s->firstMeshOffset = 0;
  if (0 < (int)RVar1) {
    pRVar2 = __s + 1;
    iVar3 = RVar1 + 1;
    pRVar5 = (RwUInt16 *)((long)pRVar2 + (long)(int)RVar1 * 0x20);
    pRVar4 = pRVar6->vertIndex + 2;
    do {
      *(RwUInt16 **)pRVar2 = pRVar5;
      pRVar2->totalIndicesInMesh = 3;
      iVar3 = iVar3 + -1;
      pRVar2->indexBuffer = (u_native)*(RpMaterial **)(pRVar4 + 2);
      pRVar2 = (RpMeshHeader *)&pRVar2[1].totalIndicesInMesh;
      *pRVar5 = ((RpBuildMeshTriangle *)(pRVar4 + -2))->vertIndex[0];
      pRVar5[1] = pRVar4[-1];
      pRVar5[2] = *pRVar4;
      pRVar5 = pRVar5 + 3;
      pRVar4 = pRVar4 + 8;
    } while (1 < iVar3);
  }
  return __s;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c0300` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3c0300` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100000ff, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3c0300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c0300` | **CAST** | `(unique, 0x100000ff, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 4 | `0x3c0308` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3c0308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c0310` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x1000001a, 4), (const, 0x18, 4)` | Bitwise OR |
| 7 | `0x3c0310` | **INT_LEFT** | `(unique, 0x1000001a, 4)` | `(unique, 0x4cd00, 4), (const, 0x5, 4)` | Left bit shift |
| 8 | `0x3c0314` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x4cd00, 4), (const, 0x6, 4)` | Integer multiplication |
| 9 | `0x3c0314` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x28400, 4), (unique, 0x51200, 4)` | Integer addition |
| 10 | `0x3c0314` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x3c031c` | **INT_MULT** | `(unique, 0x10000032, 4)` | `(unique, 0x4cd00, 4), (const, 0x3, 4)` | Integer multiplication |
| 12 | `0x3c0320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1f0, 8), (unique, 0x51400, 4)` | Direct function call |
| 13 | `0x3c0330` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0xcd, 4), (registe...` | Direct function call |
| 14 | `0x3c033c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 15 | `0x3c033c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x3c033c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3c0340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 18 | `0x3c0340` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3c0344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x1, 4)` | Store value to memory address |
| 20 | `0x3c0344` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3c0348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000032, 4)` | Store value to memory address |
| 22 | `0x3c0348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x3c0348` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c0348` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c034c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000103, 4)` | Signed integer less-than (<) |
| 26 | `0x3c034c` | **CBRANCH** | `` | `(ram, 0x3c03a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3c034c` | **CAST** | `(unique, 0x10000103, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 28 | `0x3c0350` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3c0354` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x3c0358` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3c0358` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000077, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3c035c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Integer multiplication |
| 33 | `0x3c035c` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (unique, 0x8800, 8)` | Integer addition |
| 34 | `0x3c035c` | **CAST** | `(unique, 0x10000107, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x3c035c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 36 | `0x3c0360` | **COPY** | `(unique, 0x100000ef, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x3c0364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x4058, 8)` | Store value to memory address |
| 38 | `0x3c0364` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3c0364` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100000ef, 8), (unique, 0x100000f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3c0364` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3c0364` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3c0364` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 43 | `0x3c0368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 44 | `0x3c0368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3c036c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 46 | `0x3c036c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3c036c` | **CAST** | `(unique, 0x1000011f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 48 | `0x3c0370` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 49 | `0x3c0378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000127, 8)` | Store value to memory address |
| 50 | `0x3c0378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3c0378` | **CAST** | `(unique, 0x10000127, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 52 | `0x3c037c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 53 | `0x3c037c` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3c037c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3c037c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 56 | `0x3c0380` | **PTRADD** | `(unique, 0x100000af, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3c0380` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3c0380` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 59 | `0x3c0384` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 60 | `0x3c0388` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 61 | `0x3c0388` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3c038c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 63 | `0x3c038c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3c0390` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 65 | `0x3c0390` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3c0394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a700, 2)` | Store value to memory address |
| 67 | `0x3c0394` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3c0398` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3c039c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 70 | `0x3c039c` | **CBRANCH** | `` | `(ram, 0x3c0364, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3c039c` | **COPY** | `(unique, 0x100000f7, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 72 | `0x3c03a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 73 | `0x3c03b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (register, 0x4000, 8) | ? | — | 71 | 411 | 340 |
| data | (register, 0x4008, 8) | ? | — | — | — | — |
| size | (unique, 0x51400, 4) | ? | — | 59 | 71 | 12 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 116 | 372 | 256 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 144 | 372 | 228 |
| iVar3 | (register, 0x4048, 4) | ? | — | 144 | 372 | 228 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 319 | 431 | 112 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 319 | 437 | 118 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 319 | 433 | 114 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 336 | 426 | 90 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 336 | 432 | 96 |
| pRVar5 | (register, 0x4058, 8) | ? | — | 139 | 426 | 287 |
| pRVar4 | (unique, 0x100000ef, 8) | ? | — | 332 | 427 | 95 |
| pRVar4 | (unique, 0x100000f7, 8) | ? | — | 332 | 428 | 96 |
| pRVar4 | (register, 0x4050, 8) | ? | — | 179 | 422 | 243 |
| pRVar6 | (register, 0x40b0, 8) | ? | — | 35 | 412 | 377 |
| RVar1 | (unique, 0x4cd00, 4) | ? | — | 29 | 430 | 401 |
| buildMesh | (register, 0x4000, 8) | ? | — | 404 | 405 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| buildMesh | RpBuildMesh * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __s | RpMeshHeader * | (register, 0x4000, 8) |
| buildMesh | RpBuildMesh * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4048, 4) | 0x3c0364 | INT_ADD@0x3c0370 |
| pRVar2 | (register, 0x4040, 8) | 0x3c0364 | CAST@0x3c0364, PTRSUB@0x3c0368, PTRSUB@0x3c0378, PTRADD@0x3c0380 |
| pRVar5 | (register, 0x4058, 8) | 0x3c0364 | STORE@0x3c0364, STORE@0x3c0384, PTRADD@0x3c038c, PTRADD@0x3c0394, PTRADD@0x3c0398 |
| pRVar4 | (register, 0x4050, 8) | 0x3c0364 | PTRADD@0x3c036c, PTRADD@0x3c037c, PTRADD@0x3c0388, PTRADD@0x3c0390, LOAD@0x3c0390 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 61

## Decompiler AST

Nodes: 153 | Edges: 152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c02ec | — |
| block_1 | BlockNode | B1 | 0x3c0350 | — |
| block_2 | BlockNode | B2 | 0x3c0364 | — |
| block_3 | BlockNode | B3 | 0x3c03a0 | — |
| stmt_0 | StmtNode | load | 0x3c0300 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c0300 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000ff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c0300 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c0300 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | load | 0x3c0308 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c0308 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c0310 | 6 |
| expr_13 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000001a, 4), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c0310 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 4) (unique, 0x4cd00, 4), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c0314 | 8 |
| expr_17 | ExprNode | (unique, 0x51200, 4) (unique, 0x4cd00, 4), (const, 0x6, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c0314 | 9 |
| expr_19 | ExprNode | (unique, 0x51400, 4) (unique, 0x28400, 4), (unique, 0x51200, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c0314 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (unique, 0x51400, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c031c | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 4) (unique, 0x4cd00, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | call | 0x3c0320 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1f0, 8), (unique, 0x51400, 4) | — | — |
| stmt_26 | StmtNode | call | 0x3c0330 | 13 |
| expr_27 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0xcd, 4), (register, ... | — | — |
| stmt_28 | StmtNode | store | 0x3c033c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c033c | 15 |
| expr_31 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c033c | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3c0340 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c0340 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3c0344 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c0344 | 20 |
| expr_41 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3c0348 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000032, 4) | — | — |
| stmt_44 | StmtNode | store | 0x3c0348 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c0348 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c0348 | 24 |
| expr_49 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c034c | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000103, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3c034c | 26 |
| expr_53 | ExprNode | None (ram, 0x3c03a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c034c | 27 |
| expr_55 | ExprNode | (unique, 0x10000103, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c0350 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c0354 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c0358 | 30 |
| expr_61 | ExprNode | (unique, 0x10000077, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c0358 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000077, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c035c | 32 |
| expr_65 | ExprNode | (unique, 0x8800, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c035c | 33 |
| expr_67 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (unique, 0x8800, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c035c | 34 |
| expr_69 | ExprNode | (unique, 0x10000107, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c035c | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c0360 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3c0364 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x4058, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c0364 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c0364 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (unique, 0x100000ef, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c0364 | 40 |
| expr_81 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c0364 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c0364 | 42 |
| expr_85 | ExprNode | (unique, 0x10000117, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3c0368 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c0368 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3c036c | 45 |
| expr_91 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c036c | 46 |
| expr_93 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c036c | 47 |
| expr_95 | ExprNode | (unique, 0x1000011f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c0370 | 48 |
| expr_97 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | store | 0x3c0378 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000127, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c0378 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c0378 | 51 |
| expr_103 | ExprNode | (unique, 0x10000127, 8) (register, 0x4068, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3c037c | 52 |
| expr_105 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c037c | 53 |
| expr_107 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_108 | StmtNode | assignment | 0x3c037c | 54 |
| expr_109 | ExprNode | (unique, 0x100000a7, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c037c | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c0380 | 56 |
| expr_113 | ExprNode | (unique, 0x100000af, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c0380 | 57 |
| expr_115 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000af, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c0380 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000137, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3c0384 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4d600, 2) | — | — |
| stmt_120 | StmtNode | load | 0x3c0388 | 60 |
| expr_121 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c0388 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_124 | StmtNode | store | 0x3c038c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c038c | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3c0390 | 64 |
| expr_129 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c0390 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3c0394 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a700, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c0394 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c0398 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c039c | 69 |
| expr_139 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3c039c | 70 |
| expr_141 | ExprNode | None (ram, 0x3c0364, 1), (unique, 0x2800, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c039c | 71 |
| expr_143 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4050, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c03a0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | return | 0x3c03b4 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c0300 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3c0300 | (register, 0x40a8, 8) = int_sext((unique, 0x100000ff, 4)) | (register, 0x40a8, 8) | (unique, 0x100000ff, 4) | inferred |
| 2 | 0x3c0300 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x3c0300 | (unique, 0x100000ff, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100000ff, 4) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x3c0308 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3c0308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3c0310 | (unique, 0x28400, 4) = int_or((unique, 0x1000001a, 4), (const, 0x18, 4)) | (unique, 0x28400, 4) | (unique, 0x1000001a, 4), (const, 0x18, 4) | inferred |
| 7 | 0x3c0310 | (unique, 0x1000001a, 4) = int_left((unique, 0x4cd00, 4), (const, 0x5, 4)) | (unique, 0x1000001a, 4) | (unique, 0x4cd00, 4), (const, 0x5, 4) | inferred |
| 8 | 0x3c0314 | (unique, 0x51200, 4) = int_mult((unique, 0x4cd00, 4), (const, 0x6, 4)) | (unique, 0x51200, 4) | (unique, 0x4cd00, 4), (const, 0x6, 4) | inferred |
| 9 | 0x3c0314 | (unique, 0x51400, 4) = (unique, 0x28400, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x28400, 4), (unique, 0x51200, 4) | exact |
| 10 | 0x3c0314 | (register, 0x40a0, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x40a0, 8) | (unique, 0x51400, 4) | inferred |
| 11 | 0x3c031c | (unique, 0x10000032, 4) = int_mult((unique, 0x4cd00, 4), (const, 0x3, 4)) | (unique, 0x10000032, 4) | (unique, 0x4cd00, 4), (const, 0x3, 4) | inferred |
| 12 | 0x3c0320 | (register, 0x4000, 8) = (ram, 0x32e1f0, 8)((unique, 0x51400, 4)) | (register, 0x4000, 8) | (ram, 0x32e1f0, 8), (unique, 0x51400, 4) | inferred |
| 13 | 0x3c0330 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0xcd, 4), (register, 0x40a0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0xcd, 4), (regis... | inferred |
| 14 | 0x3c033c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 15 | 0x3c033c | (unique, 0x74a00, 2) = subpiece((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3c033c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 17 | 0x3c0340 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 18 | 0x3c0340 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 19 | 0x3c0344 | *((unique, 0x10000057, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x1, 4) | exact |
| 20 | 0x3c0344 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3c0348 | *((unique, 0xef00, 8)) = (unique, 0x10000032, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000032, 4) | exact |
| 22 | 0x3c0348 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 23 | 0x3c0348 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3c0348 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 25 | 0x3c034c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000103, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000103, 4) | inferred |
| 26 | 0x3c034c | if ((unique, 0x2400, 1)) goto (ram, 0x3c03a0, 1) |  | (ram, 0x3c03a0, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x3c034c | (unique, 0x10000103, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000103, 4) | (unique, 0x4cd00, 4) | inferred |
| 28 | 0x3c0350 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x3c0354 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 30 | 0x3c0358 | (unique, 0x10000077, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3c0358 | (unique, 0x23700, 8) = ptradd((unique, 0x10000077, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10000077, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 32 | 0x3c035c | (unique, 0x8800, 8) = int_mult((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 33 | 0x3c035c | (unique, 0x1000010f, 8) = (unique, 0x10000107, 8) + (unique, 0x8800, 8) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (unique, 0x8800, 8) | exact |
| 34 | 0x3c035c | (unique, 0x10000107, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000107, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x3c035c | (unique, 0x24100, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000010f, 8) | inferred |
| 36 | 0x3c0360 | (unique, 0x100000ef, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000ef, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x3c0364 | *((unique, 0x10000117, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x4058, 8) | exact |
| 38 | 0x3c0364 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x3c0364 | (register, 0x4050, 8) = phi((unique, 0x100000ef, 8), (unique, 0x100000f7, 8)) | (register, 0x4050, 8) | (unique, 0x100000ef, 8), (unique, 0x100000f7, 8) | inferred |
| 40 | 0x3c0364 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x3c0364 | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 42 | 0x3c0364 | (unique, 0x10000117, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000117, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x3c0368 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 44 | 0x3c0368 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 45 | 0x3c036c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 46 | 0x3c036c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 47 | 0x3c036c | (unique, 0x1000011f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000011f, 8) | (unique, 0xcb00, 8) | inferred |
| 48 | 0x3c0370 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 49 | 0x3c0378 | *((unique, 0xc200, 8)) = (unique, 0x10000127, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000127, 8) | exact |
| 50 | 0x3c0378 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 51 | 0x3c0378 | (unique, 0x10000127, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000127, 8) | (register, 0x4068, 8) | inferred |
| 52 | 0x3c037c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 53 | 0x3c037c | (unique, 0x1000012f, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0x1000012f, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 54 | 0x3c037c | (unique, 0x100000a7, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3c037c | (unique, 0xcb00, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000012f, 8) | inferred |
| 56 | 0x3c0380 | (unique, 0x100000af, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000af, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 57 | 0x3c0380 | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x8, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000af, 8), (const, 0x8, 8) | inferred |
| 58 | 0x3c0380 | (unique, 0x23700, 8) = cast((unique, 0x10000137, 8)) | (unique, 0x23700, 8) | (unique, 0x10000137, 8) | inferred |
| 59 | 0x3c0384 | *((register, 0x4058, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4d600, 2) | exact |
| 60 | 0x3c0388 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 61 | 0x3c0388 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 62 | 0x3c038c | *((unique, 0xbe00, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2) | exact |
| 63 | 0x3c038c | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 64 | 0x3c0390 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 65 | 0x3c0390 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 66 | 0x3c0394 | *((unique, 0xbe00, 8)) = (unique, 0x4a700, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a700, 2) | exact |
| 67 | 0x3c0394 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 68 | 0x3c0398 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 69 | 0x3c039c | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 70 | 0x3c039c | if ((unique, 0x2800, 1)) goto (ram, 0x3c0364, 1) |  | (ram, 0x3c0364, 1), (unique, 0x2800, 1) | inferred |
| 71 | 0x3c039c | (unique, 0x100000f7, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000f7, 8) | (register, 0x4050, 8) | inferred |
| 72 | 0x3c03a0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x3c03b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c02ec\n0x3c034c"]
    BB1["Block 1\n0x3c0350\n0x3c0360"]
    BB2["Block 2\n0x3c0364\n0x3c039c"]
    BB3["Block 3\n0x3c03a0\n0x3c03b4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c02ec | 0x3c034c | 0 | 2 |
| 1 | 0x3c0350 | 0x3c0360 | 1 | 1 |
| 2 | 0x3c0364 | 0x3c039c | 2 | 2 |
| 3 | 0x3c03a0 | 0x3c03b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c02ec\n0x3c034f"]
    BB1["Block 1\n0x3c0350\n0x3c0363"]
    BB2["Block 2\n0x3c0364\n0x3c039f"]
    BB3["Block 3\n0x3c03a0\n0x3c03b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c02ec | 0x3c034f | 25 |
| 1 | 0x3c0350 | 0x3c0363 | 5 |
| 2 | 0x3c0364 | 0x3c039f | 15 |
| 3 | 0x3c03a0 | 0x3c03b7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | buildMesh | RpBuildMesh * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e1f0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000057, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpBuildMeshGenerateTrivialTriStrip["RpBuildMeshGenerateTrivialTriStrip"]
    _rpMeshHeaderCreate_callee["_rpMeshHeaderCreate"]
    RpBuildMeshGenerateTrivialTriStrip -->|"call"| _rpMeshHeaderCreate_callee
    memset_callee["memset"]
    RpBuildMeshGenerateTrivialTriStrip -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMeshHeaderCreate` | `—` | `0x32e1f0` | `0x3c0320` | No | Yes | _rpMeshHeaderCreate |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3c0330` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b1c8` | — | — | INDIRECTION | No | Yes |
| `0x899178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpBuildMeshGenerateTrivialTriStrip | — | WRITE | Yes | Yes |
