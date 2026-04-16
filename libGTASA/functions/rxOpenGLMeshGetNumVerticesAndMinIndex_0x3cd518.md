# Function: `_rxOpenGLMeshGetNumVerticesAndMinIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cd518` |
| **Signature** | `void _rxOpenGLMeshGetNumVerticesAndMinIndex(RxVertexIndex * indices, RwUInt32 numIndices, RwUInt32 * numVertices, RwUInt32 * minIndex)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x3cd518` .. `0x3cd633` |

## Function Metadata

**Comment:**

openglpipe.cpp:537
DWARF DIE: 1e889a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cd518
 * Signature: void _rxOpenGLMeshGetNumVerticesAndMinIndex(RxVertexIndex * indices, RwUInt32 numIndices, RwUInt32 * numVertices, RwUInt32 * minIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x111, 4) | (global)
 * CALLEE: ? @ (const, 0x10e, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: RxVertexIndex * | RxVertexIndex
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: ushort * | ushort
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* openglpipe.cpp:537
   DWARF DIE: 1e889a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rxOpenGLMeshGetNumVerticesAndMinIndex
               (RxVertexIndex *indices,RwUInt32 numIndices,RwUInt32 *numVertices,RwUInt32 *minIndex)

{
  ulong uVar1;
  ushort *puVar2;
  uint uVar3;
  RwUInt32 RVar4;
  uint uVar5;
  RwUInt32 RVar6;
  long lVar7;
  ushort *puVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  *numVertices = 0;
  if (minIndex != (RwUInt32 *)0x0) {
    *minIndex = 0;
  }
  if (numIndices != 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 minVertIdx@[???]
                       Unresolved local var: RwUInt32 maxVertIdx@[???] */
    uVar1 = (ulong)(numIndices - 1) + 1;
    if (3 < uVar1) {
      uVar3 = numIndices & 3;
      lVar7 = uVar1 - uVar3;
      if (lVar7 != 0) {
        puVar2 = indices + lVar7;
        numIndices = numIndices - (int)lVar7;
        puVar8 = indices + 2;
        uVar12 = 0xffffffffffffffff;
        uVar9 = 0;
        uVar11 = 0;
        uVar13 = 0xffffffffffffffff;
        do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RxVertexIndex index@[???] */
          lVar7 = lVar7 + -4;
          uVar12 = NEON_umin(uVar12,(ulong)CONCAT24(puVar8[-1],(uint)puVar8[-2]),4);
          uVar13 = NEON_umin(uVar13,(ulong)CONCAT24(puVar8[1],(uint)*puVar8),4);
          uVar9 = NEON_umax(uVar9,(ulong)CONCAT24(puVar8[-1],(uint)puVar8[-2]),4);
          uVar11 = NEON_umax(uVar11,(ulong)CONCAT24(puVar8[1],(uint)*puVar8),4);
          puVar8 = puVar8 + 4;
        } while (lVar7 != 0);
        uVar12 = NEON_umin(uVar12,uVar13,4);
        uVar9 = NEON_umax(uVar9,uVar11,4);
        uVar5 = (uint)((ulong)uVar12 >> 0x20);
        uVar10 = (uint)((ulong)uVar9 >> 0x20);
        RVar6 = (uint)uVar12;
        if (uVar5 <= (uint)uVar12) {
          RVar6 = uVar5;
        }
        indices = puVar2;
        uVar5 = (uint)uVar9;
        if (uVar10 < (uint)uVar9) goto joined_r0x003cd5dc;
        uVar5 = uVar10;
        goto joined_r0x003cd5dc;
      }
    }
    uVar10 = 0;
    RVar6 = 0xffffffff;
    do {
      puVar8 = indices + 1;
      numIndices = numIndices - 1;
      uVar5 = (uint)*indices;
      RVar4 = uVar5;
      if (RVar6 <= *indices) {
        RVar4 = RVar6;
      }
      indices = puVar8;
      RVar6 = RVar4;
      uVar3 = numIndices;
      if (uVar5 <= uVar10) {
        uVar5 = uVar10;
      }
joined_r0x003cd5dc:
      uVar10 = uVar5;
    } while (uVar3 != 0);
    if (minIndex != (RwUInt32 *)0x0) {
      *numVertices = (1 - RVar6) + uVar10;
      *minIndex = RVar6;
      return;
    }
    *numVertices = uVar10 + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cd518` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x3cd51c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3cd51c` | **CBRANCH** | `` | `(ram, 0x3cd524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3cd520` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x3cd524` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x3cd524` | **CBRANCH** | `` | `(ram, 0x3cd630, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3cd528` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 7 | `0x3cd528` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3cd52c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x3cd530` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 10 | `0x3cd534` | **CBRANCH** | `` | `(ram, 0x3cd5e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3cd538` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Bitwise AND |
| 12 | `0x3cd538` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3cd53c` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Integer subtraction |
| 14 | `0x3cd540` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3cd540` | **CBRANCH** | `` | `(ram, 0x3cd5e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3cd544` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3cd548` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (register, 0x4050, 4)` | Integer subtraction |
| 18 | `0x3cd548` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x3cd54c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3cd550` | **COPY** | `(register, 0x5040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 21 | `0x3cd554` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x3cd558` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x3cd55c` | **COPY** | `(register, 0x5060, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 24 | `0x3cd560` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 25 | `0x3cd560` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3cd560` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3cd560` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3cd560` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3cd560` | **MULTIEQUAL** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3cd560` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3cd560` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3cd564` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 33 | `0x3cd568` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 34 | `0x3cd568` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3cd56c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x3cd56c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3cd570` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x3cd574` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 39 | `0x3cd580` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 40 | `0x3cd584` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0x111, 4), (register, 0x5040, 8), (unique, 0x10000000, 8), (c...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x3cd584` | **INT_ZEXT** | `(unique, 0x10000000, 8)` | `(unique, 0x10000038, 6)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3cd584` | **PIECE** | `(unique, 0x10000038, 6)` | `(unique, 0x4d600, 2), (register, 0x4060, 4)` | Concatenate two values into a larger one |
| 43 | `0x3cd588` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0x111, 4), (register, 0x5060, 8), (unique, 0x10000010, 8), (c...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x3cd588` | **INT_ZEXT** | `(unique, 0x10000010, 8)` | `(unique, 0x1000003e, 6)` | Zero-extend integer to a larger bit-width |
| 45 | `0x3cd588` | **PIECE** | `(unique, 0x1000003e, 6)` | `(unique, 0x4a500, 2), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 46 | `0x3cd58c` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0x10e, 4), (register, 0x5000, 8), (unique, 0x10000008, 8), (c...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x3cd58c` | **INT_ZEXT** | `(unique, 0x10000008, 8)` | `(unique, 0x10000044, 6)` | Zero-extend integer to a larger bit-width |
| 48 | `0x3cd58c` | **PIECE** | `(unique, 0x10000044, 6)` | `(unique, 0x4d600, 2), (register, 0x4060, 4)` | Concatenate two values into a larger one |
| 49 | `0x3cd590` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0x10e, 4), (register, 0x5020, 8), (unique, 0x10000018, 8), (c...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x3cd590` | **INT_ZEXT** | `(unique, 0x10000018, 8)` | `(unique, 0x1000004a, 6)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3cd590` | **PIECE** | `(unique, 0x1000004a, 6)` | `(unique, 0x4a500, 2), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 52 | `0x3cd594` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3cd598` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x3cd598` | **CBRANCH** | `` | `(ram, 0x3cd560, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3cd59c` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0x111, 4), (register, 0x5040, 8), (register, 0x5060, 8), (con...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x3cd5a0` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0x10e, 4), (register, 0x5000, 8), (register, 0x5020, 8), (con...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x3cd5a4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100000cf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x3cd5a4` | **INT_RIGHT** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000143, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x3cd5a4` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 60 | `0x3cd5a8` | **INT_LESSEQUAL** | `(unique, 0xf3300, 1)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 61 | `0x3cd5a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x3cd5ac` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100000d7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x3cd5ac` | **INT_RIGHT** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000014b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x3cd5ac` | **CAST** | `(unique, 0x1000014b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 65 | `0x3cd5bc` | **INT_LESS** | `(unique, 0xf3300, 1)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Unsigned integer less-than (<) |
| 66 | `0x3cd5bc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x3cd5c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0xf3300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3cd5c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3cd5c4` | **COPY** | `(unique, 0x100000df, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 70 | `0x3cd5c4` | **COPY** | `(unique, 0x100000e3, 4)` | `(register, 0x5044, 4)` | Direct copy/assignment of a value |
| 71 | `0x3cd5d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0xf3300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3cd5d8` | **COPY** | `(unique, 0x100000ef, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 73 | `0x3cd5d8` | **COPY** | `(unique, 0x1000010f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 74 | `0x3cd5d8` | **COPY** | `(unique, 0x10000113, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 75 | `0x3cd5d8` | **COPY** | `(unique, 0x10000123, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 76 | `0x3cd5d8` | **COPY** | `(unique, 0x10000127, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 77 | `0x3cd5d8` | **COPY** | `(unique, 0x10000133, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 78 | `0x3cd5d8` | **COPY** | `(unique, 0x10000137, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 79 | `0x3cd5dc` | **INT_NOTEQUAL** | `(unique, 0x100000be, 1)` | `(unique, 0x100000c7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x3cd5dc` | **CBRANCH** | `` | `(ram, 0x3cd5f0, 1), (unique, 0x100000be, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3cd5dc` | **MULTIEQUAL** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000ef, 8), (unique, 0x100000ef, 8), (unique, 0x100000ff...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3cd5dc` | **MULTIEQUAL** | `(unique, 0x100000ba, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x78c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3cd5dc` | **MULTIEQUAL** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000010f, 4), (unique, 0x10000113, 4), (unique, 0x10000117...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3cd5dc` | **MULTIEQUAL** | `(unique, 0x100000c3, 4)` | `(unique, 0x10000123, 4), (unique, 0x10000127, 4), (unique, 0x1000012b...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3cd5dc` | **MULTIEQUAL** | `(unique, 0x100000c7, 4)` | `(unique, 0x10000133, 4), (unique, 0x10000137, 4), (unique, 0x1000013b...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3cd5dc` | **COPY** | `(unique, 0x100000bf, 4)` | `(unique, 0x1000011f, 4)` | Direct copy/assignment of a value |
| 87 | `0x3cd5e4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x3cd5e8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 89 | `0x3cd5f0` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 90 | `0x3cd5f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000b2, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3cd5f0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100000ba, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3cd5f0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100000c3, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3cd5f0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100000bf, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3cd5f0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3cd5f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 96 | `0x3cd5f8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 97 | `0x3cd5fc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Unsigned integer less-than-or-equal (<=) |
| 98 | `0x3cd5fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3cd5fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3cd5fc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 101 | `0x3cd5fc` | **COPY** | `(unique, 0x100000e7, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 102 | `0x3cd5fc` | **COPY** | `(unique, 0x100000eb, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 103 | `0x3cd600` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 104 | `0x3cd604` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3cd604` | **COPY** | `(unique, 0x100000ff, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 106 | `0x3cd604` | **COPY** | `(unique, 0x10000117, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 107 | `0x3cd604` | **COPY** | `(unique, 0x1000011b, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 108 | `0x3cd604` | **COPY** | `(unique, 0x1000012b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 109 | `0x3cd604` | **COPY** | `(unique, 0x1000013b, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 110 | `0x3cd60c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x3cd60c` | **CBRANCH** | `` | `(ram, 0x3cd628, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3cd614` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (unique, 0x100000c3, 4)` | Integer subtraction |
| 113 | `0x3cd618` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x100000bf, 4)` | Integer addition |
| 114 | `0x3cd61c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 115 | `0x3cd620` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x100000c3, 4)` | Store value to memory address |
| 116 | `0x3cd624` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x3cd628` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000bf, 4), (const, 0x1, 4)` | Integer addition |
| 118 | `0x3cd62c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 119 | `0x3cd630` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (unique, 0x100000bf, 4) | ? | — | 192 | 734 | 542 |
| uVar10 | (register, 0x4058, 4) | ? | — | 234 | 733 | 499 |
| uVar10 | (register, 0x4058, 4) | ? | — | 675 | 678 | 3 |
| uVar10 | (register, 0x5004, 4) | ? | — | 142 | 731 | 589 |
| uVar9 | (register, 0x5000, 8) | ? | — | 100 | 514 | 414 |
| uVar9 | (register, 0x5000, 8) | ? | — | 57 | 514 | 457 |
| uVar9 | (register, 0x5000, 8) | ? | — | 100 | 514 | 414 |
| uVar9 | (register, 0x5000, 8) | ? | — | 112 | 744 | 632 |
| indices | (unique, 0x100000b2, 8) | ? | — | 418 | 710 | 292 |
| indices | (unique, 0x100000ef, 8) | ? | — | 710 | 726 | 16 |
| indices | (unique, 0x100000ff, 8) | ? | — | 710 | 728 | 18 |
| indices | (register, 0x4000, 8) | ? | — | 418 | 704 | 286 |
| indices | (register, 0x4040, 8) | ? | — | 215 | 709 | 494 |
| uVar12 | (register, 0x5040, 8) | ? | — | 98 | 561 | 463 |
| uVar12 | (register, 0x5040, 8) | ? | — | 53 | 561 | 508 |
| uVar12 | (register, 0x5040, 8) | ? | — | 98 | 561 | 463 |
| uVar12 | (register, 0x5040, 8) | ? | — | 111 | 743 | 632 |
| numIndices | (unique, 0x78c00, 4) | ? | — | 217 | 741 | 524 |
| numIndices | (unique, 0x79a00, 4) | ? | — | 44 | 711 | 667 |
| numIndices | (unique, 0x100000ba, 4) | ? | — | 636 | 711 | 75 |
| numIndices | (register, 0x4008, 4) | ? | — | 217 | 636 | 419 |
| numIndices | (register, 0x4008, 4) | ? | — | 8 | 636 | 628 |
| uVar11 | (register, 0x5020, 8) | ? | — | 101 | 538 | 437 |
| uVar11 | (register, 0x5020, 8) | ? | — | 61 | 538 | 477 |
| uVar11 | (register, 0x5020, 8) | ? | — | 101 | 538 | 437 |
| numVertices | (register, 0x4010, 8) | ? | — | 2 | 210 | 208 |
| minIndex | (register, 0x4018, 8) | ? | — | 3 | 199 | 196 |
| uVar13 | (register, 0x5060, 8) | ? | — | 99 | 580 | 481 |
| uVar13 | (register, 0x5060, 8) | ? | — | 65 | 580 | 515 |
| uVar13 | (register, 0x5060, 8) | ? | — | 99 | 580 | 481 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 703 | 726 | 23 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 15 | 33 | 18 |
| RVar4 | (unique, 0x3b200, 4) | ? | — | 333 | 737 | 404 |
| RVar4 | (unique, 0x100000e7, 4) | ? | — | 333 | 724 | 391 |
| RVar4 | (unique, 0x100000eb, 4) | ? | — | 333 | 725 | 392 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 31 | 740 | 709 |
| uVar3 | (unique, 0x100000c7, 4) | ? | — | 181 | 715 | 534 |
| uVar3 | (unique, 0x10000133, 4) | ? | — | 715 | 739 | 24 |
| uVar3 | (unique, 0x10000137, 4) | ? | — | 715 | 740 | 25 |
| uVar3 | (unique, 0x1000013b, 4) | ? | — | 715 | 741 | 26 |
| RVar6 | (unique, 0x3b200, 4) | ? | — | 331 | 736 | 405 |
| RVar6 | (unique, 0x100000c3, 4) | ? | — | 187 | 714 | 527 |
| RVar6 | (unique, 0x100000df, 4) | ? | — | 331 | 722 | 391 |
| RVar6 | (unique, 0x100000e3, 4) | ? | — | 331 | 723 | 392 |
| RVar6 | (unique, 0x10000123, 4) | ? | — | 714 | 735 | 21 |
| RVar6 | (unique, 0x10000127, 4) | ? | — | 714 | 736 | 22 |
| RVar6 | (unique, 0x1000012b, 4) | ? | — | 714 | 737 | 23 |
| RVar6 | (register, 0x4050, 4) | ? | — | 229 | 725 | 496 |
| RVar6 | (register, 0x4050, 4) | ? | — | 663 | 666 | 3 |
| uVar5 | (unique, 0x1000010f, 4) | ? | — | 713 | 730 | 17 |
| uVar5 | (unique, 0x10000113, 4) | ? | — | 713 | 731 | 18 |
| uVar5 | (unique, 0x10000117, 4) | ? | — | 713 | 732 | 19 |
| uVar5 | (unique, 0x1000011b, 4) | ? | — | 713 | 733 | 20 |
| uVar5 | (unique, 0x1000011f, 4) | ? | — | 713 | 734 | 21 |
| uVar5 | (register, 0x4048, 4) | ? | — | 234 | 732 | 498 |
| uVar5 | (register, 0x5044, 4) | ? | — | 120 | 723 | 603 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 465 | 704 | 239 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 465 | 708 | 243 |
| puVar8 | (register, 0x4040, 8) | ? | — | 709 | 728 | 19 |
| puVar8 | (register, 0x4058, 8) | ? | — | 73 | 708 | 635 |
| lVar7 | (register, 0x4050, 8) | ? | — | 97 | 447 | 350 |
| lVar7 | (register, 0x4050, 8) | ? | — | 33 | 703 | 670 |
| lVar7 | (register, 0x4050, 8) | ? | — | 97 | 447 | 350 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| indices | RxVertexIndex * | 5 |
| numIndices | typedef RwUInt32 dword | 5 |
| numVertices | RwUInt32 * | 1 |
| minIndex | RwUInt32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar10 | (register, 0x4058, 4) | 0x3cd5f0 | INT_LESSEQUAL@0x3cd600, COPY@0x3cd604 |
| uVar9 | (register, 0x5000, 8) | 0x3cd560 | CALLOTHER@0x3cd58c |
| indices | (unique, 0x100000b2, 8) | 0x3cd5dc | MULTIEQUAL@0x3cd5f0 |
| indices | (register, 0x4040, 8) | 0x3cd5f0 | PTRADD@0x3cd5f0, LOAD@0x3cd5f0 |
| uVar12 | (register, 0x5040, 8) | 0x3cd560 | CALLOTHER@0x3cd584 |
| numIndices | (unique, 0x100000ba, 4) | 0x3cd5dc | MULTIEQUAL@0x3cd5f0 |
| numIndices | (register, 0x4008, 4) | 0x3cd5f0 | INT_SUB@0x3cd5f4 |
| uVar11 | (register, 0x5020, 8) | 0x3cd560 | CALLOTHER@0x3cd590 |
| uVar13 | (register, 0x5060, 8) | 0x3cd560 | CALLOTHER@0x3cd588 |
| RVar4 | (unique, 0x3b200, 4) | 0x3cd5fc | COPY@0x3cd604 |
| uVar3 | (unique, 0x100000c7, 4) | 0x3cd5dc | INT_NOTEQUAL@0x3cd5dc |
| RVar6 | (unique, 0x3b200, 4) | 0x3cd5c4 | COPY@0x3cd5d8, COPY@0x3cd5d8 |
| RVar6 | (unique, 0x100000c3, 4) | 0x3cd5dc | MULTIEQUAL@0x3cd5f0, INT_SUB@0x3cd614, STORE@0x3cd620 |
| RVar6 | (register, 0x4050, 4) | 0x3cd5f0 | INT_LESSEQUAL@0x3cd5fc, COPY@0x3cd5fc |
| uVar5 | (unique, 0x1000011f, 4) | 0x3cd5dc | COPY@0x3cd5dc |
| puVar8 | (register, 0x4058, 8) | 0x3cd560 | PTRADD@0x3cd560, LOAD@0x3cd564, PTRADD@0x3cd568, PTRADD@0x3cd56c, PTRADD@0x3cd594 |
| lVar7 | (register, 0x4050, 8) | 0x3cd560 | INT_ADD@0x3cd580 |

### SSA Def-Use Graph

Nodes: 63 | Edges: 169

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cd518 | — |
| block_1 | BlockNode | B1 | 0x3cd520 | — |
| block_2 | BlockNode | B2 | 0x3cd524 | — |
| block_3 | BlockNode | B3 | 0x3cd528 | — |
| block_4 | BlockNode | B4 | 0x3cd538 | — |
| block_5 | BlockNode | B5 | 0x3cd544 | — |
| block_6 | BlockNode | B6 | 0x3cd560 | — |
| block_7 | BlockNode | B7 | 0x3cd59c | — |
| block_8 | BlockNode | B8 | 0x3cd5c4 | — |
| block_9 | BlockNode | B9 | 0x3cd5c4 | — |
| block_10 | BlockNode | B10 | 0x3cd5d8 | — |
| block_11 | BlockNode | B11 | 0x3cd5e4 | — |
| block_12 | BlockNode | B12 | 0x3cd5f0 | — |
| block_13 | BlockNode | B13 | 0x3cd5fc | — |
| block_14 | BlockNode | B14 | 0x3cd5fc | — |
| block_15 | BlockNode | B15 | 0x3cd604 | — |
| block_16 | BlockNode | B16 | 0x3cd5dc | — |
| block_17 | BlockNode | B17 | 0x3cd60c | — |
| block_18 | BlockNode | B18 | 0x3cd610 | — |
| block_19 | BlockNode | B19 | 0x3cd628 | — |
| block_20 | BlockNode | B20 | 0x3cd630 | — |
| stmt_0 | StmtNode | store | 0x3cd518 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cd51c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3cd51c | 2 |
| expr_5 | ExprNode | None (ram, 0x3cd524, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | store | 0x3cd520 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cd524 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3cd524 | 5 |
| expr_11 | ExprNode | None (ram, 0x3cd630, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cd528 | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cd528 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cd52c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cd530 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (const, 0x3, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3cd534 | 10 |
| expr_21 | ExprNode | None (ram, 0x3cd5e4, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cd538 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cd538 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cd53c | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cd540 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3cd540 | 15 |
| expr_31 | ExprNode | None (ram, 0x3cd5e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cd544 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x3cd548 | 17 |
| expr_35 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (register, 0x4050, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cd548 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cd54c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cd550 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cd554 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cd558 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cd55c | 23 |
| expr_47 | ExprNode | (register, 0x5060, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3cd560 | 24 |
| expr_49 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cd560 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cd560 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cd560 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cd560 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cd560 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 8), (register, 0x5040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cd560 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 8) (register, 0x5060, 8), (register, 0x5060, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cd560 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_64 | StmtNode | load | 0x3cd564 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3cd568 | 33 |
| expr_67 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cd568 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_70 | StmtNode | load | 0x3cd56c | 35 |
| expr_71 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cd56c | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cd570 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 4) (unique, 0x4d600, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cd574 | 38 |
| expr_77 | ExprNode | (register, 0x4068, 4) (unique, 0x4a500, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cd580 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3cd584 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 8) (const, 0x111, 4), (register, 0x5040, 8), (unique, 0x10... | — | — |
| stmt_82 | StmtNode | assignment | 0x3cd584 | 41 |
| expr_83 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000038, 6) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cd584 | 42 |
| expr_85 | ExprNode | (unique, 0x10000038, 6) (unique, 0x4d600, 2), (register, 0x4060, 4) | — | — |
| stmt_86 | StmtNode | call | 0x3cd588 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 8) (const, 0x111, 4), (register, 0x5060, 8), (unique, 0x10... | — | — |
| stmt_88 | StmtNode | assignment | 0x3cd588 | 44 |
| expr_89 | ExprNode | (unique, 0x10000010, 8) (unique, 0x1000003e, 6) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cd588 | 45 |
| expr_91 | ExprNode | (unique, 0x1000003e, 6) (unique, 0x4a500, 2), (register, 0x4068, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3cd58c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (const, 0x10e, 4), (register, 0x5000, 8), (unique, 0x10... | — | — |
| stmt_94 | StmtNode | assignment | 0x3cd58c | 47 |
| expr_95 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000044, 6) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cd58c | 48 |
| expr_97 | ExprNode | (unique, 0x10000044, 6) (unique, 0x4d600, 2), (register, 0x4060, 4) | — | — |
| stmt_98 | StmtNode | call | 0x3cd590 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 8) (const, 0x10e, 4), (register, 0x5020, 8), (unique, 0x10... | — | — |
| stmt_100 | StmtNode | assignment | 0x3cd590 | 50 |
| expr_101 | ExprNode | (unique, 0x10000018, 8) (unique, 0x1000004a, 6) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cd590 | 51 |
| expr_103 | ExprNode | (unique, 0x1000004a, 6) (unique, 0x4a500, 2), (register, 0x4068, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cd594 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cd598 | 53 |
| expr_107 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3cd598 | 54 |
| expr_109 | ExprNode | None (ram, 0x3cd560, 1), (unique, 0x31400, 1) | — | — |
| stmt_110 | StmtNode | call | 0x3cd59c | 55 |
| expr_111 | ExprNode | (register, 0x5040, 8) (const, 0x111, 4), (register, 0x5040, 8), (register, 0x... | — | — |
| stmt_112 | StmtNode | call | 0x3cd5a0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 8) (const, 0x10e, 4), (register, 0x5000, 8), (register, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x3cd5a4 | 57 |
| expr_115 | ExprNode | (register, 0x5044, 4) (unique, 0x100000cf, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cd5a4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000143, 8), (const, 0x20, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cd5a4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000143, 8) (register, 0x5040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cd5a8 | 60 |
| expr_121 | ExprNode | (unique, 0xf3300, 1) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cd5a8 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cd5ac | 62 |
| expr_125 | ExprNode | (register, 0x5004, 4) (unique, 0x100000d7, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cd5ac | 63 |
| expr_127 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000014b, 8), (const, 0x20, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cd5ac | 64 |
| expr_129 | ExprNode | (unique, 0x1000014b, 8) (register, 0x5000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cd5bc | 65 |
| expr_131 | ExprNode | (unique, 0xf3300, 1) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cd5bc | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x3cd5c4 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (unique, 0xf3300, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cd5c4 | 68 |
| expr_137 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000df, 4), (unique, 0x100000e3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3cd5c4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000df, 4) (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cd5c4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e3, 4) (register, 0x5044, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3cd5d8 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (unique, 0xf3300, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cd5d8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cd5d8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000010f, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3cd5d8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000113, 4) (register, 0x5004, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3cd5d8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000123, 4) (unique, 0x3b200, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3cd5d8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000127, 4) (unique, 0x3b200, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3cd5d8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000133, 4) (unique, 0x24300, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3cd5d8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000137, 4) (unique, 0x24300, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3cd5dc | 79 |
| expr_159 | ExprNode | (unique, 0x100000be, 1) (unique, 0x100000c7, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3cd5dc | 80 |
| expr_161 | ExprNode | None (ram, 0x3cd5f0, 1), (unique, 0x100000be, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3cd5dc | 81 |
| expr_163 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000ef, 8), (unique, 0x100000ef, 8), (un... | — | — |
| stmt_164 | StmtNode | assignment | 0x3cd5dc | 82 |
| expr_165 | ExprNode | (unique, 0x100000ba, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, ... | — | — |
| stmt_166 | StmtNode | assignment | 0x3cd5dc | 83 |
| expr_167 | ExprNode | (unique, 0x1000011f, 4) (unique, 0x1000010f, 4), (unique, 0x10000113, 4), (un... | — | — |
| stmt_168 | StmtNode | assignment | 0x3cd5dc | 84 |
| expr_169 | ExprNode | (unique, 0x100000c3, 4) (unique, 0x10000123, 4), (unique, 0x10000127, 4), (un... | — | — |
| stmt_170 | StmtNode | assignment | 0x3cd5dc | 85 |
| expr_171 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x10000133, 4), (unique, 0x10000137, 4), (un... | — | — |
| stmt_172 | StmtNode | assignment | 0x3cd5dc | 86 |
| expr_173 | ExprNode | (unique, 0x100000bf, 4) (unique, 0x1000011f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cd5e4 | 87 |
| expr_175 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cd5e8 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_178 | StmtNode | load | 0x3cd5f0 | 89 |
| expr_179 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3cd5f0 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b2, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3cd5f0 | 91 |
| expr_183 | ExprNode | (register, 0x4008, 4) (unique, 0x100000ba, 4), (register, 0x4008, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3cd5f0 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 4) (unique, 0x100000c3, 4), (register, 0x4050, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3cd5f0 | 93 |
| expr_187 | ExprNode | (register, 0x4058, 4) (unique, 0x100000bf, 4), (register, 0x4058, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cd5f0 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cd5f4 | 95 |
| expr_191 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3cd5f8 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 4) (unique, 0x4a700, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cd5fc | 97 |
| expr_195 | ExprNode | (unique, 0x3600, 1) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x3cd5fc | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3cd5fc | 99 |
| expr_199 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000e7, 4), (unique, 0x100000eb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cd5fc | 100 |
| expr_201 | ExprNode | (register, 0x4048, 4) (unique, 0x4a700, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cd5fc | 101 |
| expr_203 | ExprNode | (unique, 0x100000e7, 4) (register, 0x4048, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cd5fc | 102 |
| expr_205 | ExprNode | (unique, 0x100000eb, 4) (register, 0x4050, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cd600 | 103 |
| expr_207 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (register, 0x4058, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x3cd604 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3cd604 | 105 |
| expr_211 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3cd604 | 106 |
| expr_213 | ExprNode | (unique, 0x10000117, 4) (register, 0x4048, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3cd604 | 107 |
| expr_215 | ExprNode | (unique, 0x1000011b, 4) (register, 0x4058, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3cd604 | 108 |
| expr_217 | ExprNode | (unique, 0x1000012b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cd604 | 109 |
| expr_219 | ExprNode | (unique, 0x1000013b, 4) (unique, 0x78c00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cd60c | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3cd60c | 111 |
| expr_223 | ExprNode | None (ram, 0x3cd628, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cd614 | 112 |
| expr_225 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (unique, 0x100000c3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cd618 | 113 |
| expr_227 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x100000bf, 4) | — | — |
| stmt_228 | StmtNode | store | 0x3cd61c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23d00, 4) | — | — |
| stmt_230 | StmtNode | store | 0x3cd620 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x100000c3, 4) | — | — |
| stmt_232 | StmtNode | return | 0x3cd624 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cd628 | 117 |
| expr_235 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000bf, 4), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | store | 0x3cd62c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | — | — |
| stmt_238 | StmtNode | return | 0x3cd630 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cd518 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 1 | 0x3cd51c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3cd51c | if ((unique, 0x31600, 1)) goto (ram, 0x3cd524, 1) |  | (ram, 0x3cd524, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3cd520 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 4 | 0x3cd524 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3cd524 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd630, 1) |  | (ram, 0x3cd630, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3cd528 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 7 | 0x3cd528 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 8 | 0x3cd52c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 9 | 0x3cd530 | (register, 0x105, 1) = int_less((const, 0x3, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x3, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x3cd534 | if ((register, 0x105, 1)) goto (ram, 0x3cd5e4, 1) |  | (ram, 0x3cd5e4, 1), (register, 0x105, 1) | inferred |
| 11 | 0x3cd538 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 12 | 0x3cd538 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x3cd53c | (register, 0x4050, 8) = (unique, 0x23700, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | exact |
| 14 | 0x3cd540 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3cd540 | if ((unique, 0x31600, 1)) goto (ram, 0x3cd5e4, 1) |  | (ram, 0x3cd5e4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3cd544 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 17 | 0x3cd548 | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (register, 0x4050, 4) | exact |
| 18 | 0x3cd548 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 19 | 0x3cd54c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 20 | 0x3cd550 | (register, 0x5040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x5040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 21 | 0x3cd554 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x3cd558 | (register, 0x5020, 8) = copy((const, 0x0, 8)) | (register, 0x5020, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x3cd55c | (register, 0x5060, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x5060, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 24 | 0x3cd560 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 25 | 0x3cd560 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 26 | 0x3cd560 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x3cd560 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 28 | 0x3cd560 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 29 | 0x3cd560 | (register, 0x5040, 8) = phi((register, 0x5040, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x5040, 8) | inferred |
| 30 | 0x3cd560 | (register, 0x5060, 8) = phi((register, 0x5060, 8), (register, 0x5060, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (register, 0x5060, 8) | inferred |
| 31 | 0x3cd560 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 32 | 0x3cd564 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 33 | 0x3cd568 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 34 | 0x3cd568 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 35 | 0x3cd56c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x3cd56c | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 37 | 0x3cd570 | (register, 0x4060, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4060, 4) | (unique, 0x4d600, 2) | inferred |
| 38 | 0x3cd574 | (register, 0x4068, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 4) | (unique, 0x4a500, 2) | inferred |
| 39 | 0x3cd580 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 40 | 0x3cd584 | (register, 0x5040, 8) = (const, 0x111, 4)((register, 0x5040, 8), (unique, 0x10000000, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0x111, 4), (register, 0x5040, 8), (unique, 0x10000000, 8), ... | inferred |
| 41 | 0x3cd584 | (unique, 0x10000000, 8) = int_zext((unique, 0x10000038, 6)) | (unique, 0x10000000, 8) | (unique, 0x10000038, 6) | inferred |
| 42 | 0x3cd584 | (unique, 0x10000038, 6) = piece((unique, 0x4d600, 2), (register, 0x4060, 4)) | (unique, 0x10000038, 6) | (unique, 0x4d600, 2), (register, 0x4060, 4) | inferred |
| 43 | 0x3cd588 | (register, 0x5060, 8) = (const, 0x111, 4)((register, 0x5060, 8), (unique, 0x10000010, 8), (const, 0x4, 1)) | (register, 0x5060, 8) | (const, 0x111, 4), (register, 0x5060, 8), (unique, 0x10000010, 8), ... | inferred |
| 44 | 0x3cd588 | (unique, 0x10000010, 8) = int_zext((unique, 0x1000003e, 6)) | (unique, 0x10000010, 8) | (unique, 0x1000003e, 6) | inferred |
| 45 | 0x3cd588 | (unique, 0x1000003e, 6) = piece((unique, 0x4a500, 2), (register, 0x4068, 4)) | (unique, 0x1000003e, 6) | (unique, 0x4a500, 2), (register, 0x4068, 4) | inferred |
| 46 | 0x3cd58c | (register, 0x5000, 8) = (const, 0x10e, 4)((register, 0x5000, 8), (unique, 0x10000008, 8), (const, 0x4, 1)) | (register, 0x5000, 8) | (const, 0x10e, 4), (register, 0x5000, 8), (unique, 0x10000008, 8), ... | inferred |
| 47 | 0x3cd58c | (unique, 0x10000008, 8) = int_zext((unique, 0x10000044, 6)) | (unique, 0x10000008, 8) | (unique, 0x10000044, 6) | inferred |
| 48 | 0x3cd58c | (unique, 0x10000044, 6) = piece((unique, 0x4d600, 2), (register, 0x4060, 4)) | (unique, 0x10000044, 6) | (unique, 0x4d600, 2), (register, 0x4060, 4) | inferred |
| 49 | 0x3cd590 | (register, 0x5020, 8) = (const, 0x10e, 4)((register, 0x5020, 8), (unique, 0x10000018, 8), (const, 0x4, 1)) | (register, 0x5020, 8) | (const, 0x10e, 4), (register, 0x5020, 8), (unique, 0x10000018, 8), ... | inferred |
| 50 | 0x3cd590 | (unique, 0x10000018, 8) = int_zext((unique, 0x1000004a, 6)) | (unique, 0x10000018, 8) | (unique, 0x1000004a, 6) | inferred |
| 51 | 0x3cd590 | (unique, 0x1000004a, 6) = piece((unique, 0x4a500, 2), (register, 0x4068, 4)) | (unique, 0x1000004a, 6) | (unique, 0x4a500, 2), (register, 0x4068, 4) | inferred |
| 52 | 0x3cd594 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 53 | 0x3cd598 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3cd598 | if ((unique, 0x31400, 1)) goto (ram, 0x3cd560, 1) |  | (ram, 0x3cd560, 1), (unique, 0x31400, 1) | inferred |
| 55 | 0x3cd59c | (register, 0x5040, 8) = (const, 0x111, 4)((register, 0x5040, 8), (register, 0x5060, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0x111, 4), (register, 0x5040, 8), (register, 0x5060, 8), (c... | inferred |
| 56 | 0x3cd5a0 | (register, 0x5000, 8) = (const, 0x10e, 4)((register, 0x5000, 8), (register, 0x5020, 8), (const, 0x4, 1)) | (register, 0x5000, 8) | (const, 0x10e, 4), (register, 0x5000, 8), (register, 0x5020, 8), (c... | inferred |
| 57 | 0x3cd5a4 | (register, 0x5044, 4) = subpiece((unique, 0x100000cf, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100000cf, 8), (const, 0x0, 4) | inferred |
| 58 | 0x3cd5a4 | (unique, 0x100000cf, 8) = int_right((unique, 0x10000143, 8), (const, 0x20, 4)) | (unique, 0x100000cf, 8) | (unique, 0x10000143, 8), (const, 0x20, 4) | inferred |
| 59 | 0x3cd5a4 | (unique, 0x10000143, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000143, 8) | (register, 0x5040, 8) | inferred |
| 60 | 0x3cd5a8 | (unique, 0xf3300, 1) = int_lessequal((register, 0x5044, 4), (register, 0x5040, 4)) | (unique, 0xf3300, 1) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x3cd5a8 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 62 | 0x3cd5ac | (register, 0x5004, 4) = subpiece((unique, 0x100000d7, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100000d7, 8), (const, 0x0, 4) | inferred |
| 63 | 0x3cd5ac | (unique, 0x100000d7, 8) = int_right((unique, 0x1000014b, 8), (const, 0x20, 4)) | (unique, 0x100000d7, 8) | (unique, 0x1000014b, 8), (const, 0x20, 4) | inferred |
| 64 | 0x3cd5ac | (unique, 0x1000014b, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000014b, 8) | (register, 0x5000, 8) | inferred |
| 65 | 0x3cd5bc | (unique, 0xf3300, 1) = int_less((register, 0x5004, 4), (register, 0x5000, 4)) | (unique, 0xf3300, 1) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x3cd5bc | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 67 | 0x3cd5c4 | if ((unique, 0xf3300, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0xf3300, 1) | inferred |
| 68 | 0x3cd5c4 | (unique, 0x3b200, 4) = phi((unique, 0x100000df, 4), (unique, 0x100000e3, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000df, 4), (unique, 0x100000e3, 4) | inferred |
| 69 | 0x3cd5c4 | (unique, 0x100000df, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000df, 4) | (register, 0x5040, 4) | inferred |
| 70 | 0x3cd5c4 | (unique, 0x100000e3, 4) = copy((register, 0x5044, 4)) | (unique, 0x100000e3, 4) | (register, 0x5044, 4) | inferred |
| 71 | 0x3cd5d8 | if ((unique, 0xf3300, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0xf3300, 1) | inferred |
| 72 | 0x3cd5d8 | (unique, 0x100000ef, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100000ef, 8) | (unique, 0x24100, 8) | inferred |
| 73 | 0x3cd5d8 | (unique, 0x1000010f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000010f, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x3cd5d8 | (unique, 0x10000113, 4) = copy((register, 0x5004, 4)) | (unique, 0x10000113, 4) | (register, 0x5004, 4) | inferred |
| 75 | 0x3cd5d8 | (unique, 0x10000123, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000123, 4) | (unique, 0x3b200, 4) | inferred |
| 76 | 0x3cd5d8 | (unique, 0x10000127, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000127, 4) | (unique, 0x3b200, 4) | inferred |
| 77 | 0x3cd5d8 | (unique, 0x10000133, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000133, 4) | (unique, 0x24300, 4) | inferred |
| 78 | 0x3cd5d8 | (unique, 0x10000137, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000137, 4) | (unique, 0x24300, 4) | inferred |
| 79 | 0x3cd5dc | (unique, 0x100000be, 1) = int_notequal((unique, 0x100000c7, 4), (const, 0x0, 4)) | (unique, 0x100000be, 1) | (unique, 0x100000c7, 4), (const, 0x0, 4) | inferred |
| 80 | 0x3cd5dc | if ((unique, 0x100000be, 1)) goto (ram, 0x3cd5f0, 1) |  | (ram, 0x3cd5f0, 1), (unique, 0x100000be, 1) | inferred |
| 81 | 0x3cd5dc | (unique, 0x100000b2, 8) = phi((unique, 0x100000ef, 8), (unique, 0x100000ef, 8), (unique, 0x100000ff, 8), (unique, 0x100000ff, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000ef, 8), (unique, 0x100000ef, 8), (unique, 0x100000... | inferred |
| 82 | 0x3cd5dc | (unique, 0x100000ba, 4) = phi((unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (unique, 0x100000ba, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x78c00, 4), (... | inferred |
| 83 | 0x3cd5dc | (unique, 0x1000011f, 4) = phi((unique, 0x1000010f, 4), (unique, 0x10000113, 4), (unique, 0x10000117, 4), (unique, 0x1000011b, 4)) | (unique, 0x1000011f, 4) | (unique, 0x1000010f, 4), (unique, 0x10000113, 4), (unique, 0x100001... | inferred |
| 84 | 0x3cd5dc | (unique, 0x100000c3, 4) = phi((unique, 0x10000123, 4), (unique, 0x10000127, 4), (unique, 0x1000012b, 4), (unique, 0x1000012b, 4)) | (unique, 0x100000c3, 4) | (unique, 0x10000123, 4), (unique, 0x10000127, 4), (unique, 0x100001... | inferred |
| 85 | 0x3cd5dc | (unique, 0x100000c7, 4) = phi((unique, 0x10000133, 4), (unique, 0x10000137, 4), (unique, 0x1000013b, 4), (unique, 0x1000013b, 4)) | (unique, 0x100000c7, 4) | (unique, 0x10000133, 4), (unique, 0x10000137, 4), (unique, 0x100001... | inferred |
| 86 | 0x3cd5dc | (unique, 0x100000bf, 4) = copy((unique, 0x1000011f, 4)) | (unique, 0x100000bf, 4) | (unique, 0x1000011f, 4) | inferred |
| 87 | 0x3cd5e4 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x3cd5e8 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 89 | 0x3cd5f0 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 90 | 0x3cd5f0 | (register, 0x4040, 8) = phi((unique, 0x100000b2, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (unique, 0x100000b2, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x3cd5f0 | (register, 0x4008, 4) = phi((unique, 0x100000ba, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x100000ba, 4), (register, 0x4008, 4) | inferred |
| 92 | 0x3cd5f0 | (register, 0x4050, 4) = phi((unique, 0x100000c3, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x100000c3, 4), (register, 0x4050, 4) | inferred |
| 93 | 0x3cd5f0 | (register, 0x4058, 4) = phi((unique, 0x100000bf, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x100000bf, 4), (register, 0x4058, 4) | inferred |
| 94 | 0x3cd5f0 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 95 | 0x3cd5f4 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 96 | 0x3cd5f8 | (register, 0x4048, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4048, 4) | (unique, 0x4a700, 2) | inferred |
| 97 | 0x3cd5fc | (unique, 0x3600, 1) = int_lessequal((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3600, 1) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 98 | 0x3cd5fc | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 99 | 0x3cd5fc | (unique, 0x3b200, 4) = phi((unique, 0x100000e7, 4), (unique, 0x100000eb, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000e7, 4), (unique, 0x100000eb, 4) | inferred |
| 100 | 0x3cd5fc | (register, 0x4048, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4048, 4) | (unique, 0x4a700, 2) | inferred |
| 101 | 0x3cd5fc | (unique, 0x100000e7, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000e7, 4) | (register, 0x4048, 4) | inferred |
| 102 | 0x3cd5fc | (unique, 0x100000eb, 4) = copy((register, 0x4050, 4)) | (unique, 0x100000eb, 4) | (register, 0x4050, 4) | inferred |
| 103 | 0x3cd600 | (register, 0x105, 1) = int_lessequal((register, 0x4048, 4), (register, 0x4058, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (register, 0x4058, 4) | inferred |
| 104 | 0x3cd604 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 105 | 0x3cd604 | (unique, 0x100000ff, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000ff, 8) | (register, 0x4040, 8) | inferred |
| 106 | 0x3cd604 | (unique, 0x10000117, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000117, 4) | (register, 0x4048, 4) | inferred |
| 107 | 0x3cd604 | (unique, 0x1000011b, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000011b, 4) | (register, 0x4058, 4) | inferred |
| 108 | 0x3cd604 | (unique, 0x1000012b, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000012b, 4) | (unique, 0x3b200, 4) | inferred |
| 109 | 0x3cd604 | (unique, 0x1000013b, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000013b, 4) | (unique, 0x78c00, 4) | inferred |
| 110 | 0x3cd60c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 111 | 0x3cd60c | if ((unique, 0x31600, 1)) goto (ram, 0x3cd628, 1) |  | (ram, 0x3cd628, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x3cd614 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (unique, 0x100000c3, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (unique, 0x100000c3, 4) | exact |
| 113 | 0x3cd618 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x100000bf, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x100000bf, 4) | exact |
| 114 | 0x3cd61c | *((register, 0x4010, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x23d00, 4) | exact |
| 115 | 0x3cd620 | *((register, 0x4018, 8)) = (unique, 0x100000c3, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x100000c3, 4) | exact |
| 116 | 0x3cd624 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x3cd628 | (unique, 0x22f00, 4) = (unique, 0x100000bf, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100000bf, 4), (const, 0x1, 4) | exact |
| 118 | 0x3cd62c | *((register, 0x4010, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | exact |
| 119 | 0x3cd630 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd518\n0x3cd51c"]
    BB1["Block 1\n0x3cd520\n0x3cd520"]
    BB2["Block 2\n0x3cd524\n0x3cd524"]
    BB3["Block 3\n0x3cd528\n0x3cd534"]
    BB4["Block 4\n0x3cd538\n0x3cd540"]
    BB5["Block 5\n0x3cd544\n0x3cd55c"]
    BB6["Block 6\n0x3cd560\n0x3cd598"]
    BB7["Block 7\n0x3cd59c\n0x3cd5c4"]
    BB8["Block 8\n0x3cd5c4\n0x3cd5c4"]
    BB9["Block 9\n0x3cd5c4\n0x3cd5d8"]
    BB10["Block 10\n0x3cd5d8\n0x3cd5d8"]
    BB11["Block 11\n0x3cd5e4\n0x3cd5ec"]
    BB12["Block 12\n0x3cd5f0\n0x3cd5fc"]
    BB13["Block 13\n0x3cd5fc\n0x3cd5fc"]
    BB14["Block 14\n0x3cd5fc\n0x3cd604"]
    BB15["Block 15\n0x3cd604\n0x3cd604"]
    BB16["Block 16\n0x3cd5dc\n0x3cd5dc"]
    BB17["Block 17\n0x3cd60c\n0x3cd60c"]
    BB18["Block 18\n0x3cd610\n0x3cd624"]
    BB19["Block 19\n0x3cd628\n0x3cd62c"]
    BB20["Block 20\n0x3cd630\n0x3cd630"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB12
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cd518 | 0x3cd51c | 0 | 2 |
| 1 | 0x3cd520 | 0x3cd520 | 1 | 1 |
| 2 | 0x3cd524 | 0x3cd524 | 2 | 2 |
| 3 | 0x3cd528 | 0x3cd534 | 1 | 2 |
| 4 | 0x3cd538 | 0x3cd540 | 1 | 2 |
| 5 | 0x3cd544 | 0x3cd55c | 1 | 1 |
| 6 | 0x3cd560 | 0x3cd598 | 2 | 2 |
| 7 | 0x3cd59c | 0x3cd5c4 | 1 | 2 |
| 8 | 0x3cd5c4 | 0x3cd5c4 | 1 | 1 |
| 9 | 0x3cd5c4 | 0x3cd5d8 | 2 | 2 |
| 10 | 0x3cd5d8 | 0x3cd5d8 | 1 | 1 |
| 11 | 0x3cd5e4 | 0x3cd5ec | 2 | 1 |
| 12 | 0x3cd5f0 | 0x3cd5fc | 2 | 2 |
| 13 | 0x3cd5fc | 0x3cd5fc | 1 | 1 |
| 14 | 0x3cd5fc | 0x3cd604 | 2 | 2 |
| 15 | 0x3cd604 | 0x3cd604 | 1 | 1 |
| 16 | 0x3cd5dc | 0x3cd5dc | 4 | 2 |
| 17 | 0x3cd60c | 0x3cd60c | 1 | 2 |
| 18 | 0x3cd610 | 0x3cd624 | 1 | 0 |
| 19 | 0x3cd628 | 0x3cd62c | 1 | 1 |
| 20 | 0x3cd630 | 0x3cd630 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd518\n0x3cd51f"]
    BB1["Block 1\n0x3cd520\n0x3cd523"]
    BB2["Block 2\n0x3cd524\n0x3cd527"]
    BB3["Block 3\n0x3cd528\n0x3cd537"]
    BB4["Block 4\n0x3cd538\n0x3cd543"]
    BB5["Block 5\n0x3cd544\n0x3cd55f"]
    BB6["Block 6\n0x3cd560\n0x3cd59b"]
    BB7["Block 7\n0x3cd59c\n0x3cd5df"]
    BB8["Block 8\n0x3cd5e0\n0x3cd5e3"]
    BB9["Block 9\n0x3cd5e4\n0x3cd5ef"]
    BB10["Block 10\n0x3cd5f0\n0x3cd60b"]
    BB11["Block 11\n0x3cd60c\n0x3cd60f"]
    BB12["Block 12\n0x3cd610\n0x3cd627"]
    BB13["Block 13\n0x3cd628\n0x3cd62f"]
    BB14["Block 14\n0x3cd630\n0x3cd633"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cd518 | 0x3cd51f | 2 |
| 1 | 0x3cd520 | 0x3cd523 | 1 |
| 2 | 0x3cd524 | 0x3cd527 | 1 |
| 3 | 0x3cd528 | 0x3cd537 | 4 |
| 4 | 0x3cd538 | 0x3cd543 | 3 |
| 5 | 0x3cd544 | 0x3cd55f | 7 |
| 6 | 0x3cd560 | 0x3cd59b | 15 |
| 7 | 0x3cd59c | 0x3cd5df | 17 |
| 8 | 0x3cd5e0 | 0x3cd5e3 | 1 |
| 9 | 0x3cd5e4 | 0x3cd5ef | 3 |
| 10 | 0x3cd5f0 | 0x3cd60b | 7 |
| 11 | 0x3cd60c | 0x3cd60f | 1 |
| 12 | 0x3cd610 | 0x3cd627 | 6 |
| 13 | 0x3cd628 | 0x3cd62f | 2 |
| 14 | 0x3cd630 | 0x3cd633 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 9 | 10 |
| 3 | 11 |
| 14 | 15 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | indices | RxVertexIndex * |
| parameter | numIndices | typedef RwUInt32 dword |
| parameter | numVertices | RwUInt32 * |
| parameter | minIndex | RwUInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (const, 0x111, 4) |
| call_arg | callee: (const, 0x111, 4) |
| call_arg | callee: (const, 0x10e, 4) |
| call_arg | callee: (const, 0x10e, 4) |
| call_arg | callee: (const, 0x111, 4) |
| call_arg | callee: (const, 0x10e, 4) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rxOpenGLMeshGetNumVerticesAndMinIndex["_rxOpenGLMeshGetNumVerticesAndMinIndex"]
    None_callee[""]
    _rxOpenGLMeshGetNumVerticesAndMinIndex -->|"call"| None_callee
    None_callee[""]
    _rxOpenGLMeshGetNumVerticesAndMinIndex -->|"call"| None_callee
    None_callee[""]
    _rxOpenGLMeshGetNumVerticesAndMinIndex -->|"call"| None_callee
    None_callee[""]
    _rxOpenGLMeshGetNumVerticesAndMinIndex -->|"call"| None_callee
    None_callee[""]
    _rxOpenGLMeshGetNumVerticesAndMinIndex -->|"call"| None_callee
    None_callee[""]
    _rxOpenGLMeshGetNumVerticesAndMinIndex -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x111, 4)` | `—` | `(const, 0x111, 4)` | `0x3cd584` | No | No |  |
| `(const, 0x111, 4)` | `—` | `(const, 0x111, 4)` | `0x3cd588` | No | No |  |
| `(const, 0x10e, 4)` | `—` | `(const, 0x10e, 4)` | `0x3cd58c` | No | No |  |
| `(const, 0x10e, 4)` | `—` | `(const, 0x10e, 4)` | `0x3cd590` | No | No |  |
| `(const, 0x111, 4)` | `—` | `(const, 0x111, 4)` | `0x3cd59c` | No | No |  |
| `(const, 0x10e, 4)` | `—` | `(const, 0x10e, 4)` | `0x3cd5a0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b7a0` | — | — | INDIRECTION | No | Yes |
| `0x89a918` | — | — | DATA | No | Yes |
