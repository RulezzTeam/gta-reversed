# Function: `RpGeometryIsCorrectlySorted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c8f00` |
| **Signature** | `RpGeometry * RpGeometryIsCorrectlySorted(RpGeometry * geometry, RwBool * result)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x3c8f00` .. `0x3c9123` |

## Function Metadata

**Comment:**

bapipew.cpp:137
DWARF DIE: 1d5833
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c8f00
 * Signature: RpGeometry * RpGeometryIsCorrectlySorted(RpGeometry * geometry, RwBool * result)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RwBool * | RwBool
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* bapipew.cpp:137
   DWARF DIE: 1d5833
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * RpGeometryIsCorrectlySorted(RpGeometry *geometry,RwBool *result)

{
  ushort *puVar1;
  ushort *puVar7;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ushort *puVar20;
  ushort *puVar21;
  ulong uVar22;
  ushort uVar23;
  ushort *puVar24;
  ushort uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  ushort uVar34;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  
                    /* Unresolved local var: RwInt32 sumOfMeshVertIndexRanges@[???]
                       Unresolved local var: RwUInt32 bytes@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 j@[???]
                       Unresolved local var: RxMatIndexBounds * matIndexBounds@[???]
                       Unresolved local var: RwUInt16 vertIndex@[???]
                       Unresolved local var: RwInt16 matIndex@[???] */
  if ((geometry->flags & 0x1000000) != 0) {
    iVar26 = 0;
    goto LAB_003c9100;
  }
  lVar14 = (**(code **)((long)RwEngineInstance + 0x248))((geometry->matList).numMaterials << 2);
  if (lVar14 == 0) {
    return (RpGeometry *)0x0;
  }
  uVar15 = (geometry->matList).numMaterials;
  if (0 < (int)uVar15) {
    lVar17 = 0;
    lVar18 = lVar14 + 2;
    do {
      *(undefined4 *)(lVar18 + -2) = 0xffff;
      uVar15 = (geometry->matList).numMaterials;
      lVar17 = lVar17 + 1;
      lVar18 = lVar18 + 4;
    } while (lVar17 < (int)uVar15);
  }
  if (0 < geometry->numTriangles) {
    lVar17 = 0;
    lVar18 = 0;
    do {
      puVar20 = (ushort *)((long)geometry->triangles->vertIndex + lVar17);
      puVar1 = (ushort *)(lVar14 + (long)(short)puVar20[3] * 4);
      puVar21 = puVar1 + 1;
      uVar34 = *puVar20;
      uVar23 = *puVar21;
      if (*puVar21 < uVar34) {
        *puVar21 = uVar34;
        uVar23 = uVar34;
      }
      uVar25 = *puVar1;
      if (uVar34 < *puVar1) {
        *puVar1 = uVar34;
        uVar25 = uVar34;
      }
      uVar34 = *(ushort *)((long)geometry->triangles->vertIndex + lVar17 + 2);
      if (uVar23 < uVar34) {
        *puVar21 = uVar34;
        uVar23 = uVar34;
      }
      if (uVar34 < uVar25) {
        *puVar1 = uVar34;
        uVar25 = uVar34;
      }
      uVar34 = *(ushort *)((long)geometry->triangles->vertIndex + lVar17 + 4);
      if (uVar23 < uVar34) {
        *puVar21 = uVar34;
      }
      if (uVar34 < uVar25) {
        *puVar1 = uVar34;
      }
      lVar18 = lVar18 + 1;
      lVar17 = lVar17 + 8;
    } while (lVar18 < geometry->numTriangles);
    uVar15 = (geometry->matList).numMaterials;
  }
  if ((int)uVar15 < 1) {
    iVar26 = 0;
  }
  else {
    uVar16 = (ulong)(int)uVar15;
    if (uVar15 < 8) {
      uVar19 = 0;
LAB_003c90c4:
      iVar26 = 0;
    }
    else {
      uVar19 = uVar16 & 0xfffffffffffffff8;
      if (uVar19 == 0) goto LAB_003c90c4;
      puVar20 = (ushort *)(lVar14 + 0x10);
      iVar26 = 0;
      iVar27 = 0;
      iVar28 = 0;
      iVar29 = 0;
      iVar30 = 0;
      iVar31 = 0;
      iVar32 = 0;
      iVar33 = 0;
      uVar22 = uVar19;
      do {
        puVar24 = puVar20 + -8;
        uVar34 = *puVar20;
        puVar1 = puVar20 + 1;
        puVar21 = puVar20 + 2;
        puVar2 = puVar20 + 3;
        puVar3 = puVar20 + 4;
        puVar4 = puVar20 + 5;
        puVar5 = puVar20 + 6;
        puVar6 = puVar20 + 7;
        puVar7 = puVar20 + -7;
        puVar8 = puVar20 + -6;
        puVar9 = puVar20 + -5;
        puVar10 = puVar20 + -4;
        puVar11 = puVar20 + -3;
        puVar12 = puVar20 + -2;
        puVar13 = puVar20 + -1;
        uVar22 = uVar22 - 8;
        puVar20 = puVar20 + 0x10;
        iVar30 = (iVar30 + (uint)*puVar1 + 1) - (uint)uVar34;
        iVar31 = (iVar31 + (uint)*puVar2 + 1) - (uint)*puVar21;
        iVar32 = (iVar32 + (uint)*puVar4 + 1) - (uint)*puVar3;
        iVar33 = (iVar33 + (uint)*puVar6 + 1) - (uint)*puVar5;
        iVar26 = (iVar26 + (uint)*puVar7 + 1) - (uint)*puVar24;
        iVar27 = (iVar27 + (uint)*puVar9 + 1) - (uint)*puVar8;
        iVar28 = (iVar28 + (uint)*puVar11 + 1) - (uint)*puVar10;
        iVar29 = (iVar29 + (uint)*puVar13 + 1) - (uint)*puVar12;
      } while (uVar22 != 0);
      iVar26 = iVar30 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28 + iVar33 + iVar29;
      if (uVar19 == uVar16) goto LAB_003c90f4;
    }
    puVar20 = (ushort *)(lVar14 + uVar19 * 4 + 2);
    do {
      uVar19 = uVar19 + 1;
      iVar26 = (iVar26 + (uint)*puVar20 + 1) - (uint)puVar20[-1];
      puVar20 = puVar20 + 2;
    } while ((long)uVar19 < (long)uVar16);
  }
LAB_003c90f4:
  (**(code **)((long)RwEngineInstance + 0x250))();
LAB_003c9100:
  *result = (uint)(iVar26 <= geometry->numVertices);
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c8f14` | **LOAD** | `(unique, 0x10000218, 4)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 1 | `0x3c8f14` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c8f1c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008e, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3c8f1c` | **CBRANCH** | `` | `(ram, 0x3c9048, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3c8f1c` | **INT_AND** | `(unique, 0x1000008e, 1)` | `(unique, 0x10000218, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 5 | `0x3c8f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x3c8f28` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c8f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c8f30` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 9 | `0x3c8f34` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x248, 8)` | Integer addition |
| 10 | `0x3c8f34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3c8f34` | **CAST** | `(unique, 0x10000234, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x3c8f34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 13 | `0x3c8f38` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x4fd00, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x3c8f38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3c8f3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x3c8f3c` | **CBRANCH** | `` | `(ram, 0x3c9050, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3c8f40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x3c8f40` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3c8f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c8f48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000244, 4)` | Signed integer less-than (<) |
| 21 | `0x3c8f48` | **CBRANCH** | `` | `(ram, 0x3c8f70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3c8f48` | **CAST** | `(unique, 0x10000244, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 23 | `0x3c8f4c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x3c8f50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 25 | `0x3c8f58` | **INT_ADD** | `(unique, 0x10000248, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 26 | `0x3c8f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffff, 4)` | Store value to memory address |
| 27 | `0x3c8f58` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3c8f58` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3c8f58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3c8f58` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3c8f58` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 32 | `0x3c8f5c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x3c8f5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000250, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x3c8f5c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c8f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3c8f5c` | **CAST** | `(unique, 0x10000250, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 37 | `0x3c8f60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x3c8f64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer addition |
| 39 | `0x3c8f6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 40 | `0x3c8f6c` | **CBRANCH** | `` | `(ram, 0x3c8f58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3c8f70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x3c8f70` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3c8f70` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3c8f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3c8f78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 46 | `0x3c8f78` | **CBRANCH** | `` | `(ram, 0x3c902c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3c8f7c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x3c8f80` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x3c8f84` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x3c8f84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3c8f84` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3c8f84` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3c8f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3c8f88` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3c8f88` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (register, 0x4040, 8)` | Integer addition |
| 56 | `0x3c8f88` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 57 | `0x3c8f88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 58 | `0x3c8f8c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 59 | `0x3c8f8c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000264, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x3c8f8c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3c8f8c` | **CAST** | `(unique, 0x10000264, 2)` | `(unique, 0x4c100, 2)` | Type cast without changing bit representation |
| 62 | `0x3c8f90` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 63 | `0x3c8f90` | **INT_ADD** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (unique, 0x8800, 8)` | Integer addition |
| 64 | `0x3c8f90` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000266, 8)` | Type cast without changing bit representation |
| 65 | `0x3c8f98` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 66 | `0x3c8f98` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3c8f9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 68 | `0x3c8fa4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x4a700, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 69 | `0x3c8fa4` | **CBRANCH** | `` | `(ram, 0x3c8fb0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3c8fa4` | **COPY** | `(unique, 0x10000224, 2)` | `(unique, 0x4a700, 2)` | Direct copy/assignment of a value |
| 71 | `0x3c8fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 72 | `0x3c8fac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3c8fac` | **COPY** | `(unique, 0x10000226, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 74 | `0x3c8fb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 75 | `0x3c8fb0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3c8fb0` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x10000224, 2), (unique, 0x10000226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3c8fb4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 78 | `0x3c8fb8` | **CBRANCH** | `` | `(ram, 0x3c8fc4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3c8fb8` | **COPY** | `(unique, 0x10000230, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 80 | `0x3c8fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 81 | `0x3c8fc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3c8fc0` | **COPY** | `(unique, 0x10000232, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 83 | `0x3c8fc4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x3c8fc4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3c8fc4` | **MULTIEQUAL** | `(register, 0x4068, 2)` | `(unique, 0x10000230, 2), (unique, 0x10000232, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3c8fc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3c8fcc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 88 | `0x3c8fcc` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 89 | `0x3c8fcc` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3c8fcc` | **INT_ADD** | `(unique, 0x10000276, 8)` | `(unique, 0x1000026e, 8), (unique, 0x10000110, 8)` | Integer addition |
| 91 | `0x3c8fcc` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 92 | `0x3c8fcc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 93 | `0x3c8fd4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4060, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 94 | `0x3c8fd4` | **CBRANCH** | `` | `(ram, 0x3c8fe0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3c8fd4` | **COPY** | `(unique, 0x10000228, 2)` | `(register, 0x4060, 2)` | Direct copy/assignment of a value |
| 96 | `0x3c8fdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 97 | `0x3c8fdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3c8fdc` | **COPY** | `(unique, 0x1000022a, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 99 | `0x3c8fe0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (register, 0x4068, 2)` | Unsigned integer less-than (<) |
| 100 | `0x3c8fe0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3c8fe0` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x10000228, 2), (unique, 0x1000022a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3c8fe4` | **CBRANCH** | `` | `(ram, 0x3c8ff0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3c8fe4` | **COPY** | `(unique, 0x1000022c, 2)` | `(register, 0x4068, 2)` | Direct copy/assignment of a value |
| 104 | `0x3c8fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 105 | `0x3c8fec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3c8fec` | **COPY** | `(unique, 0x1000022e, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 107 | `0x3c8ff0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x3c8ff0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3c8ff0` | **MULTIEQUAL** | `(register, 0x4068, 2)` | `(unique, 0x1000022c, 2), (unique, 0x1000022e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3c8ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3c8ff8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 112 | `0x3c8ff8` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 113 | `0x3c8ff8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3c8ff8` | **INT_ADD** | `(unique, 0x10000286, 8)` | `(unique, 0x1000027e, 8), (unique, 0x10000130, 8)` | Integer addition |
| 115 | `0x3c8ff8` | **CAST** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 116 | `0x3c8ff8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 117 | `0x3c9000` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4060, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 118 | `0x3c9000` | **CBRANCH** | `` | `(ram, 0x3c9008, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3c9004` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 120 | `0x3c9004` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3c9008` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (register, 0x4068, 2)` | Unsigned integer less-than (<) |
| 122 | `0x3c9008` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3c900c` | **CBRANCH** | `` | `(ram, 0x3c9014, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3c9010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 125 | `0x3c9010` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3c9014` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x3c9014` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x3c9014` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3c9014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3c9018` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 131 | `0x3c901c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 132 | `0x3c9024` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 133 | `0x3c9024` | **CBRANCH** | `` | `(ram, 0x3c8f84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3c9028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x3c9028` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3c9028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3c902c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3c902c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3c9030` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000028e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 140 | `0x3c9030` | **CBRANCH** | `` | `(ram, 0x3c9058, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3c9030` | **CAST** | `(unique, 0x1000028e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 142 | `0x3c9038` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000292, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x3c9038` | **CAST** | `(unique, 0x10000292, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 144 | `0x3c903c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 145 | `0x3c903c` | **CBRANCH** | `` | `(ram, 0x3c9060, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3c9040` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 147 | `0x3c9044` | **BRANCH** | `` | `(ram, 0x3c90c4, 1)` | Unconditional jump to target address |
| 148 | `0x3c9048` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x3c904c` | **BRANCH** | `` | `(ram, 0x3c9100, 1)` | Unconditional jump to target address |
| 150 | `0x3c9058` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x3c905c` | **BRANCH** | `` | `(ram, 0x3c90f4, 1)` | Unconditional jump to target address |
| 152 | `0x3c9060` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 153 | `0x3c9064` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 154 | `0x3c9064` | **CBRANCH** | `` | `(ram, 0x3c90c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3c9068` | **INT_ADD** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Integer addition |
| 156 | `0x3c9068` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000296, 8)` | Type cast without changing bit representation |
| 157 | `0x3c906c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x3c906c` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x3c906c` | **COPY** | `(register, 0x5008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x3c906c` | **COPY** | `(register, 0x500c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x3c9078` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x3c9078` | **COPY** | `(register, 0x5044, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 163 | `0x3c9078` | **COPY** | `(register, 0x5048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x3c9078` | **COPY** | `(register, 0x504c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x3c9078` | **COPY** | `(unique, 0x1000021c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 166 | `0x3c907c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3c907c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000021c, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3c907c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3c907c` | **MULTIEQUAL** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3c907c` | **MULTIEQUAL** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3c907c` | **MULTIEQUAL** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x504c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3c907c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3c907c` | **MULTIEQUAL** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3c907c` | **MULTIEQUAL** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x5008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3c907c` | **MULTIEQUAL** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x500c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3c907c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3c9080` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 178 | `0x3c9080` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 179 | `0x3c9080` | **LOAD** | `(register, 0x5062, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 180 | `0x3c9080` | **LOAD** | `(register, 0x5082, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 181 | `0x3c9080` | **LOAD** | `(register, 0x5064, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 182 | `0x3c9080` | **LOAD** | `(register, 0x5084, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 183 | `0x3c9080` | **LOAD** | `(register, 0x5066, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 184 | `0x3c9080` | **LOAD** | `(register, 0x5086, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 185 | `0x3c9080` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3c9080` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x3c9080` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3c9080` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3c9080` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3c9080` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x3c9080` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3c9084` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 193 | `0x3c9084` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 194 | `0x3c9084` | **LOAD** | `(register, 0x50a2, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 195 | `0x3c9084` | **LOAD** | `(register, 0x50c2, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 196 | `0x3c9084` | **LOAD** | `(register, 0x50a4, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 197 | `0x3c9084` | **LOAD** | `(register, 0x50c4, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 198 | `0x3c9084` | **LOAD** | `(register, 0x50a6, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 199 | `0x3c9084` | **LOAD** | `(register, 0x50c6, 2)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 200 | `0x3c9084` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3c9084` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3c9084` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x3c9084` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3c9084` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x3c9084` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3c9084` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3c9088` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer subtraction |
| 208 | `0x3c908c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3c9090` | **INT_ZEXT** | `(register, 0x4800, 4)` | `(register, 0x5080, 2)` | Zero-extend integer to a larger bit-width |
| 210 | `0x3c9090` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x5082, 2)` | Zero-extend integer to a larger bit-width |
| 211 | `0x3c9090` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x5084, 2)` | Zero-extend integer to a larger bit-width |
| 212 | `0x3c9090` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x5086, 2)` | Zero-extend integer to a larger bit-width |
| 213 | `0x3c9090` | **INT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Integer addition |
| 214 | `0x3c9090` | **INT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Integer addition |
| 215 | `0x3c9090` | **INT_ADD** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x4808, 4)` | Integer addition |
| 216 | `0x3c9090` | **INT_ADD** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x480c, 4)` | Integer addition |
| 217 | `0x3c9094` | **INT_ZEXT** | `(register, 0x4800, 4)` | `(register, 0x50c0, 2)` | Zero-extend integer to a larger bit-width |
| 218 | `0x3c9094` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x50c2, 2)` | Zero-extend integer to a larger bit-width |
| 219 | `0x3c9094` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x50c4, 2)` | Zero-extend integer to a larger bit-width |
| 220 | `0x3c9094` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x50c6, 2)` | Zero-extend integer to a larger bit-width |
| 221 | `0x3c9094` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Integer addition |
| 222 | `0x3c9094` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Integer addition |
| 223 | `0x3c9094` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x4808, 4)` | Integer addition |
| 224 | `0x3c9094` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x480c, 4)` | Integer addition |
| 225 | `0x3c9098` | **INT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x1, 4)` | Integer addition |
| 226 | `0x3c9098` | **INT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x1, 4)` | Integer addition |
| 227 | `0x3c9098` | **INT_ADD** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (const, 0x1, 4)` | Integer addition |
| 228 | `0x3c9098` | **INT_ADD** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (const, 0x1, 4)` | Integer addition |
| 229 | `0x3c909c` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x1, 4)` | Integer addition |
| 230 | `0x3c909c` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x1, 4)` | Integer addition |
| 231 | `0x3c909c` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (const, 0x1, 4)` | Integer addition |
| 232 | `0x3c909c` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (const, 0x1, 4)` | Integer addition |
| 233 | `0x3c90a0` | **INT_ZEXT** | `(register, 0x4800, 4)` | `(register, 0x5060, 2)` | Zero-extend integer to a larger bit-width |
| 234 | `0x3c90a0` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x5062, 2)` | Zero-extend integer to a larger bit-width |
| 235 | `0x3c90a0` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x5064, 2)` | Zero-extend integer to a larger bit-width |
| 236 | `0x3c90a0` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x5066, 2)` | Zero-extend integer to a larger bit-width |
| 237 | `0x3c90a0` | **INT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Integer subtraction |
| 238 | `0x3c90a0` | **INT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Integer subtraction |
| 239 | `0x3c90a0` | **INT_SUB** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x4808, 4)` | Integer subtraction |
| 240 | `0x3c90a0` | **INT_SUB** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x480c, 4)` | Integer subtraction |
| 241 | `0x3c90a4` | **INT_ZEXT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 2)` | Zero-extend integer to a larger bit-width |
| 242 | `0x3c90a4` | **INT_ZEXT** | `(register, 0x4804, 4)` | `(register, 0x50a2, 2)` | Zero-extend integer to a larger bit-width |
| 243 | `0x3c90a4` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x50a4, 2)` | Zero-extend integer to a larger bit-width |
| 244 | `0x3c90a4` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x50a6, 2)` | Zero-extend integer to a larger bit-width |
| 245 | `0x3c90a4` | **INT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Integer subtraction |
| 246 | `0x3c90a4` | **INT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Integer subtraction |
| 247 | `0x3c90a4` | **INT_SUB** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x4808, 4)` | Integer subtraction |
| 248 | `0x3c90a4` | **INT_SUB** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x480c, 4)` | Integer subtraction |
| 249 | `0x3c90a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 250 | `0x3c90a8` | **CBRANCH** | `` | `(ram, 0x3c907c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 251 | `0x3c90ac` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Integer addition |
| 252 | `0x3c90ac` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5044, 4), (register, 0x5004, 4)` | Integer addition |
| 253 | `0x3c90ac` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5048, 4), (register, 0x5008, 4)` | Integer addition |
| 254 | `0x3c90ac` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x504c, 4), (register, 0x500c, 4)` | Integer addition |
| 255 | `0x3c90b0` | **INT_ADD** | `(unique, 0xada00, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Integer addition |
| 256 | `0x3c90b0` | **INT_ADD** | `(unique, 0xade00, 4)` | `(register, 0x5008, 4), (register, 0x500c, 4)` | Integer addition |
| 257 | `0x3c90b0` | **INT_ADD** | `(register, 0x5000, 4)` | `(unique, 0xada00, 4), (unique, 0xade00, 4)` | Integer addition |
| 258 | `0x3c90b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 259 | `0x3c90bc` | **CBRANCH** | `` | `(ram, 0x3c90c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x3c90c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3c90c4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 262 | `0x3c90c8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 263 | `0x3c90c8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8800, 8)` | Integer addition |
| 264 | `0x3c90c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3c90c8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3c90cc` | **INT_ADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Integer addition |
| 267 | `0x3c90cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 268 | `0x3c90d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 269 | `0x3c90d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3c90d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3c90d0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3c90d4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 273 | `0x3c90d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x3c90d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 275 | `0x3c90e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4058, 4)` | Integer addition |
| 276 | `0x3c90e0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 277 | `0x3c90e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 278 | `0x3c90e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (register, 0x4060, 4)` | Integer subtraction |
| 279 | `0x3c90e8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 280 | `0x3c90ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3c90f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002a6, 8), (unique, 0x100002ae, 8)` | Signed integer less-than (<) |
| 282 | `0x3c90f0` | **CBRANCH** | `` | `(ram, 0x3c90d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 283 | `0x3c90f0` | **CAST** | `(unique, 0x100002a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 284 | `0x3c90f0` | **CAST** | `(unique, 0x100002ae, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 285 | `0x3c90f4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x79a00, 4), (register, 0x40b0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3c90f8` | **INT_ADD** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0x250, 8)` | Integer addition |
| 287 | `0x3c90f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x3c90f8` | **CAST** | `(unique, 0x100002b6, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 289 | `0x3c90f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 290 | `0x3c90fc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 291 | `0x3c90fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3c9100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x3c9100` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3c9100` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3c9100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3c9108` | **INT_SLESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 297 | `0x3c910c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 298 | `0x3c910c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 299 | `0x3c910c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3c9110` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 301 | `0x3c9110` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 302 | `0x3c9110` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 303 | `0x3c9120` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 304 | `0x3c9120` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 305 | `0x3c9120` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 306 | `0x3c9120` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar31 | (register, 0x5044, 4) | ? | — | 512 | 1462 | 950 |
| iVar31 | (register, 0x5044, 4) | ? | — | 1462 | 1466 | 4 |
| iVar31 | (register, 0x5044, 4) | ? | — | 544 | 1462 | 918 |
| iVar32 | (register, 0x5048, 4) | ? | — | 513 | 1467 | 954 |
| iVar32 | (register, 0x5048, 4) | ? | — | 1467 | 1471 | 4 |
| iVar32 | (register, 0x5048, 4) | ? | — | 545 | 1467 | 922 |
| iVar33 | (register, 0x504c, 4) | ? | — | 514 | 1468 | 954 |
| iVar33 | (register, 0x504c, 4) | ? | — | 1468 | 1472 | 4 |
| iVar33 | (register, 0x504c, 4) | ? | — | 546 | 1468 | 922 |
| uVar34 | (unique, 0x4a500, 2) | ? | — | 151 | 1640 | 1489 |
| uVar34 | (unique, 0x4a500, 2) | ? | — | 196 | 1638 | 1442 |
| uVar34 | (unique, 0x4a500, 2) | ? | — | 238 | 267 | 29 |
| uVar34 | (register, 0x5060, 2) | ? | — | 466 | 539 | 73 |
| iVar27 | (register, 0x5004, 4) | ? | — | 522 | 1474 | 952 |
| iVar27 | (register, 0x5004, 4) | ? | — | 1474 | 1478 | 4 |
| iVar27 | (register, 0x5004, 4) | ? | — | 554 | 1474 | 920 |
| iVar28 | (register, 0x5008, 4) | ? | — | 523 | 1479 | 956 |
| iVar28 | (register, 0x5008, 4) | ? | — | 1479 | 1483 | 4 |
| iVar28 | (register, 0x5008, 4) | ? | — | 555 | 1479 | 924 |
| iVar29 | (register, 0x500c, 4) | ? | — | 524 | 1480 | 956 |
| iVar29 | (register, 0x500c, 4) | ? | — | 1480 | 1484 | 4 |
| iVar29 | (register, 0x500c, 4) | ? | — | 556 | 1480 | 924 |
| iVar30 | (register, 0x5040, 4) | ? | — | 511 | 1461 | 950 |
| iVar30 | (register, 0x5040, 4) | ? | — | 1461 | 1465 | 4 |
| iVar30 | (register, 0x5040, 4) | ? | — | 543 | 1461 | 918 |
| geometry | (register, 0x4000, 8) | ? | — | 415 | 1622 | 1207 |
| result | (register, 0x4008, 8) | ? | — | 414 | 414 | 0 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 170 | 1649 | 1479 |
| puVar1 | (register, 0x3104, 8) | ? | — | 468 | 1605 | 1137 |
| puVar2 | (register, 0x3104, 8) | ? | — | 472 | 1607 | 1135 |
| puVar7 | (register, 0x3104, 8) | ? | — | 485 | 1612 | 1127 |
| puVar8 | (register, 0x3104, 8) | ? | — | 487 | 1613 | 1126 |
| puVar9 | (register, 0x3104, 8) | ? | — | 489 | 1614 | 1125 |
| puVar10 | (register, 0x3104, 8) | ? | — | 491 | 1615 | 1124 |
| puVar3 | (register, 0x3104, 8) | ? | — | 474 | 1608 | 1134 |
| puVar4 | (register, 0x3104, 8) | ? | — | 476 | 1609 | 1133 |
| puVar5 | (register, 0x3104, 8) | ? | — | 478 | 1610 | 1132 |
| puVar6 | (register, 0x3104, 8) | ? | — | 480 | 1611 | 1131 |
| uVar15 | (unique, 0x48f00, 4) | ? | — | 297 | 1448 | 1151 |
| uVar15 | (unique, 0x48f00, 4) | ? | — | 53 | 1643 | 1590 |
| uVar15 | (unique, 0x4cd00, 4) | ? | — | 82 | 1645 | 1563 |
| uVar15 | (register, 0x4040, 4) | ? | — | 323 | 1655 | 1332 |
| uVar15 | (register, 0x4040, 4) | ? | — | 1448 | 1504 | 56 |
| uVar16 | (register, 0x4040, 8) | ? | — | 321 | 1659 | 1338 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 87 | 967 | 880 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 281 | 947 | 666 |
| lVar17 | (register, 0x4040, 8) | ? | — | 281 | 1598 | 1317 |
| lVar17 | (register, 0x4040, 8) | ? | — | 124 | 947 | 823 |
| lVar17 | (register, 0x4048, 8) | ? | — | 87 | 967 | 880 |
| lVar17 | (register, 0x4048, 8) | ? | — | 67 | 967 | 900 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 71 | 979 | 908 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 94 | 979 | 885 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 274 | 959 | 685 |
| lVar18 | (register, 0x4048, 8) | ? | — | 274 | 959 | 685 |
| lVar18 | (register, 0x4048, 8) | ? | — | 125 | 959 | 834 |
| lVar18 | (register, 0x4050, 8) | ? | — | 79 | 979 | 900 |
| puVar11 | (register, 0x3104, 8) | ? | — | 493 | 1616 | 1123 |
| puVar12 | (register, 0x3104, 8) | ? | — | 495 | 1617 | 1122 |
| puVar13 | (register, 0x3104, 8) | ? | — | 497 | 1618 | 1121 |
| lVar14 | (register, 0x4000, 8) | ? | — | 49 | 443 | 394 |
| uVar23 | (unique, 0x10000224, 2) | ? | — | 1568 | 1633 | 65 |
| uVar23 | (unique, 0x10000226, 2) | ? | — | 1568 | 1634 | 66 |
| uVar23 | (unique, 0x10000228, 2) | ? | — | 1569 | 1635 | 66 |
| uVar23 | (unique, 0x1000022a, 2) | ? | — | 1569 | 1636 | 67 |
| uVar23 | (register, 0x4060, 2) | ? | — | 250 | 1569 | 1319 |
| uVar23 | (register, 0x4060, 2) | ? | — | 208 | 1635 | 1427 |
| puVar24 | (register, 0x4060, 8) | ? | — | 483 | 1604 | 1121 |
| uVar25 | (unique, 0x1000022c, 2) | ? | — | 1573 | 1637 | 64 |
| uVar25 | (unique, 0x1000022e, 2) | ? | — | 1573 | 1638 | 65 |
| uVar25 | (unique, 0x10000230, 2) | ? | — | 1575 | 1639 | 64 |
| uVar25 | (unique, 0x10000232, 2) | ? | — | 1575 | 1640 | 65 |
| uVar25 | (register, 0x4068, 2) | ? | — | 255 | 1573 | 1318 |
| uVar25 | (register, 0x4068, 2) | ? | — | 214 | 1637 | 1423 |
| iVar26 | (unique, 0x79a00, 4) | ? | — | 380 | 1456 | 1076 |
| iVar26 | (register, 0x40b0, 4) | ? | — | 369 | 1456 | 1087 |
| iVar26 | (register, 0x40b0, 4) | ? | — | 1455 | 1456 | 1 |
| iVar26 | (register, 0x40b0, 4) | ? | — | 1455 | 1457 | 2 |
| iVar26 | (register, 0x40b0, 4) | ? | — | 411 | 1451 | 1040 |
| iVar26 | (register, 0x40b0, 4) | ? | — | 1451 | 1452 | 1 |
| iVar26 | (register, 0x40b0, 4) | ? | — | 1450 | 1451 | 1 |
| iVar26 | (register, 0x40b0, 4) | ? | — | 1452 | 1453 | 1 |
| iVar26 | (register, 0x5000, 4) | ? | — | 569 | 1455 | 886 |
| iVar26 | (register, 0x5000, 4) | ? | — | 521 | 1473 | 952 |
| iVar26 | (register, 0x5000, 4) | ? | — | 1473 | 1477 | 4 |
| iVar26 | (register, 0x5000, 4) | ? | — | 553 | 1473 | 920 |
| uVar19 | (unique, 0x23700, 8) | ? | — | 353 | 1658 | 1305 |
| uVar19 | (register, 0x4048, 8) | ? | — | 353 | 962 | 609 |
| uVar19 | (register, 0x4048, 8) | ? | — | 329 | 964 | 635 |
| uVar19 | (register, 0x4048, 8) | ? | — | 963 | 964 | 1 |
| uVar19 | (register, 0x4048, 8) | ? | — | 325 | 963 | 638 |
| uVar19 | (register, 0x4048, 8) | ? | — | 437 | 1632 | 1195 |
| puVar20 | (unique, 0x23700, 8) | ? | — | 973 | 1656 | 683 |
| puVar20 | (unique, 0x23700, 8) | ? | — | 973 | 1619 | 646 |
| puVar20 | (unique, 0x23700, 8) | ? | — | 976 | 1657 | 681 |
| puVar20 | (unique, 0x23700, 8) | ? | — | 976 | 1621 | 645 |
| puVar20 | (unique, 0x24100, 8) | ? | — | 151 | 1647 | 1496 |
| puVar20 | (register, 0x4050, 8) | ? | — | 466 | 1619 | 1153 |
| puVar20 | (register, 0x4050, 8) | ? | — | 345 | 1621 | 1276 |
| puVar21 | (register, 0x3104, 8) | ? | — | 470 | 1606 | 1136 |
| puVar21 | (register, 0x4058, 8) | ? | — | 148 | 1592 | 1444 |
| uVar22 | (unique, 0x1000021c, 8) | ? | — | 989 | 1632 | 643 |
| uVar22 | (register, 0x4058, 8) | ? | — | 499 | 989 | 490 |
| uVar22 | (register, 0x4058, 8) | ? | — | 499 | 989 | 490 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |
| result | RwBool * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| lVar14 | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar31 | (register, 0x5044, 4) | 0x3c907c | INT_ADD@0x3c9090 |
| iVar32 | (register, 0x5048, 4) | 0x3c907c | INT_ADD@0x3c9090 |
| iVar33 | (register, 0x504c, 4) | 0x3c907c | INT_ADD@0x3c9090 |
| iVar27 | (register, 0x5004, 4) | 0x3c907c | INT_ADD@0x3c9094 |
| iVar28 | (register, 0x5008, 4) | 0x3c907c | INT_ADD@0x3c9094 |
| iVar29 | (register, 0x500c, 4) | 0x3c907c | INT_ADD@0x3c9094 |
| iVar30 | (register, 0x5040, 4) | 0x3c907c | INT_ADD@0x3c9090 |
| uVar15 | (register, 0x4040, 4) | 0x3c902c | CAST@0x3c9030, CAST@0x3c9038, INT_LESS@0x3c903c |
| uVar15 | (register, 0x4040, 4) | 0x3c8f70 | MULTIEQUAL@0x3c902c |
| lVar17 | (register, 0x4040, 8) | 0x3c8f84 | INT_ADD@0x3c8f88, INT_ADD@0x3c8fcc, INT_ADD@0x3c8ff8, INT_ADD@0x3c901c |
| lVar17 | (register, 0x4048, 8) | 0x3c8f58 | INT_ADD@0x3c8f60 |
| lVar18 | (register, 0x4048, 8) | 0x3c8f84 | INT_ADD@0x3c9018 |
| lVar18 | (register, 0x4050, 8) | 0x3c8f58 | INT_ADD@0x3c8f58, INT_ADD@0x3c8f64 |
| uVar23 | (register, 0x4060, 2) | 0x3c8fe0 | INT_LESS@0x3c9000 |
| uVar23 | (register, 0x4060, 2) | 0x3c8fb0 | INT_LESS@0x3c8fd4, COPY@0x3c8fd4 |
| uVar25 | (register, 0x4068, 2) | 0x3c8ff0 | INT_LESS@0x3c9008 |
| uVar25 | (register, 0x4068, 2) | 0x3c8fc4 | INT_LESS@0x3c8fe0, COPY@0x3c8fe4 |
| iVar26 | (register, 0x40b0, 4) | 0x3c90d0 | INT_ADD@0x3c90e0 |
| iVar26 | (register, 0x40b0, 4) | 0x3c90c8 | MULTIEQUAL@0x3c90d0 |
| iVar26 | (register, 0x40b0, 4) | 0x3c9100 | INT_SLESSEQUAL@0x3c9108 |
| iVar26 | (register, 0x40b0, 4) | 0x3c90f4 | MULTIEQUAL@0x3c9100 |
| iVar26 | (register, 0x5000, 4) | 0x3c907c | INT_ADD@0x3c9094 |
| uVar19 | (register, 0x4048, 8) | 0x3c90d0 | INT_ADD@0x3c90d8 |
| uVar19 | (register, 0x4048, 8) | 0x3c90c8 | INT_MULT@0x3c90c8, MULTIEQUAL@0x3c90d0 |
| uVar19 | (register, 0x4048, 8) | 0x3c90c4 | MULTIEQUAL@0x3c90c8 |
| puVar20 | (register, 0x4050, 8) | 0x3c907c | PTRADD@0x3c907c, LOAD@0x3c9080, PTRADD@0x3c9080, PTRADD@0x3c9080, PTRADD@0x3c9080, PTRA... |
| puVar20 | (register, 0x4050, 8) | 0x3c90d0 | LOAD@0x3c90d0, PTRADD@0x3c90d4, PTRADD@0x3c90ec |
| uVar22 | (register, 0x4058, 8) | 0x3c907c | INT_SUB@0x3c9088 |

### SSA Def-Use Graph

Nodes: 103 | Edges: 289

## Decompiler AST

Nodes: 651 | Edges: 650

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c8f00 | — |
| block_1 | BlockNode | B1 | 0x3c9048 | — |
| block_2 | BlockNode | B2 | 0x3c8f20 | — |
| block_3 | BlockNode | B3 | 0x3c9050 | — |
| block_4 | BlockNode | B4 | 0x3c8f40 | — |
| block_5 | BlockNode | B5 | 0x3c8f4c | — |
| block_6 | BlockNode | B6 | 0x3c8f58 | — |
| block_7 | BlockNode | B7 | 0x3c8f70 | — |
| block_8 | BlockNode | B8 | 0x3c8f7c | — |
| block_9 | BlockNode | B9 | 0x3c8f84 | — |
| block_10 | BlockNode | B10 | 0x3c8fa8 | — |
| block_11 | BlockNode | B11 | 0x3c8fb0 | — |
| block_12 | BlockNode | B12 | 0x3c8fbc | — |
| block_13 | BlockNode | B13 | 0x3c8fc4 | — |
| block_14 | BlockNode | B14 | 0x3c8fd8 | — |
| block_15 | BlockNode | B15 | 0x3c8fe0 | — |
| block_16 | BlockNode | B16 | 0x3c8fe8 | — |
| block_17 | BlockNode | B17 | 0x3c8ff0 | — |
| block_18 | BlockNode | B18 | 0x3c9004 | — |
| block_19 | BlockNode | B19 | 0x3c9008 | — |
| block_20 | BlockNode | B20 | 0x3c9010 | — |
| block_21 | BlockNode | B21 | 0x3c9014 | — |
| block_22 | BlockNode | B22 | 0x3c9028 | — |
| block_23 | BlockNode | B23 | 0x3c902c | — |
| block_24 | BlockNode | B24 | 0x3c9058 | — |
| block_25 | BlockNode | B25 | 0x3c9034 | — |
| block_26 | BlockNode | B26 | 0x3c9060 | — |
| block_27 | BlockNode | B27 | 0x3c9068 | — |
| block_28 | BlockNode | B28 | 0x3c907c | — |
| block_29 | BlockNode | B29 | 0x3c90ac | — |
| block_30 | BlockNode | B30 | 0x3c9040 | — |
| block_31 | BlockNode | B31 | 0x3c90c4 | — |
| block_32 | BlockNode | B32 | 0x3c90c8 | — |
| block_33 | BlockNode | B33 | 0x3c90d0 | — |
| block_34 | BlockNode | B34 | 0x3c90f4 | — |
| block_35 | BlockNode | B35 | 0x3c9100 | — |
| stmt_0 | StmtNode | load | 0x3c8f14 | 0 |
| expr_1 | ExprNode | (unique, 0x10000218, 4) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c8f14 | 1 |
| expr_3 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c8f1c | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008e, 1), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3c8f1c | 3 |
| expr_7 | ExprNode | None (ram, 0x3c9048, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c8f1c | 4 |
| expr_9 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x10000218, 4), (const, 0x1000000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x3c8f28 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c8f28 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c8f28 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c8f30 | 8 |
| expr_17 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c8f34 | 9 |
| expr_19 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x248, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3c8f34 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c8f34 | 11 |
| expr_23 | ExprNode | (unique, 0x10000234, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c8f34 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3c8f38 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c8f38 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c8f3c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3c8f3c | 16 |
| expr_33 | ExprNode | None (ram, 0x3c9050, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3c8f40 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c8f40 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c8f40 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c8f48 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000244, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3c8f48 | 21 |
| expr_43 | ExprNode | None (ram, 0x3c8f70, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c8f48 | 22 |
| expr_45 | ExprNode | (unique, 0x10000244, 4) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c8f4c | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c8f50 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c8f58 | 25 |
| expr_51 | ExprNode | (unique, 0x10000248, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3c8f58 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c8f58 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c8f58 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c8f58 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c8f58 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c8f58 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000248, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3c8f5c | 32 |
| expr_65 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c8f5c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x10000250, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c8f5c | 34 |
| expr_69 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c8f5c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c8f5c | 36 |
| expr_73 | ExprNode | (unique, 0x10000250, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c8f60 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c8f64 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c8f6c | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3c8f6c | 40 |
| expr_81 | ExprNode | None (ram, 0x3c8f58, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | load | 0x3c8f70 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c8f70 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c8f70 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c8f70 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c8f78 | 45 |
| expr_91 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x3c8f78 | 46 |
| expr_93 | ExprNode | None (ram, 0x3c902c, 1), (unique, 0x2400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c8f7c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c8f80 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3c8f84 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c8f84 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c8f84 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c8f84 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c8f84 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c8f88 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c8f88 | 55 |
| expr_111 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c8f88 | 56 |
| expr_113 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c8f88 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3c8f8c | 58 |
| expr_117 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c8f8c | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (unique, 0x10000264, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c8f8c | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c8f8c | 61 |
| expr_123 | ExprNode | (unique, 0x10000264, 2) (unique, 0x4c100, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c8f90 | 62 |
| expr_125 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c8f90 | 63 |
| expr_127 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (unique, 0x8800, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c8f90 | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000266, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3c8f98 | 65 |
| expr_131 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c8f98 | 66 |
| expr_133 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3c8f9c | 67 |
| expr_135 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c8fa4 | 68 |
| expr_137 | ExprNode | (unique, 0x2000, 1) (unique, 0x4a700, 2), (unique, 0x4a500, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x3c8fa4 | 69 |
| expr_139 | ExprNode | None (ram, 0x3c8fb0, 1), (unique, 0x2000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c8fa4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000224, 2) (unique, 0x4a700, 2) | — | — |
| stmt_142 | StmtNode | store | 0x3c8fac | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a500, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c8fac | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c8fac | 73 |
| expr_147 | ExprNode | (unique, 0x10000226, 2) (unique, 0x4a500, 2) | — | — |
| stmt_148 | StmtNode | load | 0x3c8fb0 | 74 |
| expr_149 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c8fb0 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c8fb0 | 76 |
| expr_153 | ExprNode | (register, 0x4060, 2) (unique, 0x10000224, 2), (unique, 0x10000226, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c8fb4 | 77 |
| expr_155 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x3c8fb8 | 78 |
| expr_157 | ExprNode | None (ram, 0x3c8fc4, 1), (register, 0x105, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c8fb8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000230, 2) (unique, 0x4a500, 2) | — | — |
| stmt_160 | StmtNode | store | 0x3c8fc0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c8fc0 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c8fc0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000232, 2) (unique, 0x4a500, 2) | — | — |
| stmt_166 | StmtNode | load | 0x3c8fc4 | 83 |
| expr_167 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c8fc4 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c8fc4 | 85 |
| expr_171 | ExprNode | (register, 0x4068, 2) (unique, 0x10000230, 2), (unique, 0x10000232, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c8fc4 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3c8fcc | 87 |
| expr_175 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c8fcc | 88 |
| expr_177 | ExprNode | (unique, 0x10000110, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c8fcc | 89 |
| expr_179 | ExprNode | (unique, 0x10000118, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c8fcc | 90 |
| expr_181 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000026e, 8), (unique, 0x10000110, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c8fcc | 91 |
| expr_183 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000118, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c8fcc | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000276, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c8fd4 | 93 |
| expr_187 | ExprNode | (unique, 0x2000, 1) (register, 0x4060, 2), (unique, 0x4a500, 2) | — | — |
| stmt_188 | StmtNode | branch | 0x3c8fd4 | 94 |
| expr_189 | ExprNode | None (ram, 0x3c8fe0, 1), (unique, 0x2000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c8fd4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000228, 2) (register, 0x4060, 2) | — | — |
| stmt_192 | StmtNode | store | 0x3c8fdc | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a500, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c8fdc | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c8fdc | 98 |
| expr_197 | ExprNode | (unique, 0x1000022a, 2) (unique, 0x4a500, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c8fe0 | 99 |
| expr_199 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (register, 0x4068, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c8fe0 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c8fe0 | 101 |
| expr_203 | ExprNode | (register, 0x4060, 2) (unique, 0x10000228, 2), (unique, 0x1000022a, 2) | — | — |
| stmt_204 | StmtNode | branch | 0x3c8fe4 | 102 |
| expr_205 | ExprNode | None (ram, 0x3c8ff0, 1), (register, 0x105, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c8fe4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000022c, 2) (register, 0x4068, 2) | — | — |
| stmt_208 | StmtNode | store | 0x3c8fec | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c8fec | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c8fec | 106 |
| expr_213 | ExprNode | (unique, 0x1000022e, 2) (unique, 0x4a500, 2) | — | — |
| stmt_214 | StmtNode | load | 0x3c8ff0 | 107 |
| expr_215 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c8ff0 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c8ff0 | 109 |
| expr_219 | ExprNode | (register, 0x4068, 2) (unique, 0x1000022c, 2), (unique, 0x1000022e, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c8ff0 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3c8ff8 | 111 |
| expr_223 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c8ff8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c8ff8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000138, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c8ff8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000027e, 8), (unique, 0x10000130, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c8ff8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000138, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c8ff8 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000286, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c9000 | 117 |
| expr_235 | ExprNode | (unique, 0x2000, 1) (register, 0x4060, 2), (unique, 0x4a500, 2) | — | — |
| stmt_236 | StmtNode | branch | 0x3c9000 | 118 |
| expr_237 | ExprNode | None (ram, 0x3c9008, 1), (unique, 0x2000, 1) | — | — |
| stmt_238 | StmtNode | store | 0x3c9004 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a500, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c9004 | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfe, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c9008 | 121 |
| expr_243 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (register, 0x4068, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c9008 | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x3c900c | 123 |
| expr_247 | ExprNode | None (ram, 0x3c9014, 1), (register, 0x105, 1) | — | — |
| stmt_248 | StmtNode | store | 0x3c9010 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c9010 | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10b, 4) | — | — |
| stmt_252 | StmtNode | load | 0x3c9014 | 126 |
| expr_253 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c9014 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c9014 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c9014 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c9018 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c901c | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c9024 | 132 |
| expr_265 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x3c9024 | 133 |
| expr_267 | ExprNode | None (ram, 0x3c8f84, 1), (unique, 0x2400, 1) | — | — |
| stmt_268 | StmtNode | load | 0x3c9028 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c9028 | 135 |
| expr_271 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c9028 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c902c | 137 |
| expr_275 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c902c | 138 |
| expr_277 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c9030 | 139 |
| expr_279 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000028e, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3c9030 | 140 |
| expr_281 | ExprNode | None (ram, 0x3c9058, 1), (unique, 0x2400, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c9030 | 141 |
| expr_283 | ExprNode | (unique, 0x1000028e, 4) (register, 0x4040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c9038 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (unique, 0x10000292, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c9038 | 143 |
| expr_287 | ExprNode | (unique, 0x10000292, 4) (register, 0x4040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c903c | 144 |
| expr_289 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x3c903c | 145 |
| expr_291 | ExprNode | None (ram, 0x3c9060, 1), (unique, 0x1d00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c9040 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x3c9044 | 147 |
| expr_295 | ExprNode | None (ram, 0x3c90c4, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c9048 | 148 |
| expr_297 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x3c904c | 149 |
| expr_299 | ExprNode | None (ram, 0x3c9100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c9058 | 150 |
| expr_301 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x3c905c | 151 |
| expr_303 | ExprNode | None (ram, 0x3c90f4, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c9060 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c9064 | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x3c9064 | 154 |
| expr_309 | ExprNode | None (ram, 0x3c90c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c9068 | 155 |
| expr_311 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c9068 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000296, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c906c | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c906c | 158 |
| expr_317 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c906c | 159 |
| expr_319 | ExprNode | (register, 0x5008, 4) (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c906c | 160 |
| expr_321 | ExprNode | (register, 0x500c, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c9078 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c9078 | 162 |
| expr_325 | ExprNode | (register, 0x5044, 4) (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c9078 | 163 |
| expr_327 | ExprNode | (register, 0x5048, 4) (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c9078 | 164 |
| expr_329 | ExprNode | (register, 0x504c, 4) (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c9078 | 165 |
| expr_331 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4048, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c907c | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c907c | 167 |
| expr_335 | ExprNode | (register, 0x4058, 8) (unique, 0x1000021c, 8), (register, 0x4058, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c907c | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c907c | 169 |
| expr_339 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c907c | 170 |
| expr_341 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4), (register, 0x5048, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c907c | 171 |
| expr_343 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4), (register, 0x504c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c907c | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c907c | 173 |
| expr_347 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c907c | 174 |
| expr_349 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (register, 0x5008, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c907c | 175 |
| expr_351 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (register, 0x500c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c907c | 176 |
| expr_353 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), ... | — | — |
| stmt_354 | StmtNode | load | 0x3c9080 | 177 |
| expr_355 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_356 | StmtNode | load | 0x3c9080 | 178 |
| expr_357 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_358 | StmtNode | load | 0x3c9080 | 179 |
| expr_359 | ExprNode | (register, 0x5062, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_360 | StmtNode | load | 0x3c9080 | 180 |
| expr_361 | ExprNode | (register, 0x5082, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_362 | StmtNode | load | 0x3c9080 | 181 |
| expr_363 | ExprNode | (register, 0x5064, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_364 | StmtNode | load | 0x3c9080 | 182 |
| expr_365 | ExprNode | (register, 0x5084, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_366 | StmtNode | load | 0x3c9080 | 183 |
| expr_367 | ExprNode | (register, 0x5066, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3c9080 | 184 |
| expr_369 | ExprNode | (register, 0x5086, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c9080 | 185 |
| expr_371 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c9080 | 186 |
| expr_373 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3c9080 | 187 |
| expr_375 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c9080 | 188 |
| expr_377 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3c9080 | 189 |
| expr_379 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c9080 | 190 |
| expr_381 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3c9080 | 191 |
| expr_383 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_384 | StmtNode | load | 0x3c9084 | 192 |
| expr_385 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_386 | StmtNode | load | 0x3c9084 | 193 |
| expr_387 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_388 | StmtNode | load | 0x3c9084 | 194 |
| expr_389 | ExprNode | (register, 0x50a2, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_390 | StmtNode | load | 0x3c9084 | 195 |
| expr_391 | ExprNode | (register, 0x50c2, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_392 | StmtNode | load | 0x3c9084 | 196 |
| expr_393 | ExprNode | (register, 0x50a4, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_394 | StmtNode | load | 0x3c9084 | 197 |
| expr_395 | ExprNode | (register, 0x50c4, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_396 | StmtNode | load | 0x3c9084 | 198 |
| expr_397 | ExprNode | (register, 0x50a6, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_398 | StmtNode | load | 0x3c9084 | 199 |
| expr_399 | ExprNode | (register, 0x50c6, 2) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3c9084 | 200 |
| expr_401 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), ... | — | — |
| stmt_402 | StmtNode | assignment | 0x3c9084 | 201 |
| expr_403 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), ... | — | — |
| stmt_404 | StmtNode | assignment | 0x3c9084 | 202 |
| expr_405 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), ... | — | — |
| stmt_406 | StmtNode | assignment | 0x3c9084 | 203 |
| expr_407 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_408 | StmtNode | assignment | 0x3c9084 | 204 |
| expr_409 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), ... | — | — |
| stmt_410 | StmtNode | assignment | 0x3c9084 | 205 |
| expr_411 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_412 | StmtNode | assignment | 0x3c9084 | 206 |
| expr_413 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_414 | StmtNode | assignment | 0x3c9088 | 207 |
| expr_415 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3c908c | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3c9090 | 209 |
| expr_419 | ExprNode | (register, 0x4800, 4) (register, 0x5080, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c9090 | 210 |
| expr_421 | ExprNode | (register, 0x4804, 4) (register, 0x5082, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x3c9090 | 211 |
| expr_423 | ExprNode | (register, 0x4808, 4) (register, 0x5084, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x3c9090 | 212 |
| expr_425 | ExprNode | (register, 0x480c, 4) (register, 0x5086, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x3c9090 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4800, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3c9090 | 214 |
| expr_429 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x4804, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3c9090 | 215 |
| expr_431 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4), (register, 0x4808, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3c9090 | 216 |
| expr_433 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4), (register, 0x480c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3c9094 | 217 |
| expr_435 | ExprNode | (register, 0x4800, 4) (register, 0x50c0, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x3c9094 | 218 |
| expr_437 | ExprNode | (register, 0x4804, 4) (register, 0x50c2, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x3c9094 | 219 |
| expr_439 | ExprNode | (register, 0x4808, 4) (register, 0x50c4, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x3c9094 | 220 |
| expr_441 | ExprNode | (register, 0x480c, 4) (register, 0x50c6, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x3c9094 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x4800, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c9094 | 222 |
| expr_445 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x4804, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3c9094 | 223 |
| expr_447 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (register, 0x4808, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3c9094 | 224 |
| expr_449 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (register, 0x480c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3c9098 | 225 |
| expr_451 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3c9098 | 226 |
| expr_453 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (const, 0x1, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3c9098 | 227 |
| expr_455 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4), (const, 0x1, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3c9098 | 228 |
| expr_457 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4), (const, 0x1, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3c909c | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x1, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3c909c | 230 |
| expr_461 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (const, 0x1, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3c909c | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c8f14 | (unique, 0x10000218, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000218, 4) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 1 | 0x3c8f14 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3c8f1c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000008e, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000008e, 1), (const, 0x0, 4) | inferred |
| 3 | 0x3c8f1c | if ((unique, 0x30c00, 1)) goto (ram, 0x3c9048, 1) |  | (ram, 0x3c9048, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x3c8f1c | (unique, 0x1000008e, 1) = int_and((unique, 0x10000218, 4), (const, 0x1000000, 4)) | (unique, 0x1000008e, 1) | (unique, 0x10000218, 4), (const, 0x1000000, 4) | inferred |
| 5 | 0x3c8f28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x3c8f28 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x3c8f28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3c8f30 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 9 | 0x3c8f34 | (unique, 0x1000023c, 8) = (unique, 0x10000234, 8) + (const, 0x248, 8) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x248, 8) | exact |
| 10 | 0x3c8f34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3c8f34 | (unique, 0x10000234, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000234, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x3c8f34 | (unique, 0xc200, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023c, 8) | inferred |
| 13 | 0x3c8f38 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x4fd00, 4) | inferred |
| 14 | 0x3c8f38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 15 | 0x3c8f3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3c8f3c | if ((unique, 0x31600, 1)) goto (ram, 0x3c9050, 1) |  | (ram, 0x3c9050, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3c8f40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x3c8f40 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x3c8f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3c8f48 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000244, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000244, 4) | inferred |
| 21 | 0x3c8f48 | if ((unique, 0x2400, 1)) goto (ram, 0x3c8f70, 1) |  | (ram, 0x3c8f70, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x3c8f48 | (unique, 0x10000244, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000244, 4) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x3c8f4c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x3c8f50 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 25 | 0x3c8f58 | (unique, 0x10000248, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000248, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 26 | 0x3c8f58 | *((unique, 0xcb00, 8)) = (const, 0xffff, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffff, 4) | exact |
| 27 | 0x3c8f58 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x3c8f58 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x3c8f58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 30 | 0x3c8f58 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 31 | 0x3c8f58 | (unique, 0xcb00, 8) = cast((unique, 0x10000248, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000248, 8) | inferred |
| 32 | 0x3c8f5c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x3c8f5c | (register, 0x4040, 8) = int_sext((unique, 0x10000250, 4)) | (register, 0x4040, 8) | (unique, 0x10000250, 4) | inferred |
| 34 | 0x3c8f5c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 35 | 0x3c8f5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 36 | 0x3c8f5c | (unique, 0x10000250, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000250, 4) | (unique, 0x4cd00, 4) | inferred |
| 37 | 0x3c8f60 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 38 | 0x3c8f64 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | exact |
| 39 | 0x3c8f6c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x3c8f6c | if ((unique, 0x2400, 1)) goto (ram, 0x3c8f58, 1) |  | (ram, 0x3c8f58, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x3c8f70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x3c8f70 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x4cd00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x4cd00, 4) | inferred |
| 43 | 0x3c8f70 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 44 | 0x3c8f70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x3c8f78 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x3c8f78 | if ((unique, 0x2400, 1)) goto (ram, 0x3c902c, 1) |  | (ram, 0x3c902c, 1), (unique, 0x2400, 1) | inferred |
| 47 | 0x3c8f7c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x3c8f80 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x3c8f84 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x3c8f84 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x3c8f84 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x3c8f84 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 53 | 0x3c8f84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 54 | 0x3c8f88 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3c8f88 | (unique, 0x1000025c, 8) = (unique, 0x10000254, 8) + (register, 0x4040, 8) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (register, 0x4040, 8) | exact |
| 56 | 0x3c8f88 | (unique, 0x10000254, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x10000254, 8) | (unique, 0x100000e8, 8) | inferred |
| 57 | 0x3c8f88 | (unique, 0x24100, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000025c, 8) | inferred |
| 58 | 0x3c8f8c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 59 | 0x3c8f8c | (register, 0x4050, 8) = int_sext((unique, 0x10000264, 2)) | (register, 0x4050, 8) | (unique, 0x10000264, 2) | inferred |
| 60 | 0x3c8f8c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 61 | 0x3c8f8c | (unique, 0x10000264, 2) = cast((unique, 0x4c100, 2)) | (unique, 0x10000264, 2) | (unique, 0x4c100, 2) | inferred |
| 62 | 0x3c8f90 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 63 | 0x3c8f90 | (unique, 0x10000266, 8) = (register, 0x4000, 8) + (unique, 0x8800, 8) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (unique, 0x8800, 8) | exact |
| 64 | 0x3c8f90 | (unique, 0x24100, 8) = cast((unique, 0x10000266, 8)) | (unique, 0x24100, 8) | (unique, 0x10000266, 8) | inferred |
| 65 | 0x3c8f98 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 66 | 0x3c8f98 | (register, 0x4058, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 67 | 0x3c8f9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 68 | 0x3c8fa4 | (unique, 0x2000, 1) = int_less((unique, 0x4a700, 2), (unique, 0x4a500, 2)) | (unique, 0x2000, 1) | (unique, 0x4a700, 2), (unique, 0x4a500, 2) | inferred |
| 69 | 0x3c8fa4 | if ((unique, 0x2000, 1)) goto (ram, 0x3c8fb0, 1) |  | (ram, 0x3c8fb0, 1), (unique, 0x2000, 1) | inferred |
| 70 | 0x3c8fa4 | (unique, 0x10000224, 2) = copy((unique, 0x4a700, 2)) | (unique, 0x10000224, 2) | (unique, 0x4a700, 2) | inferred |
| 71 | 0x3c8fac | *((register, 0x4058, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a500, 2) | exact |
| 72 | 0x3c8fac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa8, 4) | inferred |
| 73 | 0x3c8fac | (unique, 0x10000226, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x10000226, 2) | (unique, 0x4a500, 2) | inferred |
| 74 | 0x3c8fb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 75 | 0x3c8fb0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 76 | 0x3c8fb0 | (register, 0x4060, 2) = phi((unique, 0x10000224, 2), (unique, 0x10000226, 2)) | (register, 0x4060, 2) | (unique, 0x10000224, 2), (unique, 0x10000226, 2) | inferred |
| 77 | 0x3c8fb4 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 78 | 0x3c8fb8 | if ((register, 0x105, 1)) goto (ram, 0x3c8fc4, 1) |  | (ram, 0x3c8fc4, 1), (register, 0x105, 1) | inferred |
| 79 | 0x3c8fb8 | (unique, 0x10000230, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x10000230, 2) | (unique, 0x4a500, 2) | inferred |
| 80 | 0x3c8fc0 | *((unique, 0x24100, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2) | exact |
| 81 | 0x3c8fc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb9, 4) | inferred |
| 82 | 0x3c8fc0 | (unique, 0x10000232, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x10000232, 2) | (unique, 0x4a500, 2) | inferred |
| 83 | 0x3c8fc4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x3c8fc4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 85 | 0x3c8fc4 | (register, 0x4068, 2) = phi((unique, 0x10000230, 2), (unique, 0x10000232, 2)) | (register, 0x4068, 2) | (unique, 0x10000230, 2), (unique, 0x10000232, 2) | inferred |
| 86 | 0x3c8fc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 87 | 0x3c8fcc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 88 | 0x3c8fcc | (unique, 0x10000110, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000110, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 89 | 0x3c8fcc | (unique, 0x10000118, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3c8fcc | (unique, 0x10000276, 8) = (unique, 0x1000026e, 8) + (unique, 0x10000110, 8) | (unique, 0x10000276, 8) | (unique, 0x1000026e, 8), (unique, 0x10000110, 8) | exact |
| 91 | 0x3c8fcc | (unique, 0x1000026e, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000118, 8) | inferred |
| 92 | 0x3c8fcc | (unique, 0xbe00, 8) = cast((unique, 0x10000276, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000276, 8) | inferred |
| 93 | 0x3c8fd4 | (unique, 0x2000, 1) = int_less((register, 0x4060, 2), (unique, 0x4a500, 2)) | (unique, 0x2000, 1) | (register, 0x4060, 2), (unique, 0x4a500, 2) | inferred |
| 94 | 0x3c8fd4 | if ((unique, 0x2000, 1)) goto (ram, 0x3c8fe0, 1) |  | (ram, 0x3c8fe0, 1), (unique, 0x2000, 1) | inferred |
| 95 | 0x3c8fd4 | (unique, 0x10000228, 2) = copy((register, 0x4060, 2)) | (unique, 0x10000228, 2) | (register, 0x4060, 2) | inferred |
| 96 | 0x3c8fdc | *((register, 0x4058, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a500, 2) | exact |
| 97 | 0x3c8fdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd5, 4) | inferred |
| 98 | 0x3c8fdc | (unique, 0x1000022a, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x1000022a, 2) | (unique, 0x4a500, 2) | inferred |
| 99 | 0x3c8fe0 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (register, 0x4068, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (register, 0x4068, 2) | inferred |
| 100 | 0x3c8fe0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 101 | 0x3c8fe0 | (register, 0x4060, 2) = phi((unique, 0x10000228, 2), (unique, 0x1000022a, 2)) | (register, 0x4060, 2) | (unique, 0x10000228, 2), (unique, 0x1000022a, 2) | inferred |
| 102 | 0x3c8fe4 | if ((register, 0x105, 1)) goto (ram, 0x3c8ff0, 1) |  | (ram, 0x3c8ff0, 1), (register, 0x105, 1) | inferred |
| 103 | 0x3c8fe4 | (unique, 0x1000022c, 2) = copy((register, 0x4068, 2)) | (unique, 0x1000022c, 2) | (register, 0x4068, 2) | inferred |
| 104 | 0x3c8fec | *((unique, 0x24100, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2) | exact |
| 105 | 0x3c8fec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe3, 4) | inferred |
| 106 | 0x3c8fec | (unique, 0x1000022e, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x1000022e, 2) | (unique, 0x4a500, 2) | inferred |
| 107 | 0x3c8ff0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x3c8ff0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 109 | 0x3c8ff0 | (register, 0x4068, 2) = phi((unique, 0x1000022c, 2), (unique, 0x1000022e, 2)) | (register, 0x4068, 2) | (unique, 0x1000022c, 2), (unique, 0x1000022e, 2) | inferred |
| 110 | 0x3c8ff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 111 | 0x3c8ff8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 112 | 0x3c8ff8 | (unique, 0x10000130, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 113 | 0x3c8ff8 | (unique, 0x10000138, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3c8ff8 | (unique, 0x10000286, 8) = (unique, 0x1000027e, 8) + (unique, 0x10000130, 8) | (unique, 0x10000286, 8) | (unique, 0x1000027e, 8), (unique, 0x10000130, 8) | exact |
| 115 | 0x3c8ff8 | (unique, 0x1000027e, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x1000027e, 8) | (unique, 0x10000138, 8) | inferred |
| 116 | 0x3c8ff8 | (unique, 0xbe00, 8) = cast((unique, 0x10000286, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000286, 8) | inferred |
| 117 | 0x3c9000 | (unique, 0x2000, 1) = int_less((register, 0x4060, 2), (unique, 0x4a500, 2)) | (unique, 0x2000, 1) | (register, 0x4060, 2), (unique, 0x4a500, 2) | inferred |
| 118 | 0x3c9000 | if ((unique, 0x2000, 1)) goto (ram, 0x3c9008, 1) |  | (ram, 0x3c9008, 1), (unique, 0x2000, 1) | inferred |
| 119 | 0x3c9004 | *((register, 0x4058, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x4a500, 2) | exact |
| 120 | 0x3c9004 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfe, 4) | inferred |
| 121 | 0x3c9008 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (register, 0x4068, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (register, 0x4068, 2) | inferred |
| 122 | 0x3c9008 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 123 | 0x3c900c | if ((register, 0x105, 1)) goto (ram, 0x3c9014, 1) |  | (ram, 0x3c9014, 1), (register, 0x105, 1) | inferred |
| 124 | 0x3c9010 | *((unique, 0x24100, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2) | exact |
| 125 | 0x3c9010 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10b, 4) | inferred |
| 126 | 0x3c9014 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x3c9014 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 128 | 0x3c9014 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 129 | 0x3c9014 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 130 | 0x3c9018 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 131 | 0x3c901c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 132 | 0x3c9024 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 133 | 0x3c9024 | if ((unique, 0x2400, 1)) goto (ram, 0x3c8f84, 1) |  | (ram, 0x3c8f84, 1), (unique, 0x2400, 1) | inferred |
| 134 | 0x3c9028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x3c9028 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 136 | 0x3c9028 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8), (const, 0x8, 8) | inferred |
| 137 | 0x3c902c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 138 | 0x3c902c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 139 | 0x3c9030 | (unique, 0x2400, 1) = int_sless((unique, 0x1000028e, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x1000028e, 4), (const, 0x1, 4) | inferred |
| 140 | 0x3c9030 | if ((unique, 0x2400, 1)) goto (ram, 0x3c9058, 1) |  | (ram, 0x3c9058, 1), (unique, 0x2400, 1) | inferred |
| 141 | 0x3c9030 | (unique, 0x1000028e, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000028e, 4) | (register, 0x4040, 4) | inferred |
| 142 | 0x3c9038 | (register, 0x4040, 8) = int_sext((unique, 0x10000292, 4)) | (register, 0x4040, 8) | (unique, 0x10000292, 4) | inferred |
| 143 | 0x3c9038 | (unique, 0x10000292, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000292, 4) | (register, 0x4040, 4) | inferred |
| 144 | 0x3c903c | (unique, 0x1d00, 1) = int_less((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 145 | 0x3c903c | if ((unique, 0x1d00, 1)) goto (ram, 0x3c9060, 1) |  | (ram, 0x3c9060, 1), (unique, 0x1d00, 1) | inferred |
| 146 | 0x3c9040 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 147 | 0x3c9044 | branch((ram, 0x3c90c4, 1)) |  | (ram, 0x3c90c4, 1) | inferred |
| 148 | 0x3c9048 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x3c904c | branch((ram, 0x3c9100, 1)) |  | (ram, 0x3c9100, 1) | inferred |
| 150 | 0x3c9058 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 151 | 0x3c905c | branch((ram, 0x3c90f4, 1)) |  | (ram, 0x3c90f4, 1) | inferred |
| 152 | 0x3c9060 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 153 | 0x3c9064 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 154 | 0x3c9064 | if ((unique, 0x31600, 1)) goto (ram, 0x3c90c4, 1) |  | (ram, 0x3c90c4, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x3c9068 | (unique, 0x10000296, 8) = (register, 0x4000, 8) + (const, 0x10, 8) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x10, 8) | exact |
| 156 | 0x3c9068 | (unique, 0x23700, 8) = cast((unique, 0x10000296, 8)) | (unique, 0x23700, 8) | (unique, 0x10000296, 8) | inferred |
| 157 | 0x3c906c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x3c906c | (register, 0x5004, 4) = copy((const, 0x0, 4)) | (register, 0x5004, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x3c906c | (register, 0x5008, 4) = copy((const, 0x0, 4)) | (register, 0x5008, 4) | (const, 0x0, 4) | inferred |
| 160 | 0x3c906c | (register, 0x500c, 4) = copy((const, 0x0, 4)) | (register, 0x500c, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x3c9078 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x3c9078 | (register, 0x5044, 4) = copy((const, 0x0, 4)) | (register, 0x5044, 4) | (const, 0x0, 4) | inferred |
| 163 | 0x3c9078 | (register, 0x5048, 4) = copy((const, 0x0, 4)) | (register, 0x5048, 4) | (const, 0x0, 4) | inferred |
| 164 | 0x3c9078 | (register, 0x504c, 4) = copy((const, 0x0, 4)) | (register, 0x504c, 4) | (const, 0x0, 4) | inferred |
| 165 | 0x3c9078 | (unique, 0x1000021c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000021c, 8) | (register, 0x4048, 8) | inferred |
| 166 | 0x3c907c | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 167 | 0x3c907c | (register, 0x4058, 8) = phi((unique, 0x1000021c, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x1000021c, 8), (register, 0x4058, 8) | inferred |
| 168 | 0x3c907c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 169 | 0x3c907c | (register, 0x5044, 4) = phi((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 170 | 0x3c907c | (register, 0x5048, 4) = phi((register, 0x5048, 4), (register, 0x5048, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x5048, 4) | inferred |
| 171 | 0x3c907c | (register, 0x504c, 4) = phi((register, 0x504c, 4), (register, 0x504c, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x504c, 4) | inferred |
| 172 | 0x3c907c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x3c907c | (register, 0x5004, 4) = phi((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 174 | 0x3c907c | (register, 0x5008, 4) = phi((register, 0x5008, 4), (register, 0x5008, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x5008, 4) | inferred |
| 175 | 0x3c907c | (register, 0x500c, 4) = phi((register, 0x500c, 4), (register, 0x500c, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x500c, 4) | inferred |
| 176 | 0x3c907c | (register, 0x4060, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 177 | 0x3c9080 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 178 | 0x3c9080 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 179 | 0x3c9080 | (register, 0x5062, 2) = *((const, 0x1b1, 4)) | (register, 0x5062, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 180 | 0x3c9080 | (register, 0x5082, 2) = *((const, 0x1b1, 4)) | (register, 0x5082, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 181 | 0x3c9080 | (register, 0x5064, 2) = *((const, 0x1b1, 4)) | (register, 0x5064, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 182 | 0x3c9080 | (register, 0x5084, 2) = *((const, 0x1b1, 4)) | (register, 0x5084, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 183 | 0x3c9080 | (register, 0x5066, 2) = *((const, 0x1b1, 4)) | (register, 0x5066, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 184 | 0x3c9080 | (register, 0x5086, 2) = *((const, 0x1b1, 4)) | (register, 0x5086, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 185 | 0x3c9080 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 186 | 0x3c9080 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 187 | 0x3c9080 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 188 | 0x3c9080 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 189 | 0x3c9080 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 190 | 0x3c9080 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 191 | 0x3c9080 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 192 | 0x3c9084 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 193 | 0x3c9084 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 194 | 0x3c9084 | (register, 0x50a2, 2) = *((const, 0x1b1, 4)) | (register, 0x50a2, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 195 | 0x3c9084 | (register, 0x50c2, 2) = *((const, 0x1b1, 4)) | (register, 0x50c2, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 196 | 0x3c9084 | (register, 0x50a4, 2) = *((const, 0x1b1, 4)) | (register, 0x50a4, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 197 | 0x3c9084 | (register, 0x50c4, 2) = *((const, 0x1b1, 4)) | (register, 0x50c4, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 198 | 0x3c9084 | (register, 0x50a6, 2) = *((const, 0x1b1, 4)) | (register, 0x50a6, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 199 | 0x3c9084 | (register, 0x50c6, 2) = *((const, 0x1b1, 4)) | (register, 0x50c6, 2) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 200 | 0x3c9084 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x2, 8) | inferred |
| 201 | 0x3c9084 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8) | inferred |
| 202 | 0x3c9084 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8) | inferred |
| 203 | 0x3c9084 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 204 | 0x3c9084 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 205 | 0x3c9084 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 206 | 0x3c9084 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 207 | 0x3c9088 | (register, 0x4058, 8) = (register, 0x4058, 8) - (const, 0x8, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 208 | 0x3c908c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 209 | 0x3c9090 | (register, 0x4800, 4) = int_zext((register, 0x5080, 2)) | (register, 0x4800, 4) | (register, 0x5080, 2) | inferred |
| 210 | 0x3c9090 | (register, 0x4804, 4) = int_zext((register, 0x5082, 2)) | (register, 0x4804, 4) | (register, 0x5082, 2) | inferred |
| 211 | 0x3c9090 | (register, 0x4808, 4) = int_zext((register, 0x5084, 2)) | (register, 0x4808, 4) | (register, 0x5084, 2) | inferred |
| 212 | 0x3c9090 | (register, 0x480c, 4) = int_zext((register, 0x5086, 2)) | (register, 0x480c, 4) | (register, 0x5086, 2) | inferred |
| 213 | 0x3c9090 | (register, 0x5040, 4) = (register, 0x5040, 4) + (register, 0x4800, 4) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | exact |
| 214 | 0x3c9090 | (register, 0x5044, 4) = (register, 0x5044, 4) + (register, 0x4804, 4) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | exact |
| 215 | 0x3c9090 | (register, 0x5048, 4) = (register, 0x5048, 4) + (register, 0x4808, 4) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x4808, 4) | exact |
| 216 | 0x3c9090 | (register, 0x504c, 4) = (register, 0x504c, 4) + (register, 0x480c, 4) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x480c, 4) | exact |
| 217 | 0x3c9094 | (register, 0x4800, 4) = int_zext((register, 0x50c0, 2)) | (register, 0x4800, 4) | (register, 0x50c0, 2) | inferred |
| 218 | 0x3c9094 | (register, 0x4804, 4) = int_zext((register, 0x50c2, 2)) | (register, 0x4804, 4) | (register, 0x50c2, 2) | inferred |
| 219 | 0x3c9094 | (register, 0x4808, 4) = int_zext((register, 0x50c4, 2)) | (register, 0x4808, 4) | (register, 0x50c4, 2) | inferred |
| 220 | 0x3c9094 | (register, 0x480c, 4) = int_zext((register, 0x50c6, 2)) | (register, 0x480c, 4) | (register, 0x50c6, 2) | inferred |
| 221 | 0x3c9094 | (register, 0x5000, 4) = (register, 0x5000, 4) + (register, 0x4800, 4) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | exact |
| 222 | 0x3c9094 | (register, 0x5004, 4) = (register, 0x5004, 4) + (register, 0x4804, 4) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | exact |
| 223 | 0x3c9094 | (register, 0x5008, 4) = (register, 0x5008, 4) + (register, 0x4808, 4) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x4808, 4) | exact |
| 224 | 0x3c9094 | (register, 0x500c, 4) = (register, 0x500c, 4) + (register, 0x480c, 4) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x480c, 4) | exact |
| 225 | 0x3c9098 | (register, 0x5040, 4) = (register, 0x5040, 4) + (const, 0x1, 4) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x1, 4) | exact |
| 226 | 0x3c9098 | (register, 0x5044, 4) = (register, 0x5044, 4) + (const, 0x1, 4) | (register, 0x5044, 4) | (register, 0x5044, 4), (const, 0x1, 4) | exact |
| 227 | 0x3c9098 | (register, 0x5048, 4) = (register, 0x5048, 4) + (const, 0x1, 4) | (register, 0x5048, 4) | (register, 0x5048, 4), (const, 0x1, 4) | exact |
| 228 | 0x3c9098 | (register, 0x504c, 4) = (register, 0x504c, 4) + (const, 0x1, 4) | (register, 0x504c, 4) | (register, 0x504c, 4), (const, 0x1, 4) | exact |
| 229 | 0x3c909c | (register, 0x5000, 4) = (register, 0x5000, 4) + (const, 0x1, 4) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x1, 4) | exact |
| 230 | 0x3c909c | (register, 0x5004, 4) = (register, 0x5004, 4) + (const, 0x1, 4) | (register, 0x5004, 4) | (register, 0x5004, 4), (const, 0x1, 4) | exact |
| 231 | 0x3c909c | (register, 0x5008, 4) = (register, 0x5008, 4) + (const, 0x1, 4) | (register, 0x5008, 4) | (register, 0x5008, 4), (const, 0x1, 4) | exact |
| 232 | 0x3c909c | (register, 0x500c, 4) = (register, 0x500c, 4) + (const, 0x1, 4) | (register, 0x500c, 4) | (register, 0x500c, 4), (const, 0x1, 4) | exact |
| 233 | 0x3c90a0 | (register, 0x4800, 4) = int_zext((register, 0x5060, 2)) | (register, 0x4800, 4) | (register, 0x5060, 2) | inferred |
| 234 | 0x3c90a0 | (register, 0x4804, 4) = int_zext((register, 0x5062, 2)) | (register, 0x4804, 4) | (register, 0x5062, 2) | inferred |
| 235 | 0x3c90a0 | (register, 0x4808, 4) = int_zext((register, 0x5064, 2)) | (register, 0x4808, 4) | (register, 0x5064, 2) | inferred |
| 236 | 0x3c90a0 | (register, 0x480c, 4) = int_zext((register, 0x5066, 2)) | (register, 0x480c, 4) | (register, 0x5066, 2) | inferred |
| 237 | 0x3c90a0 | (register, 0x5040, 4) = (register, 0x5040, 4) - (register, 0x4800, 4) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | exact |
| 238 | 0x3c90a0 | (register, 0x5044, 4) = (register, 0x5044, 4) - (register, 0x4804, 4) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | exact |
| 239 | 0x3c90a0 | (register, 0x5048, 4) = (register, 0x5048, 4) - (register, 0x4808, 4) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x4808, 4) | exact |
| 240 | 0x3c90a0 | (register, 0x504c, 4) = (register, 0x504c, 4) - (register, 0x480c, 4) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x480c, 4) | exact |
| 241 | 0x3c90a4 | (register, 0x4800, 4) = int_zext((register, 0x50a0, 2)) | (register, 0x4800, 4) | (register, 0x50a0, 2) | inferred |
| 242 | 0x3c90a4 | (register, 0x4804, 4) = int_zext((register, 0x50a2, 2)) | (register, 0x4804, 4) | (register, 0x50a2, 2) | inferred |
| 243 | 0x3c90a4 | (register, 0x4808, 4) = int_zext((register, 0x50a4, 2)) | (register, 0x4808, 4) | (register, 0x50a4, 2) | inferred |
| 244 | 0x3c90a4 | (register, 0x480c, 4) = int_zext((register, 0x50a6, 2)) | (register, 0x480c, 4) | (register, 0x50a6, 2) | inferred |
| 245 | 0x3c90a4 | (register, 0x5000, 4) = (register, 0x5000, 4) - (register, 0x4800, 4) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | exact |
| 246 | 0x3c90a4 | (register, 0x5004, 4) = (register, 0x5004, 4) - (register, 0x4804, 4) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | exact |
| 247 | 0x3c90a4 | (register, 0x5008, 4) = (register, 0x5008, 4) - (register, 0x4808, 4) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x4808, 4) | exact |
| 248 | 0x3c90a4 | (register, 0x500c, 4) = (register, 0x500c, 4) - (register, 0x480c, 4) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x480c, 4) | exact |
| 249 | 0x3c90a8 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 250 | 0x3c90a8 | if ((unique, 0x31400, 1)) goto (ram, 0x3c907c, 1) |  | (ram, 0x3c907c, 1), (unique, 0x31400, 1) | inferred |
| 251 | 0x3c90ac | (register, 0x5000, 4) = (register, 0x5040, 4) + (register, 0x5000, 4) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | exact |
| 252 | 0x3c90ac | (register, 0x5004, 4) = (register, 0x5044, 4) + (register, 0x5004, 4) | (register, 0x5004, 4) | (register, 0x5044, 4), (register, 0x5004, 4) | exact |
| 253 | 0x3c90ac | (register, 0x5008, 4) = (register, 0x5048, 4) + (register, 0x5008, 4) | (register, 0x5008, 4) | (register, 0x5048, 4), (register, 0x5008, 4) | exact |
| 254 | 0x3c90ac | (register, 0x500c, 4) = (register, 0x504c, 4) + (register, 0x500c, 4) | (register, 0x500c, 4) | (register, 0x504c, 4), (register, 0x500c, 4) | exact |
| 255 | 0x3c90b0 | (unique, 0xada00, 4) = (register, 0x5000, 4) + (register, 0x5004, 4) | (unique, 0xada00, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | exact |
| 256 | 0x3c90b0 | (unique, 0xade00, 4) = (register, 0x5008, 4) + (register, 0x500c, 4) | (unique, 0xade00, 4) | (register, 0x5008, 4), (register, 0x500c, 4) | exact |
| 257 | 0x3c90b0 | (register, 0x5000, 4) = (unique, 0xada00, 4) + (unique, 0xade00, 4) | (register, 0x5000, 4) | (unique, 0xada00, 4), (unique, 0xade00, 4) | exact |
| 258 | 0x3c90b4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 259 | 0x3c90bc | if ((register, 0x108, 1)) goto (ram, 0x3c90c8, 1) |  | (ram, 0x3c90c8, 1), (register, 0x108, 1) | inferred |
| 260 | 0x3c90c4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 261 | 0x3c90c4 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 262 | 0x3c90c8 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 263 | 0x3c90c8 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x8800, 8) | exact |
| 264 | 0x3c90c8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 265 | 0x3c90c8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x5000, 4) | inferred |
| 266 | 0x3c90cc | (unique, 0x1000029e, 8) = (unique, 0x24100, 8) + (const, 0x2, 8) | (unique, 0x1000029e, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | exact |
| 267 | 0x3c90cc | (unique, 0x23700, 8) = cast((unique, 0x1000029e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029e, 8) | inferred |
| 268 | 0x3c90d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 269 | 0x3c90d0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 270 | 0x3c90d0 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 271 | 0x3c90d0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x79a00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x79a00, 4) | inferred |
| 272 | 0x3c90d4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 273 | 0x3c90d4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 274 | 0x3c90d8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 275 | 0x3c90e0 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (register, 0x4058, 4) | exact |
| 276 | 0x3c90e0 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 277 | 0x3c90e4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 278 | 0x3c90e8 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (register, 0x4060, 4) | exact |
| 279 | 0x3c90e8 | (register, 0x4060, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4060, 4) | (unique, 0x4d600, 2) | inferred |
| 280 | 0x3c90ec | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 281 | 0x3c90f0 | (unique, 0x2400, 1) = int_sless((unique, 0x100002a6, 8), (unique, 0x100002ae, 8)) | (unique, 0x2400, 1) | (unique, 0x100002a6, 8), (unique, 0x100002ae, 8) | inferred |
| 282 | 0x3c90f0 | if ((unique, 0x2400, 1)) goto (ram, 0x3c90d0, 1) |  | (ram, 0x3c90d0, 1), (unique, 0x2400, 1) | inferred |
| 283 | 0x3c90f0 | (unique, 0x100002a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a6, 8) | (unique, 0x23700, 8) | inferred |
| 284 | 0x3c90f0 | (unique, 0x100002ae, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002ae, 8) | (register, 0x4040, 8) | inferred |
| 285 | 0x3c90f4 | (register, 0x40b0, 4) = phi((unique, 0x79a00, 4), (register, 0x40b0, 4), (register, 0x5000, 4)) | (register, 0x40b0, 4) | (unique, 0x79a00, 4), (register, 0x40b0, 4), (register, 0x5000, 4) | inferred |
| 286 | 0x3c90f8 | (unique, 0x100002be, 8) = (unique, 0x100002b6, 8) + (const, 0x250, 8) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0x250, 8) | exact |
| 287 | 0x3c90f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x3c90f8 | (unique, 0x100002b6, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002b6, 8) | (ram, 0x99a358, 8) | inferred |
| 289 | 0x3c90f8 | (unique, 0xc200, 8) = cast((unique, 0x100002be, 8)) | (unique, 0xc200, 8) | (unique, 0x100002be, 8) | inferred |
| 290 | 0x3c90fc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 291 | 0x3c90fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18d, 4) | inferred |
| 292 | 0x3c9100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x3c9100 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 294 | 0x3c9100 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 295 | 0x3c9100 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 296 | 0x3c9108 | (unique, 0x5d00, 1) = int_slessequal((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (unique, 0x5d00, 1) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 297 | 0x3c910c | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 298 | 0x3c910c | (register, 0x4040, 4) = int_zext((unique, 0x5d00, 1)) | (register, 0x4040, 4) | (unique, 0x5d00, 1) | inferred |
| 299 | 0x3c910c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19e, 4) | inferred |
| 300 | 0x3c9110 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 301 | 0x3c9110 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 302 | 0x3c9110 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 303 | 0x3c9120 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 304 | 0x3c9120 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 305 | 0x3c9120 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 306 | 0x3c9120 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8f00\n0x3c8f1c"]
    BB1["Block 1\n0x3c9048\n0x3c904c"]
    BB2["Block 2\n0x3c8f20\n0x3c8f3c"]
    BB3["Block 3\n0x3c9050\n0x3c9120"]
    BB4["Block 4\n0x3c8f40\n0x3c8f48"]
    BB5["Block 5\n0x3c8f4c\n0x3c8f54"]
    BB6["Block 6\n0x3c8f58\n0x3c8f6c"]
    BB7["Block 7\n0x3c8f70\n0x3c8f78"]
    BB8["Block 8\n0x3c8f7c\n0x3c8f80"]
    BB9["Block 9\n0x3c8f84\n0x3c8fa4"]
    BB10["Block 10\n0x3c8fa8\n0x3c8fac"]
    BB11["Block 11\n0x3c8fb0\n0x3c8fb8"]
    BB12["Block 12\n0x3c8fbc\n0x3c8fc0"]
    BB13["Block 13\n0x3c8fc4\n0x3c8fd4"]
    BB14["Block 14\n0x3c8fd8\n0x3c8fdc"]
    BB15["Block 15\n0x3c8fe0\n0x3c8fe4"]
    BB16["Block 16\n0x3c8fe8\n0x3c8fec"]
    BB17["Block 17\n0x3c8ff0\n0x3c9000"]
    BB18["Block 18\n0x3c9004\n0x3c9004"]
    BB19["Block 19\n0x3c9008\n0x3c900c"]
    BB20["Block 20\n0x3c9010\n0x3c9010"]
    BB21["Block 21\n0x3c9014\n0x3c9024"]
    BB22["Block 22\n0x3c9028\n0x3c9028"]
    BB23["Block 23\n0x3c902c\n0x3c9030"]
    BB24["Block 24\n0x3c9058\n0x3c905c"]
    BB25["Block 25\n0x3c9034\n0x3c903c"]
    BB26["Block 26\n0x3c9060\n0x3c9064"]
    BB27["Block 27\n0x3c9068\n0x3c9078"]
    BB28["Block 28\n0x3c907c\n0x3c90a8"]
    BB29["Block 29\n0x3c90ac\n0x3c90bc"]
    BB30["Block 30\n0x3c9040\n0x3c9044"]
    BB31["Block 31\n0x3c90c4\n0x3c90c4"]
    BB32["Block 32\n0x3c90c8\n0x3c90cc"]
    BB33["Block 33\n0x3c90d0\n0x3c90f0"]
    BB34["Block 34\n0x3c90f4\n0x3c90fc"]
    BB35["Block 35\n0x3c9100\n0x3c9120"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB35
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB9
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB34
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c8f00 | 0x3c8f1c | 0 | 2 |
| 1 | 0x3c9048 | 0x3c904c | 1 | 1 |
| 2 | 0x3c8f20 | 0x3c8f3c | 1 | 2 |
| 3 | 0x3c9050 | 0x3c9120 | 1 | 0 |
| 4 | 0x3c8f40 | 0x3c8f48 | 1 | 2 |
| 5 | 0x3c8f4c | 0x3c8f54 | 1 | 1 |
| 6 | 0x3c8f58 | 0x3c8f6c | 2 | 2 |
| 7 | 0x3c8f70 | 0x3c8f78 | 2 | 2 |
| 8 | 0x3c8f7c | 0x3c8f80 | 1 | 1 |
| 9 | 0x3c8f84 | 0x3c8fa4 | 2 | 2 |
| 10 | 0x3c8fa8 | 0x3c8fac | 1 | 1 |
| 11 | 0x3c8fb0 | 0x3c8fb8 | 2 | 2 |
| 12 | 0x3c8fbc | 0x3c8fc0 | 1 | 1 |
| 13 | 0x3c8fc4 | 0x3c8fd4 | 2 | 2 |
| 14 | 0x3c8fd8 | 0x3c8fdc | 1 | 1 |
| 15 | 0x3c8fe0 | 0x3c8fe4 | 2 | 2 |
| 16 | 0x3c8fe8 | 0x3c8fec | 1 | 1 |
| 17 | 0x3c8ff0 | 0x3c9000 | 2 | 2 |
| 18 | 0x3c9004 | 0x3c9004 | 1 | 1 |
| 19 | 0x3c9008 | 0x3c900c | 2 | 2 |
| 20 | 0x3c9010 | 0x3c9010 | 1 | 1 |
| 21 | 0x3c9014 | 0x3c9024 | 2 | 2 |
| 22 | 0x3c9028 | 0x3c9028 | 1 | 1 |
| 23 | 0x3c902c | 0x3c9030 | 2 | 2 |
| 24 | 0x3c9058 | 0x3c905c | 1 | 1 |
| 25 | 0x3c9034 | 0x3c903c | 1 | 2 |
| 26 | 0x3c9060 | 0x3c9064 | 1 | 2 |
| 27 | 0x3c9068 | 0x3c9078 | 1 | 1 |
| 28 | 0x3c907c | 0x3c90a8 | 2 | 2 |
| 29 | 0x3c90ac | 0x3c90bc | 1 | 2 |
| 30 | 0x3c9040 | 0x3c9044 | 1 | 1 |
| 31 | 0x3c90c4 | 0x3c90c4 | 2 | 1 |
| 32 | 0x3c90c8 | 0x3c90cc | 2 | 1 |
| 33 | 0x3c90d0 | 0x3c90f0 | 2 | 2 |
| 34 | 0x3c90f4 | 0x3c90fc | 3 | 1 |
| 35 | 0x3c9100 | 0x3c9120 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x3c8f00\n0x3c8f1f"]
    BB1["Block 1\n0x3c8f20\n0x3c8f3f"]
    BB2["Block 2\n0x3c8f40\n0x3c8f4b"]
    BB3["Block 3\n0x3c8f4c\n0x3c8f57"]
    BB4["Block 4\n0x3c8f58\n0x3c8f6f"]
    BB5["Block 5\n0x3c8f70\n0x3c8f7b"]
    BB6["Block 6\n0x3c8f7c\n0x3c8f83"]
    BB7["Block 7\n0x3c8f84\n0x3c8fa7"]
    BB8["Block 8\n0x3c8fa8\n0x3c8faf"]
    BB9["Block 9\n0x3c8fb0\n0x3c8fbb"]
    BB10["Block 10\n0x3c8fbc\n0x3c8fc3"]
    BB11["Block 11\n0x3c8fc4\n0x3c8fd7"]
    BB12["Block 12\n0x3c8fd8\n0x3c8fdf"]
    BB13["Block 13\n0x3c8fe0\n0x3c8fe7"]
    BB14["Block 14\n0x3c8fe8\n0x3c8fef"]
    BB15["Block 15\n0x3c8ff0\n0x3c9003"]
    BB16["Block 16\n0x3c9004\n0x3c9007"]
    BB17["Block 17\n0x3c9008\n0x3c900f"]
    BB18["Block 18\n0x3c9010\n0x3c9013"]
    BB19["Block 19\n0x3c9014\n0x3c9027"]
    BB20["Block 20\n0x3c9028\n0x3c902b"]
    BB21["Block 21\n0x3c902c\n0x3c9033"]
    BB22["Block 22\n0x3c9034\n0x3c903f"]
    BB23["Block 23\n0x3c9040\n0x3c9047"]
    BB24["Block 24\n0x3c9048\n0x3c904f"]
    BB25["Block 25\n0x3c9050\n0x3c9057"]
    BB26["Block 26\n0x3c9058\n0x3c905f"]
    BB27["Block 27\n0x3c9060\n0x3c9067"]
    BB28["Block 28\n0x3c9068\n0x3c907b"]
    BB29["Block 29\n0x3c907c\n0x3c90ab"]
    BB30["Block 30\n0x3c90ac\n0x3c90bf"]
    BB31["Block 31\n0x3c90c0\n0x3c90c3"]
    BB32["Block 32\n0x3c90c4\n0x3c90c7"]
    BB33["Block 33\n0x3c90c8\n0x3c90cf"]
    BB34["Block 34\n0x3c90d0\n0x3c90f3"]
    BB35["Block 35\n0x3c90f4\n0x3c90ff"]
    BB36["Block 36\n0x3c9100\n0x3c910f"]
    BB37["Block 37\n0x3c9110\n0x3c9123"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB7
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB32
    BB24 -->|"UNCONDITIONAL JUMP"| BB36
    BB25 -->|"UNCONDITIONAL JUMP"| BB37
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c8f00 | 0x3c8f1f | 8 |
| 1 | 0x3c8f20 | 0x3c8f3f | 8 |
| 2 | 0x3c8f40 | 0x3c8f4b | 3 |
| 3 | 0x3c8f4c | 0x3c8f57 | 3 |
| 4 | 0x3c8f58 | 0x3c8f6f | 6 |
| 5 | 0x3c8f70 | 0x3c8f7b | 3 |
| 6 | 0x3c8f7c | 0x3c8f83 | 2 |
| 7 | 0x3c8f84 | 0x3c8fa7 | 9 |
| 8 | 0x3c8fa8 | 0x3c8faf | 2 |
| 9 | 0x3c8fb0 | 0x3c8fbb | 3 |
| 10 | 0x3c8fbc | 0x3c8fc3 | 2 |
| 11 | 0x3c8fc4 | 0x3c8fd7 | 5 |
| 12 | 0x3c8fd8 | 0x3c8fdf | 2 |
| 13 | 0x3c8fe0 | 0x3c8fe7 | 2 |
| 14 | 0x3c8fe8 | 0x3c8fef | 2 |
| 15 | 0x3c8ff0 | 0x3c9003 | 5 |
| 16 | 0x3c9004 | 0x3c9007 | 1 |
| 17 | 0x3c9008 | 0x3c900f | 2 |
| 18 | 0x3c9010 | 0x3c9013 | 1 |
| 19 | 0x3c9014 | 0x3c9027 | 5 |
| 20 | 0x3c9028 | 0x3c902b | 1 |
| 21 | 0x3c902c | 0x3c9033 | 2 |
| 22 | 0x3c9034 | 0x3c903f | 3 |
| 23 | 0x3c9040 | 0x3c9047 | 2 |
| 24 | 0x3c9048 | 0x3c904f | 2 |
| 25 | 0x3c9050 | 0x3c9057 | 2 |
| 26 | 0x3c9058 | 0x3c905f | 2 |
| 27 | 0x3c9060 | 0x3c9067 | 2 |
| 28 | 0x3c9068 | 0x3c907b | 5 |
| 29 | 0x3c907c | 0x3c90ab | 12 |
| 30 | 0x3c90ac | 0x3c90bf | 5 |
| 31 | 0x3c90c0 | 0x3c90c3 | 1 |
| 32 | 0x3c90c4 | 0x3c90c7 | 1 |
| 33 | 0x3c90c8 | 0x3c90cf | 2 |
| 34 | 0x3c90d0 | 0x3c90f3 | 9 |
| 35 | 0x3c90f4 | 0x3c90ff | 3 |
| 36 | 0x3c9100 | 0x3c910f | 4 |
| 37 | 0x3c9110 | 0x3c9123 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 7 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 25 | 30 |
| 25 | 31 |
| 25 | 32 |
| 32 | 33 |
| 23 | 34 |
| 0 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |
| parameter | result | RwBool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryIsCorrectlySorted["RpGeometryIsCorrectlySorted"]
    None_callee[""]
    RpGeometryIsCorrectlySorted --->|"indirect"| None_callee
    None_callee[""]
    RpGeometryIsCorrectlySorted --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c8f38` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c90fc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b5f8` | — | — | INDIRECTION | No | Yes |
| `0x89a258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpGeometryIsCorrectlySorted | — | WRITE | Yes | Yes |
